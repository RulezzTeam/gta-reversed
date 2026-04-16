# Function: `TestPedStuck`

> **Qualified Name:** `CPedStuckChecker::TestPedStuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b53ec` |
| **Signature** | `bool TestPedStuck(CPedStuckChecker * this, CPed * pPed, CEventGroup * pEventGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedStuckChecker` |
| **Class** | `CPedStuckChecker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 536 |
| **Body Range** | `0x6b53ec` .. `0x6b5c4b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:77
DWARF DIE: dd9500
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestPedStuck(CPedStuckChecker * this, CPed * pPed, CEventGroup * pEventGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b53ec
 * Qualified namespace: CPedStuckChecker
 * Class / struct (namespace): CPedStuckChecker
 * Signature: bool TestPedStuck(CPedStuckChecker * this, CPed * pPed, CEventGroup * pEventGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * CALLEE: CEventStuckInAir @ 0x31e010 | CEventStuckInAir
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventStuckInAir @ 0x31d6a0 | CEventStuckInAir
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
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
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CEvent * | CEvent
 * TYPE: CPedStuckChecker * | CPedStuckChecker
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CPed * | CPed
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
/* PedIntelligence.cpp:77
   DWARF DIE: dd9500
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TestPedStuck(CPedStuckChecker * this, CPed * pPed, CEventGroup *
   pEventGroup) */

bool __thiscall
CPedStuckChecker::TestPedStuck(CPedStuckChecker *this,CPed *pPed,CEventGroup *pEventGroup)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  RwReal RVar5;
  bool bVar6;
  int iVar7;
  CTask *pCVar8;
  CEvent *pCVar9;
  uint16 uVar10;
  uint uVar11;
  undefined8 uVar12;
  CMatrix *pCVar13;
  ulong uVar14;
  CEntity *pCVar15;
  CPedIntelligence *pCVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector vecForce;
  CVector local_f8;
  CVector local_e8;
  CEntity *local_d8;
  RwV3d local_d0;
  CColPoint local_c0;
  CColPoint local_90;
  
                    /* Unresolved local var: int32 nSolution@[???] */
                    /* Begin: inline CTaskSimpleSwim * GetTaskSwim(CPedIntelligence * this)
                       Begin: lexical_block_4_0
                       Unresolved local var: CTask * pTask@[???] */
  if (((((((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 1) == 0) ||
        ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0)) ||
       ((pPed->m_nPedState & ~PED_IDLE) == PED_DIE)) ||
      ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x3) !=
       (undefined1  [16])0x0)) ||
     (((((pPed->super_CPhysical).m_pDamageEntity == (CEntity *)0x0 ||
        ((pPed->super_CPhysical).m_fDamageImpulseMagnitude <= 0.0)) &&
       ((bVar6 = CPed::IsPlayer(pPed), !bVar6 ||
        ((*(byte *)&(pPed->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) == 0)))) ||
      ((pCVar8 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
       pCVar8 != (CTask *)0x0 && (iVar7 = (*pCVar8->_vptr_CTask[5])(), iVar7 == 0x518)))))) {
LAB_006b5448:
    this->m_nStuckCounter = 0;
    this->m_nStuck = 0;
    return false;
  }
  pCVar16 = pPed->m_pPedIntelligence;
                    /* Begin: inline CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this) */
  bVar6 = CPed::IsPlayer(pCVar16->m_pPed);
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)
                       Unresolved local var: CTask * pTask@[???] */
  if (((bVar6) &&
      ((pCVar8 = CTaskManager::GetSimplestActiveTask(&pCVar16->m_taskManager),
       pCVar8 != (CTask *)0x0 && (iVar7 = (*pCVar8->_vptr_CTask[5])(), iVar7 == 0x517)))) ||
     ((pCVar8 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
      pCVar8 != (CTask *)0x0 && (iVar7 = (*pCVar8->_vptr_CTask[5])(), iVar7 == 0xfe))))
  goto LAB_006b5448;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fZ1@[???]
                       Unresolved local var: float fZ2@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector vecCheckDelta@[???]
                       Unresolved local var: CColPoint cCol1@[???]
                       Unresolved local var: CColPoint cCol2@[???]
                       Unresolved local var: CVector vecMoveDelta@[???] */
  local_d8 = (CEntity *)0x0;
  if ((this->m_nStuckCounter - 1 >> 4 & 0xfff) < 0x271) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar19 = (this->m_vecPreviousPos).super_RwV3d.x;
    fVar21 = (this->m_vecPreviousPos).super_RwV3d.y;
    fVar22 = (this->m_vecPreviousPos).super_RwV3d.z;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    fVar17 = (pCVar3->m_translate).super_RwV3d.x;
    fVar20 = (pCVar3->m_translate).super_RwV3d.y;
    fVar18 = (pCVar3->m_translate).super_RwV3d.z;
    uVar11 = this->m_nStuckCounter + 1;
    this->m_nStuckCounter = (uint16)uVar11;
    fVar17 = fVar17 - fVar19;
    fVar20 = fVar20 - fVar21;
    fVar18 = fVar18 - fVar22;
  }
  else {
    uVar11 = 1;
    this->m_nStuckCounter = 1;
    this->m_nStuck = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    fVar17 = 0.0;
    fVar20 = 0.0;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    fVar18 = 0.0;
    (this->m_vecPreviousPos).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    RVar5 = (pCVar3->m_translate).super_RwV3d.y;
    (this->m_vecPreviousPos).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
    (this->m_vecPreviousPos).super_RwV3d.y = RVar5;
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar21 = (float)(uVar11 & 0xffff);
  fVar19 = CTimer::ms_fTimeStep;
  if (CTimer::ms_fTimeStep <= 0.01) {
    fVar19 = 0.01;
  }
  pCVar1 = &pPed->m_nPedFlags;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((fVar21 <= 50.0 / (fVar19 * 4.0)) ||
     (fVar21 * 0.01 <= fVar20 * fVar20 + fVar17 * fVar17 + fVar18 * fVar18)) {
    bVar4 = (pPed->super_CPhysical).m_nNoOfCollisionRecords;
    if (bVar4 < 2) {
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
      if ((((bVar4 == 1) &&
           (pCVar15 = (pPed->super_CPhysical).m_aCollisionRecordPtrs[0], pCVar15 != (CEntity *)0x0))
          && (((byte)pCVar15->m_info & 7) == 1)) &&
         ((50.0 / (fVar19 + fVar19) < fVar21 && (ABS(fVar18) < fVar21 * 0.004)))) {
                    /* Begin: lexical_block_9_15 - Disjoint
                       Unresolved local var: int16 nPlaceOnGround@[???] */
        local_d0.y = fVar17;
        local_d0.x = -fVar20;
        local_d0.z = 1.0;
        CVector::Normalise((CVector *)&local_d0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pCVar2 = pCVar3;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar13->tx;
        }
        local_c0.m_vecPosition.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + local_d0.x;
        local_c0.m_vecPosition.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + local_d0.y;
        local_c0.m_vecPosition.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + local_d0.z;
        bVar6 = CWorld::ProcessVerticalLine
                          (&local_c0.m_vecPosition,-20.0,&local_90,&local_d8,true,false,false,false,
                           false,false,(CStoredCollPoly *)0x0);
        if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          pCVar2 = pCVar3;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          local_e8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + local_d0.x;
          local_e8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + local_d0.y;
          local_e8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + local_d0.z;
          bVar6 = CWorld::GetIsLineOfSightClear
                            (&pCVar2->m_translate,&local_e8,true,true,false,true,false,false,false);
          fVar19 = local_90.m_vecPosition.super_RwV3d.z;
          if (!bVar6) goto LAB_006b5938;
        }
        else {
LAB_006b5938:
          fVar19 = 5001.0;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar2 = pCVar3;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar13->tx;
        }
        local_e8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - local_d0.x;
        local_e8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - local_d0.y;
        local_e8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - local_d0.z;
        bVar6 = CWorld::ProcessVerticalLine
                          (&local_e8,-20.0,&local_c0,&local_d8,true,false,false,false,false,false,
                           (CStoredCollPoly *)0x0);
        if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar2 = pCVar3;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          local_f8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - local_d0.x;
          local_f8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - local_d0.y;
          local_f8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - local_d0.z;
          bVar6 = CWorld::GetIsLineOfSightClear
                            (&pCVar2->m_translate,&local_f8,true,true,false,true,false,false,false);
          fVar21 = local_c0.m_vecPosition.super_RwV3d.z;
          if (!bVar6) goto LAB_006b5a0c;
        }
        else {
LAB_006b5a0c:
          fVar21 = 5002.0;
        }
        if ((fVar19 <= 5000.0) || (fVar21 <= 5000.0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = pCVar3;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          fVar22 = (pCVar2->m_translate).super_RwV3d.z + -1.0;
          if (((5000.0 <= fVar19) || (fVar19 <= fVar22)) ||
             ((iVar7 = 1, 5001.0 <= fVar21 && (fVar21 <= fVar19)))) {
            iVar7 = 0;
            if ((5001.0 <= fVar21) || (fVar21 <= fVar22)) goto LAB_006b5b3c;
            iVar7 = 2;
          }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if ((((byte)(pPed->m_nPedFlags).field_0x6 >> 5 & 1) == 0) &&
             (((((pPed->super_CPhysical).m_fDamageImpulseMagnitude <= 0.0 ||
                (pCVar15 = (pPed->super_CPhysical).m_pDamageEntity, pCVar15 == (CEntity *)0x0)) ||
               (((byte)pCVar15->m_info & 7) != 3)) ||
              ((pPed->super_CPhysical).m_vecDamageNormal.super_RwV3d.z <= 0.3)))) {
            if (iVar7 == 2) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              local_90.m_vecPosition.super_RwV3d.x = local_c0.m_vecPosition.super_RwV3d.x;
              local_90.m_vecPosition.super_RwV3d.y = local_c0.m_vecPosition.super_RwV3d.y;
              local_90.m_vecPosition.super_RwV3d.z = local_c0.m_vecPosition.super_RwV3d.z;
              if (pCVar13 == (CMatrix *)0x0) goto LAB_006b5b14;
LAB_006b5af0:
              pCVar13->tx = local_90.m_vecPosition.super_RwV3d.x;
              ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                   local_90.m_vecPosition.super_RwV3d.y;
              ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                   local_90.m_vecPosition.super_RwV3d.z;
            }
            else {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              if (pCVar13 != (CMatrix *)0x0) goto LAB_006b5af0;
LAB_006b5b14:
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = local_90.m_vecPosition.super_RwV3d.x;
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = local_90.m_vecPosition.super_RwV3d.y;
              (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = local_90.m_vecPosition.super_RwV3d.z;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = pCVar3;
            if (pCVar13 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar13->tx;
            }
            (pCVar2->m_translate).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 1.0;
          }
        }
        else {
          iVar7 = -1;
        }
LAB_006b5b3c:
        fVar22 = local_d0.x;
        fVar17 = local_d0.y;
        if (fVar19 < fVar21) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          local_d0.x = -local_d0.x;
          local_d0.y = -local_d0.y;
          fVar22 = local_d0.x;
          fVar17 = local_d0.y;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecForce.super_RwV3d.x = fVar22 * 4.0;
        vecForce.super_RwV3d.y = fVar17 * 4.0;
        local_d0.z = 1.0;
        vecForce.super_RwV3d.z = 4.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
        if (-1 < iVar7) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar13->tx;
          }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar22 = (pCVar3->m_translate).super_RwV3d.x + local_d0.x * 0.25;
          fVar21 = (pCVar3->m_translate).super_RwV3d.y + local_d0.y * 0.25;
          fVar19 = (pCVar3->m_translate).super_RwV3d.z + local_d0.z * 0.25;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.x = fVar22;
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.y = fVar21;
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.z = fVar19;
          }
          else {
            pCVar13->tx = fVar22;
            ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar21;
            ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar19;
          }
          fVar19 = CGeneral::GetRadianAngleBetweenPoints(local_d0.x,local_d0.y,0.0,0.0);
          pPed->m_fCurrentHeading = fVar19;
          fVar19 = CGeneral::LimitRadianAngle(fVar19);
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pPed->m_fCurrentHeading = fVar19;
          pPed->m_fDesiredHeading = fVar19;
          if (pCVar13 != (CMatrix *)0x0) {
                    /* Begin: lexical_block_9_15_21_0
                       Unresolved local var: CVector vec@[???] */
            fVar21 = pCVar13->tx;
            fVar22 = pCVar13->ty;
            fVar17 = pCVar13->tz;
            CMatrix::SetRotate(pCVar13,0.0,0.0,fVar19);
            pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
            pCVar13->tx = fVar21 + pCVar13->tx;
            pCVar13->ty = fVar22 + pCVar13->ty;
            pCVar13->tz = fVar17 + pCVar13->tz;
            uVar10 = 2;
            goto LAB_006b5650;
          }
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar19;
        }
        uVar10 = 2;
        goto LAB_006b5650;
      }
    }
    else if ((50.0 / (fVar19 + fVar19) < fVar21) && (ABS(fVar18) < fVar21 * 0.004))
    goto LAB_006b562c;
  }
  else {
LAB_006b562c:
    if (((pPed->super_CPhysical).super_CEntity.RandomSeed + CTimer::m_FrameCounter + 3 & 7) != 0) {
      uVar10 = 1;
LAB_006b5650:
      this->m_nStuck = uVar10;
      uVar10 = this->m_nStuck;
      goto joined_r0x006b58c0;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar13->tx;
    }
    local_d0.x = (pCVar2->m_translate).super_RwV3d.x;
    local_d0.y = (pCVar2->m_translate).super_RwV3d.y;
    local_d0.z = (pCVar2->m_translate).super_RwV3d.z + 1.0;
    bVar6 = CWorld::ProcessVerticalLine
                      ((CVector *)&local_d0,(pCVar2->m_translate).super_RwV3d.z + -1.0,&local_90,
                       &local_d8,true,true,false,true,false,false,(CStoredCollPoly *)0x0);
    if (!bVar6) goto LAB_006b58bc;
    uVar14 = *(ulong *)pCVar1;
    uVar12 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
    if ((uVar14 >> 0x35 & 1) == 0) {
LAB_006b582c:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((pPed->super_CPhysical).m_fDamageImpulseMagnitude <= 0.0) ||
          (pCVar15 = (pPed->super_CPhysical).m_pDamageEntity, pCVar15 == (CEntity *)0x0)) ||
         ((((byte)pCVar15->m_info & 7) != 3 ||
          ((pPed->super_CPhysical).m_vecDamageNormal.super_RwV3d.z <= 0.3)))) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
        local_d0.z = local_90.m_vecPosition.super_RwV3d.z + 1.0;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .x = local_d0.x;
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .y = local_d0.y;
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .z = local_d0.z;
        }
        else {
          pCVar13->tx = local_d0.x;
          ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_d0.y;
          ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_d0.z;
          uVar14 = *(ulong *)pCVar1;
          uVar12 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
        }
        if ((uVar14 >> 0x35 & 1) != 0) {
          uVar14 = uVar14 & 0xffdfffffffffffff;
          *(ulong *)pCVar1 = uVar14;
          *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar12;
        }
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar13->tx;
      }
      if (local_90.m_vecPosition.super_RwV3d.z + 1.0 < (pCVar3->m_translate).super_RwV3d.z)
      goto LAB_006b582c;
    }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    *(ulong *)pCVar1 = uVar14 | 1;
    *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar12;
    this->m_nStuckCounter = 0;
    this->m_nStuck = 0;
  }
LAB_006b58bc:
  uVar10 = this->m_nStuck;
joined_r0x006b58c0:
  if (uVar10 == 0) {
    return false;
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: bool bUnderWater@[???] */
  pCVar9 = CEventGroup::GetEventOfType(pEventGroup,0x42);
  if ((pCVar9 != (CEvent *)0x0) &&
     (pCVar9 = CEventGroup::GetEventOfType(pEventGroup,0x42),
     1.0 < *(float *)&pCVar9[1]._vptr_CEvent)) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffe;
    return false;
  }
                    /* Begin: lexical_block_11_2
                       Unresolved local var: CEventStuckInAir event@[???] */
  CEventStuckInAir::CEventStuckInAir((CEventStuckInAir *)&local_90,pPed);
  CEventGroup::Add(pEventGroup,(CEvent *)&local_90,false);
  CEventStuckInAir::~CEventStuckInAir((CEventStuckInAir *)&local_90);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5414` | **LOAD** | `(unique, 0x100014fa, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6b5414` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b5414` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b5414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ae, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b5420` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000223, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6b5420` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b5420` | **INT_AND** | `(unique, 0x10000223, 1)` | `(unique, 0x100016e2, 8), (const, 0x1, 8)` | Bitwise AND |
| 7 | `0x6b5420` | **CAST** | `(unique, 0x100016e2, 8)` | `(unique, 0x100014fa, 8)` | Type cast without changing bit representation |
| 8 | `0x6b5424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6b5424` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b5424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c6, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b5428` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6b5428` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b542c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6b542c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b5430` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 16 | `0x6b5434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 17 | `0x6b5438` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b543c` | **LOAD** | `(unique, 0x10001502, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6b543c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b5440` | **INT_AND** | `(unique, 0x1000022c, 1)` | `(unique, 0x100016ea, 16), (const, 0x3, 16)` | Bitwise AND |
| 21 | `0x6b5440` | **CAST** | `(unique, 0x100016ea, 16)` | `(unique, 0x10001502, 16)` | Type cast without changing bit representation |
| 22 | `0x6b5444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100016fa, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 23 | `0x6b5444` | **CBRANCH** | `` | `(ram, 0x6b5474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b5444` | **CAST** | `(unique, 0x100016fa, 1)` | `(unique, 0x1000022c, 1)` | Type cast without changing bit representation |
| 25 | `0x6b5448` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b5448` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001512, 8), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x6b544c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b544c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b544c` | **PTRSUB** | `(unique, 0x10001512, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b544c` | **PTRSUB** | `(unique, 0x1000151a, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000151a, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x6b5450` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x6b5450` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 35 | `0x6b5470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6b5470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x6b5470` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 38 | `0x6b5470` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 39 | `0x6b5470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x6b5470` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 41 | `0x6b5470` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 42 | `0x6b5470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6b5470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6b5470` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 45 | `0x6b5470` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 46 | `0x6b5470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6b5470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6b5470` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x100013e8, 4)` | Direct copy/assignment of a value |
| 49 | `0x6b5470` | **COPY** | `(ram, 0xcdc590, 4)` | `(unique, 0x100013ec, 4)` | Direct copy/assignment of a value |
| 50 | `0x6b5470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6b5474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6b5474` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b5474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b5478` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x6b5478` | **CBRANCH** | `` | `(ram, 0x6b5488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6b547c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6b547c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b547c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030e, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b5484` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 60 | `0x6b5484` | **CBRANCH** | `` | `(ram, 0x6b549c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b548c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b548c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b548c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b548c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b5490` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (unique, 0x100014eb, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6b5490` | **BOOL_NEGATE** | `(unique, 0x100014eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 80 | `0x6b5494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100016fb, 8)` | Load value from memory address |
| 81 | `0x6b5494` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b5494` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b5494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b5494` | **CAST** | `(unique, 0x100016fb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 85 | `0x6b5498` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000225, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6b5498` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6b5498` | **INT_RIGHT** | `(unique, 0x10000224, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x6b5498` | **INT_AND** | `(unique, 0x10000225, 1)` | `(unique, 0x10000224, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x6b549c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6b549c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6b549c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6b549c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6b549c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b54a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6b54a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 109 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b54a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b54a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b54a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b54a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x6b54a8` | **CBRANCH** | `` | `(ram, 0x6b54c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6b54ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 128 | `0x6b54ac` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b54b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6b54b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6b54b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b54b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b54b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b54b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b54b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x518, 4)` | Integer equality comparison (==) |
| 149 | `0x6b54bc` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6b54c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6b54c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6b54c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6b54c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6b54c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b54c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 169 | `0x6b54c4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b54c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b54c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b54c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b54c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b54cc` | **CBRANCH** | `` | `(ram, 0x6b54f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6b54d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b54d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 190 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b54d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b54d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6b54d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6b54d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x6b54d8` | **CBRANCH** | `` | `(ram, 0x6b54f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6b54dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 209 | `0x6b54dc` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b54e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x6b54e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x6b54e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 213 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b54e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b54e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b54e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b54e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x517, 4)` | Integer equality comparison (==) |
| 230 | `0x6b54ec` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6b54f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6b54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6b54f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6b54f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6b54f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6b54f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6b54f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 251 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b54f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b54f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b54f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b54fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x6b54fc` | **CBRANCH** | `` | `(ram, 0x6b5514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6b5500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 270 | `0x6b5500` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6b5504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x6b5504` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6b5508` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 274 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6b5508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6b5508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6b5508` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6b550c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 291 | `0x6b5510` | **CBRANCH** | `` | `(ram, 0x6b5448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6b5514` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6b5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6b5514` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6b5514` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6b5518` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 310 | `0x6b5518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6b551c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 312 | `0x6b551c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 313 | `0x6b5520` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x6b5520` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xfff, 4)` | Bitwise AND |
| 315 | `0x6b5524` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 316 | `0x6b5528` | **CBRANCH** | `` | `(ram, 0x6b5568, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6b552c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 318 | `0x6b5530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001522, 8), (const, 0x1, 2)` | Store value to memory address |
| 319 | `0x6b5530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6b5530` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6b5530` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6b5530` | **PTRSUB** | `(unique, 0x1000152a, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6b5530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000152a, 8), (const, 0x0, 2)` | Store value to memory address |
| 324 | `0x6b5534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x6b5534` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6b5534` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6b5534` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6b5534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6b5538` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6b5538` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6b5538` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6b5538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6b553c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x6b5540` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x6b5544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6b5548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x6b554c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6b554c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000167a, 8), (unique, 0x10001682, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6b554c` | **COPY** | `(unique, 0x1000167a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 340 | `0x6b554c` | **COPY** | `(unique, 0x10001682, 8)` | `(unique, 0x1000170b, 8)` | Direct copy/assignment of a value |
| 341 | `0x6b554c` | **CAST** | `(unique, 0x1000170b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 342 | `0x6b5550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x6b5550` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b5550` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6b5550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6b5554` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x6b5558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 348 | `0x6b5558` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6b5558` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6b5558` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b5558` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6b5558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6b555c` | **PTRSUB** | `(unique, 0x10001532, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6b555c` | **PTRSUB** | `(unique, 0x1000153a, 8)` | `(unique, 0x10001532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6b555c` | **PTRSUB** | `(unique, 0x10001542, 8)` | `(unique, 0x1000153a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6b555c` | **PTRSUB** | `(unique, 0x1000154a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6b555c` | **PTRSUB** | `(unique, 0x10001552, 8)` | `(unique, 0x1000154a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6b555c` | **PTRSUB** | `(unique, 0x1000155a, 8)` | `(unique, 0x10001552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6b555c` | **LOAD** | `(unique, 0x10001562, 4)` | `(const, 0x1b1, 4), (unique, 0x10001542, 8)` | Load value from memory address |
| 360 | `0x6b555c` | **LOAD** | `(unique, 0x10001566, 4)` | `(const, 0x1b1, 4), (unique, 0x1000155a, 8)` | Load value from memory address |
| 361 | `0x6b5560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157a, 8), (unique, 0x10001562, 4)` | Store value to memory address |
| 362 | `0x6b5560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b5560` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6b5560` | **PTRSUB** | `(unique, 0x1000156a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6b5560` | **PTRSUB** | `(unique, 0x10001572, 8)` | `(unique, 0x1000156a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6b5560` | **PTRSUB** | `(unique, 0x1000157a, 8)` | `(unique, 0x10001572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6b5560` | **PTRSUB** | `(unique, 0x10001582, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6b5560` | **PTRSUB** | `(unique, 0x1000158a, 8)` | `(unique, 0x10001582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6b5560` | **PTRSUB** | `(unique, 0x10001592, 8)` | `(unique, 0x1000158a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6b5560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001592, 8), (unique, 0x10001566, 4)` | Store value to memory address |
| 371 | `0x6b5564` | **BRANCH** | `` | `(ram, 0x6b55a0, 1)` | Unconditional jump to target address |
| 372 | `0x6b5568` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x6b5568` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6b5568` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6b5568` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6b5568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6b556c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6b556c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6b556c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6b556c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6b5570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a5, 8)` | Load value from memory address |
| 382 | `0x6b5570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 383 | `0x6b5570` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6b5570` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6b5570` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6b5570` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6b5570` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6b5570` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0x1000141b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6b5574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x6b5574` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6b5574` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6b5574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6b5578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6b557c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x6b5580` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6b5580` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000166a, 8), (unique, 0x10001672, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6b5580` | **COPY** | `(unique, 0x1000166a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 398 | `0x6b5580` | **COPY** | `(unique, 0x10001672, 8)` | `(unique, 0x10001703, 8)` | Direct copy/assignment of a value |
| 399 | `0x6b5580` | **CAST** | `(unique, 0x10001703, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 400 | `0x6b5584` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ad, 8)` | Load value from memory address |
| 401 | `0x6b5584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 402 | `0x6b5584` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6b5584` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6b5584` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6b5584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6b5584` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6b5584` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0x10001423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6b5588` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x6b5588` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6b5588` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6b5588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6b558c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 413 | `0x6b5590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 414 | `0x6b5590` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x6b5590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6b5590` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6b5590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6b5594` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 419 | `0x6b5598` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 420 | `0x6b559c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 421 | `0x6b55a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6b55a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6b55a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b55a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6b55a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b55a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b55ac` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 428 | `0x6b55b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 429 | `0x6b55c0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 430 | `0x6b55c0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 431 | `0x6b55c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 432 | `0x6b55c4` | **CBRANCH** | `` | `(ram, 0x6b55c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6b55c4` | **COPY** | `(unique, 0x100016a2, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 434 | `0x6b55c4` | **COPY** | `(unique, 0x100016a6, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 435 | `0x6b55c8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100016a2, 4), (unique, 0x100016a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6b55cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 437 | `0x6b55d0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x42480000, 4), (register, 0x5080, 4)` | Floating-point division |
| 438 | `0x6b55d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 439 | `0x6b55d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6b55dc` | **CBRANCH** | `` | `(ram, 0x6b55f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6b55e0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 442 | `0x6b55e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 443 | `0x6b55e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x6b55e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 445 | `0x6b55e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x6b55ec` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 447 | `0x6b55f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 448 | `0x6b55f4` | **CBRANCH** | `` | `(ram, 0x6b562c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 449 | `0x6b55f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 450 | `0x6b55f8` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6b55f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005be, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6b55fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 453 | `0x6b5600` | **CBRANCH** | `` | `(ram, 0x6b5660, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 454 | `0x6b5604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 455 | `0x6b5608` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point division |
| 456 | `0x6b560c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 457 | `0x6b5610` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 458 | `0x6b561c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 459 | `0x6b5620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 460 | `0x6b5624` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 461 | `0x6b5628` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x6b5630` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 463 | `0x6b5630` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6b5630` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6b5630` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6b563c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (ram, 0xcdc590, 4)` | Integer addition |
| 467 | `0x6b563c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 468 | `0x6b5640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer addition |
| 469 | `0x6b5644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 470 | `0x6b5648` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x6b5648` | **CBRANCH** | `` | `(ram, 0x6b5790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x6b564c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 473 | `0x6b5650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 474 | `0x6b5650` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6b5650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6b5650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6b5650` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6b5650` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6b5650` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6b5650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6b5654` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 493 | `0x6b5654` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6b5660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 495 | `0x6b5664` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x6b5668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x6b5668` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6b5668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060e, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6b566c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 500 | `0x6b566c` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 501 | `0x6b5670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x6b5670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6b5674` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001713, 1), (const, 0x7, 1)` | Bitwise AND |
| 504 | `0x6b5674` | **CAST** | `(unique, 0x10001713, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 505 | `0x6b5678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 506 | `0x6b567c` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x6b5680` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 508 | `0x6b5684` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x42480000, 4), (register, 0x5080, 4)` | Floating-point division |
| 509 | `0x6b5688` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 510 | `0x6b568c` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 511 | `0x6b5698` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 512 | `0x6b569c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b83126f, 4)` | Floating-point multiplication |
| 513 | `0x6b56a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 514 | `0x6b56a4` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6b56a8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 516 | `0x6b56b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6b56b4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 518 | `0x6b56b4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 519 | `0x6b56b4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 520 | `0x6b56b8` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 521 | `0x6b56bc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001714, 8)` | Direct function call |
| 522 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6b56bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b56bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b56bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6b56bc` | **CAST** | `(unique, 0x10001714, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 534 | `0x6b56c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x6b56c0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6b56c0` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6b56c0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6b56c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000656, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6b56c4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6b56c4` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6b56c4` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6b56c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6b56c8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x6b56c8` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x6b56d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6b56d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 547 | `0x6b56d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x6b56d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000163a, 8), (unique, 0x10001642, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6b56d8` | **COPY** | `(unique, 0x1000163a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 550 | `0x6b56d8` | **COPY** | `(unique, 0x10001642, 8)` | `(unique, 0x1000171c, 8)` | Direct copy/assignment of a value |
| 551 | `0x6b56d8` | **CAST** | `(unique, 0x1000171c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 552 | `0x6b56dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b5, 8)` | Load value from memory address |
| 553 | `0x6b56dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 554 | `0x6b56dc` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6b56dc` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6b56dc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6b56dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6b56dc` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6b56dc` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x1000142b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6b56e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x6b56e0` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6b56e0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6b56e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6b56e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6b56e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6b56ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point addition |
| 567 | `0x6b56f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 568 | `0x6b56f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 569 | `0x6b5700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6b5724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10001724, 8), (const, 0xc1a00000, 4), ...` | Direct function call |
| 571 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6b5724` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6b5724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6b5724` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6b5724` | **PTRSUB** | `(unique, 0x10001724, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x6b5728` | **CBRANCH** | `` | `(ram, 0x6b5938, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6b572c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x6b572c` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6b572c` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6b572c` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6b572c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6b5730` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x6b5730` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x6b5738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6b573c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6b5740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 597 | `0x6b5744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 598 | `0x6b5744` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000162a, 8), (unique, 0x10001632, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6b5744` | **COPY** | `(unique, 0x1000162a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 600 | `0x6b5744` | **COPY** | `(unique, 0x10001632, 8)` | `(unique, 0x1000172c, 8)` | Direct copy/assignment of a value |
| 601 | `0x6b5744` | **CAST** | `(unique, 0x1000172c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 602 | `0x6b5748` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001433, 8)` | Load value from memory address |
| 603 | `0x6b5748` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 604 | `0x6b5748` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6b5748` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6b5748` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6b5748` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x1000076e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6b5748` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x10001734, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x6b5748` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x1000173c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x6b574c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 611 | `0x6b574c` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6b574c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000796, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6b574c` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10001744, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 614 | `0x6b5758` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point addition |
| 615 | `0x6b575c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 616 | `0x6b5760` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 617 | `0x6b5780` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000174c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 618 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6b5780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6b5780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6b5780` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6b5780` | **PTRSUB** | `(unique, 0x1000174c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x6b5784` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 637 | `0x6b5784` | **CBRANCH** | `` | `(ram, 0x6b5938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x6b5784` | **COPY** | `(unique, 0x100016ae, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 639 | `0x6b5790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x6b5790` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6b5790` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6b5790` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6b5790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6b5794` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6b5794` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6b5794` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6b5794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000816, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6b57a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6b57a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 650 | `0x6b57a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x6b57a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000165a, 8), (unique, 0x10001662, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6b57a8` | **COPY** | `(unique, 0x1000165a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 653 | `0x6b57a8` | **COPY** | `(unique, 0x10001662, 8)` | `(unique, 0x100017a6, 8)` | Direct copy/assignment of a value |
| 654 | `0x6b57a8` | **CAST** | `(unique, 0x100017a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 655 | `0x6b57ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 656 | `0x6b57ac` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6b57ac` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6b57ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6b57b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6b57b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6b57b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6b57c4` | **PTRSUB** | `(unique, 0x1000159a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6b57c4` | **PTRSUB** | `(unique, 0x100015a2, 8)` | `(unique, 0x1000159a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6b57c4` | **PTRSUB** | `(unique, 0x100015aa, 8)` | `(unique, 0x100015a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6b57c4` | **PTRSUB** | `(unique, 0x100015b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6b57c4` | **PTRSUB** | `(unique, 0x100015ba, 8)` | `(unique, 0x100015b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6b57c4` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(unique, 0x100015ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x6b57c4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 669 | `0x6b57c4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100015aa, 8)` | Load value from memory address |
| 670 | `0x6b57c4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100015c2, 8)` | Load value from memory address |
| 671 | `0x6b57d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 672 | `0x6b57dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x6b57dc` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6b57dc` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6b57dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6b57ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 677 | `0x6b57f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x100017ae, 8), (register, 0x5000, 4), (...` | Direct function call |
| 678 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4048, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6b57f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6b57f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6b57f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6b57f8` | **CAST** | `(unique, 0x100017ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 694 | `0x6b57fc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 695 | `0x6b57fc` | **CBRANCH** | `` | `(ram, 0x6b58bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 696 | `0x6b5800` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100017b6, 8)` | Load value from memory address |
| 697 | `0x6b5800` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100017be, 8)` | Load value from memory address |
| 698 | `0x6b5800` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6b5800` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100008a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6b5800` | **CAST** | `(unique, 0x100017b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 701 | `0x6b5800` | **CAST** | `(unique, 0x100017be, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 702 | `0x6b5804` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x48400, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 703 | `0x6b5804` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 704 | `0x6b5804` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 705 | `0x6b5804` | **CBRANCH** | `` | `(ram, 0x6b582c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 706 | `0x6b5808` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 707 | `0x6b5808` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6b5808` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6b5808` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6b5808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6b5810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6b5814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 713 | `0x6b5818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 714 | `0x6b5818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000164a, 8), (unique, 0x10001652, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6b5818` | **COPY** | `(unique, 0x1000164a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 716 | `0x6b5818` | **COPY** | `(unique, 0x10001652, 8)` | `(unique, 0x100017c6, 8)` | Direct copy/assignment of a value |
| 717 | `0x6b5818` | **CAST** | `(unique, 0x100017c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 718 | `0x6b581c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 719 | `0x6b581c` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x6b581c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6b581c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6b5820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 723 | `0x6b5824` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 724 | `0x6b5828` | **CBRANCH** | `` | `(ram, 0x6b58b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 725 | `0x6b582c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 726 | `0x6b582c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x6b582c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000926, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x6b5834` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 729 | `0x6b5834` | **CBRANCH** | `` | `(ram, 0x6b5864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 730 | `0x6b5838` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x6b5838` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6b5838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093e, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6b583c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 734 | `0x6b583c` | **CBRANCH** | `` | `(ram, 0x6b5864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 735 | `0x6b5840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 736 | `0x6b5840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x6b5844` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017ce, 1), (const, 0x7, 1)` | Bitwise AND |
| 738 | `0x6b5844` | **CAST** | `(unique, 0x100017ce, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 739 | `0x6b5848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 740 | `0x6b584c` | **CBRANCH** | `` | `(ram, 0x6b5864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 741 | `0x6b5854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 742 | `0x6b5854` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6b5854` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x1000095e, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6b5854` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6b5854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6b5860` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 747 | `0x6b5860` | **CBRANCH** | `` | `(ram, 0x6b58b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 748 | `0x6b5868` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x6b5868` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x6b586c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 751 | `0x6b5874` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 752 | `0x6b5874` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6b5874` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6b5874` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x6b5874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6b5878` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 757 | `0x6b5878` | **CBRANCH** | `` | `(ram, 0x6b589c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 758 | `0x6b587c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 759 | `0x6b587c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6b587c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6b587c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6b5880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 763 | `0x6b5880` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x6b5880` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6b5880` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x6b5880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6b5884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff34, 4)` | Store value to memory address |
| 768 | `0x6b5884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6b5884` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6b5884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6b5888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 772 | `0x6b5888` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6b5888` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6b5888` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6b5888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a36, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6b588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 777 | `0x6b588c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6b588c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6b588c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6b5890` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100017cf, 8)` | Load value from memory address |
| 781 | `0x6b5890` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100017d7, 8)` | Load value from memory address |
| 782 | `0x6b5890` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6b5890` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000a56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6b5890` | **CAST** | `(unique, 0x100017cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 785 | `0x6b5890` | **CAST** | `(unique, 0x100017d7, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 786 | `0x6b589c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 787 | `0x6b589c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff34, 4)` | Store value to memory address |
| 788 | `0x6b589c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6b589c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6b589c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6b589c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000aa6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6b589c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ab6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000ac6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x6b589c` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000aee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6b589c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000afe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x6b589c` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(unique, 0x10000a7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6b589c` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x10001453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x6b58a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 807 | `0x6b58a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6b58a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x10000b46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6b58a0` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6b58a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6b58a4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10001396, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 817 | `0x6b58a4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 818 | `0x6b58a4` | **INT_NOTEQUAL** | `(unique, 0x100013a6, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x6b58a4` | **CBRANCH** | `` | `(ram, 0x6b58b0, 1), (unique, 0x100013a6, 1)` | Conditional branch based on boolean condition |
| 820 | `0x6b58a4` | **MULTIEQUAL** | `(unique, 0x10001396, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6b58a4` | **MULTIEQUAL** | `(unique, 0x1000139e, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x6b58a4` | **MULTIEQUAL** | `(unique, 0x100013a7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6b58a4` | **MULTIEQUAL** | `(unique, 0x100013ab, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6b58a8` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001396, 8), (const, 0xffdfffffffffffff, 8)` | Bitwise AND |
| 825 | `0x6b58ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017df, 8), (register, 0x4048, 8)` | Store value to memory address |
| 826 | `0x6b58ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e7, 8), (unique, 0x1000139e, 8)` | Store value to memory address |
| 827 | `0x6b58ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100013a7, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6b58ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6b58ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x100013ab, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6b58ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6b58ac` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6b58ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000b7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x6b58ac` | **CAST** | `(unique, 0x100017df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 834 | `0x6b58ac` | **CAST** | `(unique, 0x100017e7, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 835 | `0x6b58b0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 836 | `0x6b58b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x1000139e, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x6b58b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (register, 0x4048, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x6b58b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6b58b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6b58b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x6b58b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017ef, 8), (register, 0x4048, 8)` | Store value to memory address |
| 842 | `0x6b58b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f7, 8), (register, 0x4040, 8)` | Store value to memory address |
| 843 | `0x6b58b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6b58b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6b58b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6b58b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6b58b4` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6b58b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000b96, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6b58b4` | **CAST** | `(unique, 0x100017ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 850 | `0x6b58b4` | **CAST** | `(unique, 0x100017f7, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 851 | `0x6b58b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ca, 8), (const, 0x0, 2)` | Store value to memory address |
| 852 | `0x6b58b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6b58b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6b58b8` | **PTRSUB** | `(unique, 0x100015ca, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x6b58b8` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6b58b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d2, 8), (const, 0x0, 2)` | Store value to memory address |
| 857 | `0x6b58bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 858 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x6b58bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x6b58bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x6b58bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x6b58bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6b58c0` | **INT_EQUAL** | `(unique, 0x100013af, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 874 | `0x6b58c0` | **CBRANCH** | `` | `(ram, 0x6b5930, 1), (unique, 0x100013af, 1)` | Conditional branch based on boolean condition |
| 875 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013b0, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013b4, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013b8, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013bc, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013c0, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013c4, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013c8, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013d0, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013d8, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013dc, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013e0, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013e4, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013e8, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x100013ec, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6b58c0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6b58cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (register, 0x4010, 8), (const, 0x42, 4)` | Direct function call |
| 891 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100013b0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100013b4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100013b8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100013bc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100013c0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100013c4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100013c8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100013d0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100013d8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100013dc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100013e0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6b58cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100013e4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6b58cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100013e8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6b58cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x100013ec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6b58d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 906 | `0x6b58d0` | **CBRANCH** | `` | `(ram, 0x6b5904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 907 | `0x6b58dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (register, 0x4010, 8), (const, 0x42, 4)` | Direct function call |
| 908 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6b58dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6b58dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6b58dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6b58e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ff, 8)` | Load value from memory address |
| 923 | `0x6b58e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x6b58e0` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x6b58e0` | **CAST** | `(unique, 0x100017ff, 8)` | `(unique, 0x10000bc6, 8)` | Type cast without changing bit representation |
| 926 | `0x6b58ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 927 | `0x6b58ec` | **CBRANCH** | `` | `(ram, 0x6b5904, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 928 | `0x6b58f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000181f, 8)` | Load value from memory address |
| 929 | `0x6b58f0` | **CAST** | `(unique, 0x1000181f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 930 | `0x6b58f8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 931 | `0x6b58fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001827, 8), (register, 0x4040, 8)` | Store value to memory address |
| 932 | `0x6b58fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6b58fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6b58fc` | **CAST** | `(unique, 0x10001827, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 935 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x6b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6b5904` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6b5904` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6b5904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6b590c` | **CALL** | `` | `(ram, 0x31e010, 8), (unique, 0x10001807, 8), (register, 0x4008, 8)` | Direct function call |
| 951 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6b590c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6b590c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6b590c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6b590c` | **CAST** | `(unique, 0x10001807, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 966 | `0x6b5910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6b591c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4010, 8), (unique, 0x1000180f, 8), (...` | Direct function call |
| 968 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6b591c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6b591c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6b591c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6b591c` | **CAST** | `(unique, 0x1000180f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 983 | `0x6b5920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x6b5924` | **CALL** | `` | `(ram, 0x31d6a0, 8), (unique, 0x10001817, 8)` | Direct function call |
| 985 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6b5924` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6b5924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6b5924` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6b5924` | **CAST** | `(unique, 0x10001817, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1000 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6b5938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6b5938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6b5938` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x6b593c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x459c4800, 4)` | Direct copy/assignment of a value |
| 1015 | `0x6b593c` | **COPY** | `(unique, 0x100016aa, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1016 | `0x6b5940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x6b5940` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100016aa, 4), (unique, 0x100016ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6b5940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6b5940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6b5940` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x6b5940` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x6b5940` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000be6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6b5940` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x6b5940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c06, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x6b5944` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1037 | `0x6b5944` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1038 | `0x6b594c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x6b5950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6b5954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1041 | `0x6b5958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x6b5958` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000161a, 8), (unique, 0x10001622, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x6b5958` | **COPY** | `(unique, 0x1000161a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1044 | `0x6b5958` | **COPY** | `(unique, 0x10001622, 8)` | `(unique, 0x10001754, 8)` | Direct copy/assignment of a value |
| 1045 | `0x6b5958` | **CAST** | `(unique, 0x10001754, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1046 | `0x6b595c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c5, 8)` | Load value from memory address |
| 1047 | `0x6b595c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1048 | `0x6b595c` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x6b595c` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x6b595c` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000c36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x6b595c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c46, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x6b595c` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(unique, 0x10000c2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x6b595c` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x1000145b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x6b5960` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1055 | `0x6b5960` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x6b5960` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x10000c5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x6b5960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x6b5964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6b5968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6b596c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 1061 | `0x6b5970` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 1062 | `0x6b5974` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1063 | `0x6b59a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc1a00000, 4), (un...` | Direct function call |
| 1064 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6b59a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6b59a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6b59a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6b59a4` | **CBRANCH** | `` | `(ram, 0x6b5a0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x6b59a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1083 | `0x6b59a8` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x6b59a8` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000c96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x6b59a8` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000ca6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x6b59a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x6b59ac` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1088 | `0x6b59ac` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1089 | `0x6b59b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x6b59b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x6b59bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1092 | `0x6b59c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x6b59c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000160a, 8), (unique, 0x10001612, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x6b59c0` | **COPY** | `(unique, 0x1000160a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1095 | `0x6b59c0` | **COPY** | `(unique, 0x10001612, 8)` | `(unique, 0x1000175c, 8)` | Direct copy/assignment of a value |
| 1096 | `0x6b59c0` | **CAST** | `(unique, 0x1000175c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1097 | `0x6b59c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001463, 8)` | Load value from memory address |
| 1098 | `0x6b59c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf6, 8)` | Load value from memory address |
| 1099 | `0x6b59c4` | **PTRSUB** | `(unique, 0x10001764, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x6b59c4` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x6b59c4` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(unique, 0x10000cde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x6b59c4` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000ce6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x6b59c4` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x10001764, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1104 | `0x6b59c4` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x1000176c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1105 | `0x6b59c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d1e, 8)` | Load value from memory address |
| 1106 | `0x6b59c8` | **PTRSUB** | `(unique, 0x10001774, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x6b59c8` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000d0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x6b59c8` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10001774, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6b59d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 1110 | `0x6b59d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 1111 | `0x6b59dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1112 | `0x6b59fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000177c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1113 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6b59fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6b59fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6b59fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6b59fc` | **PTRSUB** | `(unique, 0x1000177c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1131 | `0x6b5a00` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1132 | `0x6b5a00` | **CBRANCH** | `` | `(ram, 0x6b5a0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x6b5a00` | **COPY** | `(unique, 0x1000168e, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1134 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x6b5a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x6b5a0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x6b5a0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x6b5a10` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x459c5000, 4)` | Direct copy/assignment of a value |
| 1151 | `0x6b5a10` | **COPY** | `(unique, 0x1000168a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1152 | `0x6b5a14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000168a, 4), (unique, 0x1000168e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x6b5a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x6b5a14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x6b5a14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x6b5a20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| 1170 | `0x6b5a20` | **CBRANCH** | `` | `(ram, 0x6b5a34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x6b5a28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| 1172 | `0x6b5a28` | **CBRANCH** | `` | `(ram, 0x6b5a34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x6b5a2c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1174 | `0x6b5a30` | **BRANCH** | `` | `(ram, 0x6b5b3c, 1)` | Unconditional jump to target address |
| 1175 | `0x6b5a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1176 | `0x6b5a34` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x6b5a34` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000d36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6b5a34` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000d46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x6b5a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x6b5a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x6b5a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1182 | `0x6b5a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x6b5a44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100015fa, 8), (unique, 0x10001602, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6b5a44` | **COPY** | `(unique, 0x100015fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1185 | `0x6b5a44` | **COPY** | `(unique, 0x10001602, 8)` | `(unique, 0x10001784, 8)` | Direct copy/assignment of a value |
| 1186 | `0x6b5a44` | **CAST** | `(unique, 0x10001784, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1187 | `0x6b5a48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1188 | `0x6b5a48` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x6b5a48` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x6b5a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x6b5a4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x459c4000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1192 | `0x6b5a50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1193 | `0x6b5a54` | **CBRANCH** | `` | `(ram, 0x6b5a7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x6b5a5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1195 | `0x6b5a5c` | **CBRANCH** | `` | `(ram, 0x6b5a7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x6b5a68` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1197 | `0x6b5a6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x459c4800, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1198 | `0x6b5a70` | **CBRANCH** | `` | `(ram, 0x6b5a9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x6b5a74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1200 | `0x6b5a78` | **CBRANCH** | `` | `(ram, 0x6b5a9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x6b5a84` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1202 | `0x6b5a88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x459c4800, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1203 | `0x6b5a8c` | **CBRANCH** | `` | `(ram, 0x6b5b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x6b5a94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1205 | `0x6b5a94` | **CBRANCH** | `` | `(ram, 0x6b5b3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x6b5a98` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1207 | `0x6b5a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1208 | `0x6b5a9c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6b5a9c` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6b5a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d9e, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x6b5aa0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000227, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1212 | `0x6b5aa0` | **CBRANCH** | `` | `(ram, 0x6b5b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x6b5aa0` | **INT_RIGHT** | `(unique, 0x10000226, 1)` | `(unique, 0x1000178c, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1214 | `0x6b5aa0` | **INT_AND** | `(unique, 0x10000227, 1)` | `(unique, 0x10000226, 1), (const, 0x1, 1)` | Bitwise AND |
| 1215 | `0x6b5aa0` | **CAST** | `(unique, 0x1000178c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1216 | `0x6b5aa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1217 | `0x6b5aa4` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6b5aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db6, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x6b5aac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1220 | `0x6b5aac` | **CBRANCH** | `` | `(ram, 0x6b5adc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x6b5ab0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1222 | `0x6b5ab0` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6b5ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dce, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6b5ab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1225 | `0x6b5ab4` | **CBRANCH** | `` | `(ram, 0x6b5adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x6b5ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1227 | `0x6b5ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x6b5abc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000178d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1229 | `0x6b5abc` | **CAST** | `(unique, 0x1000178d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1230 | `0x6b5ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1231 | `0x6b5ac4` | **CBRANCH** | `` | `(ram, 0x6b5adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x6b5acc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1233 | `0x6b5acc` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x6b5acc` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000dee, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x6b5acc` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000dfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x6b5acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x6b5ad8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 1238 | `0x6b5ad8` | **CBRANCH** | `` | `(ram, 0x6b5b3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x6b5adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1240 | `0x6b5ae0` | **CBRANCH** | `` | `(ram, 0x6b5b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x6b5aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1242 | `0x6b5aec` | **CBRANCH** | `` | `(ram, 0x6b5b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x6b5aec` | **COPY** | `(unique, 0x100016b6, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1244 | `0x6b5aec` | **COPY** | `(unique, 0x100016c6, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1245 | `0x6b5aec` | **COPY** | `(unique, 0x100016d6, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1246 | `0x6b5af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4060, 4)` | Store value to memory address |
| 1247 | `0x6b5af0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100016b6, 4), (unique, 0x100016b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x6b5af0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100016c6, 4), (unique, 0x100016c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x6b5af0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100016d6, 4), (unique, 0x100016d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x6b5af0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6b5af0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6b5af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x6b5af4` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x6b5af4` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(unique, 0x10000e2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x6b5af4` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10000e3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x6b5af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x6b5af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 1258 | `0x6b5af8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6b5af8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6b5af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x6b5afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x6b5afc` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x6b5afc` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000e6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6b5afc` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000e7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x6b5afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6b5b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1267 | `0x6b5b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6b5b00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6b5b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x6b5b04` | **BRANCH** | `` | `(ram, 0x6b5b1c, 1)` | Unconditional jump to target address |
| 1271 | `0x6b5b10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1272 | `0x6b5b10` | **CBRANCH** | `` | `(ram, 0x6b5af0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x6b5b10` | **COPY** | `(unique, 0x100016b2, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1274 | `0x6b5b10` | **COPY** | `(unique, 0x100016ba, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1275 | `0x6b5b10` | **COPY** | `(unique, 0x100016c2, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1276 | `0x6b5b10` | **COPY** | `(unique, 0x100016ca, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1277 | `0x6b5b10` | **COPY** | `(unique, 0x100016d2, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1278 | `0x6b5b10` | **COPY** | `(unique, 0x100016da, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1279 | `0x6b5b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014cd, 8), (register, 0x4060, 4)` | Store value to memory address |
| 1280 | `0x6b5b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 1281 | `0x6b5b14` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100016b6, 4), (unique, 0x100016ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x6b5b14` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100016c6, 4), (unique, 0x100016ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x6b5b14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100016d6, 4), (unique, 0x100016da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x6b5b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6b5b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6b5b14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6b5b14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(unique, 0x10000eae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000ec6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(unique, 0x10000ee6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x6b5b14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ef6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000f06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000f1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x6b5b14` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x6b5b14` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000f3e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x6b5b14` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(unique, 0x10000ebe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x6b5b14` | **PTRSUB** | `(unique, 0x100014cd, 8)` | `(unique, 0x1000147b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x6b5b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 1303 | `0x6b5b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6b5b18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000f56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000f66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000f76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000f86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x6b5b18` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000f96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x6b5b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x6b5b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1313 | `0x6b5b1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x6b5b1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x6b5b1c` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x6b5b1c` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(unique, 0x10000fbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x6b5b1c` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000fce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x6b5b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fde, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x6b5b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x6b5b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1321 | `0x6b5b2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x6b5b2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100015da, 8), (unique, 0x100015e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6b5b2c` | **COPY** | `(unique, 0x100015da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1324 | `0x6b5b2c` | **COPY** | `(unique, 0x100015e2, 8)` | `(unique, 0x1000178e, 8)` | Direct copy/assignment of a value |
| 1325 | `0x6b5b2c` | **CAST** | `(unique, 0x1000178e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1326 | `0x6b5b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1327 | `0x6b5b30` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x6b5b30` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(unique, 0x10000ffe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x6b5b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000100e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x6b5b34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1331 | `0x6b5b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1332 | `0x6b5b38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6b5b38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6b5b38` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x6b5b38` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x10001026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x6b5b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x6b5b3c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x6b5b3c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1339 | `0x6b5b3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x6b5b3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x6b5b40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1342 | `0x6b5b44` | **CBRANCH** | `` | `(ram, 0x6b5b64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x6b5b44` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1344 | `0x6b5b44` | **COPY** | `(unique, 0x10001696, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1345 | `0x6b5b44` | **COPY** | `(unique, 0x1000169e, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1346 | `0x6b5b4c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff30, 4)` | Floating-point negation (unary minus) |
| 1347 | `0x6b5b50` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff34, 4)` | Floating-point negation (unary minus) |
| 1348 | `0x6b5b58` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1349 | `0x6b5b58` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1350 | `0x6b5b58` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1351 | `0x6b5b60` | **BRANCH** | `` | `(ram, 0x6b5b68, 1)` | Unconditional jump to target address |
| 1352 | `0x6b5b60` | **COPY** | `(unique, 0x10001692, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1353 | `0x6b5b60` | **COPY** | `(unique, 0x1000169a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1354 | `0x6b5b68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001692, 4), (unique, 0x10001696, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6b5b68` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000169a, 4), (unique, 0x1000169e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6b5b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x6b5b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1358 | `0x6b5b74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1359 | `0x6b5b7c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1360 | `0x6b5b80` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001796, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1361 | `0x6b5b80` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1362 | `0x6b5b80` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1363 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6b5b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6b5b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6b5b80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6b5b80` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 1378 | `0x6b5b80` | **PTRSUB** | `(unique, 0x10001796, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1379 | `0x6b5b84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 1380 | `0x6b5b84` | **CBRANCH** | `` | `(ram, 0x6b5c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x6b5b88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1382 | `0x6b5b88` | **PTRSUB** | `(unique, 0x1000104e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x6b5b88` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(unique, 0x1000104e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x6b5b88` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(unique, 0x1000105e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x6b5b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000106e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x6b5b8c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1387 | `0x6b5b8c` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1388 | `0x6b5b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x6b5b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1390 | `0x6b5ba0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x6b5ba0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100015ea, 8), (unique, 0x100015f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x6b5ba0` | **COPY** | `(unique, 0x100015ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1393 | `0x6b5ba0` | **COPY** | `(unique, 0x100015f2, 8)` | `(unique, 0x1000179e, 8)` | Direct copy/assignment of a value |
| 1394 | `0x6b5ba0` | **CAST** | `(unique, 0x1000179e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1395 | `0x6b5ba4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d5, 8)` | Load value from memory address |
| 1396 | `0x6b5ba4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1397 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x1000108e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(unique, 0x10001096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(unique, 0x1000108e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x6b5ba4` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x10001483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x6b5ba8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1404 | `0x6b5ba8` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x6b5ba8` | **PTRSUB** | `(unique, 0x100010ce, 8)` | `(unique, 0x100010be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x6b5ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x6b5bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1408 | `0x6b5bac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1409 | `0x6b5bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1410 | `0x6b5bb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1411 | `0x6b5bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1412 | `0x6b5bb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1413 | `0x6b5bb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1414 | `0x6b5bb8` | **CBRANCH** | `` | `(ram, 0x6b5bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x6b5bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1416 | `0x6b5bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6b5bbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6b5bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1419 | `0x6b5bc0` | **PTRSUB** | `(unique, 0x100010ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x6b5bc0` | **PTRSUB** | `(unique, 0x100010fe, 8)` | `(unique, 0x100010ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x6b5bc0` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(unique, 0x100010fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x6b5bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000110e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x6b5bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1424 | `0x6b5bc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x6b5bc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6b5bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x6b5bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1428 | `0x6b5bc8` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x6b5bc8` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(unique, 0x1000112e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x6b5bc8` | **PTRSUB** | `(unique, 0x1000114e, 8)` | `(unique, 0x1000113e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x6b5bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000114e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x6b5bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1433 | `0x6b5bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x6b5bcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x6b5bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x6b5bd0` | **BRANCH** | `` | `(ram, 0x6b5bdc, 1)` | Unconditional jump to target address |
| 1437 | `0x6b5bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014dd, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1438 | `0x6b5bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1439 | `0x6b5bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x6b5bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x6b5bd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6b5bd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x1000116e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x1000117e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x1000116e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(unique, 0x10001186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011b6, 8)` | `(unique, 0x10001196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(unique, 0x100011a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x6b5bd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100011b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011de, 8)` | `(unique, 0x100011c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011ee, 8)` | `(unique, 0x100011de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(unique, 0x100011ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100011fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x1000148b, 8)` | `(unique, 0x1000117e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x6b5bd4` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(unique, 0x1000148b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x6b5bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1458 | `0x6b5bd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6b5bd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001226, 8)` | `(unique, 0x10001216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001236, 8)` | `(unique, 0x10001226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(unique, 0x10001236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x10001246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x6b5bd8` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(unique, 0x10001256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x6b5bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x6b5bdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x6b5bdc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x6b5be4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff30, 4), (stack, 0xfffffff...` | Direct function call |
| 1470 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x6b5be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x6b5be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x6b5be4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x6b5be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1485 | `0x6b5be8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x6b5be8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x6b5be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x6b5bec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 1489 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x6b5bec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x6b5bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x6b5bec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x6b5bf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1504 | `0x6b5bf0` | **PTRSUB** | `(unique, 0x10001286, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x6b5bf0` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(unique, 0x10001286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x6b5bf0` | **PTRSUB** | `(unique, 0x100012a6, 8)` | `(unique, 0x10001296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x6b5bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x6b5bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1509 | `0x6b5bf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x6b5bf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x6b5bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x6b5bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1513 | `0x6b5bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x6b5bfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x6b5bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x6b5c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1517 | `0x6b5c00` | **CBRANCH** | `` | `(ram, 0x6b5c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x6b5c04` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1519 | `0x6b5c04` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1520 | `0x6b5c04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x6b5c04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x6b5c08` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1523 | `0x6b5c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x6b5c14` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1525 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x6b5c14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6b5c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x6b5c14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6b5c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1540 | `0x6b5c18` | **PTRSUB** | `(unique, 0x100012e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x6b5c18` | **PTRSUB** | `(unique, 0x100012f6, 8)` | `(unique, 0x100012e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x6b5c18` | **PTRSUB** | `(unique, 0x10001306, 8)` | `(unique, 0x100012f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x6b5c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x6b5c1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1545 | `0x6b5c1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1546 | `0x6b5c1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x6b5c1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x6b5c20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1549 | `0x6b5c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x6b5c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1551 | `0x6b5c28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1552 | `0x6b5c2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1553 | `0x6b5c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1554 | `0x6b5c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1555 | `0x6b5c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x6b5c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x6b5c30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6b5c30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x6b5c30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x6b5c30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x6b5c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1562 | `0x6b5c34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6b5c34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x6b5c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x6b5c38` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 1566 | `0x6b5c3c` | **BRANCH** | `` | `(ram, 0x6b5650, 1)` | Unconditional jump to target address |
| 1567 | `0x6b5c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1568 | `0x6b5c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x6b5c40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x6b5c40` | **PTRSUB** | `(unique, 0x1000134e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x6b5c40` | **PTRSUB** | `(unique, 0x1000135e, 8)` | `(unique, 0x1000134e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x6b5c40` | **PTRSUB** | `(unique, 0x1000136e, 8)` | `(unique, 0x1000135e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x6b5c40` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(unique, 0x1000136e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x6b5c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000137e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6b5c44` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 1576 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x6b5c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x6b5c44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x6b5c44` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6b5c48` | **BRANCH** | `` | `(ram, 0x6b5650, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (unique, 0x100016a2, 4) | ? | — | 5846 | 9103 | 3257 |
| fVar19 | (unique, 0x100016a6, 4) | ? | — | 5846 | 9104 | 3258 |
| fVar19 | (unique, 0x100016aa, 4) | ? | — | 6740 | 9105 | 2365 |
| fVar19 | (unique, 0x100016ae, 4) | ? | — | 6740 | 9106 | 2366 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2268 | 2334 | 66 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1816 | 1820 | 4 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1820 | 1908 | 88 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1789 | 1916 | 127 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 415 | 5846 | 5431 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1619 | 6902 | 5283 |
| fVar18 | (register, 0x5020, 4) | ? | — | 453 | 4686 | 4233 |
| fVar18 | (register, 0x5020, 4) | ? | — | 355 | 4686 | 4331 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2344 | 4686 | 2342 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 2319 | 2344 | 25 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1714 | 2411 | 697 |
| fVar17 | (unique, 0x1000169a, 4) | ? | — | 5217 | 9101 | 3884 |
| fVar17 | (unique, 0x1000169e, 4) | ? | — | 5217 | 9102 | 3885 |
| fVar17 | (register, 0x5000, 4) | ? | — | 451 | 9058 | 8607 |
| fVar17 | (register, 0x5000, 4) | ? | — | 319 | 4454 | 4135 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2334 | 4454 | 2120 |
| fVar17 | (register, 0x5040, 4) | ? | — | 2307 | 2334 | 27 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1705 | 5217 | 3512 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1845 | 1894 | 49 |
| fVar22 | (unique, 0x10001692, 4) | ? | — | 4672 | 9099 | 4427 |
| fVar22 | (unique, 0x10001696, 4) | ? | — | 4672 | 9100 | 4428 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1969 | 2063 | 94 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1700 | 4672 | 2972 |
| fVar22 | (register, 0x5080, 4) | ? | — | 2280 | 2344 | 64 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1785 | 1912 | 127 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1839 | 1889 | 50 |
| fVar21 | (unique, 0x1000168a, 4) | ? | — | 4441 | 9097 | 4656 |
| fVar21 | (unique, 0x1000168e, 4) | ? | — | 4441 | 9098 | 4657 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1634 | 6902 | 5268 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2274 | 2339 | 65 |
| fVar21 | (register, 0x5060, 4) | ? | — | 393 | 6713 | 6320 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1787 | 1914 | 127 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1833 | 1884 | 51 |
| fVar20 | (register, 0x5040, 4) | ? | — | 446 | 6667 | 6221 |
| fVar20 | (register, 0x5040, 4) | ? | — | 4921 | 6667 | 1746 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2339 | 6667 | 4328 |
| fVar20 | (register, 0x5060, 4) | ? | — | 2313 | 2339 | 26 |
| uVar12 | (unique, 0x48700, 8) | ? | — | 779 | 8924 | 8145 |
| uVar12 | (unique, 0x48700, 8) | ? | — | 951 | 8924 | 7973 |
| uVar12 | (unique, 0x1000139e, 8) | ? | — | 981 | 8924 | 7943 |
| uVar12 | (register, 0x4040, 8) | ? | — | 966 | 4160 | 3194 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 2327 | 6675 | 4348 |
| uVar11 | (register, 0x4040, 4) | ? | — | 377 | 6675 | 6298 |
| uVar11 | (register, 0x4040, 4) | ? | — | 6675 | 6676 | 1 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 973 | 8945 | 7972 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 971 | 8945 | 7974 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 576 | 8945 | 8369 |
| uVar10 | (register, 0x4040, 2) | ? | — | 574 | 6701 | 6127 |
| uVar10 | (register, 0x4040, 2) | ? | — | 6701 | 6704 | 3 |
| uVar10 | (register, 0x4040, 2) | ? | — | 6701 | 6703 | 2 |
| uVar10 | (register, 0x4040, 2) | ? | — | 6701 | 6702 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 587 | 588 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 593 | 8672 | 8079 |
| this | (register, 0x4000, 8) | ? | — | 8412 | 9070 | 658 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 208 | 8407 | 8199 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1008 | 8493 | 7485 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 2097 | 8741 | 6644 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 864 | 8595 | 7731 |
| uVar14 | (unique, 0x48400, 8) | ? | — | 777 | 8923 | 8146 |
| uVar14 | (unique, 0x48400, 8) | ? | — | 949 | 8923 | 7974 |
| uVar14 | (unique, 0x10001396, 8) | ? | — | 975 | 8923 | 7948 |
| uVar14 | (register, 0x4048, 8) | ? | — | 960 | 4209 | 3249 |
| uVar14 | (register, 0x4048, 8) | ? | — | 975 | 4209 | 3234 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1822 | 8900 | 7078 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1107 | 8509 | 7402 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1243 | 8532 | 7289 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1357 | 8685 | 7328 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1486 | 8707 | 7221 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2183 | 8807 | 6624 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1865 | 8913 | 7048 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 662 | 8558 | 7896 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 2259 | 8466 | 6207 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 310 | 8428 | 8118 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1924 | 8726 | 6802 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1721 | 8825 | 7104 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 788 | 8583 | 7795 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 935 | 8610 | 7675 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 475 | 1000 | 525 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 8508 | 9087 | 579 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 8557 | 9091 | 534 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2967 | 8473 | 5506 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2969 | 9046 | 6077 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2947 | 8832 | 5885 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2959 | 8584 | 5625 |
| pCVar3 | (unique, 0x100015ea, 8) | ? | — | 2947 | 9077 | 6130 |
| pCVar3 | (unique, 0x100015f2, 8) | ? | — | 2947 | 9078 | 6131 |
| pCVar3 | (unique, 0x1000164a, 8) | ? | — | 2959 | 9089 | 6130 |
| pCVar3 | (unique, 0x10001652, 8) | ? | — | 2959 | 9090 | 6131 |
| pCVar3 | (unique, 0x1000166a, 8) | ? | — | 2967 | 9093 | 6126 |
| pCVar3 | (unique, 0x10001672, 8) | ? | — | 2967 | 9094 | 6127 |
| pCVar3 | (unique, 0x1000167a, 8) | ? | — | 2969 | 9095 | 6126 |
| pCVar3 | (unique, 0x10001682, 8) | ? | — | 2969 | 9096 | 6127 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2958 | 8516 | 5558 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2955 | 9133 | 6178 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2954 | 8692 | 5738 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2951 | 9139 | 6188 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2950 | 8727 | 5777 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2945 | 8813 | 5868 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2963 | 9063 | 6100 |
| pCVar2 | (unique, 0x100015da, 8) | ? | — | 2945 | 9075 | 6130 |
| pCVar2 | (unique, 0x100015e2, 8) | ? | — | 2945 | 9076 | 6131 |
| pCVar2 | (unique, 0x100015fa, 8) | ? | — | 2950 | 9079 | 6129 |
| pCVar2 | (unique, 0x10001602, 8) | ? | — | 2950 | 9080 | 6130 |
| pCVar2 | (unique, 0x1000160a, 8) | ? | — | 2951 | 9081 | 6130 |
| pCVar2 | (unique, 0x10001612, 8) | ? | — | 2951 | 9082 | 6131 |
| pCVar2 | (unique, 0x1000161a, 8) | ? | — | 2954 | 9083 | 6129 |
| pCVar2 | (unique, 0x10001622, 8) | ? | — | 2954 | 9084 | 6130 |
| pCVar2 | (unique, 0x1000162a, 8) | ? | — | 2955 | 9085 | 6130 |
| pCVar2 | (unique, 0x10001632, 8) | ? | — | 2955 | 9086 | 6131 |
| pCVar2 | (unique, 0x1000163a, 8) | ? | — | 2958 | 9087 | 6129 |
| pCVar2 | (unique, 0x10001642, 8) | ? | — | 2958 | 9088 | 6130 |
| pCVar2 | (unique, 0x1000165a, 8) | ? | — | 2963 | 9091 | 6128 |
| pCVar2 | (unique, 0x10001662, 8) | ? | — | 2963 | 9092 | 6129 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 8479 | 9163 | 684 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 186 | 8404 | 8218 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 226 | 8408 | 8182 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 257 | 8411 | 8154 |
| iVar7 | (register, 0x4000, 4) | ? | — | 195 | 201 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 235 | 241 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 266 | 272 | 6 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 1717 | 6845 | 5128 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 6845 | 6849 | 4 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 6844 | 6845 | 1 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 2151 | 6846 | 4695 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 6846 | 6848 | 2 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 6846 | 6847 | 1 |
| bVar6 | (register, 0x4000, 1) | ? | — | 162 | 9022 | 8860 |
| bVar6 | (register, 0x4000, 1) | ? | — | 212 | 217 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1236 | 1241 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1343 | 1346 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1479 | 1484 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1586 | 1589 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 770 | 773 | 3 |
| RVar5 | (unique, 0x10001566, 4) | ? | — | 9050 | 9057 | 7 |
| pEventGroup | (register, 0x4010, 8) | ? | — | 587 | 649 | 62 |
| pPed | (register, 0x4008, 8) | ? | — | 162 | 9144 | 8982 |
| local_e8 | (unique, 0x100013bc, 4) | ? | — | 7148 | 8932 | 1784 |
| local_e8 | (register, 0x5000, 4) | ? | — | 1436 | 7141 | 5705 |
| local_e8 | (register, 0x5000, 4) | ? | — | 1310 | 7140 | 5830 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7130 | 7168 | 38 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7130 | 7168 | 38 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7131 | 7168 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7131 | 7167 | 36 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7132 | 7167 | 35 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7133 | 7167 | 34 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7133 | 7166 | 33 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7134 | 7166 | 32 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7135 | 7166 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7136 | 7166 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7136 | 7165 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7137 | 7165 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7147 | 7165 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7153 | 8932 | 1779 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7140 | 7140 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7147 | 7159 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7159 | 8932 | 1773 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7148 | 7161 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7149 | 7161 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7150 | 7161 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7150 | 7151 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7151 | 7152 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7152 | 7152 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7141 | 7155 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7142 | 7156 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7155 | 7156 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7143 | 7156 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7143 | 7154 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7144 | 7145 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7145 | 7154 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7146 | 7153 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 7153 | 7154 | 1 |
| local_f8 | (unique, 0x100013b0, 4) | ? | — | 7031 | 8929 | 1898 |
| local_f8 | (register, 0x5000, 4) | ? | — | 1553 | 7025 | 5472 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7013 | 7051 | 38 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7013 | 7051 | 38 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7014 | 7051 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7014 | 7050 | 36 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7015 | 7050 | 35 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7016 | 7050 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7016 | 7049 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7017 | 7049 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7018 | 7049 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7019 | 7049 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7019 | 7048 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7020 | 7048 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7021 | 7048 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7036 | 8929 | 1893 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7021 | 7022 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7022 | 7040 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7023 | 7041 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7030 | 7042 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7042 | 8929 | 1887 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7031 | 7044 | 13 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7032 | 7044 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7033 | 7044 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7033 | 7034 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7034 | 7035 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7035 | 7035 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7040 | 7041 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7024 | 7041 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7024 | 7038 | 14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7025 | 7039 | 14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7038 | 7039 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7026 | 7039 | 13 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7026 | 7037 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7027 | 7028 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7028 | 7037 | 9 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7029 | 7036 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7036 | 7037 | 1 |
| local_d0 | (unique, 0x100013d0, 8) | ? | — | 7327 | 8936 | 1609 |
| local_d0 | (register, 0x4048, 8) | ? | — | 7326 | 9066 | 1740 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7309 | 7348 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7309 | 7348 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7310 | 7348 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7310 | 7347 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7311 | 7347 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7312 | 7347 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7312 | 7346 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7313 | 7346 | 33 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7314 | 7346 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7315 | 7346 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7315 | 7345 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7316 | 7345 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7332 | 7345 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7332 | 8936 | 1604 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7306 | 7317 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7286 | 7318 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7287 | 7337 | 50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7319 | 7338 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7288 | 7339 | 51 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7339 | 8936 | 1597 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7327 | 7341 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7328 | 7341 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7329 | 7341 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7329 | 7330 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7330 | 7331 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7331 | 7331 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7337 | 7338 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7289 | 7338 | 49 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7290 | 7335 | 45 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7321 | 7336 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7335 | 7336 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7291 | 8204 | 913 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7308 | 7334 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7322 | 7334 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7292 | 7333 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7323 | 7324 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7324 | 7333 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7325 | 7332 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 7332 | 7333 | 1 |
| local_d8 | (unique, 0x100013c8, 8) | ? | — | 7265 | 8935 | 1670 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 280 | 7276 | 6996 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7270 | 8935 | 1665 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7255 | 7256 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7256 | 7274 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7257 | 7275 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7264 | 7276 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7276 | 8935 | 1659 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7265 | 7278 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7266 | 7278 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7267 | 7278 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7267 | 7268 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7268 | 7269 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7269 | 7269 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7274 | 7275 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7258 | 7275 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7258 | 7272 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7259 | 7273 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7272 | 7273 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7260 | 7273 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7260 | 7271 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7261 | 7262 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7262 | 7271 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7263 | 7270 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7270 | 7271 | 1 |
| local_90 | (unique, 0x100016b2, 4) | ? | — | 6885 | 9107 | 2222 |
| local_90 | (unique, 0x100016b6, 4) | ? | — | 6885 | 9108 | 2223 |
| local_90 | (unique, 0x100016ba, 4) | ? | — | 6886 | 9109 | 2223 |
| local_90 | (register, 0x4060, 4) | ? | — | 2226 | 6886 | 4660 |
| local_90 | (register, 0x4060, 4) | ? | — | 2172 | 6885 | 4713 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7507 | 7545 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7507 | 7545 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7508 | 7545 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7508 | 7544 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7509 | 7544 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7510 | 7544 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7510 | 7543 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7511 | 7543 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7512 | 7543 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7513 | 7543 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7513 | 7542 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7514 | 7542 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7515 | 7542 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7515 | 7516 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7516 | 7534 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7517 | 7535 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7534 | 7535 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7518 | 7535 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7518 | 7532 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7519 | 7533 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7532 | 7533 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7533 | 9109 | 1576 |
| local_c0 | (unique, 0x100013dc, 4) | ? | — | 7408 | 8938 | 1530 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1186 | 7399 | 6213 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7390 | 7428 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7390 | 7428 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7391 | 7428 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7391 | 7427 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7392 | 7427 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7393 | 7427 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7393 | 7426 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7394 | 7426 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7395 | 7426 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7396 | 7426 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7396 | 7425 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7397 | 7425 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7407 | 7425 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7413 | 8938 | 1525 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7399 | 7417 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7400 | 7418 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7407 | 7419 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7419 | 8938 | 1519 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7408 | 7421 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7409 | 7421 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7410 | 7421 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7410 | 7411 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7411 | 7412 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7412 | 7412 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7417 | 7418 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7401 | 7418 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7401 | 7415 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7402 | 7416 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7415 | 7416 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7403 | 9108 | 1705 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7403 | 7414 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7404 | 7405 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7405 | 7414 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7406 | 7413 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7413 | 7414 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedStuckChecker * | 1 |
| pEventGroup | CEventGroup * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x50c0, 4) | 0x6b55c8 | FLOAT_MULT@0x6b55cc, FLOAT_ADD@0x6b5680, FLOAT_ADD@0x6b5680, FLOAT_ADD@0x6b5604, FLOAT_... |
| fVar19 | (register, 0x5100, 4) | 0x6b5940 | FLOAT_LESSEQUAL@0x6b5a20, FLOAT_LESSEQUAL@0x6b5a4c, FLOAT_LESSEQUAL@0x6b5a5c, FLOAT_LES... |
| fVar18 | (register, 0x5020, 4) | 0x6b55a0 | FLOAT_MULT@0x6b55e8, FLOAT_MULT@0x6b55e8, FLOAT_ABS@0x6b5698, FLOAT_ABS@0x6b561c |
| fVar17 | (register, 0x5000, 4) | 0x6b55a0 | FLOAT_MULT@0x6b55e4, FLOAT_MULT@0x6b55e4, COPY@0x6b56b4 |
| fVar17 | (register, 0x5060, 4) | 0x6b5b68 | FLOAT_MULT@0x6b5b74 |
| fVar22 | (register, 0x5020, 4) | 0x6b5b68 | FLOAT_MULT@0x6b5b70 |
| fVar21 | (register, 0x5000, 4) | 0x6b5a14 | FLOAT_LESSEQUAL@0x6b5a28, FLOAT_LESSEQUAL@0x6b5a6c, FLOAT_LESSEQUAL@0x6b5a74, FLOAT_LES... |
| fVar20 | (register, 0x5040, 4) | 0x6b55a0 | FLOAT_MULT@0x6b55e0, FLOAT_MULT@0x6b55e0, FLOAT_NEG@0x6b56a8 |
| uVar12 | (unique, 0x1000139e, 8) | 0x6b58a4 | STORE@0x6b58ac, MULTIEQUAL@0x6b58b0, MULTIEQUAL@0x6b58b0 |
| uVar12 | (register, 0x4040, 8) | 0x6b58b0 | STORE@0x6b58b4 |
| uVar11 | (register, 0x4040, 4) | 0x6b55a0 | INT_AND@0x6b55b0 |
| uVar10 | (unique, 0x4a500, 2) | 0x6b58c0 | INT_EQUAL@0x6b58c0 |
| uVar10 | (register, 0x4040, 2) | 0x6b5650 | STORE@0x6b5650 |
| uVar14 | (unique, 0x10001396, 8) | 0x6b58a4 | INT_RIGHT@0x6b58a4, INT_AND@0x6b58a8, MULTIEQUAL@0x6b58b0 |
| uVar14 | (register, 0x4048, 8) | 0x6b58b0 | INT_OR@0x6b58b0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b5580 | PTRSUB@0x6b5584, PTRSUB@0x6b5584, PTRSUB@0x6b5588 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b554c | PTRSUB@0x6b5550, PTRSUB@0x6b555c, PTRSUB@0x6b555c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b5ba0 | PTRSUB@0x6b5ba4, PTRSUB@0x6b5ba4, PTRSUB@0x6b5ba8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6b5818 | PTRSUB@0x6b581c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b56d8 | PTRSUB@0x6b56dc, PTRSUB@0x6b56dc, PTRSUB@0x6b56e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b5744 | PTRSUB@0x6b5748, PTRSUB@0x6b5748, PTRSUB@0x6b574c, PTRSUB@0x6b5780 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b5958 | PTRSUB@0x6b595c, PTRSUB@0x6b595c, PTRSUB@0x6b5960 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b59c0 | PTRSUB@0x6b59c4, PTRSUB@0x6b59c4, PTRSUB@0x6b59c8, PTRSUB@0x6b59fc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b5a44 | PTRSUB@0x6b5a48 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b5b2c | PTRSUB@0x6b5b30, PTRSUB@0x6b5b38 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b57a8 | PTRSUB@0x6b57ac, PTRSUB@0x6b57c4, PTRSUB@0x6b57c4, PTRSUB@0x6b57dc |
| iVar7 | (register, 0x40c0, 4) | 0x6b5b3c | INT_SLESS@0x6b5b84 |
| iVar7 | (register, 0x40c0, 4) | 0x6b5a9c | INT_EQUAL@0x6b5adc, MULTIEQUAL@0x6b5b3c, MULTIEQUAL@0x6b5b3c, MULTIEQUAL@0x6b5b3c |
| local_e8 | (unique, 0x100013bc, 4) | 0x6b58c0 | INDIRECT@0x6b58cc |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b549c | INDIRECT@0x6b54a4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b54c0 | INDIRECT@0x6b54c8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b54f0 | INDIRECT@0x6b54f8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5514 | INDIRECT@0x6b57f8, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5650 | MULTIEQUAL@0x6b58c0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b58bc | MULTIEQUAL@0x6b58c0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5904 | INDIRECT@0x6b590c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5a14 | INDIRECT@0x6b5b80 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b5c44 | MULTIEQUAL@0x6b5650 |
| local_f8 | (unique, 0x100013b0, 4) | 0x6b58c0 | INDIRECT@0x6b58cc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b549c | INDIRECT@0x6b54a4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b54c0 | INDIRECT@0x6b54c8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b54f0 | INDIRECT@0x6b54f8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5514 | INDIRECT@0x6b56bc, INDIRECT@0x6b57f8, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTIEQ... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5650 | MULTIEQUAL@0x6b58c0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b58bc | MULTIEQUAL@0x6b58c0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5904 | INDIRECT@0x6b590c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5938 | MULTIEQUAL@0x6b5940 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5940 | INDIRECT@0x6b59a0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5a14 | INDIRECT@0x6b5b80 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x6b5c44 | MULTIEQUAL@0x6b5650 |
| local_d0 | (unique, 0x100013d0, 8) | 0x6b58c0 | INDIRECT@0x6b58cc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b549c | INDIRECT@0x6b54a4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b54c0 | INDIRECT@0x6b54c8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b54f0 | INDIRECT@0x6b54f8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5514 | MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MUL... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5650 | MULTIEQUAL@0x6b58c0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b58bc | MULTIEQUAL@0x6b58c0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5904 | INDIRECT@0x6b590c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5938 | MULTIEQUAL@0x6b5940 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5940 | SUBPIECE@0x6b5944, SUBPIECE@0x6b5944, INDIRECT@0x6b59a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5a14 | SUBPIECE@0x6b5b3c, SUBPIECE@0x6b5b44, MULTIEQUAL@0x6b5b68 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5b68 | INDIRECT@0x6b5b80 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b5c44 | MULTIEQUAL@0x6b5650 |
| local_d8 | (unique, 0x100013c8, 8) | 0x6b58c0 | INDIRECT@0x6b58cc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5650 | MULTIEQUAL@0x6b58c0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b58bc | MULTIEQUAL@0x6b58c0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5904 | INDIRECT@0x6b590c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5938 | MULTIEQUAL@0x6b5940 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5940 | INDIRECT@0x6b59a0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5a14 | INDIRECT@0x6b5b80 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b5c44 | MULTIEQUAL@0x6b5650 |
| local_90 | (register, 0x4060, 4) | 0x6b5b14 | STORE@0x6b5b14 |
| local_90 | (register, 0x4060, 4) | 0x6b5af0 | STORE@0x6b5af0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b549c | INDIRECT@0x6b54a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b54c0 | INDIRECT@0x6b54c8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b54f0 | INDIRECT@0x6b54f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b5514 | INDIRECT@0x6b56bc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b5938 | MULTIEQUAL@0x6b5940 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b5940 | INDIRECT@0x6b59a0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6b5a14 | COPY@0x6b5b10, COPY@0x6b5b10 |
| local_c0 | (unique, 0x100013dc, 4) | 0x6b58c0 | INDIRECT@0x6b58cc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b549c | INDIRECT@0x6b54a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b54c0 | INDIRECT@0x6b54c8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b54f0 | INDIRECT@0x6b54f8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5514 | INDIRECT@0x6b57f8, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTIEQUAL@0x6b58bc, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5650 | MULTIEQUAL@0x6b58c0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b58bc | MULTIEQUAL@0x6b58c0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5904 | INDIRECT@0x6b590c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5938 | MULTIEQUAL@0x6b5940 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5940 | INDIRECT@0x6b59a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5a0c | MULTIEQUAL@0x6b5a14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5a14 | COPY@0x6b5aec, INDIRECT@0x6b5b80 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x6b5c44 | MULTIEQUAL@0x6b5650 |

### SSA Def-Use Graph

Nodes: 343 | Edges: 991

## Decompiler AST

Nodes: 3296 | Edges: 3295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b53ec | — |
| block_1 | BlockNode | B1 | 0x6b5424 | — |
| block_2 | BlockNode | B2 | 0x6b542c | — |
| block_3 | BlockNode | B3 | 0x6b543c | — |
| block_4 | BlockNode | B4 | 0x6b5474 | — |
| block_5 | BlockNode | B5 | 0x6b547c | — |
| block_6 | BlockNode | B6 | 0x6b5488 | — |
| block_7 | BlockNode | B7 | 0x6b5494 | — |
| block_8 | BlockNode | B8 | 0x6b549c | — |
| block_9 | BlockNode | B9 | 0x6b54ac | — |
| block_10 | BlockNode | B10 | 0x6b54c0 | — |
| block_11 | BlockNode | B11 | 0x6b54d0 | — |
| block_12 | BlockNode | B12 | 0x6b54dc | — |
| block_13 | BlockNode | B13 | 0x6b54f0 | — |
| block_14 | BlockNode | B14 | 0x6b5500 | — |
| block_15 | BlockNode | B15 | 0x6b5514 | — |
| block_16 | BlockNode | B16 | 0x6b5568 | — |
| block_17 | BlockNode | B17 | 0x6b5580 | — |
| block_18 | BlockNode | B18 | 0x6b5580 | — |
| block_19 | BlockNode | B19 | 0x6b552c | — |
| block_20 | BlockNode | B20 | 0x6b554c | — |
| block_21 | BlockNode | B21 | 0x6b554c | — |
| block_22 | BlockNode | B22 | 0x6b55a0 | — |
| block_23 | BlockNode | B23 | 0x6b55c4 | — |
| block_24 | BlockNode | B24 | 0x6b55c8 | — |
| block_25 | BlockNode | B25 | 0x6b55e0 | — |
| block_26 | BlockNode | B26 | 0x6b55f8 | — |
| block_27 | BlockNode | B27 | 0x6b5660 | — |
| block_28 | BlockNode | B28 | 0x6b5668 | — |
| block_29 | BlockNode | B29 | 0x6b5670 | — |
| block_30 | BlockNode | B30 | 0x6b5680 | — |
| block_31 | BlockNode | B31 | 0x6b5690 | — |
| block_32 | BlockNode | B32 | 0x6b56a8 | — |
| block_33 | BlockNode | B33 | 0x6b56d8 | — |
| block_34 | BlockNode | B34 | 0x6b56d8 | — |
| block_35 | BlockNode | B35 | 0x6b572c | — |
| block_36 | BlockNode | B36 | 0x6b5744 | — |
| block_37 | BlockNode | B37 | 0x6b5744 | — |
| block_38 | BlockNode | B38 | 0x6b5938 | — |
| block_39 | BlockNode | B39 | 0x6b5940 | — |
| block_40 | BlockNode | B40 | 0x6b5958 | — |
| block_41 | BlockNode | B41 | 0x6b5958 | — |
| block_42 | BlockNode | B42 | 0x6b59a8 | — |
| block_43 | BlockNode | B43 | 0x6b59c0 | — |
| block_44 | BlockNode | B44 | 0x6b59c0 | — |
| block_45 | BlockNode | B45 | 0x6b5a0c | — |
| block_46 | BlockNode | B46 | 0x6b5a14 | — |
| block_47 | BlockNode | B47 | 0x6b5a24 | — |
| block_48 | BlockNode | B48 | 0x6b5a34 | — |
| block_49 | BlockNode | B49 | 0x6b5a44 | — |
| block_50 | BlockNode | B50 | 0x6b5a44 | — |
| block_51 | BlockNode | B51 | 0x6b5a58 | — |
| block_52 | BlockNode | B52 | 0x6b5a60 | — |
| block_53 | BlockNode | B53 | 0x6b5a74 | — |
| block_54 | BlockNode | B54 | 0x6b5a7c | — |
| block_55 | BlockNode | B55 | 0x6b5a90 | — |
| block_56 | BlockNode | B56 | 0x6b5a98 | — |
| block_57 | BlockNode | B57 | 0x6b5a9c | — |
| block_58 | BlockNode | B58 | 0x6b5aa4 | — |
| block_59 | BlockNode | B59 | 0x6b5ab0 | — |
| block_60 | BlockNode | B60 | 0x6b5ab8 | — |
| block_61 | BlockNode | B61 | 0x6b5ac8 | — |
| block_62 | BlockNode | B62 | 0x6b5adc | — |
| block_63 | BlockNode | B63 | 0x6b5b08 | — |
| block_64 | BlockNode | B64 | 0x6b5ae4 | — |
| block_65 | BlockNode | B65 | 0x6b5af0 | — |
| block_66 | BlockNode | B66 | 0x6b5b14 | — |
| block_67 | BlockNode | B67 | 0x6b5b1c | — |
| block_68 | BlockNode | B68 | 0x6b5b2c | — |
| block_69 | BlockNode | B69 | 0x6b5b2c | — |
| block_70 | BlockNode | B70 | 0x6b5a2c | — |
| block_71 | BlockNode | B71 | 0x6b5b3c | — |
| block_72 | BlockNode | B72 | 0x6b5b48 | — |
| block_73 | BlockNode | B73 | 0x6b5b68 | — |
| block_74 | BlockNode | B74 | 0x6b5b88 | — |
| block_75 | BlockNode | B75 | 0x6b5ba0 | — |
| block_76 | BlockNode | B76 | 0x6b5ba0 | — |
| block_77 | BlockNode | B77 | 0x6b5bd4 | — |
| block_78 | BlockNode | B78 | 0x6b5bbc | — |
| block_79 | BlockNode | B79 | 0x6b5bdc | — |
| block_80 | BlockNode | B80 | 0x6b5c04 | — |
| block_81 | BlockNode | B81 | 0x6b5c40 | — |
| block_82 | BlockNode | B82 | 0x6b5c44 | — |
| block_83 | BlockNode | B83 | 0x6b5604 | — |
| block_84 | BlockNode | B84 | 0x6b5614 | — |
| block_85 | BlockNode | B85 | 0x6b562c | — |
| block_86 | BlockNode | B86 | 0x6b5790 | — |
| block_87 | BlockNode | B87 | 0x6b57a8 | — |
| block_88 | BlockNode | B88 | 0x6b57a8 | — |
| block_89 | BlockNode | B89 | 0x6b5800 | — |
| block_90 | BlockNode | B90 | 0x6b5808 | — |
| block_91 | BlockNode | B91 | 0x6b5818 | — |
| block_92 | BlockNode | B92 | 0x6b5818 | — |
| block_93 | BlockNode | B93 | 0x6b582c | — |
| block_94 | BlockNode | B94 | 0x6b5838 | — |
| block_95 | BlockNode | B95 | 0x6b5840 | — |
| block_96 | BlockNode | B96 | 0x6b5850 | — |
| block_97 | BlockNode | B97 | 0x6b5864 | — |
| block_98 | BlockNode | B98 | 0x6b589c | — |
| block_99 | BlockNode | B99 | 0x6b587c | — |
| block_100 | BlockNode | B100 | 0x6b58a4 | — |
| block_101 | BlockNode | B101 | 0x6b58a8 | — |
| block_102 | BlockNode | B102 | 0x6b58b0 | — |
| block_103 | BlockNode | B103 | 0x6b58bc | — |
| block_104 | BlockNode | B104 | 0x6b564c | — |
| block_105 | BlockNode | B105 | 0x6b5650 | — |
| block_106 | BlockNode | B106 | 0x6b58c0 | — |
| block_107 | BlockNode | B107 | 0x6b58c4 | — |
| block_108 | BlockNode | B108 | 0x6b58d4 | — |
| block_109 | BlockNode | B109 | 0x6b5450 | — |
| block_110 | BlockNode | B110 | 0x6b5450 | — |
| block_111 | BlockNode | B111 | 0x6b5450 | — |
| block_112 | BlockNode | B112 | 0x6b5448 | — |
| stmt_0 | StmtNode | load | 0x6b5414 | 0 |
| expr_1 | ExprNode | (unique, 0x100014fa, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b5414 | 1 |
| expr_3 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5414 | 2 |
| expr_5 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5414 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ae, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b5420 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000223, 1), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b5420 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b5448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b5420 | 6 |
| expr_13 | ExprNode | (unique, 0x10000223, 1) (unique, 0x100016e2, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5420 | 7 |
| expr_15 | ExprNode | (unique, 0x100016e2, 8) (unique, 0x100014fa, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6b5424 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b5424 | 9 |
| expr_19 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b5424 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c6, 8), (const, 0x150, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b5428 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b5428 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b5448, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6b542c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b542c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5430 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b5434 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6b5438 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b5448, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6b543c | 18 |
| expr_37 | ExprNode | (unique, 0x10001502, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b543c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b5440 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x100016ea, 16), (const, 0x3, 16) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b5440 | 21 |
| expr_43 | ExprNode | (unique, 0x100016ea, 16) (unique, 0x10001502, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b5444 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x100016fa, 1), (const, 0x0, 16) | — | — |
| stmt_46 | StmtNode | branch | 0x6b5444 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b5474, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b5444 | 24 |
| expr_49 | ExprNode | (unique, 0x100016fa, 1) (unique, 0x1000022c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b5448 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b5448 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_54 | StmtNode | store | 0x6b544c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001512, 8), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b544c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b544c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b544c | 30 |
| expr_61 | ExprNode | (unique, 0x10001512, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b544c | 31 |
| expr_63 | ExprNode | (unique, 0x1000151a, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6b544c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000151a, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b5450 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b5450 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_70 | StmtNode | return | 0x6b5470 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b5470 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b5470 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b5470 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b5470 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b5470 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b5470 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_84 | StmtNode | return | 0x6b5470 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b5470 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b5470 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b5470 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_92 | StmtNode | return | 0x6b5470 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b5470 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b5470 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100013e8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b5470 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc590, 4) (unique, 0x100013ec, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6b5470 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6b5474 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b5474 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b5474 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f6, 8), (const, 0x128, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b5478 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6b5478 | 55 |
| expr_111 | ExprNode | None (ram, 0x6b5488, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6b547c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b547c | 57 |
| expr_115 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b547c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030e, 8), (const, 0x124, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b5484 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6b5484 | 60 |
| expr_121 | ExprNode | None (ram, 0x6b549c, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6b548c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b548c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b548c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b548c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xa2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b548c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xa2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b548c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b548c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xa2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b548c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xa2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b548c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b548c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b548c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b548c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b548c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b548c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b548c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b548c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b548c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6b5490 | 78 |
| expr_157 | ExprNode | None (ram, 0x6b5448, 1), (unique, 0x100014eb, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b5490 | 79 |
| expr_159 | ExprNode | (unique, 0x100014eb, 1) (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6b5494 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100016fb, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b5494 | 81 |
| expr_163 | ExprNode | (unique, 0x10000326, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b5494 | 82 |
| expr_165 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b5494 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000336, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b5494 | 84 |
| expr_169 | ExprNode | (unique, 0x100016fb, 8) (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b5498 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000225, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6b5498 | 86 |
| expr_173 | ExprNode | None (ram, 0x6b5448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b5498 | 87 |
| expr_175 | ExprNode | (unique, 0x10000224, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b5498 | 88 |
| expr_177 | ExprNode | (unique, 0x10000225, 1) (unique, 0x10000224, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6b549c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b549c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6b549c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6b549c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b549c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6b549c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6b549c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x6b549c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6b549c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6b549c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6b549c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6b549c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6b549c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x6b549c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6b549c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6b549c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b549c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b549c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b54a0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6b54a4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b54a4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xba, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b54a4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xba, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b54a4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xba, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b54a4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xba, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b54a4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xba, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b54a4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xba, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b54a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xba, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b54a4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xba, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b54a4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xba, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b54a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xba, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b54a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xba, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b54a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xba, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b54a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xba, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b54a4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xba, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b54a4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b54a4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b54a8 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6b54a8 | 126 |
| expr_253 | ExprNode | None (ram, 0x6b54c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6b54ac | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b54ac | 128 |
| expr_257 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6b54b0 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b54b0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6b54b4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b54b4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xc3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b54b4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xc3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b54b4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b54b4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xc3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b54b4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xc3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b54b4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xc3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b54b4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xc3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b54b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b54b4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b54b4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b54b4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b54b4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b54b4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b54b4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b54b4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b54b4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b54b8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x518, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x6b54bc | 149 |
| expr_299 | ExprNode | None (ram, 0x6b5448, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6b54c0 | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b54c0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6b54c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6b54c0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6b54c0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6b54c0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6b54c0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6b54c0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6b54c0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b54c0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6b54c0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x6b54c0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6b54c0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6b54c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6b54c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6b54c0 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b54c0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b54c0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6b54c4 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b54c4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000036e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6b54c8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b54c8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b54c8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b54c8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xd4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b54c8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b54c8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xd4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b54c8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b54c8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b54c8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b54c8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b54c8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b54c8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b54c8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b54c8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b54c8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b54c8 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b54c8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd4, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6b54cc | 187 |
| expr_375 | ExprNode | None (ram, 0x6b54f0, 1), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b54d0 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x6b54d4 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b54d4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b54d4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xe2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b54d4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xe2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5414 | (unique, 0x100014fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100014fa, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6b5414 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b5414 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b5414 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ae, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6b5420 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000223, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000223, 1), (const, 0x0, 8) | inferred |
| 5 | 0x6b5420 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6b5420 | (unique, 0x10000223, 1) = int_and((unique, 0x100016e2, 8), (const, 0x1, 8)) | (unique, 0x10000223, 1) | (unique, 0x100016e2, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6b5420 | (unique, 0x100016e2, 8) = cast((unique, 0x100014fa, 8)) | (unique, 0x100016e2, 8) | (unique, 0x100014fa, 8) | inferred |
| 8 | 0x6b5424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6b5424 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b5424 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c6, 8), (const, 0x150, 8) | inferred |
| 11 | 0x6b5428 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b5428 | if ((unique, 0x31400, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x6b542c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6b542c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 15 | 0x6b5430 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 16 | 0x6b5434 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 17 | 0x6b5438 | if ((register, 0x108, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6b543c | (unique, 0x10001502, 16) = *((const, 0x1b1, 4)) | (unique, 0x10001502, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6b543c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 20 | 0x6b5440 | (unique, 0x1000022c, 1) = int_and((unique, 0x100016ea, 16), (const, 0x3, 16)) | (unique, 0x1000022c, 1) | (unique, 0x100016ea, 16), (const, 0x3, 16) | inferred |
| 21 | 0x6b5440 | (unique, 0x100016ea, 16) = cast((unique, 0x10001502, 16)) | (unique, 0x100016ea, 16) | (unique, 0x10001502, 16) | inferred |
| 22 | 0x6b5444 | (unique, 0x31500, 1) = int_notequal((unique, 0x100016fa, 1), (const, 0x0, 16)) | (unique, 0x31500, 1) | (unique, 0x100016fa, 1), (const, 0x0, 16) | inferred |
| 23 | 0x6b5444 | if ((unique, 0x31500, 1)) goto (ram, 0x6b5474, 1) |  | (ram, 0x6b5474, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6b5444 | (unique, 0x100016fa, 1) = cast((unique, 0x1000022c, 1)) | (unique, 0x100016fa, 1) | (unique, 0x1000022c, 1) | inferred |
| 25 | 0x6b5448 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 26 | 0x6b5448 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 27 | 0x6b544c | *((unique, 0x10001512, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001512, 8), (const, 0x0, 2) | exact |
| 28 | 0x6b544c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 29 | 0x6b544c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x52, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x52, 4) | inferred |
| 30 | 0x6b544c | (unique, 0x10001512, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10001512, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x6b544c | (unique, 0x1000151a, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000151a, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 32 | 0x6b544c | *((unique, 0x1000151a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000151a, 8), (const, 0x0, 2) | exact |
| 33 | 0x6b5450 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x6b5450 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 35 | 0x6b5470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6b5470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x6b5470 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 38 | 0x6b5470 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 39 | 0x6b5470 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x6b5470 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 41 | 0x6b5470 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 42 | 0x6b5470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6b5470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6b5470 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 45 | 0x6b5470 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 46 | 0x6b5470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6b5470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6b5470 | (ram, 0xcdc580, 4) = copy((unique, 0x100013e8, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100013e8, 4) | inferred |
| 49 | 0x6b5470 | (ram, 0xcdc590, 4) = copy((unique, 0x100013ec, 4)) | (ram, 0xcdc590, 4) | (unique, 0x100013ec, 4) | inferred |
| 50 | 0x6b5470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6b5474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6b5474 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b5474 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8), (const, 0x128, 8) | inferred |
| 54 | 0x6b5478 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b5478 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5488, 1) |  | (ram, 0x6b5488, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6b547c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6b547c | (unique, 0x1000030e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6b547c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030e, 8), (const, 0x124, 8) | inferred |
| 59 | 0x6b5484 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6b5484 | if ((unique, 0x2800, 1)) goto (ram, 0x6b549c, 1) |  | (ram, 0x6b549c, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x6b548c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x6b548c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xa2, 4) | inferred |
| 63 | 0x6b548c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xa2, 4) | inferred |
| 64 | 0x6b548c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xa2, 4) | inferred |
| 65 | 0x6b548c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa2, 4) | inferred |
| 66 | 0x6b548c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xa2, 4) | inferred |
| 67 | 0x6b548c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa2, 4) | inferred |
| 68 | 0x6b548c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa2, 4) | inferred |
| 69 | 0x6b548c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa2, 4) | inferred |
| 70 | 0x6b548c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa2, 4) | inferred |
| 71 | 0x6b548c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa2, 4) | inferred |
| 72 | 0x6b548c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa2, 4) | inferred |
| 73 | 0x6b548c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa2, 4) | inferred |
| 74 | 0x6b548c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | inferred |
| 75 | 0x6b548c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | inferred |
| 76 | 0x6b548c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 77 | 0x6b548c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa2, 4) | inferred |
| 78 | 0x6b5490 | if ((unique, 0x100014eb, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (unique, 0x100014eb, 1) | inferred |
| 79 | 0x6b5490 | (unique, 0x100014eb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100014eb, 1) | (register, 0x4000, 1) | inferred |
| 80 | 0x6b5494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100016fb, 8) | exact |
| 81 | 0x6b5494 | (unique, 0x10000326, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b5494 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b5494 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000336, 8), (const, 0x28, 8) | inferred |
| 84 | 0x6b5494 | (unique, 0x100016fb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100016fb, 8) | (unique, 0xbc00, 8) | inferred |
| 85 | 0x6b5498 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000225, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000225, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6b5498 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x6b5498 | (unique, 0x10000224, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000224, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 88 | 0x6b5498 | (unique, 0x10000225, 1) = int_and((unique, 0x10000224, 1), (const, 0x1, 1)) | (unique, 0x10000225, 1) | (unique, 0x10000224, 1), (const, 0x1, 1) | inferred |
| 89 | 0x6b549c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6b549c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 91 | 0x6b549c | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 92 | 0x6b549c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 93 | 0x6b549c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 94 | 0x6b549c | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 95 | 0x6b549c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 96 | 0x6b549c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 97 | 0x6b549c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 98 | 0x6b549c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 99 | 0x6b549c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 100 | 0x6b549c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 101 | 0x6b549c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 102 | 0x6b549c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 103 | 0x6b549c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 104 | 0x6b549c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 105 | 0x6b549c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 106 | 0x6b549c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x6b54a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6b54a4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x6b54a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xba, 4) | inferred |
| 110 | 0x6b54a4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xba, 4) | inferred |
| 111 | 0x6b54a4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xba, 4) | inferred |
| 112 | 0x6b54a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xba, 4) | inferred |
| 113 | 0x6b54a4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xba, 4) | inferred |
| 114 | 0x6b54a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xba, 4) | inferred |
| 115 | 0x6b54a4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xba, 4) | inferred |
| 116 | 0x6b54a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xba, 4) | inferred |
| 117 | 0x6b54a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xba, 4) | inferred |
| 118 | 0x6b54a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xba, 4) | inferred |
| 119 | 0x6b54a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xba, 4) | inferred |
| 120 | 0x6b54a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xba, 4) | inferred |
| 121 | 0x6b54a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xba, 4) | inferred |
| 122 | 0x6b54a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xba, 4) | inferred |
| 123 | 0x6b54a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 124 | 0x6b54a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xba, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xba, 4) | inferred |
| 125 | 0x6b54a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6b54a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b54c0, 1) |  | (ram, 0x6b54c0, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x6b54ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 128 | 0x6b54ac | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6b54b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6b54b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6b54b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 132 | 0x6b54b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xc3, 4) | inferred |
| 133 | 0x6b54b4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xc3, 4) | inferred |
| 134 | 0x6b54b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xc3, 4) | inferred |
| 135 | 0x6b54b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xc3, 4) | inferred |
| 136 | 0x6b54b4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xc3, 4) | inferred |
| 137 | 0x6b54b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xc3, 4) | inferred |
| 138 | 0x6b54b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xc3, 4) | inferred |
| 139 | 0x6b54b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc3, 4) | inferred |
| 140 | 0x6b54b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc3, 4) | inferred |
| 141 | 0x6b54b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc3, 4) | inferred |
| 142 | 0x6b54b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc3, 4) | inferred |
| 143 | 0x6b54b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc3, 4) | inferred |
| 144 | 0x6b54b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc3, 4) | inferred |
| 145 | 0x6b54b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc3, 4) | inferred |
| 146 | 0x6b54b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 147 | 0x6b54b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc3, 4) | inferred |
| 148 | 0x6b54b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x518, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x518, 4) | inferred |
| 149 | 0x6b54bc | if ((register, 0x108, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6b54c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6b54c0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 152 | 0x6b54c0 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 153 | 0x6b54c0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 154 | 0x6b54c0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 155 | 0x6b54c0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 156 | 0x6b54c0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 157 | 0x6b54c0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 158 | 0x6b54c0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 159 | 0x6b54c0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 160 | 0x6b54c0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 161 | 0x6b54c0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 162 | 0x6b54c0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 163 | 0x6b54c0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 164 | 0x6b54c0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 165 | 0x6b54c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x6b54c0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 167 | 0x6b54c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 168 | 0x6b54c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 169 | 0x6b54c4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b54c8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x6b54c8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd4, 4) | inferred |
| 172 | 0x6b54c8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xd4, 4) | inferred |
| 173 | 0x6b54c8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd4, 4) | inferred |
| 174 | 0x6b54c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd4, 4) | inferred |
| 175 | 0x6b54c8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xd4, 4) | inferred |
| 176 | 0x6b54c8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd4, 4) | inferred |
| 177 | 0x6b54c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | inferred |
| 178 | 0x6b54c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd4, 4) | inferred |
| 179 | 0x6b54c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd4, 4) | inferred |
| 180 | 0x6b54c8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd4, 4) | inferred |
| 181 | 0x6b54c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | inferred |
| 182 | 0x6b54c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | inferred |
| 183 | 0x6b54c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | inferred |
| 184 | 0x6b54c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | inferred |
| 185 | 0x6b54c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd4, 4) | inferred |
| 186 | 0x6b54c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd4, 4) | inferred |
| 187 | 0x6b54cc | if ((register, 0x4000, 1)) goto (ram, 0x6b54f0, 1) |  | (ram, 0x6b54f0, 1), (register, 0x4000, 1) | inferred |
| 188 | 0x6b54d0 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6b54d4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x6b54d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | inferred |
| 191 | 0x6b54d4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xe2, 4) | inferred |
| 192 | 0x6b54d4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xe2, 4) | inferred |
| 193 | 0x6b54d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | inferred |
| 194 | 0x6b54d4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4) | inferred |
| 195 | 0x6b54d4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe2, 4) | inferred |
| 196 | 0x6b54d4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe2, 4) | inferred |
| 197 | 0x6b54d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe2, 4) | inferred |
| 198 | 0x6b54d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe2, 4) | inferred |
| 199 | 0x6b54d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe2, 4) | inferred |
| 200 | 0x6b54d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe2, 4) | inferred |
| 201 | 0x6b54d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe2, 4) | inferred |
| 202 | 0x6b54d4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe2, 4) | inferred |
| 203 | 0x6b54d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe2, 4) | inferred |
| 204 | 0x6b54d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe2, 4) | inferred |
| 205 | 0x6b54d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe2, 4) | inferred |
| 206 | 0x6b54d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b54d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b54f0, 1) |  | (ram, 0x6b54f0, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x6b54dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 209 | 0x6b54dc | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6b54e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x6b54e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 212 | 0x6b54e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 213 | 0x6b54e4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xeb, 4) | inferred |
| 214 | 0x6b54e4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xeb, 4) | inferred |
| 215 | 0x6b54e4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xeb, 4) | inferred |
| 216 | 0x6b54e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xeb, 4) | inferred |
| 217 | 0x6b54e4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xeb, 4) | inferred |
| 218 | 0x6b54e4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xeb, 4) | inferred |
| 219 | 0x6b54e4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xeb, 4) | inferred |
| 220 | 0x6b54e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xeb, 4) | inferred |
| 221 | 0x6b54e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xeb, 4) | inferred |
| 222 | 0x6b54e4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xeb, 4) | inferred |
| 223 | 0x6b54e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xeb, 4) | inferred |
| 224 | 0x6b54e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | inferred |
| 225 | 0x6b54e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | inferred |
| 226 | 0x6b54e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xeb, 4) | inferred |
| 227 | 0x6b54e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xeb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xeb, 4) | inferred |
| 228 | 0x6b54e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xeb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xeb, 4) | inferred |
| 229 | 0x6b54e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x517, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x517, 4) | inferred |
| 230 | 0x6b54ec | if ((register, 0x108, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (register, 0x108, 1) | inferred |
| 231 | 0x6b54f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x6b54f0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 233 | 0x6b54f0 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 234 | 0x6b54f0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 235 | 0x6b54f0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 236 | 0x6b54f0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 237 | 0x6b54f0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 238 | 0x6b54f0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 239 | 0x6b54f0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 240 | 0x6b54f0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 241 | 0x6b54f0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 242 | 0x6b54f0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 243 | 0x6b54f0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 244 | 0x6b54f0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 245 | 0x6b54f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 246 | 0x6b54f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 247 | 0x6b54f0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 248 | 0x6b54f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 249 | 0x6b54f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 250 | 0x6b54f8 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x6b54f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x101, 4) | inferred |
| 252 | 0x6b54f8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x101, 4) | inferred |
| 253 | 0x6b54f8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x101, 4) | inferred |
| 254 | 0x6b54f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x101, 4) | inferred |
| 255 | 0x6b54f8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x101, 4) | inferred |
| 256 | 0x6b54f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x101, 4) | inferred |
| 257 | 0x6b54f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x101, 4) | inferred |
| 258 | 0x6b54f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x101, 4) | inferred |
| 259 | 0x6b54f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x101, 4) | inferred |
| 260 | 0x6b54f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x101, 4) | inferred |
| 261 | 0x6b54f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x101, 4) | inferred |
| 262 | 0x6b54f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x101, 4) | inferred |
| 263 | 0x6b54f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x101, 4) | inferred |
| 264 | 0x6b54f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x101, 4) | inferred |
| 265 | 0x6b54f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x101, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x101, 4) | inferred |
| 266 | 0x6b54f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x101, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x101, 4) | inferred |
| 267 | 0x6b54fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6b54fc | if ((unique, 0x31600, 1)) goto (ram, 0x6b5514, 1) |  | (ram, 0x6b5514, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x6b5500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 270 | 0x6b5500 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6b5504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x6b5504 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 273 | 0x6b5508 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 274 | 0x6b5508 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x10a, 4) | inferred |
| 275 | 0x6b5508 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x10a, 4) | inferred |
| 276 | 0x6b5508 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x10a, 4) | inferred |
| 277 | 0x6b5508 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x10a, 4) | inferred |
| 278 | 0x6b5508 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4) | inferred |
| 279 | 0x6b5508 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x10a, 4) | inferred |
| 280 | 0x6b5508 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x10a, 4) | inferred |
| 281 | 0x6b5508 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x10a, 4) | inferred |
| 282 | 0x6b5508 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x10a, 4) | inferred |
| 283 | 0x6b5508 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x10a, 4) | inferred |
| 284 | 0x6b5508 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10a, 4) | inferred |
| 285 | 0x6b5508 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10a, 4) | inferred |
| 286 | 0x6b5508 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10a, 4) | inferred |
| 287 | 0x6b5508 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10a, 4) | inferred |
| 288 | 0x6b5508 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10a, 4) | inferred |
| 289 | 0x6b5508 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10a, 4) | inferred |
| 290 | 0x6b550c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 291 | 0x6b5510 | if ((register, 0x108, 1)) goto (ram, 0x6b5448, 1) |  | (ram, 0x6b5448, 1), (register, 0x108, 1) | inferred |
| 292 | 0x6b5514 | (stack, 0xffffffffffffff28, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x6b5514 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 294 | 0x6b5514 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 295 | 0x6b5514 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 296 | 0x6b5514 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 297 | 0x6b5514 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 298 | 0x6b5514 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 299 | 0x6b5514 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 300 | 0x6b5514 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 301 | 0x6b5514 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 302 | 0x6b5514 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 303 | 0x6b5514 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 304 | 0x6b5514 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 305 | 0x6b5514 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 306 | 0x6b5514 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 307 | 0x6b5514 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 308 | 0x6b5514 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 309 | 0x6b5518 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 310 | 0x6b5518 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 311 | 0x6b551c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 312 | 0x6b551c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 313 | 0x6b5520 | (unique, 0x81900, 4) = int_right((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 314 | 0x6b5520 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xfff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xfff, 4) | inferred |
| 315 | 0x6b5524 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 316 | 0x6b5528 | if ((register, 0x105, 1)) goto (ram, 0x6b5568, 1) |  | (ram, 0x6b5568, 1), (register, 0x105, 1) | inferred |
| 317 | 0x6b552c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 318 | 0x6b5530 | *((unique, 0x10001522, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10001522, 8), (const, 0x1, 2) | exact |
| 319 | 0x6b5530 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x134, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x134, 4) | inferred |
| 320 | 0x6b5530 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x134, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x134, 4) | inferred |
| 321 | 0x6b5530 | (unique, 0x10001522, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10001522, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 322 | 0x6b5530 | (unique, 0x1000152a, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000152a, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 323 | 0x6b5530 | *((unique, 0x1000152a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000152a, 8), (const, 0x0, 2) | exact |
| 324 | 0x6b5534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x6b5534 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6b5534 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6b5534 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6b5534 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x18, 8) | inferred |
| 329 | 0x6b5538 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6b5538 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6b5538 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6b5538 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 333 | 0x6b553c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 334 | 0x6b5540 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 335 | 0x6b5544 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 336 | 0x6b5548 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6b554c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x6b554c | (unique, 0x3b500, 8) = phi((unique, 0x1000167a, 8), (unique, 0x10001682, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000167a, 8), (unique, 0x10001682, 8) | inferred |
| 339 | 0x6b554c | (unique, 0x1000167a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000167a, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x6b554c | (unique, 0x10001682, 8) = copy((unique, 0x1000170b, 8)) | (unique, 0x10001682, 8) | (unique, 0x1000170b, 8) | inferred |
| 341 | 0x6b554c | (unique, 0x1000170b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000170b, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x6b5550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x6b5550 | (unique, 0x10000426, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6b5550 | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6b5550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 346 | 0x6b5554 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x6b5558 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 348 | 0x6b5558 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 349 | 0x6b5558 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x169, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x169, 4) | inferred |
| 350 | 0x6b5558 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6b5558 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6b5558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 353 | 0x6b555c | (unique, 0x10001532, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001532, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6b555c | (unique, 0x1000153a, 8) = ptrsub((unique, 0x10001532, 8), (const, 0x0, 8)) | (unique, 0x1000153a, 8) | (unique, 0x10001532, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6b555c | (unique, 0x10001542, 8) = ptrsub((unique, 0x1000153a, 8), (const, 0x0, 8)) | (unique, 0x10001542, 8) | (unique, 0x1000153a, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6b555c | (unique, 0x1000154a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000154a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6b555c | (unique, 0x10001552, 8) = ptrsub((unique, 0x1000154a, 8), (const, 0x0, 8)) | (unique, 0x10001552, 8) | (unique, 0x1000154a, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6b555c | (unique, 0x1000155a, 8) = ptrsub((unique, 0x10001552, 8), (const, 0x4, 8)) | (unique, 0x1000155a, 8) | (unique, 0x10001552, 8), (const, 0x4, 8) | inferred |
| 359 | 0x6b555c | (unique, 0x10001562, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001562, 4) | (const, 0x1b1, 4), (unique, 0x10001542, 8) | exact |
| 360 | 0x6b555c | (unique, 0x10001566, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001566, 4) | (const, 0x1b1, 4), (unique, 0x1000155a, 8) | exact |
| 361 | 0x6b5560 | *((unique, 0x1000157a, 8)) = (unique, 0x10001562, 4) |  | (const, 0x1b1, 4), (unique, 0x1000157a, 8), (unique, 0x10001562, 4) | exact |
| 362 | 0x6b5560 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 363 | 0x6b5560 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x16d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x16d, 4) | inferred |
| 364 | 0x6b5560 | (unique, 0x1000156a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000156a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6b5560 | (unique, 0x10001572, 8) = ptrsub((unique, 0x1000156a, 8), (const, 0x0, 8)) | (unique, 0x10001572, 8) | (unique, 0x1000156a, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6b5560 | (unique, 0x1000157a, 8) = ptrsub((unique, 0x10001572, 8), (const, 0x0, 8)) | (unique, 0x1000157a, 8) | (unique, 0x10001572, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6b5560 | (unique, 0x10001582, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001582, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6b5560 | (unique, 0x1000158a, 8) = ptrsub((unique, 0x10001582, 8), (const, 0x0, 8)) | (unique, 0x1000158a, 8) | (unique, 0x10001582, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6b5560 | (unique, 0x10001592, 8) = ptrsub((unique, 0x1000158a, 8), (const, 0x4, 8)) | (unique, 0x10001592, 8) | (unique, 0x1000158a, 8), (const, 0x4, 8) | inferred |
| 370 | 0x6b5560 | *((unique, 0x10001592, 8)) = (unique, 0x10001566, 4) |  | (const, 0x1b1, 4), (unique, 0x10001592, 8), (unique, 0x10001566, 4) | exact |
| 371 | 0x6b5564 | branch((ram, 0x6b55a0, 1)) |  | (ram, 0x6b55a0, 1) | inferred |
| 372 | 0x6b5568 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x6b5568 | (unique, 0x10000486, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6b5568 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6b5568 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6b5568 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x18, 8) | inferred |
| 377 | 0x6b556c | (unique, 0x100004be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6b556c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6b556c | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6b556c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 381 | 0x6b5570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100014a5, 8) | exact |
| 382 | 0x6b5570 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 383 | 0x6b5570 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6b5570 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6b5570 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6b5570 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 387 | 0x6b5570 | (unique, 0x1000141b, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x1000141b, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6b5570 | (unique, 0x100014a5, 8) = ptrsub((unique, 0x1000141b, 8), (const, 0x0, 8)) | (unique, 0x100014a5, 8) | (unique, 0x1000141b, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6b5574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x6b5574 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6b5574 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6b5574 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000536, 8), (const, 0x8, 8) | inferred |
| 393 | 0x6b5578 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 394 | 0x6b557c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6b5580 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 396 | 0x6b5580 | (unique, 0x3b500, 8) = phi((unique, 0x1000166a, 8), (unique, 0x10001672, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000166a, 8), (unique, 0x10001672, 8) | inferred |
| 397 | 0x6b5580 | (unique, 0x1000166a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000166a, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x6b5580 | (unique, 0x10001672, 8) = copy((unique, 0x10001703, 8)) | (unique, 0x10001672, 8) | (unique, 0x10001703, 8) | inferred |
| 399 | 0x6b5580 | (unique, 0x10001703, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001703, 8) | (unique, 0x23700, 8) | inferred |
| 400 | 0x6b5584 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100014ad, 8) | exact |
| 401 | 0x6b5584 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 402 | 0x6b5584 | (unique, 0x10000556, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6b5584 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6b5584 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6b5584 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 406 | 0x6b5584 | (unique, 0x10001423, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x10001423, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6b5584 | (unique, 0x100014ad, 8) = ptrsub((unique, 0x10001423, 8), (const, 0x0, 8)) | (unique, 0x100014ad, 8) | (unique, 0x10001423, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6b5588 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x6b5588 | (unique, 0x10000586, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6b5588 | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6b5588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0x8, 8) | inferred |
| 412 | 0x6b558c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 413 | 0x6b5590 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 414 | 0x6b5590 | (unique, 0x74a00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 415 | 0x6b5590 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91d, 4) | inferred |
| 416 | 0x6b5590 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x91d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x91d, 4) | inferred |
| 417 | 0x6b5590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 418 | 0x6b5594 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x6b5598 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x6b559c | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 421 | 0x6b55a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 422 | 0x6b55a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 423 | 0x6b55a0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 424 | 0x6b55a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 425 | 0x6b55a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 426 | 0x6b55a0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 427 | 0x6b55ac | (register, 0x50e0, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (const, 0x3c23d70a, 4) | inferred |
| 428 | 0x6b55b0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 429 | 0x6b55c0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 430 | 0x6b55c0 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 431 | 0x6b55c4 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (unique, 0x177b00, 1) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 432 | 0x6b55c4 | if ((unique, 0x177b00, 1)) goto (ram, 0x6b55c8, 1) |  | (ram, 0x6b55c8, 1), (unique, 0x177b00, 1) | inferred |
| 433 | 0x6b55c4 | (unique, 0x100016a2, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100016a2, 4) | (ram, 0xcdc580, 4) | inferred |
| 434 | 0x6b55c4 | (unique, 0x100016a6, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100016a6, 4) | (register, 0x50e0, 4) | inferred |
| 435 | 0x6b55c8 | (register, 0x50c0, 4) = phi((unique, 0x100016a2, 4), (unique, 0x100016a6, 4)) | (register, 0x50c0, 4) | (unique, 0x100016a2, 4), (unique, 0x100016a6, 4) | inferred |
| 436 | 0x6b55cc | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (const, 0x40800000, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0x40800000, 4) | inferred |
| 437 | 0x6b55d0 | (register, 0x5080, 4) = float_div((const, 0x42480000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x42480000, 4), (register, 0x5080, 4) | inferred |
| 438 | 0x6b55d4 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 439 | 0x6b55d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 440 | 0x6b55dc | if ((register, 0x100, 1)) goto (ram, 0x6b55f8, 1) |  | (ram, 0x6b55f8, 1), (register, 0x100, 1) | inferred |
| 441 | 0x6b55e0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 442 | 0x6b55e4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 443 | 0x6b55e4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x6b55e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x6b55e8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x6b55ec | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 447 | 0x6b55f0 | (register, 0x100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 448 | 0x6b55f4 | if ((register, 0x100, 1)) goto (ram, 0x6b562c, 1) |  | (ram, 0x6b562c, 1), (register, 0x100, 1) | inferred |
| 449 | 0x6b55f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 450 | 0x6b55f8 | (unique, 0x100005be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6b55f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005be, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005be, 8), (const, 0xe9, 8) | inferred |
| 452 | 0x6b55fc | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 453 | 0x6b5600 | if ((register, 0x105, 1)) goto (ram, 0x6b5660, 1) |  | (ram, 0x6b5660, 1), (register, 0x105, 1) | inferred |
| 454 | 0x6b5604 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 455 | 0x6b5608 | (register, 0x5000, 4) = float_div((const, 0x42480000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x6b560c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 457 | 0x6b5610 | if ((register, 0x100, 1)) goto (ram, 0x6b58bc, 1) |  | (ram, 0x6b58bc, 1), (register, 0x100, 1) | inferred |
| 458 | 0x6b561c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 459 | 0x6b5620 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3b83126f, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3b83126f, 4) | inferred |
| 460 | 0x6b5624 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x6b5628 | if ((register, 0x100, 1)) goto (ram, 0x6b58bc, 1) |  | (ram, 0x6b58bc, 1), (register, 0x100, 1) | inferred |
| 462 | 0x6b5630 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 463 | 0x6b5630 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6b5630 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6b5630 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005e6, 8), (const, 0x30, 8) | inferred |
| 466 | 0x6b563c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (ram, 0xcdc590, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (ram, 0xcdc590, 4) | exact |
| 467 | 0x6b563c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 468 | 0x6b5640 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | exact |
| 469 | 0x6b5644 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 470 | 0x6b5648 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 471 | 0x6b5648 | if ((unique, 0x31500, 1)) goto (ram, 0x6b5790, 1) |  | (ram, 0x6b5790, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x6b564c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 473 | 0x6b5650 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 474 | 0x6b5650 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 475 | 0x6b5650 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 476 | 0x6b5650 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 477 | 0x6b5650 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 478 | 0x6b5650 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 479 | 0x6b5650 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 480 | 0x6b5650 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 481 | 0x6b5650 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 482 | 0x6b5650 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 483 | 0x6b5650 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 484 | 0x6b5650 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 485 | 0x6b5650 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 486 | 0x6b5650 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 487 | 0x6b5650 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23e, 4) | inferred |
| 488 | 0x6b5650 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 489 | 0x6b5650 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x23e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x23e, 4) | inferred |
| 490 | 0x6b5650 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 491 | 0x6b5650 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 492 | 0x6b5654 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 493 | 0x6b5654 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 494 | 0x6b5660 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 495 | 0x6b5664 | if ((register, 0x108, 1)) goto (ram, 0x6b58bc, 1) |  | (ram, 0x6b58bc, 1), (register, 0x108, 1) | inferred |
| 496 | 0x6b5668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x6b5668 | (unique, 0x1000060e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6b5668 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060e, 8), (const, 0xf0, 8) | inferred |
| 499 | 0x6b566c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x6b53ec\n0x6b5420"]
    BB1["Block 1\n0x6b5424\n0x6b5428"]
    BB2["Block 2\n0x6b542c\n0x6b5438"]
    BB3["Block 3\n0x6b543c\n0x6b5444"]
    BB4["Block 4\n0x6b5474\n0x6b5478"]
    BB5["Block 5\n0x6b547c\n0x6b5484"]
    BB6["Block 6\n0x6b5488\n0x6b5490"]
    BB7["Block 7\n0x6b5494\n0x6b5498"]
    BB8["Block 8\n0x6b549c\n0x6b54a8"]
    BB9["Block 9\n0x6b54ac\n0x6b54bc"]
    BB10["Block 10\n0x6b54c0\n0x6b54cc"]
    BB11["Block 11\n0x6b54d0\n0x6b54d8"]
    BB12["Block 12\n0x6b54dc\n0x6b54ec"]
    BB13["Block 13\n0x6b54f0\n0x6b54fc"]
    BB14["Block 14\n0x6b5500\n0x6b5510"]
    BB15["Block 15\n0x6b5514\n0x6b5528"]
    BB16["Block 16\n0x6b5568\n0x6b5580"]
    BB17["Block 17\n0x6b5580\n0x6b5580"]
    BB18["Block 18\n0x6b5580\n0x6b559c"]
    BB19["Block 19\n0x6b552c\n0x6b554c"]
    BB20["Block 20\n0x6b554c\n0x6b554c"]
    BB21["Block 21\n0x6b554c\n0x6b5564"]
    BB22["Block 22\n0x6b55a0\n0x6b55c4"]
    BB23["Block 23\n0x6b55c4\n0x6b55c4"]
    BB24["Block 24\n0x6b55c8\n0x6b55dc"]
    BB25["Block 25\n0x6b55e0\n0x6b55f4"]
    BB26["Block 26\n0x6b55f8\n0x6b5600"]
    BB27["Block 27\n0x6b5660\n0x6b5664"]
    BB28["Block 28\n0x6b5668\n0x6b566c"]
    BB29["Block 29\n0x6b5670\n0x6b567c"]
    BB30["Block 30\n0x6b5680\n0x6b568c"]
    BB31["Block 31\n0x6b5690\n0x6b56a4"]
    BB32["Block 32\n0x6b56a8\n0x6b56d8"]
    BB33["Block 33\n0x6b56d8\n0x6b56d8"]
    BB34["Block 34\n0x6b56d8\n0x6b5728"]
    BB35["Block 35\n0x6b572c\n0x6b5744"]
    BB36["Block 36\n0x6b5744\n0x6b5744"]
    BB37["Block 37\n0x6b5744\n0x6b5784"]
    BB38["Block 38\n0x6b5938\n0x6b593c"]
    BB39["Block 39\n0x6b5940\n0x6b5958"]
    BB40["Block 40\n0x6b5958\n0x6b5958"]
    BB41["Block 41\n0x6b5958\n0x6b59a4"]
    BB42["Block 42\n0x6b59a8\n0x6b59c0"]
    BB43["Block 43\n0x6b59c0\n0x6b59c0"]
    BB44["Block 44\n0x6b59c0\n0x6b5a00"]
    BB45["Block 45\n0x6b5a0c\n0x6b5a10"]
    BB46["Block 46\n0x6b5a14\n0x6b5a20"]
    BB47["Block 47\n0x6b5a24\n0x6b5a28"]
    BB48["Block 48\n0x6b5a34\n0x6b5a44"]
    BB49["Block 49\n0x6b5a44\n0x6b5a44"]
    BB50["Block 50\n0x6b5a44\n0x6b5a54"]
    BB51["Block 51\n0x6b5a58\n0x6b5a5c"]
    BB52["Block 52\n0x6b5a60\n0x6b5a70"]
    BB53["Block 53\n0x6b5a74\n0x6b5a78"]
    BB54["Block 54\n0x6b5a7c\n0x6b5a8c"]
    BB55["Block 55\n0x6b5a90\n0x6b5a94"]
    BB56["Block 56\n0x6b5a98\n0x6b5a98"]
    BB57["Block 57\n0x6b5a9c\n0x6b5aa0"]
    BB58["Block 58\n0x6b5aa4\n0x6b5aac"]
    BB59["Block 59\n0x6b5ab0\n0x6b5ab4"]
    BB60["Block 60\n0x6b5ab8\n0x6b5ac4"]
    BB61["Block 61\n0x6b5ac8\n0x6b5ad8"]
    BB62["Block 62\n0x6b5adc\n0x6b5ae0"]
    BB63["Block 63\n0x6b5b08\n0x6b5b10"]
    BB64["Block 64\n0x6b5ae4\n0x6b5aec"]
    BB65["Block 65\n0x6b5af0\n0x6b5b04"]
    BB66["Block 66\n0x6b5b14\n0x6b5b18"]
    BB67["Block 67\n0x6b5b1c\n0x6b5b2c"]
    BB68["Block 68\n0x6b5b2c\n0x6b5b2c"]
    BB69["Block 69\n0x6b5b2c\n0x6b5b38"]
    BB70["Block 70\n0x6b5a2c\n0x6b5a30"]
    BB71["Block 71\n0x6b5b3c\n0x6b5b44"]
    BB72["Block 72\n0x6b5b48\n0x6b5b60"]
    BB73["Block 73\n0x6b5b68\n0x6b5b84"]
    BB74["Block 74\n0x6b5b88\n0x6b5ba0"]
    BB75["Block 75\n0x6b5ba0\n0x6b5ba0"]
    BB76["Block 76\n0x6b5ba0\n0x6b5bb8"]
    BB77["Block 77\n0x6b5bd4\n0x6b5bd8"]
    BB78["Block 78\n0x6b5bbc\n0x6b5bd0"]
    BB79["Block 79\n0x6b5bdc\n0x6b5c00"]
    BB80["Block 80\n0x6b5c04\n0x6b5c3c"]
    BB81["Block 81\n0x6b5c40\n0x6b5c40"]
    BB82["Block 82\n0x6b5c44\n0x6b5c48"]
    BB83["Block 83\n0x6b5604\n0x6b5610"]
    BB84["Block 84\n0x6b5614\n0x6b5628"]
    BB85["Block 85\n0x6b562c\n0x6b5648"]
    BB86["Block 86\n0x6b5790\n0x6b57a8"]
    BB87["Block 87\n0x6b57a8\n0x6b57a8"]
    BB88["Block 88\n0x6b57a8\n0x6b57fc"]
    BB89["Block 89\n0x6b5800\n0x6b5804"]
    BB90["Block 90\n0x6b5808\n0x6b5818"]
    BB91["Block 91\n0x6b5818\n0x6b5818"]
    BB92["Block 92\n0x6b5818\n0x6b5828"]
    BB93["Block 93\n0x6b582c\n0x6b5834"]
    BB94["Block 94\n0x6b5838\n0x6b583c"]
    BB95["Block 95\n0x6b5840\n0x6b584c"]
    BB96["Block 96\n0x6b5850\n0x6b5860"]
    BB97["Block 97\n0x6b5864\n0x6b5878"]
    BB98["Block 98\n0x6b589c\n0x6b58a4"]
    BB99["Block 99\n0x6b587c\n0x6b5894"]
    BB100["Block 100\n0x6b58a4\n0x6b58a4"]
    BB101["Block 101\n0x6b58a8\n0x6b58ac"]
    BB102["Block 102\n0x6b58b0\n0x6b58b8"]
    BB103["Block 103\n0x6b58bc\n0x6b58c0"]
    BB104["Block 104\n0x6b564c\n0x6b564c"]
    BB105["Block 105\n0x6b5650\n0x6b5658"]
    BB106["Block 106\n0x6b58c0\n0x6b58c0"]
    BB107["Block 107\n0x6b58c4\n0x6b58d0"]
    BB108["Block 108\n0x6b58d4\n0x6b58ec"]
    BB109["Block 109\n0x6b5450\n0x6b592c"]
    BB110["Block 110\n0x6b5450\n0x6b5900"]
    BB111["Block 111\n0x6b5450\n0x6b5934"]
    BB112["Block 112\n0x6b5448\n0x6b5470"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB112
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB112
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB112
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB112
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB112
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB112
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB112
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB112
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB112
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB85
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB83
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB103
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB103
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB103
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB103
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB103
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB70
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB71
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB71
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB71
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB62
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB71
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB82
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB105
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB105
    BB83 -->|"branch false"| BB103
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB103
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB104
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB103
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB93
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB102
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB97
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB97
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"branch false"| BB102
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB106
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB111
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB111
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b53ec | 0x6b5420 | 0 | 2 |
| 1 | 0x6b5424 | 0x6b5428 | 1 | 2 |
| 2 | 0x6b542c | 0x6b5438 | 1 | 2 |
| 3 | 0x6b543c | 0x6b5444 | 1 | 2 |
| 4 | 0x6b5474 | 0x6b5478 | 1 | 2 |
| 5 | 0x6b547c | 0x6b5484 | 1 | 2 |
| 6 | 0x6b5488 | 0x6b5490 | 2 | 2 |
| 7 | 0x6b5494 | 0x6b5498 | 1 | 2 |
| 8 | 0x6b549c | 0x6b54a8 | 2 | 2 |
| 9 | 0x6b54ac | 0x6b54bc | 1 | 2 |
| 10 | 0x6b54c0 | 0x6b54cc | 2 | 2 |
| 11 | 0x6b54d0 | 0x6b54d8 | 1 | 2 |
| 12 | 0x6b54dc | 0x6b54ec | 1 | 2 |
| 13 | 0x6b54f0 | 0x6b54fc | 3 | 2 |
| 14 | 0x6b5500 | 0x6b5510 | 1 | 2 |
| 15 | 0x6b5514 | 0x6b5528 | 2 | 2 |
| 16 | 0x6b5568 | 0x6b5580 | 1 | 2 |
| 17 | 0x6b5580 | 0x6b5580 | 1 | 1 |
| 18 | 0x6b5580 | 0x6b559c | 2 | 1 |
| 19 | 0x6b552c | 0x6b554c | 1 | 2 |
| 20 | 0x6b554c | 0x6b554c | 1 | 1 |
| 21 | 0x6b554c | 0x6b5564 | 2 | 1 |
| 22 | 0x6b55a0 | 0x6b55c4 | 2 | 2 |
| 23 | 0x6b55c4 | 0x6b55c4 | 1 | 1 |
| 24 | 0x6b55c8 | 0x6b55dc | 2 | 2 |
| 25 | 0x6b55e0 | 0x6b55f4 | 1 | 2 |
| 26 | 0x6b55f8 | 0x6b5600 | 2 | 2 |
| 27 | 0x6b5660 | 0x6b5664 | 1 | 2 |
| 28 | 0x6b5668 | 0x6b566c | 1 | 2 |
| 29 | 0x6b5670 | 0x6b567c | 1 | 2 |
| 30 | 0x6b5680 | 0x6b568c | 1 | 2 |
| 31 | 0x6b5690 | 0x6b56a4 | 1 | 2 |
| 32 | 0x6b56a8 | 0x6b56d8 | 1 | 2 |
| 33 | 0x6b56d8 | 0x6b56d8 | 1 | 1 |
| 34 | 0x6b56d8 | 0x6b5728 | 2 | 2 |
| 35 | 0x6b572c | 0x6b5744 | 1 | 2 |
| 36 | 0x6b5744 | 0x6b5744 | 1 | 1 |
| 37 | 0x6b5744 | 0x6b5784 | 2 | 2 |
| 38 | 0x6b5938 | 0x6b593c | 2 | 1 |
| 39 | 0x6b5940 | 0x6b5958 | 2 | 2 |
| 40 | 0x6b5958 | 0x6b5958 | 1 | 1 |
| 41 | 0x6b5958 | 0x6b59a4 | 2 | 2 |
| 42 | 0x6b59a8 | 0x6b59c0 | 1 | 2 |
| 43 | 0x6b59c0 | 0x6b59c0 | 1 | 1 |
| 44 | 0x6b59c0 | 0x6b5a00 | 2 | 2 |
| 45 | 0x6b5a0c | 0x6b5a10 | 2 | 1 |
| 46 | 0x6b5a14 | 0x6b5a20 | 2 | 2 |
| 47 | 0x6b5a24 | 0x6b5a28 | 1 | 2 |
| 48 | 0x6b5a34 | 0x6b5a44 | 2 | 2 |
| 49 | 0x6b5a44 | 0x6b5a44 | 1 | 1 |
| 50 | 0x6b5a44 | 0x6b5a54 | 2 | 2 |
| 51 | 0x6b5a58 | 0x6b5a5c | 1 | 2 |
| 52 | 0x6b5a60 | 0x6b5a70 | 1 | 2 |
| 53 | 0x6b5a74 | 0x6b5a78 | 1 | 2 |
| 54 | 0x6b5a7c | 0x6b5a8c | 3 | 2 |
| 55 | 0x6b5a90 | 0x6b5a94 | 1 | 2 |
| 56 | 0x6b5a98 | 0x6b5a98 | 1 | 1 |
| 57 | 0x6b5a9c | 0x6b5aa0 | 3 | 2 |
| 58 | 0x6b5aa4 | 0x6b5aac | 1 | 2 |
| 59 | 0x6b5ab0 | 0x6b5ab4 | 1 | 2 |
| 60 | 0x6b5ab8 | 0x6b5ac4 | 1 | 2 |
| 61 | 0x6b5ac8 | 0x6b5ad8 | 1 | 2 |
| 62 | 0x6b5adc | 0x6b5ae0 | 4 | 2 |
| 63 | 0x6b5b08 | 0x6b5b10 | 1 | 2 |
| 64 | 0x6b5ae4 | 0x6b5aec | 1 | 2 |
| 65 | 0x6b5af0 | 0x6b5b04 | 2 | 1 |
| 66 | 0x6b5b14 | 0x6b5b18 | 2 | 1 |
| 67 | 0x6b5b1c | 0x6b5b2c | 2 | 2 |
| 68 | 0x6b5b2c | 0x6b5b2c | 1 | 1 |
| 69 | 0x6b5b2c | 0x6b5b38 | 2 | 1 |
| 70 | 0x6b5a2c | 0x6b5a30 | 1 | 1 |
| 71 | 0x6b5b3c | 0x6b5b44 | 6 | 2 |
| 72 | 0x6b5b48 | 0x6b5b60 | 1 | 1 |
| 73 | 0x6b5b68 | 0x6b5b84 | 2 | 2 |
| 74 | 0x6b5b88 | 0x6b5ba0 | 1 | 2 |
| 75 | 0x6b5ba0 | 0x6b5ba0 | 1 | 1 |
| 76 | 0x6b5ba0 | 0x6b5bb8 | 2 | 2 |
| 77 | 0x6b5bd4 | 0x6b5bd8 | 1 | 1 |
| 78 | 0x6b5bbc | 0x6b5bd0 | 1 | 1 |
| 79 | 0x6b5bdc | 0x6b5c00 | 2 | 2 |
| 80 | 0x6b5c04 | 0x6b5c3c | 1 | 1 |
| 81 | 0x6b5c40 | 0x6b5c40 | 1 | 1 |
| 82 | 0x6b5c44 | 0x6b5c48 | 2 | 1 |
| 83 | 0x6b5604 | 0x6b5610 | 1 | 2 |
| 84 | 0x6b5614 | 0x6b5628 | 1 | 2 |
| 85 | 0x6b562c | 0x6b5648 | 2 | 2 |
| 86 | 0x6b5790 | 0x6b57a8 | 1 | 2 |
| 87 | 0x6b57a8 | 0x6b57a8 | 1 | 1 |
| 88 | 0x6b57a8 | 0x6b57fc | 2 | 2 |
| 89 | 0x6b5800 | 0x6b5804 | 1 | 2 |
| 90 | 0x6b5808 | 0x6b5818 | 1 | 2 |
| 91 | 0x6b5818 | 0x6b5818 | 1 | 1 |
| 92 | 0x6b5818 | 0x6b5828 | 2 | 2 |
| 93 | 0x6b582c | 0x6b5834 | 2 | 2 |
| 94 | 0x6b5838 | 0x6b583c | 1 | 2 |
| 95 | 0x6b5840 | 0x6b584c | 1 | 2 |
| 96 | 0x6b5850 | 0x6b5860 | 1 | 2 |
| 97 | 0x6b5864 | 0x6b5878 | 4 | 2 |
| 98 | 0x6b589c | 0x6b58a4 | 1 | 1 |
| 99 | 0x6b587c | 0x6b5894 | 1 | 1 |
| 100 | 0x6b58a4 | 0x6b58a4 | 2 | 2 |
| 101 | 0x6b58a8 | 0x6b58ac | 1 | 1 |
| 102 | 0x6b58b0 | 0x6b58b8 | 4 | 1 |
| 103 | 0x6b58bc | 0x6b58c0 | 9 | 1 |
| 104 | 0x6b564c | 0x6b564c | 1 | 1 |
| 105 | 0x6b5650 | 0x6b5658 | 3 | 1 |
| 106 | 0x6b58c0 | 0x6b58c0 | 2 | 2 |
| 107 | 0x6b58c4 | 0x6b58d0 | 1 | 2 |
| 108 | 0x6b58d4 | 0x6b58ec | 1 | 2 |
| 109 | 0x6b5450 | 0x6b592c | 2 | 0 |
| 110 | 0x6b5450 | 0x6b5900 | 1 | 0 |
| 111 | 0x6b5450 | 0x6b5934 | 1 | 0 |
| 112 | 0x6b5448 | 0x6b5470 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 93 | **Edges:** 157

```mermaid
flowchart TD
    BB0["Block 0\n0x6b53ec\n0x6b5423"]
    BB1["Block 1\n0x6b5424\n0x6b542b"]
    BB2["Block 2\n0x6b542c\n0x6b543b"]
    BB3["Block 3\n0x6b543c\n0x6b5447"]
    BB4["Block 4\n0x6b5448\n0x6b544f"]
    BB5["Block 5\n0x6b5450\n0x6b5473"]
    BB6["Block 6\n0x6b5474\n0x6b547b"]
    BB7["Block 7\n0x6b547c\n0x6b5487"]
    BB8["Block 8\n0x6b5488\n0x6b5493"]
    BB9["Block 9\n0x6b5494\n0x6b549b"]
    BB10["Block 10\n0x6b549c\n0x6b54ab"]
    BB11["Block 11\n0x6b54ac\n0x6b54bf"]
    BB12["Block 12\n0x6b54c0\n0x6b54cf"]
    BB13["Block 13\n0x6b54d0\n0x6b54db"]
    BB14["Block 14\n0x6b54dc\n0x6b54ef"]
    BB15["Block 15\n0x6b54f0\n0x6b54ff"]
    BB16["Block 16\n0x6b5500\n0x6b5513"]
    BB17["Block 17\n0x6b5514\n0x6b552b"]
    BB18["Block 18\n0x6b552c\n0x6b5567"]
    BB19["Block 19\n0x6b5568\n0x6b559f"]
    BB20["Block 20\n0x6b55a0\n0x6b55df"]
    BB21["Block 21\n0x6b55e0\n0x6b55f7"]
    BB22["Block 22\n0x6b55f8\n0x6b5603"]
    BB23["Block 23\n0x6b5604\n0x6b5613"]
    BB24["Block 24\n0x6b5614\n0x6b562b"]
    BB25["Block 25\n0x6b562c\n0x6b564b"]
    BB26["Block 26\n0x6b564c\n0x6b564f"]
    BB27["Block 27\n0x6b5650\n0x6b565b"]
    BB28["Block 28\n0x6b565c\n0x6b565f"]
    BB29["Block 29\n0x6b5660\n0x6b5667"]
    BB30["Block 30\n0x6b5668\n0x6b566f"]
    BB31["Block 31\n0x6b5670\n0x6b567f"]
    BB32["Block 32\n0x6b5680\n0x6b568f"]
    BB33["Block 33\n0x6b5690\n0x6b56a7"]
    BB34["Block 34\n0x6b56a8\n0x6b572b"]
    BB35["Block 35\n0x6b572c\n0x6b5787"]
    BB36["Block 36\n0x6b5788\n0x6b578f"]
    BB37["Block 37\n0x6b5790\n0x6b57ff"]
    BB38["Block 38\n0x6b5800\n0x6b5807"]
    BB39["Block 39\n0x6b5808\n0x6b582b"]
    BB40["Block 40\n0x6b582c\n0x6b5837"]
    BB41["Block 41\n0x6b5838\n0x6b583f"]
    BB42["Block 42\n0x6b5840\n0x6b584f"]
    BB43["Block 43\n0x6b5850\n0x6b5863"]
    BB44["Block 44\n0x6b5864\n0x6b587b"]
    BB45["Block 45\n0x6b587c\n0x6b5897"]
    BB46["Block 46\n0x6b5898\n0x6b589b"]
    BB47["Block 47\n0x6b589c\n0x6b58a7"]
    BB48["Block 48\n0x6b58a8\n0x6b58af"]
    BB49["Block 49\n0x6b58b0\n0x6b58bb"]
    BB50["Block 50\n0x6b58bc\n0x6b58c3"]
    BB51["Block 51\n0x6b58c4\n0x6b58d3"]
    BB52["Block 52\n0x6b58d4\n0x6b58ef"]
    BB53["Block 53\n0x6b58f0\n0x6b5903"]
    BB54["Block 54\n0x6b5904\n0x6b592f"]
    BB55["Block 55\n0x6b5930\n0x6b5937"]
    BB56["Block 56\n0x6b5938\n0x6b593f"]
    BB57["Block 57\n0x6b5940\n0x6b59a7"]
    BB58["Block 58\n0x6b59a8\n0x6b5a03"]
    BB59["Block 59\n0x6b5a04\n0x6b5a0b"]
    BB60["Block 60\n0x6b5a0c\n0x6b5a13"]
    BB61["Block 61\n0x6b5a14\n0x6b5a23"]
    BB62["Block 62\n0x6b5a24\n0x6b5a2b"]
    BB63["Block 63\n0x6b5a2c\n0x6b5a33"]
    BB64["Block 64\n0x6b5a34\n0x6b5a57"]
    BB65["Block 65\n0x6b5a58\n0x6b5a5f"]
    BB66["Block 66\n0x6b5a60\n0x6b5a73"]
    BB67["Block 67\n0x6b5a74\n0x6b5a7b"]
    BB68["Block 68\n0x6b5a7c\n0x6b5a8f"]
    BB69["Block 69\n0x6b5a90\n0x6b5a97"]
    BB70["Block 70\n0x6b5a98\n0x6b5a9b"]
    BB71["Block 71\n0x6b5a9c\n0x6b5aa3"]
    BB72["Block 72\n0x6b5aa4\n0x6b5aaf"]
    BB73["Block 73\n0x6b5ab0\n0x6b5ab7"]
    BB74["Block 74\n0x6b5ab8\n0x6b5ac7"]
    BB75["Block 75\n0x6b5ac8\n0x6b5adb"]
    BB76["Block 76\n0x6b5adc\n0x6b5ae3"]
    BB77["Block 77\n0x6b5ae4\n0x6b5aef"]
    BB78["Block 78\n0x6b5af0\n0x6b5b07"]
    BB79["Block 79\n0x6b5b08\n0x6b5b13"]
    BB80["Block 80\n0x6b5b14\n0x6b5b1b"]
    BB81["Block 81\n0x6b5b1c\n0x6b5b3b"]
    BB82["Block 82\n0x6b5b3c\n0x6b5b47"]
    BB83["Block 83\n0x6b5b48\n0x6b5b63"]
    BB84["Block 84\n0x6b5b64\n0x6b5b67"]
    BB85["Block 85\n0x6b5b68\n0x6b5b87"]
    BB86["Block 86\n0x6b5b88\n0x6b5bbb"]
    BB87["Block 87\n0x6b5bbc\n0x6b5bd3"]
    BB88["Block 88\n0x6b5bd4\n0x6b5bdb"]
    BB89["Block 89\n0x6b5bdc\n0x6b5c03"]
    BB90["Block 90\n0x6b5c04\n0x6b5c3f"]
    BB91["Block 91\n0x6b5c40\n0x6b5c43"]
    BB92["Block 92\n0x6b5c44\n0x6b5c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB50
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB50
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB51
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB55
    BB29 -->|"CONDITIONAL JUMP"| BB50
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB50
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB50
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB50
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB50
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB56
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB56
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB57
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB5
    BB54 -->|"UNCONDITIONAL JUMP"| BB5
    BB55 -->|"UNCONDITIONAL JUMP"| BB5
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB82
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB82
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB82
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB82
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB82
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB81
    BB79 -->|"CONDITIONAL JUMP"| BB78
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB92
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB89
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB27
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b53ec | 0x6b5423 | 14 |
| 1 | 0x6b5424 | 0x6b542b | 2 |
| 2 | 0x6b542c | 0x6b543b | 4 |
| 3 | 0x6b543c | 0x6b5447 | 3 |
| 4 | 0x6b5448 | 0x6b544f | 2 |
| 5 | 0x6b5450 | 0x6b5473 | 9 |
| 6 | 0x6b5474 | 0x6b547b | 2 |
| 7 | 0x6b547c | 0x6b5487 | 3 |
| 8 | 0x6b5488 | 0x6b5493 | 3 |
| 9 | 0x6b5494 | 0x6b549b | 2 |
| 10 | 0x6b549c | 0x6b54ab | 4 |
| 11 | 0x6b54ac | 0x6b54bf | 5 |
| 12 | 0x6b54c0 | 0x6b54cf | 4 |
| 13 | 0x6b54d0 | 0x6b54db | 3 |
| 14 | 0x6b54dc | 0x6b54ef | 5 |
| 15 | 0x6b54f0 | 0x6b54ff | 4 |
| 16 | 0x6b5500 | 0x6b5513 | 5 |
| 17 | 0x6b5514 | 0x6b552b | 6 |
| 18 | 0x6b552c | 0x6b5567 | 15 |
| 19 | 0x6b5568 | 0x6b559f | 14 |
| 20 | 0x6b55a0 | 0x6b55df | 16 |
| 21 | 0x6b55e0 | 0x6b55f7 | 6 |
| 22 | 0x6b55f8 | 0x6b5603 | 3 |
| 23 | 0x6b5604 | 0x6b5613 | 4 |
| 24 | 0x6b5614 | 0x6b562b | 6 |
| 25 | 0x6b562c | 0x6b564b | 8 |
| 26 | 0x6b564c | 0x6b564f | 1 |
| 27 | 0x6b5650 | 0x6b565b | 3 |
| 28 | 0x6b565c | 0x6b565f | 1 |
| 29 | 0x6b5660 | 0x6b5667 | 2 |
| 30 | 0x6b5668 | 0x6b566f | 2 |
| 31 | 0x6b5670 | 0x6b567f | 4 |
| 32 | 0x6b5680 | 0x6b568f | 4 |
| 33 | 0x6b5690 | 0x6b56a7 | 6 |
| 34 | 0x6b56a8 | 0x6b572b | 33 |
| 35 | 0x6b572c | 0x6b5787 | 23 |
| 36 | 0x6b5788 | 0x6b578f | 2 |
| 37 | 0x6b5790 | 0x6b57ff | 28 |
| 38 | 0x6b5800 | 0x6b5807 | 2 |
| 39 | 0x6b5808 | 0x6b582b | 9 |
| 40 | 0x6b582c | 0x6b5837 | 3 |
| 41 | 0x6b5838 | 0x6b583f | 2 |
| 42 | 0x6b5840 | 0x6b584f | 4 |
| 43 | 0x6b5850 | 0x6b5863 | 5 |
| 44 | 0x6b5864 | 0x6b587b | 6 |
| 45 | 0x6b587c | 0x6b5897 | 7 |
| 46 | 0x6b5898 | 0x6b589b | 1 |
| 47 | 0x6b589c | 0x6b58a7 | 3 |
| 48 | 0x6b58a8 | 0x6b58af | 2 |
| 49 | 0x6b58b0 | 0x6b58bb | 3 |
| 50 | 0x6b58bc | 0x6b58c3 | 2 |
| 51 | 0x6b58c4 | 0x6b58d3 | 4 |
| 52 | 0x6b58d4 | 0x6b58ef | 7 |
| 53 | 0x6b58f0 | 0x6b5903 | 5 |
| 54 | 0x6b5904 | 0x6b592f | 11 |
| 55 | 0x6b5930 | 0x6b5937 | 2 |
| 56 | 0x6b5938 | 0x6b593f | 2 |
| 57 | 0x6b5940 | 0x6b59a7 | 26 |
| 58 | 0x6b59a8 | 0x6b5a03 | 23 |
| 59 | 0x6b5a04 | 0x6b5a0b | 2 |
| 60 | 0x6b5a0c | 0x6b5a13 | 2 |
| 61 | 0x6b5a14 | 0x6b5a23 | 4 |
| 62 | 0x6b5a24 | 0x6b5a2b | 2 |
| 63 | 0x6b5a2c | 0x6b5a33 | 2 |
| 64 | 0x6b5a34 | 0x6b5a57 | 9 |
| 65 | 0x6b5a58 | 0x6b5a5f | 2 |
| 66 | 0x6b5a60 | 0x6b5a73 | 5 |
| 67 | 0x6b5a74 | 0x6b5a7b | 2 |
| 68 | 0x6b5a7c | 0x6b5a8f | 5 |
| 69 | 0x6b5a90 | 0x6b5a97 | 2 |
| 70 | 0x6b5a98 | 0x6b5a9b | 1 |
| 71 | 0x6b5a9c | 0x6b5aa3 | 2 |
| 72 | 0x6b5aa4 | 0x6b5aaf | 3 |
| 73 | 0x6b5ab0 | 0x6b5ab7 | 2 |
| 74 | 0x6b5ab8 | 0x6b5ac7 | 4 |
| 75 | 0x6b5ac8 | 0x6b5adb | 5 |
| 76 | 0x6b5adc | 0x6b5ae3 | 2 |
| 77 | 0x6b5ae4 | 0x6b5aef | 3 |
| 78 | 0x6b5af0 | 0x6b5b07 | 6 |
| 79 | 0x6b5b08 | 0x6b5b13 | 3 |
| 80 | 0x6b5b14 | 0x6b5b1b | 2 |
| 81 | 0x6b5b1c | 0x6b5b3b | 8 |
| 82 | 0x6b5b3c | 0x6b5b47 | 3 |
| 83 | 0x6b5b48 | 0x6b5b63 | 7 |
| 84 | 0x6b5b64 | 0x6b5b67 | 1 |
| 85 | 0x6b5b68 | 0x6b5b87 | 8 |
| 86 | 0x6b5b88 | 0x6b5bbb | 13 |
| 87 | 0x6b5bbc | 0x6b5bd3 | 6 |
| 88 | 0x6b5bd4 | 0x6b5bdb | 2 |
| 89 | 0x6b5bdc | 0x6b5c03 | 10 |
| 90 | 0x6b5c04 | 0x6b5c3f | 15 |
| 91 | 0x6b5c40 | 0x6b5c43 | 1 |
| 92 | 0x6b5c44 | 0x6b5c4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 19 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 34 | 35 |
| 41 | 42 |
| 46 | 47 |
| 46 | 48 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 50 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 58 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 62 | 66 |
| 62 | 67 |
| 47 | 70 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 79 | 80 |
| 79 | 81 |
| 26 | 83 |
| 83 | 84 |
| 24 | 85 |
| 85 | 86 |
| 88 | 89 |
| 89 | 90 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 93 | 97 |
| 97 | 98 |
| 97 | 99 |
| 97 | 100 |
| 100 | 101 |
| 85 | 104 |
| 106 | 107 |
| 107 | 108 |
| 106 | 111 |
| 0 | 112 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedStuckChecker * |
| parameter | pEventGroup | CEventGroup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10001512, 8) |
| global_write | addr: (unique, 0x1000151a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10001522, 8) |
| global_write | addr: (unique, 0x1000152a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000157a, 8) |
| global_write | addr: (unique, 0x10001592, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100014bd, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    TestPedStuck["TestPedStuck"]
    ProcessFirst_caller["ProcessFirst"]
    ProcessFirst_caller --> TestPedStuck
    IsPlayer_callee["IsPlayer"]
    TestPedStuck -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    TestPedStuck -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    TestPedStuck --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    TestPedStuck -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    TestPedStuck -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    TestPedStuck --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    TestPedStuck -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    TestPedStuck --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    TestPedStuck -->|"call"| Normalise_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TestPedStuck -->|"call"| ProcessVerticalLine_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TestPedStuck -->|"call"| GetIsLineOfSightClear_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TestPedStuck -->|"call"| ProcessVerticalLine_callee
    GetEventOfType_callee["GetEventOfType"]
    TestPedStuck -->|"call"| GetEventOfType_callee
    GetEventOfType_callee["GetEventOfType"]
    TestPedStuck -->|"call"| GetEventOfType_callee
    CEventStuckInAir_callee["CEventStuckInAir"]
    TestPedStuck -->|"call"| CEventStuckInAir_callee
    Add_callee["Add"]
    TestPedStuck -->|"call"| Add_callee
    _CEventStuckInAir_callee["~CEventStuckInAir"]
    TestPedStuck -->|"call"| _CEventStuckInAir_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TestPedStuck -->|"call"| ProcessVerticalLine_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TestPedStuck -->|"call"| GetIsLineOfSightClear_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    TestPedStuck -->|"call"| ApplyMoveForce_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    TestPedStuck -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    TestPedStuck -->|"call"| LimitRadianAngle_callee
    SetRotate_callee["SetRotate"]
    TestPedStuck -->|"call"| SetRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x6bd5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b548c` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b54a4` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b54b4` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b54c8` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b54d4` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b54e4` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b54f8` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b5508` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6b56bc` | No | Yes | Normalise |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6b5724` | No | Yes | ProcessVerticalLine |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b5780` | No | Yes | GetIsLineOfSightClear |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6b57f8` | No | Yes | ProcessVerticalLine |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x6b58cc` | No | Yes | GetEventOfType |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x6b58dc` | No | Yes | GetEventOfType |
| `CEventStuckInAir` | `CEventStuckInAir` | `0x31e010` | `0x6b590c` | No | Yes | CEventStuckInAir |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b591c` | No | Yes | Add |
| `~CEventStuckInAir` | `CEventStuckInAir` | `0x31d6a0` | `0x6b5924` | No | Yes | ~CEventStuckInAir |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6b59a0` | No | Yes | ProcessVerticalLine |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b59fc` | No | Yes | GetIsLineOfSightClear |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x6b5b80` | No | Yes | ApplyMoveForce |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6b5be4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6b5bec` | No | Yes | LimitRadianAngle |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x6b5c14` | No | Yes | SetRotate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d890` | — | — | INDIRECTION | No | Yes |
| `0x8e5a00` | — | — | DATA | No | Yes |
| `0x6bd608` | CPedIntelligence::ProcessFirst | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedStuckChecker`

```mermaid
classDiagram
    class CPedStuckChecker {
        CVector m_vecPreviousPos
        uint16 m_nStuckCounter
        uint16 m_nStuck
        CPedStuckChecker()
        TestPedStuck()
    }
    note "No inheritance relations found"
```

