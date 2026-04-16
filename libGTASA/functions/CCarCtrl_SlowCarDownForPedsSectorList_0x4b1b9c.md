# Function: `SlowCarDownForPedsSectorList`

> **Qualified Name:** `CCarCtrl::SlowCarDownForPedsSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1b9c` |
| **Signature** | `void SlowCarDownForPedsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 399 |
| **Body Range** | `0x4b1b9c` .. `0x4b21d7` |

## Function Metadata

**Comment:**

carctrl.cpp:3289
DWARF DIE: 4f512d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b1b9c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarDownForPedsSectorList(CPtrList * list, CVehicle * pVehicle, float MinX, float MinY, float MaxX, float MaxY, float * pMaxSpeed, float OriginalMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: DistAlongLine2D @ 0x31be10 | CCollision
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CEventPotentialGetRunOver @ 0x31dc50 | CEventPotentialGetRunOver
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ~CEventPotentialGetRunOver @ 0x32fd90 | CEventPotentialGetRunOver
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* carctrl.cpp:3289
   DWARF DIE: 4f512d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SlowCarDownForPedsSectorList
               (CPtrList *list,CVehicle *pVehicle,float MinX,float MinY,float MaxX,float MaxY,
               float *pMaxSpeed,float OriginalMaxSpeed)

{
  CSimpleTransform *pCVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CPlayerPed *pCVar5;
  uint32 uVar6;
  byte bVar7;
  uint8 uVar8;
  char cVar9;
  uint32 uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  CVehicle *pCVar14;
  CPlayerPed *pCVar15;
  int iVar16;
  CPedIntelligence *pCVar17;
  CMatrix *pCVar18;
  CMatrix *pCVar19;
  int iVar20;
  CPtrNode *pCVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float local_cc;
  CEventPotentialGetRunOver CStack_c0;
  
                    /* Unresolved local var: float CarRightSize@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float VelFront@[???]
                       Unresolved local var: float fWarnPedMinDist@[???]
                       Unresolved local var: float fBrakingMinDist@[???]
                       Unresolved local var: float CarFrontSize@[???]
                       Unresolved local var: float DotFront@[???]
                       Unresolved local var: float DotSide@[???]
                       Unresolved local var: CVector Delta@[???]
                       Unresolved local var: bool bShouldBeAvoided@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar35 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar33 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar31 = pCVar18->xy;
  fVar32 = pCVar18->yy;
  fVar34 = pCVar18->zy;
  local_cc = (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar36 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  pCVar14 = FindPlayerVehicle(-1,false);
  if (pCVar14 != pVehicle) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((uint)pVehicle->m_baseVehicleType < 7) &&
       (bVar12 = true, (1 << (ulong)(pVehicle->m_baseVehicleType & 0x1f) & 0x58U) != 0)) {
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
      pCVar21 = list->m_pHead;
      goto joined_r0x004b1c54;
    }
    cVar9 = (pVehicle->AutoPilot).DrivingMode;
    if ((cVar9 == '\x06') || (cVar9 == '\0')) {
      bVar12 = ((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x18;
      pCVar21 = list->m_pHead;
      goto joined_r0x004b1c54;
    }
  }
  bVar12 = true;
  pCVar21 = list->m_pHead;
joined_r0x004b1c54:
  if (pCVar21 != (CPtrNode *)0x0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar31 = fVar32 * fVar33 + fVar35 * fVar31 + fVar36 * fVar34;
    fVar32 = (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    puVar2 = &(pVehicle->AutoPilot).field_0x4b;
    iVar20 = -1;
    if (0.0 <= fVar31) {
      iVar20 = 1;
    }
    do {
      while( true ) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        pCVar5 = pCVar21->m_pVoid;
        pCVar21 = pCVar21->m_pNext;
        if (((pCVar5->super_CPed).super_CPhysical.super_CEntity.m_nScanCode !=
             CWorld::ms_nCurrentScanCode) &&
           (((ulong)(pCVar5->super_CPed).super_CPhysical.super_CEntity.m_nFlags & 1) != 0)) break;
LAB_004b2094:
        if (pCVar21 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: lexical_block_7_3 - Disjoint
                       Unresolved local var: CVector centre@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
      pCVar3 = &(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      pCVar4 = pCVar3;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar18->tx;
      }
      fVar33 = (pCVar4->m_translate).super_RwV3d.x;
      if ((((fVar33 <= MinX) || (MaxX <= fVar33)) ||
          (fVar34 = (pCVar4->m_translate).super_RwV3d.y, fVar34 <= MinY)) || (MaxY <= fVar34))
      goto LAB_004b2094;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar35 = (pCVar4->m_translate).super_RwV3d.z;
      pCVar4 = pCVar1;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar18->tx;
      }
      if (6.0 <= ABS(fVar35 - (pCVar4->m_translate).super_RwV3d.z)) goto LAB_004b2094;
                    /* Begin: lexical_block_7_3_3 - Disjoint
                       Unresolved local var: float DistAhead@[???]
                       Unresolved local var: float OurHeight@[???] */
      fVar36 = CCollision::DistAlongLine2D
                         ((pCVar4->m_translate).super_RwV3d.x,(pCVar4->m_translate).super_RwV3d.y,
                          pCVar18->xy,pCVar18->yy,fVar33,fVar34);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = pCVar1;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar18->tx;
      }
      fVar22 = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      if (pCVar18 == (CMatrix *)0x0) {
        fVar26 = 0.0;
      }
      else {
        fVar26 = pCVar18->zy;
      }
      if (ABS(fVar35 - (fVar22 + fVar26 * fVar36)) < 3.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar35 = fVar35 - fVar22;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        bVar7 = (pVehicle->AutoPilot).DrivingMode;
        fVar34 = fVar34 - (pCVar4->m_translate).super_RwV3d.y;
        fVar33 = fVar33 - (pCVar4->m_translate).super_RwV3d.x;
        fVar36 = fVar34 * pCVar18->yy + pCVar18->xy * fVar33 + pCVar18->zy * fVar35;
        if ((bVar7 < 7) && ((1 << (ulong)(bVar7 & 0x1f) & 0x53U) != 0)) {
          pCVar15 = FindPlayerPed(-1);
          if (pCVar5 == pCVar15) {
                    /* Begin: inline CVehicle * GetLastTargetVehicle(CPlayerInfo * this) */
            if ((fVar32 < fVar36) &&
               (CWorld::Players[CWorld::PlayerInFocus].pLastTargetVehicle != pVehicle))
            goto LAB_004b1e88;
          }
          else if (fVar32 < fVar36) {
LAB_004b1e88:
            fVar22 = fVar36 - fVar32;
            if (fVar22 < fVar31 * 50.0 * 4.0) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
              fVar26 = local_cc * 1.6;
              if (pVehicle->m_baseVehicleType != 9) {
                fVar26 = local_cc;
              }
              local_cc = fVar26;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              if ((fVar22 < 13.0) &&
                 (pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                 ABS(fVar34 * pCVar18->yx + pCVar18->xx * fVar33 + pCVar18->zx * fVar35) <=
                 fVar26 + 0.5)) {
                fVar26 = fVar22 + -1.0;
                if (fVar26 <= 0.0) {
                  fVar26 = 0.0;
                }
                fVar23 = *pMaxSpeed;
                fVar27 = (fVar26 / 13.0) * OriginalMaxSpeed;
                fVar26 = 1.0;
                if (1.0 <= fVar27) {
                  fVar26 = fVar27;
                }
                fVar30 = fVar23;
                if (fVar26 <= fVar23) {
                  fVar30 = 1.0;
                }
                bVar13 = true;
                bVar11 = false;
                if (1.0 <= fVar27) {
                  bVar13 = false;
                  bVar11 = true;
                  if (!NAN(fVar23) && !NAN(fVar26)) {
                    bVar13 = fVar23 < fVar26;
                    bVar11 = false;
                  }
                }
                if (bVar13 == bVar11) {
                  fVar30 = fVar27;
                }
                *pMaxSpeed = fVar30;
                *(ushort *)puVar2 = *(ushort *)puVar2 | 2;
                if (fVar22 < 4.0) {
                  (pVehicle->AutoPilot).TempAction = '\x01';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 4000;
                }
                if (fVar22 < 2.5) {
                  (pVehicle->AutoPilot).TempAction = '\x18';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 4000;
                }
              }
            }
          }
        }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)(pCVar5->super_CPed).super_CPhysical.super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_7_3_3_12 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
          pCVar14 = FindPlayerVehicle(-1,false);
          if ((pCVar14 == pVehicle) && (pVehicle->m_cHorn != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar18->tx;
            }
            pCVar4 = pCVar1;
            if (pCVar19 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar19->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar24 = (pCVar3->m_translate).super_RwV3d.y;
            uVar25 = (pCVar3->m_translate).super_RwV3d.z;
            uVar28 = (pCVar4->m_translate).super_RwV3d.y;
            uVar29 = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar22 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
            if (((float)uVar24 - (float)uVar28) * ((float)uVar24 - (float)uVar28) + fVar22 * fVar22
                + ((float)uVar25 - (float)uVar29) * ((float)uVar25 - (float)uVar29) < 49.0) {
                    /* Begin: lexical_block_7_3_3_12_4
                       Unresolved local var: CEventPotentialGetRunOver new_event@[???] */
              CEventPotentialGetRunOver::CEventPotentialGetRunOver(&CStack_c0,pVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&((pCVar5->super_CPed).m_pPedIntelligence)->m_eventGroup,
                               (CEvent *)&CStack_c0,false);
              CEventPotentialGetRunOver::~CEventPotentialGetRunOver(&CStack_c0);
            }
          }
          if ((bool)(fVar31 != 0.0 & bVar12)) {
            iVar16 = -1;
            if (0.0 <= fVar36) {
              iVar16 = 1;
            }
                    /* Begin: inline float Abs(float f) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((((iVar16 == iVar20) && (ABS(fVar36) - fVar32 < ABS(fVar31) * 50.0)) &&
                (fVar32 < ABS(fVar36))) &&
               ((0.05 < ABS(fVar31) &&
                (pCVar18 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                ABS(fVar34 * pCVar18->yx + pCVar18->xx * fVar33 + pCVar18->zx * fVar35) <=
                local_cc + 0.35)))) {
                    /* Begin: lexical_block_7_3_3_12_8 - Disjoint
                       Unresolved local var: CEventPotentialGetRunOver new_event@[???] */
              CEventPotentialGetRunOver::CEventPotentialGetRunOver(&CStack_c0,pVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&((pCVar5->super_CPed).m_pPedIntelligence)->m_eventGroup,
                               (CEvent *)&CStack_c0,false);
                    /* Begin: inline void IncrementAngerAtPlayer(CPedIntelligence * this, int
                       iAnger)
                       Begin: inline void IncrementAnger(CMentalState * this, int iAnger)
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
              if ((pVehicle->pDriver != (CPed *)0x0) &&
                 ((bVar13 = CPed::IsPlayer(pVehicle->pDriver),
                  uVar10 = CTimer::m_snTimeInMilliseconds, bVar13 &&
                  (pCVar17 = (pCVar5->super_CPed).m_pPedIntelligence,
                  (pCVar17->m_mentalState).m_angerTimer.m_bIsActive != '\0')))) {
                if ((pCVar17->m_mentalState).m_angerTimer.m_bIsStopped == '\0') {
                  uVar6 = (pCVar17->m_mentalState).m_angerTimer.m_iStartTime;
                }
                else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  (pCVar17->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
                  (pCVar17->m_mentalState).m_angerTimer.m_iStartTime = uVar10;
                  uVar6 = uVar10;
                }
                if ((pCVar17->m_mentalState).m_angerTimer.m_iDuration + uVar6 <= uVar10) {
                  uVar8 = (pCVar17->m_mentalState).m_iAngerAtPlayer;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                  (pCVar17->m_mentalState).m_angerTimer.m_iStartTime = uVar10;
                  (pCVar17->m_mentalState).m_angerTimer.m_iDuration = 3000;
                  (pCVar17->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
                  (pCVar17->m_mentalState).m_iAngerAtPlayer = uVar8 + '\x02';
                }
              }
              CEventPotentialGetRunOver::~CEventPotentialGetRunOver(&CStack_c0);
              goto joined_r0x004b1e4c;
            }
          }
        }
        goto LAB_004b2094;
      }
joined_r0x004b1e4c:
    } while (pCVar21 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1bdc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4b1bdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4b1bdc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b1bdc` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b1bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006bd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b1be0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4b1be0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b1be0` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b1be0` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b1be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b1bec` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8)` | Load value from memory address |
| 11 | `0x4b1bec` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x4b1bec` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b1bec` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b1bec` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b1bec` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b1bec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000021e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b1bec` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000236, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b1bec` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b1bec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b1bf0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x4b1bf0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4b1bf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b1bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b1bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x4b1bf4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b1bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4b1bf8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4b1bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b1c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4b1c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b1c14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8)` | Load value from memory address |
| 32 | `0x4b1c14` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b1c14` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b1c14` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b1c14` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b1c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b1c1c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4b1c1c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b1c1c` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000266, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b1c1c` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b1c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b1c20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 43 | `0x4b1c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4b1c20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4b1c20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4b1c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4b1c28` | **CBRANCH** | `` | `(ram, 0x4b1c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4b1c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4b1c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b1c38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000d71, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 51 | `0x4b1c38` | **CBRANCH** | `` | `(ram, 0x4b2180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4b1c38` | **CAST** | `(unique, 0x10000d71, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 53 | `0x4b1c3c` | **COPY** | `(unique, 0x1000016a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x4b1c40` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 55 | `0x4b1c40` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x4b1c40` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 57 | `0x4b1c48` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 58 | `0x4b1c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x4b1c4c` | **CBRANCH** | `` | `(ram, 0x4b2180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b1c50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 61 | `0x4b1c50` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b1c54` | **INT_NOTEQUAL** | `(unique, 0x10000b8d, 1)` | `(unique, 0x10000b85, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x4b1c54` | **CBRANCH** | `` | `(ram, 0x4b1c6c, 1), (unique, 0x10000b8d, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4b1c54` | **MULTIEQUAL** | `(unique, 0x10000b85, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4b1c54` | **MULTIEQUAL** | `(unique, 0x10000b8e, 1)` | `(unique, 0x1000016a, 1), (unique, 0x10000168, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4b1c60` | **COPY** | `(unique, 0x10000168, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x4b1c64` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 68 | `0x4b1c64` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b1c70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x4b1c70` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4b1c70` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b1c70` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b1c70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b1ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 75 | `0x4b1ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 76 | `0x4b1ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x4b1cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 78 | `0x4b1cb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x4b1cb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x4b1cb4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 81 | `0x4b1cc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x4b1cc4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b1cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e6, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4b1ccc` | **INT_AND** | `(unique, 0x10000164, 1)` | `(register, 0x101, 1), (unique, 0x10000b8e, 1)` | Bitwise AND |
| 85 | `0x4b1cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x4b1cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b1cd8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 88 | `0x4b1cdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 89 | `0x4b1ce0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 90 | `0x4b1ce4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 91 | `0x4b1cf4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4b1cf4` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b1cf4` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b1cf4` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000a05, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b1cf4` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000baf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b1cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c42, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b1cfc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b1cfc` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b1cfc` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b1cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b1d00` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b1d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b1d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4b1d08` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 105 | `0x4b1d08` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 106 | `0x4b1d0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 107 | `0x4b1d0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 108 | `0x4b1d0c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x10000b85, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4b1d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100006a7, 4), (stack, 0xffffffffffffff34, 4), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4b1d0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006ab, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4b1d0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006af, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4b1d0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100006b0, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4b1d0c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4070, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4b1d0c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b1d0c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b1d14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 117 | `0x4b1d14` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b1d14` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b1d14` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b1d14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a25, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b1d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 122 | `0x4b1d1c` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4b1d20` | **LOAD** | `(unique, 0x10000c79, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4b1d20` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b1d20` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b1d20` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b1d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a35, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b1d24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015b, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x4b1d24` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4b1d24` | **INT_AND** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000d76, 8), (const, 0x1, 8)` | Bitwise AND |
| 131 | `0x4b1d24` | **CAST** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000c79, 8)` | Type cast without changing bit representation |
| 132 | `0x4b1d28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x4b1d28` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b1d28` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4b1d28` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b1d28` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b1d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b1d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 139 | `0x4b1d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4b1d2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4b1d2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4b1d2c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b1d2c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b1d2c` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b1d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a55, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b1d30` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b1d30` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b1d30` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b1d30` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b1d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b1d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b1d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x4b1d3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4b1d3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d25, 8), (unique, 0x10000d2d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4b1d3c` | **COPY** | `(unique, 0x10000d25, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x4b1d3c` | **COPY** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000d7e, 8)` | Direct copy/assignment of a value |
| 157 | `0x4b1d3c` | **CAST** | `(unique, 0x10000d7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x4b1d40` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 159 | `0x4b1d40` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b1d40` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4b1d40` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b1d48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 163 | `0x4b1d48` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4b1d4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4b1d50` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4b1d54` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x4b1d54` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b1d54` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b1d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b1d5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 171 | `0x4b1d5c` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4b1d64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 173 | `0x4b1d68` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4b1d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x4b1d6c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b1d6c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b1d6c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b1d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b1d70` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x4b1d70` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b1d70` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4b1d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b1d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b1d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x4b1d7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4b1d7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d15, 8), (unique, 0x10000d1d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4b1d7c` | **COPY** | `(unique, 0x10000d15, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 188 | `0x4b1d7c` | **COPY** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000d86, 8)` | Direct copy/assignment of a value |
| 189 | `0x4b1d7c` | **CAST** | `(unique, 0x10000d86, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x4b1d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x4b1d80` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4b1d80` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4b1d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4b1d84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 195 | `0x4b1d88` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 196 | `0x4b1d8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 197 | `0x4b1d90` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4b1d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 199 | `0x4b1d94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 200 | `0x4b1d94` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b1d94` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b1d94` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b1d94` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4b1d94` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b1d94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000080d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4b1d98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 207 | `0x4b1d98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 208 | `0x4b1d98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4b1d98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4b1da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 211 | `0x4b1da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4b1da4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4b1da4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4b1da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x4b1da8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4b1da8` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b1da8` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b1da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b1dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b1db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x4b1db4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4b1db4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d05, 8), (unique, 0x10000d0d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4b1db4` | **COPY** | `(unique, 0x10000d05, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 224 | `0x4b1db4` | **COPY** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000d8e, 8)` | Direct copy/assignment of a value |
| 225 | `0x4b1db4` | **CAST** | `(unique, 0x10000d8e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x4b1db8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x4b1db8` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4b1db8` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4b1db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b1dbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x4b1dbc` | **CBRANCH** | `` | `(ram, 0x4b1dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4b1dc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4b1dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4b1dc4` | **BRANCH** | `` | `(ram, 0x4b1dcc, 1)` | Unconditional jump to target address |
| 235 | `0x4b1dc8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x4b1dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 237 | `0x4b1dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x4b1dcc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4b1dd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 240 | `0x4b1dd4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 241 | `0x4b1ddc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 242 | `0x4b1de0` | **CBRANCH** | `` | `(ram, 0x4b1e48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4b1de4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acd, 8)` | Load value from memory address |
| 244 | `0x4b1de4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 245 | `0x4b1de4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b1de4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b1de4` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b1de4` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4b1de4` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4b1de4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000845, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4b1de8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 252 | `0x4b1dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 253 | `0x4b1dec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 254 | `0x4b1dec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4b1dec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4b1df0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x4b1df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b1df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x4b1df4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b1df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000406, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4b1df8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 262 | `0x4b1dfc` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 263 | `0x4b1e00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 264 | `0x4b1e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 265 | `0x4b1e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x4b1e0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 267 | `0x4b1e0c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x4b1e10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 269 | `0x4b1e10` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4b1e10` | **COPY** | `(unique, 0x10000d55, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 271 | `0x4b1e18` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 272 | `0x4b1e18` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x4b1e18` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 274 | `0x4b1e18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 275 | `0x4b1e20` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x53, 4)` | Bitwise AND |
| 276 | `0x4b1e24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x4b1e24` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4b1e24` | **COPY** | `(unique, 0x10000d59, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 279 | `0x4b1e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 280 | `0x4b1e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4b1e2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4b1e2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4b1e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 284 | `0x4b1e38` | **CBRANCH** | `` | `(ram, 0x4b1e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x4b1e40` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 286 | `0x4b1e40` | **CBRANCH** | `` | `(ram, 0x4b1e88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4b1e4c` | **INT_NOTEQUAL** | `(unique, 0x100006a6, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 288 | `0x4b1e4c` | **CBRANCH** | `` | `(ram, 0x4b1d0c, 1), (unique, 0x100006a6, 1)` | Conditional branch based on boolean condition |
| 289 | `0x4b1e4c` | **MULTIEQUAL** | `(unique, 0x100006a7, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4b1e4c` | **MULTIEQUAL** | `(unique, 0x100006ab, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4b1e4c` | **MULTIEQUAL** | `(unique, 0x100006af, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4b1e4c` | **MULTIEQUAL** | `(unique, 0x100006b0, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4b1e58` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 294 | `0x4b1e58` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x4b1e6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x4b1e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x4b1e7c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4b1e7c` | **PTRADD** | `(unique, 0x10000696, 8)` | `(unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x4b1e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000696, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4b1e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 301 | `0x4b1e84` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x4b1e8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 303 | `0x4b1e90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 304 | `0x4b1e94` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4b1e94` | **COPY** | `(unique, 0x10000d5d, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 306 | `0x4b1e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x4b1e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4b1ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 309 | `0x4b1ea8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fcccccd, 4)` | Floating-point multiplication |
| 310 | `0x4b1eac` | **CBRANCH** | `` | `(ram, 0x4b1eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4b1eac` | **COPY** | `(unique, 0x10000d35, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 312 | `0x4b1eac` | **COPY** | `(unique, 0x10000d39, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 313 | `0x4b1eb0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000d35, 4), (unique, 0x10000d39, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4b1eb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41500000, 4)` | Floating-point less-than |
| 315 | `0x4b1ebc` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4b1ebc` | **COPY** | `(unique, 0x10000d61, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 317 | `0x4b1ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x4b1ec0` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b1ec0` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b1ec0` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b1ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000add, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4b1ec4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 323 | `0x4b1ec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x4b1ec4` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b1ec4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b1ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x4b1ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4b1ecc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 329 | `0x4b1ed0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 330 | `0x4b1ed0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x4b1ed4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 332 | `0x4b1ed4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x4b1edc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 334 | `0x4b1ee0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 335 | `0x4b1ee8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 336 | `0x4b1ee8` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4b1ef0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 338 | `0x4b1ef8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 339 | `0x4b1ef8` | **CBRANCH** | `` | `(ram, 0x4b1efc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x4b1ef8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x4b1efc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4b1f00` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41500000, 4)` | Floating-point division |
| 343 | `0x4b1f08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 344 | `0x4b1f0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 345 | `0x4b1f10` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 346 | `0x4b1f18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 347 | `0x4b1f1c` | **CBRANCH** | `` | `(ram, 0x4b1f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4b1f1c` | **COPY** | `(unique, 0x10000d3d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 349 | `0x4b1f1c` | **COPY** | `(unique, 0x10000d41, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 350 | `0x4b1f20` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000d3d, 4), (unique, 0x10000d41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4b1f20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 352 | `0x4b1f24` | **CBRANCH** | `` | `(ram, 0x4b1f28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4b1f24` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 354 | `0x4b1f24` | **COPY** | `(unique, 0x10000d45, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 355 | `0x4b1f28` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000d45, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4b1f28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 357 | `0x4b1f2c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 358 | `0x4b1f2c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 359 | `0x4b1f2c` | **CBRANCH** | `` | `(ram, 0x4b1f30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x4b1f2c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 361 | `0x4b1f2c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 362 | `0x4b1f2c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 363 | `0x4b1f2c` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 364 | `0x4b1f2c` | **CBRANCH** | `` | `(ram, 0x4b1f30, 1), (unique, 0x100001a7, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4b1f2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 366 | `0x4b1f2c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 367 | `0x4b1f2c` | **BOOL_AND** | `(unique, 0x100001a7, 1)` | `(unique, 0x100001a8, 1), (unique, 0x100001a9, 1)` | Boolean AND |
| 368 | `0x4b1f2c` | **BOOL_NEGATE** | `(unique, 0x100001a8, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 369 | `0x4b1f2c` | **BOOL_NEGATE** | `(unique, 0x100001a9, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 370 | `0x4b1f30` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 371 | `0x4b1f30` | **CBRANCH** | `` | `(ram, 0x4b1f34, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4b1f30` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4b1f30` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4b1f30` | **COPY** | `(unique, 0x10000d49, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 375 | `0x4b1f30` | **COPY** | `(unique, 0x10000d4d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 376 | `0x4b1f34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 377 | `0x4b1f34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000d49, 4), (unique, 0x10000d4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4b1f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4b1f34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4b1f34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4b1f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d96, 8)` | Load value from memory address |
| 382 | `0x4b1f38` | **CAST** | `(unique, 0x10000d96, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x4b1f40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 384 | `0x4b1f44` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 385 | `0x4b1f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9e, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 386 | `0x4b1f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4b1f48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4b1f48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4b1f48` | **CAST** | `(unique, 0x10000d9e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 390 | `0x4b1f4c` | **CBRANCH** | `` | `(ram, 0x4b1f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4b1f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 392 | `0x4b1f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4b1f54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4b1f54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4b1f54` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4b1f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4b1f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 398 | `0x4b1f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 399 | `0x4b1f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4b1f68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4b1f68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4b1f68` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4b1f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4b1f6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4b1f6c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4b1f6c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4b1f70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| 408 | `0x4b1f74` | **CBRANCH** | `` | `(ram, 0x4b1f94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4b1f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x18, 1)` | Store value to memory address |
| 410 | `0x4b1f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4b1f7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4b1f7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4b1f7c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4b1f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b1f8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 416 | `0x4b1f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 417 | `0x4b1f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4b1f90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4b1f90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4b1f90` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4b1f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4b1f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x4b1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000d55, 4), (unique, 0x10000d59, 4), (unique, 0x10000d5d...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4b1f94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4b1f94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4b1f94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4b1f94` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b1f94` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4b1f94` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x1000088d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4b1f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aed, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b1f98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000da6, 1), (const, 0x7, 1)` | Bitwise AND |
| 432 | `0x4b1f98` | **CAST** | `(unique, 0x10000da6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 433 | `0x4b1f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 434 | `0x4b1fa0` | **CBRANCH** | `` | `(ram, 0x4b2090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x4b1fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 436 | `0x4b1fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4b1fac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4b1fac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4b1fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 440 | `0x4b1fb4` | **CBRANCH** | `` | `(ram, 0x4b209c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x4b1fbc` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x10000dcf, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4b1fbc` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4b1fbc` | **MULTIEQUAL** | `(unique, 0x100006b7, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4b1fbc` | **MULTIEQUAL** | `(unique, 0x100006b8, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4b1fbc` | **CAST** | `(unique, 0x10000dcf, 1)` | `(unique, 0x10000164, 1)` | Type cast without changing bit representation |
| 446 | `0x4b1fc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 447 | `0x4b1fc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x4b1fc8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 449 | `0x4b1fc8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4b1fc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 451 | `0x4b1fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer equality comparison (==) |
| 452 | `0x4b1fd0` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x4b1fd8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 454 | `0x4b1fe0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 455 | `0x4b1fe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 456 | `0x4b1fe8` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x4b1ff0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 458 | `0x4b1ff0` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 459 | `0x4b1ffc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 460 | `0x4b1ffc` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x4b2000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x4b2000` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4b2000` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4b2000` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4b2000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4b2004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 467 | `0x4b2004` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 468 | `0x4b2004` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4b2004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4b2008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x4b2008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4b200c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 473 | `0x4b2010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 474 | `0x4b2010` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x4b2014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 476 | `0x4b2014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x4b2020` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 478 | `0x4b2024` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 479 | `0x4b202c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 480 | `0x4b202c` | **CBRANCH** | `` | `(ram, 0x4b2094, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 481 | `0x4b2030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4b2038` | **CALL** | `` | `(ram, 0x31dc50, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 483 | `0x4b2038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006b3, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4b2038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006b7, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4b2038` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100006b8, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4b203c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x4b203c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4b203c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4b2040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4b2048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4b204c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000dd0, 8), (c...` | Direct function call |
| 492 | `0x4b204c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4b204c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4b204c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4b204c` | **CAST** | `(unique, 0x10000dd0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 496 | `0x4b2050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x4b2050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4b2054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 499 | `0x4b2054` | **CBRANCH** | `` | `(ram, 0x4b216c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 500 | `0x4b2058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 501 | `0x4b2058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4b2058` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4b2058` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4b2058` | **COPY** | `(unique, 0x10000ce1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 505 | `0x4b205c` | **CBRANCH** | `` | `(ram, 0x4b216c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 506 | `0x4b2060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x4b2060` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4b2060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4b2064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 510 | `0x4b2064` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4b2064` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000506, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4b2064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4b2068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 514 | `0x4b2068` | **CBRANCH** | `` | `(ram, 0x4b216c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 515 | `0x4b206c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x4b206c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4b206c` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000516, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4b206c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4b2070` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 520 | `0x4b2070` | **CBRANCH** | `` | `(ram, 0x4b212c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 521 | `0x4b2080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 522 | `0x4b2080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4b2080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4b2080` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4b2080` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4b2080` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000526, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4b2080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008dd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4b2088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000546, 8), (unique, 0x10000ce1, 4)` | Store value to memory address |
| 529 | `0x4b2088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4b2088` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4b2088` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4b2088` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4b2088` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4b2088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4b208c` | **BRANCH** | `` | `(ram, 0x4b213c, 1)` | Unconditional jump to target address |
| 536 | `0x4b208c` | **COPY** | `(unique, 0x10000d51, 4)` | `(unique, 0x10000ce1, 4)` | Direct copy/assignment of a value |
| 537 | `0x4b2094` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 538 | `0x4b2094` | **CBRANCH** | `` | `(ram, 0x4b1d0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 539 | `0x4b2094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4b2094` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4b2094` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4b2094` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4b209c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x4b209c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4b20a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 546 | `0x4b20a0` | **CBRANCH** | `` | `(ram, 0x4b1fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x4b20a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x4b20a4` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4b20a4` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4b20a4` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4b20a4` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4b20a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c27, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4b20a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x4b20a8` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4b20a8` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4b20a8` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4b20a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4b20ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 559 | `0x4b20b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4b20b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x4b20b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf5, 8), (unique, 0x10000cfd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4b20b4` | **COPY** | `(unique, 0x10000cf5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 563 | `0x4b20b4` | **COPY** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000da7, 8)` | Direct copy/assignment of a value |
| 564 | `0x4b20b4` | **CAST** | `(unique, 0x10000da7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 565 | `0x4b20b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4b20bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x4b20c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 568 | `0x4b20c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ce5, 8), (unique, 0x10000ced, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4b20c0` | **COPY** | `(unique, 0x10000ce5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 570 | `0x4b20c0` | **COPY** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000daf, 8)` | Direct copy/assignment of a value |
| 571 | `0x4b20c0` | **CAST** | `(unique, 0x10000daf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 572 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000c89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4b20c4` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000ca1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4b20c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c91, 8)` | Load value from memory address |
| 579 | `0x4b20c4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca9, 8)` | Load value from memory address |
| 580 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4b20c8` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000cd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4b20c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8)` | Load value from memory address |
| 587 | `0x4b20c8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 588 | `0x4b20cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b55, 8)` | Load value from memory address |
| 589 | `0x4b20cc` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4b20cc` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4b20cc` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4b20d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5d, 8)` | Load value from memory address |
| 593 | `0x4b20d0` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4b20d0` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4b20d0` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4b20d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000db7, 4), (unique, 0x10000dbb, 4)` | Floating-point subtraction |
| 597 | `0x4b20d4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000dbf, 4), (unique, 0x10000dc3, 4)` | Floating-point subtraction |
| 598 | `0x4b20d4` | **CAST** | `(unique, 0x10000db7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 599 | `0x4b20d4` | **CAST** | `(unique, 0x10000dbb, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 600 | `0x4b20d4` | **CAST** | `(unique, 0x10000dbf, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 601 | `0x4b20d4` | **CAST** | `(unique, 0x10000dc3, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 602 | `0x4b20d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 603 | `0x4b20d8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 604 | `0x4b20dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 605 | `0x4b20e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 606 | `0x4b20e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x4b20e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 608 | `0x4b20f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42440000, 4)` | Floating-point less-than |
| 609 | `0x4b20f4` | **CBRANCH** | `` | `(ram, 0x4b1fb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 610 | `0x4b20f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4b2100` | **CALL** | `` | `(ram, 0x31dc50, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 612 | `0x4b2100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4b2100` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4b2100` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4b2104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x4b2104` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4b2104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005be, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4b2108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4b2110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4b2114` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000dc7, 8), (c...` | Direct function call |
| 621 | `0x4b2114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4b2114` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4b2114` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4b2114` | **CAST** | `(unique, 0x10000dc7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x4b2118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b211c` | **CALL** | `` | `(ram, 0x32fd90, 8), (unique, 0x23700, 8)` | Direct function call |
| 627 | `0x4b211c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4b211c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4b211c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4b2130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 631 | `0x4b2130` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b2130` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4b2130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4b213c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x4b213c` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000d51, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4b213c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4b213c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4b213c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4b213c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4b213c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4b213c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000955, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4b2140` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000014b, 4)` | Integer addition |
| 643 | `0x4b2148` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000ce1, 4)` | Unsigned integer less-than-or-equal (<=) |
| 644 | `0x4b2148` | **CBRANCH** | `` | `(ram, 0x4b216c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 645 | `0x4b214c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 646 | `0x4b214c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4b214c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4b2150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8), (unique, 0x10000ce1, 4)` | Store value to memory address |
| 649 | `0x4b2150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4b2150` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4b2150` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4b2150` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4b2150` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4b2150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4b2158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 656 | `0x4b2158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4b2158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4b2158` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4b2158` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4b2158` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4b2158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000096d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4b2160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 663 | `0x4b2160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4b2160` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4b2160` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4b2160` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4b2160` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000646, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4b2160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4b2164` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer addition |
| 670 | `0x4b2168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 671 | `0x4b2168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4b2168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4b2168` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4b2168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4b2168` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4b216c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4b216c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4b216c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4b216c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4b2170` | **CALL** | `` | `(ram, 0x32fd90, 8), (unique, 0x23700, 8)` | Direct function call |
| 681 | `0x4b2170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4b2170` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4b2170` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4b2180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 685 | `0x4b2180` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4b2180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4b2184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 688 | `0x4b2188` | **CBRANCH** | `` | `(ram, 0x4b2190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x4b218c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 690 | `0x4b218c` | **CBRANCH** | `` | `(ram, 0x4b1c60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 691 | `0x4b2190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 692 | `0x4b2190` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x4b2190` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x4b2190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000995, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x4b2194` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d75, 1), (const, 0xf8, 1)` | Bitwise AND |
| 696 | `0x4b2194` | **CAST** | `(unique, 0x10000d75, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 697 | `0x4b2198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 698 | `0x4b21a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8)` | Load value from memory address |
| 699 | `0x4b21a0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x4b21a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100006ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4b21a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x100006af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4b21a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x100006b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4b21d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 704 | `0x4b21d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 705 | `0x4b21d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 706 | `0x4b21d4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 707 | `0x4b21d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 708 | `0x4b21d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 709 | `0x4b21d4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 710 | `0x4b21d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar34 | (register, 0x51a0, 4) | ? | — | 108 | 319 | 211 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 755 | 1466 | 711 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 517 | 4516 | 3999 |
| fVar35 | (register, 0x5100, 4) | ? | — | 560 | 729 | 169 |
| fVar35 | (register, 0x51c0, 4) | ? | — | 79 | 309 | 230 |
| fVar35 | (register, 0x51e0, 4) | ? | — | 729 | 1473 | 744 |
| fVar32 | (register, 0x5120, 4) | ? | — | 97 | 304 | 207 |
| fVar32 | (register, 0x5120, 4) | ? | — | 387 | 1768 | 1381 |
| fVar33 | (register, 0x5160, 4) | ? | — | 85 | 304 | 219 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 760 | 1471 | 711 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 482 | 4496 | 4014 |
| fVar30 | (unique, 0x10000d45, 4) | ? | — | 4667 | 5983 | 1316 |
| fVar30 | (unique, 0x10000d49, 4) | ? | — | 4678 | 5984 | 1306 |
| fVar30 | (unique, 0x10000d4d, 4) | ? | — | 4678 | 5985 | 1307 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1668 | 4678 | 3010 |
| fVar30 | (register, 0x5080, 4) | ? | — | 4667 | 5984 | 1317 |
| fVar30 | (register, 0x5080, 4) | ? | — | 4667 | 4668 | 1 |
| fVar31 | (register, 0x5000, 4) | ? | — | 320 | 4453 | 4133 |
| fVar31 | (register, 0x5100, 4) | ? | — | 91 | 309 | 218 |
| uVar28 | (register, 0x5060, 4) | ? | — | 5966 | 6006 | 40 |
| uVar29 | (register, 0x5064, 4) | ? | — | 5967 | 6008 | 41 |
| fVar26 | (unique, 0x10000d35, 4) | ? | — | 4616 | 5979 | 1363 |
| fVar26 | (unique, 0x10000d39, 4) | ? | — | 4616 | 5980 | 1364 |
| fVar26 | (unique, 0x10000d3d, 4) | ? | — | 4657 | 5981 | 1324 |
| fVar26 | (unique, 0x10000d41, 4) | ? | — | 4657 | 5982 | 1325 |
| fVar26 | (register, 0x5040, 4) | ? | — | 686 | 3417 | 2731 |
| fVar26 | (register, 0x5040, 4) | ? | — | 680 | 3417 | 2737 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1804 | 3417 | 1613 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1539 | 3414 | 1875 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1511 | 3414 | 1903 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1529 | 3414 | 1885 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1647 | 4663 | 3016 |
| fVar26 | (register, 0x5080, 4) | ? | — | 1485 | 5990 | 4505 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1556 | 5985 | 4429 |
| uVar24 | (register, 0x5020, 4) | ? | — | 5957 | 6005 | 48 |
| uVar25 | (register, 0x5024, 4) | ? | — | 5958 | 6007 | 49 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1364 | 4700 | 3336 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1267 | 1272 | 5 |
| fVar22 | (register, 0x5020, 4) | ? | — | 672 | 729 | 57 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1551 | 5983 | 4432 |
| iVar20 | (unique, 0x3c500, 4) | ? | — | 894 | 5576 | 4682 |
| iVar20 | (unique, 0x3c500, 4) | ? | — | 416 | 5576 | 5160 |
| iVar20 | (register, 0x4070, 4) | ? | — | 2839 | 5576 | 2737 |
| pCVar21 | (unique, 0x48700, 8) | ? | — | 421 | 2858 | 2437 |
| pCVar21 | (unique, 0x10000b85, 8) | ? | — | 183 | 5902 | 5719 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 2858 | 5607 | 2749 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 182 | 5902 | 5720 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 1847 | 5902 | 4055 |
| pCVar21 | (register, 0x40a8, 8) | ? | — | 1842 | 5902 | 4060 |
| list | (register, 0x4000, 8) | ? | — | 5597 | 5727 | 130 |
| MinX | (register, 0x5000, 4) | ? | — | 500 | 500 | 0 |
| fVar36 | (register, 0x5000, 4) | ? | — | 647 | 686 | 39 |
| fVar36 | (register, 0x5100, 4) | ? | — | 783 | 4712 | 3929 |
| fVar36 | (register, 0x51e0, 4) | ? | — | 132 | 319 | 187 |
| pVehicle | (register, 0x4008, 8) | ? | — | 143 | 5725 | 5582 |
| MaxX | (register, 0x5040, 4) | ? | — | 4496 | 4496 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 5763 | 6001 | 238 |
| MinY | (register, 0x5020, 4) | ? | — | 535 | 535 | 0 |
| local_cc | (unique, 0x100006a7, 4) | ? | — | 4987 | 5731 | 744 |
| local_cc | (unique, 0x10000d55, 4) | ? | — | 4992 | 5987 | 995 |
| local_cc | (unique, 0x10000d59, 4) | ? | — | 4992 | 5988 | 996 |
| local_cc | (unique, 0x10000d5d, 4) | ? | — | 4992 | 5989 | 997 |
| local_cc | (unique, 0x10000d61, 4) | ? | — | 4992 | 5990 | 998 |
| local_cc | (register, 0x5000, 4) | ? | — | 124 | 4987 | 4863 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1408 | 5989 | 4581 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1022 | 5731 | 4709 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4987 | 4991 | 4 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 5933 | 5977 | 44 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2183 | 5953 | 3770 |
| pCVar3 | (unique, 0x10000cf5, 8) | ? | — | 2183 | 5971 | 3788 |
| pCVar3 | (unique, 0x10000cfd, 8) | ? | — | 2183 | 5972 | 3789 |
| pMaxSpeed | (register, 0x4010, 8) | ? | — | 1551 | 1668 | 117 |
| MaxY | (register, 0x5060, 4) | ? | — | 4516 | 4516 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5911 | 5975 | 64 |
| OriginalMaxSpeed | (register, 0x5080, 4) | ? | — | 1556 | 1556 | 0 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 649 | 5645 | 4996 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1447 | 5654 | 4207 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1190 | 5692 | 4502 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 977 | 5669 | 4692 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 72 | 5593 | 5521 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 449 | 5618 | 5169 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 558 | 5633 | 5075 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 1192 | 5693 | 4501 |
| iVar16 | (unique, 0x3c500, 4) | ? | — | 894 | 2189 | 1295 |
| iVar16 | (unique, 0x3c500, 4) | ? | — | 888 | 2189 | 1301 |
| iVar16 | (register, 0x4040, 4) | ? | — | 2189 | 2656 | 467 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1085 | 5720 | 4635 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 138 | 143 | 5 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 851 | 856 | 5 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 799 | 807 | 8 |
| bVar12 | (unique, 0x10000168, 1) | ? | — | 4832 | 5904 | 1072 |
| bVar12 | (unique, 0x1000016a, 1) | ? | — | 4834 | 5904 | 1070 |
| bVar12 | (unique, 0x10000b8e, 1) | ? | — | 4828 | 5904 | 1076 |
| bVar12 | (register, 0x108, 1) | ? | — | 1835 | 5904 | 4069 |
| bVar13 | (register, 0x100, 1) | ? | — | 1654 | 2330 | 676 |
| bVar13 | (register, 0x100, 1) | ? | — | 1634 | 2330 | 696 |
| bVar13 | (register, 0x100, 1) | ? | — | 1642 | 2330 | 688 |
| bVar13 | (register, 0x100, 1) | ? | — | 1650 | 2330 | 680 |
| bVar13 | (register, 0x4000, 1) | ? | — | 1078 | 1083 | 5 |
| uVar10 | (unique, 0x10000ce1, 4) | ? | — | 1108 | 5986 | 4878 |
| bVar11 | (register, 0x103, 1) | ? | — | 1654 | 2465 | 811 |
| bVar11 | (register, 0x103, 1) | ? | — | 1640 | 2465 | 825 |
| bVar11 | (register, 0x103, 1) | ? | — | 1645 | 2465 | 820 |
| bVar11 | (register, 0x103, 1) | ? | — | 1653 | 2465 | 812 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 1133 | 4805 | 3672 |
| cVar9 | (unique, 0x4a100, 1) | ? | — | 1810 | 1823 | 13 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1174 | 4800 | 3626 |
| uVar6 | (unique, 0x1000014b, 4) | ? | — | 1116 | 4800 | 3684 |
| uVar6 | (unique, 0x10000d51, 4) | ? | — | 4800 | 5986 | 1186 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 753 | 2649 | 1896 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2188 | 5624 | 3436 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2187 | 5630 | 3443 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2186 | 5641 | 3455 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2179 | 5962 | 3783 |
| pCVar4 | (unique, 0x10000ce5, 8) | ? | — | 2179 | 5969 | 3790 |
| pCVar4 | (unique, 0x10000ced, 8) | ? | — | 2179 | 5970 | 3791 |
| pCVar4 | (unique, 0x10000d05, 8) | ? | — | 2186 | 5973 | 3787 |
| pCVar4 | (unique, 0x10000d0d, 8) | ? | — | 2186 | 5974 | 3788 |
| pCVar4 | (unique, 0x10000d15, 8) | ? | — | 2187 | 5975 | 3788 |
| pCVar4 | (unique, 0x10000d1d, 8) | ? | — | 2187 | 5976 | 3789 |
| pCVar4 | (unique, 0x10000d25, 8) | ? | — | 2188 | 5977 | 3789 |
| pCVar4 | (unique, 0x10000d2d, 8) | ? | — | 2188 | 5978 | 3790 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 419 | 5701 | 5282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| MinX | float | 1 |
| pVehicle | CVehicle * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| pMaxSpeed | float * | 1 |
| MaxY | float | 1 |
| OriginalMaxSpeed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar30 | (register, 0x5020, 4) | 0x4b1f34 | STORE@0x4b1f34 |
| fVar30 | (register, 0x5080, 4) | 0x4b1f28 | COPY@0x4b1f30 |
| fVar26 | (register, 0x5040, 4) | 0x4b1dcc | FLOAT_MULT@0x4b1dcc |
| fVar26 | (register, 0x5040, 4) | 0x4b1efc | FLOAT_DIV@0x4b1f00 |
| fVar26 | (register, 0x5060, 4) | 0x4b1f20 | FLOAT_LESSEQUAL@0x4b1f20, FLOAT_NAN@0x4b1f2c, FLOAT_LESS@0x4b1f2c |
| fVar26 | (register, 0x5080, 4) | 0x4b1eb0 | COPY@0x4b1ebc, FLOAT_ADD@0x4b1ee0 |
| iVar20 | (unique, 0x3c500, 4) | 0x4b1d0c | MULTIEQUAL@0x4b1d0c, MULTIEQUAL@0x4b1d0c, INT_EQUAL@0x4b1fcc |
| pCVar21 | (unique, 0x10000b85, 8) | 0x4b1c54 | INT_NOTEQUAL@0x4b1c54, MULTIEQUAL@0x4b1d0c, MULTIEQUAL@0x4b1d0c |
| pCVar21 | (register, 0x40a8, 8) | 0x4b1d0c | PTRSUB@0x4b1d0c, PTRSUB@0x4b1d0c |
| local_cc | (unique, 0x100006a7, 4) | 0x4b1e4c | MULTIEQUAL@0x4b1d0c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x4b1d0c | COPY@0x4b1e10, COPY@0x4b1e24, COPY@0x4b1e94, FLOAT_MULT@0x4b1ea8, COPY@0x4b1eac, MULTIE... |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x4b1f94 | FLOAT_ADD@0x4b2024, MULTIEQUAL@0x4b1e4c, MULTIEQUAL@0x4b2094, MULTIEQUAL@0x4b2094, MULT... |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x4b2094 | MULTIEQUAL@0x4b1d0c |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b20b4 | PTRSUB@0x4b20c4, PTRSUB@0x4b20c4, PTRSUB@0x4b20cc |
| iVar16 | (unique, 0x3c500, 4) | 0x4b1fc8 | INT_EQUAL@0x4b1fcc |
| bVar12 | (unique, 0x10000b8e, 1) | 0x4b1c54 | INT_AND@0x4b1ccc |
| bVar13 | (register, 0x100, 1) | 0x4b1f30 | INT_EQUAL@0x4b1f30 |
| bVar11 | (register, 0x103, 1) | 0x4b1f30 | INT_EQUAL@0x4b1f30 |
| uVar6 | (unique, 0x1000014b, 4) | 0x4b213c | INT_ADD@0x4b2140 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b1d3c | PTRSUB@0x4b1d40, PTRSUB@0x4b1d54, PTRSUB@0x4b1d70 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b1d7c | PTRSUB@0x4b1d80, PTRSUB@0x4b1d94, PTRSUB@0x4b1d94 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b1db4 | PTRSUB@0x4b1db8, PTRSUB@0x4b1de4, PTRSUB@0x4b1de4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b20c0 | PTRSUB@0x4b20c8, PTRSUB@0x4b20c8, PTRSUB@0x4b20d0 |

### SSA Def-Use Graph

Nodes: 123 | Edges: 402

## Decompiler AST

Nodes: 1507 | Edges: 1506

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b1b9c | — |
| block_1 | BlockNode | B1 | 0x4b1c2c | — |
| block_2 | BlockNode | B2 | 0x4b1c3c | — |
| block_3 | BlockNode | B3 | 0x4b1c50 | — |
| block_4 | BlockNode | B4 | 0x4b2180 | — |
| block_5 | BlockNode | B5 | 0x4b218c | — |
| block_6 | BlockNode | B6 | 0x4b2190 | — |
| block_7 | BlockNode | B7 | 0x4b1c60 | — |
| block_8 | BlockNode | B8 | 0x4b1c54 | — |
| block_9 | BlockNode | B9 | 0x4b1c6c | — |
| block_10 | BlockNode | B10 | 0x4b1d08 | — |
| block_11 | BlockNode | B11 | 0x4b1d0c | — |
| block_12 | BlockNode | B12 | 0x4b1d20 | — |
| block_13 | BlockNode | B13 | 0x4b1d28 | — |
| block_14 | BlockNode | B14 | 0x4b1d3c | — |
| block_15 | BlockNode | B15 | 0x4b1d3c | — |
| block_16 | BlockNode | B16 | 0x4b1d4c | — |
| block_17 | BlockNode | B17 | 0x4b1d54 | — |
| block_18 | BlockNode | B18 | 0x4b1d60 | — |
| block_19 | BlockNode | B19 | 0x4b1d6c | — |
| block_20 | BlockNode | B20 | 0x4b1d7c | — |
| block_21 | BlockNode | B21 | 0x4b1d7c | — |
| block_22 | BlockNode | B22 | 0x4b1d94 | — |
| block_23 | BlockNode | B23 | 0x4b1db4 | — |
| block_24 | BlockNode | B24 | 0x4b1db4 | — |
| block_25 | BlockNode | B25 | 0x4b1dc8 | — |
| block_26 | BlockNode | B26 | 0x4b1dc0 | — |
| block_27 | BlockNode | B27 | 0x4b1dcc | — |
| block_28 | BlockNode | B28 | 0x4b1de4 | — |
| block_29 | BlockNode | B29 | 0x4b1e14 | — |
| block_30 | BlockNode | B30 | 0x4b1e28 | — |
| block_31 | BlockNode | B31 | 0x4b1e54 | — |
| block_32 | BlockNode | B32 | 0x4b1e5c | — |
| block_33 | BlockNode | B33 | 0x4b1e3c | — |
| block_34 | BlockNode | B34 | 0x4b1e88 | — |
| block_35 | BlockNode | B35 | 0x4b1e98 | — |
| block_36 | BlockNode | B36 | 0x4b1eac | — |
| block_37 | BlockNode | B37 | 0x4b1eb0 | — |
| block_38 | BlockNode | B38 | 0x4b1ec0 | — |
| block_39 | BlockNode | B39 | 0x4b1eec | — |
| block_40 | BlockNode | B40 | 0x4b1ef8 | — |
| block_41 | BlockNode | B41 | 0x4b1efc | — |
| block_42 | BlockNode | B42 | 0x4b1f1c | — |
| block_43 | BlockNode | B43 | 0x4b1f20 | — |
| block_44 | BlockNode | B44 | 0x4b1f24 | — |
| block_45 | BlockNode | B45 | 0x4b1f28 | — |
| block_46 | BlockNode | B46 | 0x4b1f2c | — |
| block_47 | BlockNode | B47 | 0x4b1f2c | — |
| block_48 | BlockNode | B48 | 0x4b1f30 | — |
| block_49 | BlockNode | B49 | 0x4b1f30 | — |
| block_50 | BlockNode | B50 | 0x4b1f34 | — |
| block_51 | BlockNode | B51 | 0x4b1f50 | — |
| block_52 | BlockNode | B52 | 0x4b1f6c | — |
| block_53 | BlockNode | B53 | 0x4b1f78 | — |
| block_54 | BlockNode | B54 | 0x4b1f94 | — |
| block_55 | BlockNode | B55 | 0x4b1fa4 | — |
| block_56 | BlockNode | B56 | 0x4b209c | — |
| block_57 | BlockNode | B57 | 0x4b20a4 | — |
| block_58 | BlockNode | B58 | 0x4b20b4 | — |
| block_59 | BlockNode | B59 | 0x4b20b4 | — |
| block_60 | BlockNode | B60 | 0x4b20c0 | — |
| block_61 | BlockNode | B61 | 0x4b20c0 | — |
| block_62 | BlockNode | B62 | 0x4b20f8 | — |
| block_63 | BlockNode | B63 | 0x4b1fbc | — |
| block_64 | BlockNode | B64 | 0x4b1fc0 | — |
| block_65 | BlockNode | B65 | 0x4b1fc8 | — |
| block_66 | BlockNode | B66 | 0x4b1fc8 | — |
| block_67 | BlockNode | B67 | 0x4b1fd4 | — |
| block_68 | BlockNode | B68 | 0x4b1fec | — |
| block_69 | BlockNode | B69 | 0x4b1ff4 | — |
| block_70 | BlockNode | B70 | 0x4b2000 | — |
| block_71 | BlockNode | B71 | 0x4b2030 | — |
| block_72 | BlockNode | B72 | 0x4b2058 | — |
| block_73 | BlockNode | B73 | 0x4b2060 | — |
| block_74 | BlockNode | B74 | 0x4b206c | — |
| block_75 | BlockNode | B75 | 0x4b212c | — |
| block_76 | BlockNode | B76 | 0x4b2074 | — |
| block_77 | BlockNode | B77 | 0x4b213c | — |
| block_78 | BlockNode | B78 | 0x4b214c | — |
| block_79 | BlockNode | B79 | 0x4b216c | — |
| block_80 | BlockNode | B80 | 0x4b1e4c | — |
| block_81 | BlockNode | B81 | 0x4b2094 | — |
| block_82 | BlockNode | B82 | 0x4b21a8 | — |
| block_83 | BlockNode | B83 | 0x4b21a8 | — |
| stmt_0 | StmtNode | load | 0x4b1bdc | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b1bdc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b1bdc | 2 |
| expr_5 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b1bdc | 3 |
| expr_7 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b1bdc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006bd, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b1be0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b1be0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b1be0 | 7 |
| expr_15 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b1be0 | 8 |
| expr_17 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x100006cd, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b1be0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009b5, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b1bec | 10 |
| expr_21 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x100006dd, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4b1bec | 11 |
| expr_23 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b1bec | 12 |
| expr_25 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b1bec | 13 |
| expr_27 | ExprNode | (unique, 0x1000022e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b1bec | 14 |
| expr_29 | ExprNode | (unique, 0x10000236, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b1bec | 15 |
| expr_31 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b1bec | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000021e, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b1bec | 17 |
| expr_35 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x10000236, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b1bec | 18 |
| expr_37 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x100006ed, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b1bec | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009c5, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4b1bf0 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4b1bf0 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b1bf0 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b1bf0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4b1bf4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b1bf4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b1bf4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x4b1bf8 | 27 |
| expr_55 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b1bf8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4b1c04 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b1c04 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4b1c14 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009d5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b1c14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000705, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b1c14 | 33 |
| expr_67 | ExprNode | (unique, 0x10000715, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b1c14 | 34 |
| expr_69 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x10000715, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b1c14 | 35 |
| expr_71 | ExprNode | (unique, 0x100009dd, 8) (unique, 0x10000705, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b1c14 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009dd, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4b1c1c | 37 |
| expr_75 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b1c1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b1c1c | 39 |
| expr_79 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000266, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b1c1c | 40 |
| expr_81 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x1000071d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b1c1c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009ed, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4b1c20 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_86 | StmtNode | assignment | 0x4b1c20 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b1c20 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b1c20 | 45 |
| expr_91 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x8a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b1c24 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4b1c28 | 47 |
| expr_95 | ExprNode | None (ram, 0x4b1c5c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4b1c2c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1c2c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b1c38 | 50 |
| expr_101 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000d71, 4), (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4b1c38 | 51 |
| expr_103 | ExprNode | None (ram, 0x4b2180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b1c38 | 52 |
| expr_105 | ExprNode | (unique, 0x10000d71, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1c3c | 53 |
| expr_107 | ExprNode | (unique, 0x1000016a, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b1c40 | 54 |
| expr_109 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b1c40 | 55 |
| expr_111 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b1c40 | 56 |
| expr_113 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b1c48 | 57 |
| expr_115 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b1c4c | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4b1c4c | 59 |
| expr_119 | ExprNode | None (ram, 0x4b2180, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4b1c50 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b1c50 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b1c54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000b8d, 1) (unique, 0x10000b85, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4b1c54 | 63 |
| expr_127 | ExprNode | None (ram, 0x4b1c6c, 1), (unique, 0x10000b8d, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b1c54 | 64 |
| expr_129 | ExprNode | (unique, 0x10000b85, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x4b1c54 | 65 |
| expr_131 | ExprNode | (unique, 0x10000b8e, 1) (unique, 0x1000016a, 1), (unique, 0x10000168, 1), (re... | — | — |
| stmt_132 | StmtNode | assignment | 0x4b1c60 | 66 |
| expr_133 | ExprNode | (unique, 0x10000168, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4b1c64 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b1c64 | 68 |
| expr_137 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4b1c70 | 69 |
| expr_139 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b1c70 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b1c70 | 71 |
| expr_143 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b1c70 | 72 |
| expr_145 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b1c70 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000072d, 8), (const, 0x32, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b1ca0 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b1ca4 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b1ca4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b1cb0 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b1cb0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b1cb4 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b1cb4 | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x4b1cc4 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b1cc4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b1cc4 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4b1ccc | 84 |
| expr_169 | ExprNode | (unique, 0x10000164, 1) (register, 0x101, 1), (unique, 0x10000b8e, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4b1cd4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b1cd4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b1cd8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b1cdc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b1ce0 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b1ce4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4b1cf4 | 91 |
| expr_183 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b1cf4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000745, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b1cf4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000a05, 8) (unique, 0x10000745, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b1cf4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000baf, 8) (unique, 0x10000a05, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b1cf4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c42, 8) (unique, 0x10000baf, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b1cf4 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c42, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b1cfc | 97 |
| expr_195 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b1cfc | 98 |
| expr_197 | ExprNode | (unique, 0x10000755, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b1cfc | 99 |
| expr_199 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x10000755, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b1cfc | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a15, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b1d00 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b1d00 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b6, 8), (const, 0x4b, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4b1d08 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b1d08 | 104 |
| expr_209 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b1d08 | 105 |
| expr_211 | ExprNode | (register, 0x4070, 4) (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4b1d0c | 106 |
| expr_213 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4b1d0c | 107 |
| expr_215 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b1d0c | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x4b1d0c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100006a7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4b1d0c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100006ab, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_222 | StmtNode | assignment | 0x4b1d0c | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100006af, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_224 | StmtNode | assignment | 0x4b1d0c | 112 |
| expr_225 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100006b0, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_226 | StmtNode | assignment | 0x4b1d0c | 113 |
| expr_227 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x4b1d0c | 114 |
| expr_229 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b1d0c | 115 |
| expr_231 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4b1d14 | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b1d14 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b1d14 | 118 |
| expr_237 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b1d14 | 119 |
| expr_239 | ExprNode | (unique, 0x10000a25, 8) (unique, 0x1000076d, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b1d14 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000a25, 8), (const, 0x48, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b1d18 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x4b1d1c | 122 |
| expr_245 | ExprNode | None (ram, 0x4b2094, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4b1d20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000c79, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b1d20 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b1d20 | 125 |
| expr_251 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b1d20 | 126 |
| expr_253 | ExprNode | (unique, 0x10000a35, 8) (unique, 0x1000077d, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b1d20 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a35, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b1d24 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015b, 1), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x4b1d24 | 129 |
| expr_259 | ExprNode | None (ram, 0x4b2094, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b1d24 | 130 |
| expr_261 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x10000d76, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b1d24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000d76, 8) (unique, 0x10000c79, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4b1d28 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b1d28 | 133 |
| expr_267 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b1d28 | 134 |
| expr_269 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b1d28 | 135 |
| expr_271 | ExprNode | (unique, 0x10000a45, 8) (unique, 0x1000078d, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b1d28 | 136 |
| expr_273 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x10000a45, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b1d28 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bd7, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | store | 0x4b1d2c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b1d2c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b1d2c | 140 |
| expr_281 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1c4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b1d2c | 141 |
| expr_283 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1c4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b1d2c | 142 |
| expr_285 | ExprNode | (unique, 0x10000306, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b1d2c | 143 |
| expr_287 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b1d2c | 144 |
| expr_289 | ExprNode | (unique, 0x10000a55, 8) (unique, 0x1000079d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b1d2c | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000a55, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b1d30 | 146 |
| expr_293 | ExprNode | (unique, 0x10000316, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b1d30 | 147 |
| expr_295 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b1d30 | 148 |
| expr_297 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x100007ad, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b1d30 | 149 |
| expr_299 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x10000a65, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b1d30 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000bef, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b1d34 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b1d38 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x4b1d3c | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b1d3c | 154 |
| expr_309 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d25, 8), (unique, 0x10000d2d, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b1d3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b1d3c | 156 |
| expr_313 | ExprNode | (unique, 0x10000d2d, 8) (unique, 0x10000d7e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b1d3c | 157 |
| expr_315 | ExprNode | (unique, 0x10000d7e, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4b1d40 | 158 |
| expr_317 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000a75, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b1d40 | 159 |
| expr_319 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b1d40 | 160 |
| expr_321 | ExprNode | (unique, 0x100007bd, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b1d40 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a75, 8) (unique, 0x100007bd, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b1d48 | 162 |
| expr_325 | ExprNode | (unique, 0x2b00, 1) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4b1d48 | 163 |
| expr_327 | ExprNode | None (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b1d4c | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x4b1d50 | 165 |
| expr_331 | ExprNode | None (ram, 0x4b2094, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | load | 0x4b1d54 | 166 |
| expr_333 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b1d54 | 167 |
| expr_335 | ExprNode | (unique, 0x10000336, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b1d54 | 168 |
| expr_337 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b1d54 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c5, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b1d5c | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x4b1d5c | 171 |
| expr_343 | ExprNode | None (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b1d64 | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x51c0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x4b1d68 | 173 |
| expr_347 | ExprNode | None (ram, 0x4b2094, 1), (register, 0x100, 1) | — | — |
| stmt_348 | StmtNode | load | 0x4b1d6c | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b1d6c | 175 |
| expr_351 | ExprNode | (unique, 0x10000346, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b1d6c | 176 |
| expr_353 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b1d6c | 177 |
| expr_355 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x100007d5, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b1d6c | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a85, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4b1d70 | 179 |
| expr_359 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b1d70 | 180 |
| expr_361 | ExprNode | (unique, 0x10000356, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b1d70 | 181 |
| expr_363 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b1d70 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007e5, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b1d74 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b1d78 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x4b1d7c | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b1d7c | 186 |
| expr_373 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d15, 8), (unique, 0x10000d1d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b1d7c | 187 |
| expr_375 | ExprNode | (unique, 0x10000d15, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b1d7c | 188 |
| expr_377 | ExprNode | (unique, 0x10000d1d, 8) (unique, 0x10000d86, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b1d7c | 189 |
| expr_379 | ExprNode | (unique, 0x10000d86, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4b1d80 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b1d80 | 191 |
| expr_383 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b1d80 | 192 |
| expr_385 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b1d80 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f5, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b1d84 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b1d88 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b1d8c | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (const, 0x40c00000, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x4b1d90 | 197 |
| expr_395 | ExprNode | None (ram, 0x4b2094, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | load | 0x4b1d94 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | — | — |
| stmt_398 | StmtNode | load | 0x4b1d94 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b1d94 | 200 |
| expr_401 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b1d94 | 201 |
| expr_403 | ExprNode | (unique, 0x10000386, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b1d94 | 202 |
| expr_405 | ExprNode | (unique, 0x10000805, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b1d94 | 203 |
| expr_407 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b1d94 | 204 |
| expr_409 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000805, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b1d94 | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000080d, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4b1d98 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4b1d98 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b1bdc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4b1bdc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4b1bdc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b1bdc | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b1bdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006bd, 8), (const, 0x32, 8) | inferred |
| 5 | 0x4b1be0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4b1be0 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b1be0 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b1be0 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x100006cd, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b1be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b5, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4b1bec | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x100006dd, 8) | exact |
| 11 | 0x4b1bec | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x4b1bec | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b1bec | (unique, 0x1000022e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b1bec | (unique, 0x10000236, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b1bec | (unique, 0x100006dd, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b1bec | (unique, 0xef00, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021e, 8), (const, 0x68, 8) | inferred |
| 17 | 0x4b1bec | (unique, 0x100006ed, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x68, 8)) | (unique, 0x100006ed, 8) | (unique, 0x10000236, 8), (const, 0x68, 8) | inferred |
| 18 | 0x4b1bec | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b1bec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009c5, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4b1bf0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x4b1bf0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4b1bf0 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4b1bf0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 24 | 0x4b1bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x4b1bf4 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 26 | 0x4b1bf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001de, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4b1bf8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4b1bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4b1c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4b1c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 31 | 0x4b1c14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009d5, 8) | exact |
| 32 | 0x4b1c14 | (unique, 0x10000705, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b1c14 | (unique, 0x10000715, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b1c14 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b1c14 | (unique, 0x100009dd, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x100009dd, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b1c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100009dd, 8), (const, 0xc, 8) | inferred |
| 37 | 0x4b1c1c | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4b1c1c | (unique, 0x10000266, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b1c1c | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x68, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000266, 8), (const, 0x68, 8) | inferred |
| 40 | 0x4b1c1c | (unique, 0x100009ed, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b1c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ed, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4b1c20 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 43 | 0x4b1c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 44 | 0x4b1c20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8a, 4) | inferred |
| 45 | 0x4b1c20 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x8a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x8a, 4) | inferred |
| 46 | 0x4b1c24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x4b1c28 | if ((register, 0x108, 1)) goto (ram, 0x4b1c5c, 1) |  | (ram, 0x4b1c5c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4b1c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4b1c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 50 | 0x4b1c38 | (unique, 0x1d00, 1) = int_less((unique, 0x10000d71, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000d71, 4), (const, 0x7, 4) | inferred |
| 51 | 0x4b1c38 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b2180, 1) |  | (ram, 0x4b2180, 1), (unique, 0x1d00, 1) | inferred |
| 52 | 0x4b1c38 | (unique, 0x10000d71, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d71, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x4b1c3c | (unique, 0x1000016a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000016a, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x4b1c40 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x4b1c40 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 56 | 0x4b1c40 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 57 | 0x4b1c48 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x58, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x58, 4) | inferred |
| 58 | 0x4b1c4c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4b1c4c | if ((unique, 0x31500, 1)) goto (ram, 0x4b2180, 1) |  | (ram, 0x4b2180, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x4b1c50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 61 | 0x4b1c50 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b1c54 | (unique, 0x10000b8d, 1) = int_notequal((unique, 0x10000b85, 8), (const, 0x0, 8)) | (unique, 0x10000b8d, 1) | (unique, 0x10000b85, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4b1c54 | if ((unique, 0x10000b8d, 1)) goto (ram, 0x4b1c6c, 1) |  | (ram, 0x4b1c6c, 1), (unique, 0x10000b8d, 1) | inferred |
| 64 | 0x4b1c54 | (unique, 0x10000b85, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000b85, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x4b1c54 | (unique, 0x10000b8e, 1) = phi((unique, 0x1000016a, 1), (unique, 0x10000168, 1), (register, 0x108, 1)) | (unique, 0x10000b8e, 1) | (unique, 0x1000016a, 1), (unique, 0x10000168, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4b1c60 | (unique, 0x10000168, 1) = copy((const, 0x1, 1)) | (unique, 0x10000168, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x4b1c64 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 68 | 0x4b1c64 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b1c70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x4b1c70 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 71 | 0x4b1c70 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b1c70 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b1c70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000072d, 8), (const, 0x32, 8) | inferred |
| 74 | 0x4b1ca0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 75 | 0x4b1ca4 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5100, 4) | inferred |
| 76 | 0x4b1ca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x4b1cb0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 78 | 0x4b1cb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x4b1cb4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4b1cb4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4b1cc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x4b1cc4 | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 83 | 0x4b1cc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e6, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e6, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4b1ccc | (unique, 0x10000164, 1) = int_and((register, 0x101, 1), (unique, 0x10000b8e, 1)) | (unique, 0x10000164, 1) | (register, 0x101, 1), (unique, 0x10000b8e, 1) | inferred |
| 85 | 0x4b1cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x4b1cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 87 | 0x4b1cd8 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x4b1cdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 89 | 0x4b1ce0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 90 | 0x4b1ce4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 91 | 0x4b1cf4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4b1cf4 | (unique, 0x10000745, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b1cf4 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0x10000745, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4b1cf4 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0xc, 8)) | (unique, 0x10000baf, 8) | (unique, 0x10000a05, 8), (const, 0xc, 8) | inferred |
| 95 | 0x4b1cf4 | (unique, 0x10000c42, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x0, 8)) | (unique, 0x10000c42, 8) | (unique, 0x10000baf, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4b1cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c42, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c42, 8), (const, 0x4, 8) | inferred |
| 97 | 0x4b1cfc | (unique, 0x100002a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b1cfc | (unique, 0x10000755, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b1cfc | (unique, 0x10000a15, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x0, 8)) | (unique, 0x10000a15, 8) | (unique, 0x10000755, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b1cfc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a15, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a15, 8), (const, 0x8, 8) | inferred |
| 101 | 0x4b1d00 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 102 | 0x4b1d00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b6, 8), (const, 0x4b, 8) | inferred |
| 103 | 0x4b1d08 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 104 | 0x4b1d08 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 105 | 0x4b1d08 | (register, 0x4070, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4070, 4) | (const, 0xffffffff, 4) | inferred |
| 106 | 0x4b1d0c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 107 | 0x4b1d0c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 108 | 0x4b1d0c | (register, 0x40a8, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x10000b85, 8), (unique, 0x10000b85, 8)) | (register, 0x40a8, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x10000b85, 8)... | inferred |
| 109 | 0x4b1d0c | (stack, 0xffffffffffffff34, 4) = phi((unique, 0x100006a7, 4), (stack, 0xffffffffffffff34, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100006a7, 4), (stack, 0xffffffffffffff34, 4), (register,... | inferred |
| 110 | 0x4b1d0c | (ram, 0xcdc558, 4) = phi((unique, 0x100006ab, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100006ab, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (r... | inferred |
| 111 | 0x4b1d0c | (ram, 0xcdcae8, 1) = phi((unique, 0x100006af, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x100006af, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (r... | inferred |
| 112 | 0x4b1d0c | (ram, 0xd18350, 2) = phi((unique, 0x100006b0, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100006b0, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (r... | inferred |
| 113 | 0x4b1d0c | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4070, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4070, 4), ... | inferred |
| 114 | 0x4b1d0c | (unique, 0x100002c6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4b1d0c | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 116 | 0x4b1d14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 117 | 0x4b1d14 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4b1d14 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4b1d14 | (unique, 0x10000a25, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 8)) | (unique, 0x10000a25, 8) | (unique, 0x1000076d, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4b1d14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a25, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a25, 8), (const, 0x48, 8) | inferred |
| 121 | 0x4b1d18 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 122 | 0x4b1d1c | if ((register, 0x108, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4b1d20 | (unique, 0x10000c79, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c79, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4b1d20 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4b1d20 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4b1d20 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4b1d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a35, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a35, 8), (const, 0x28, 8) | inferred |
| 128 | 0x4b1d24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015b, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000015b, 1), (const, 0x0, 8) | inferred |
| 129 | 0x4b1d24 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x4b1d24 | (unique, 0x1000015b, 1) = int_and((unique, 0x10000d76, 8), (const, 0x1, 8)) | (unique, 0x1000015b, 1) | (unique, 0x10000d76, 8), (const, 0x1, 8) | inferred |
| 131 | 0x4b1d24 | (unique, 0x10000d76, 8) = cast((unique, 0x10000c79, 8)) | (unique, 0x10000d76, 8) | (unique, 0x10000c79, 8) | inferred |
| 132 | 0x4b1d28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x4b1d28 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4b1d28 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4b1d28 | (unique, 0x10000a45, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000a45, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4b1d28 | (unique, 0x10000bd7, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x0, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x10000a45, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b1d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bd7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bd7, 8), (const, 0x18, 8) | inferred |
| 138 | 0x4b1d2c | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 139 | 0x4b1d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 140 | 0x4b1d2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c4, 4) | inferred |
| 141 | 0x4b1d2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c4, 4) | inferred |
| 142 | 0x4b1d2c | (unique, 0x10000306, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4b1d2c | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4b1d2c | (unique, 0x10000a55, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x0, 8)) | (unique, 0x10000a55, 8) | (unique, 0x1000079d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4b1d2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a55, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a55, 8), (const, 0x48, 8) | inferred |
| 146 | 0x4b1d30 | (unique, 0x10000316, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4b1d30 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4b1d30 | (unique, 0x10000a65, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x10000a65, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b1d30 | (unique, 0x10000bef, 8) = ptrsub((unique, 0x10000a65, 8), (const, 0x0, 8)) | (unique, 0x10000bef, 8) | (unique, 0x10000a65, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b1d30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000bef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bef, 8), (const, 0x8, 8) | inferred |
| 151 | 0x4b1d34 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 152 | 0x4b1d38 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4b1d3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4b1d3c | (unique, 0x3b500, 8) = phi((unique, 0x10000d25, 8), (unique, 0x10000d2d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d25, 8), (unique, 0x10000d2d, 8) | inferred |
| 155 | 0x4b1d3c | (unique, 0x10000d25, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d25, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x4b1d3c | (unique, 0x10000d2d, 8) = copy((unique, 0x10000d7e, 8)) | (unique, 0x10000d2d, 8) | (unique, 0x10000d7e, 8) | inferred |
| 157 | 0x4b1d3c | (unique, 0x10000d7e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d7e, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x4b1d40 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000a75, 8) | exact |
| 159 | 0x4b1d40 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4b1d40 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4b1d40 | (unique, 0x10000a75, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x0, 8)) | (unique, 0x10000a75, 8) | (unique, 0x100007bd, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4b1d48 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x4b1d48 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | inferred |
| 164 | 0x4b1d4c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 165 | 0x4b1d50 | if ((register, 0x100, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x100, 1) | inferred |
| 166 | 0x4b1d54 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x4b1d54 | (unique, 0x10000336, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4b1d54 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4b1d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c5, 8), (const, 0x4, 8) | inferred |
| 170 | 0x4b1d5c | (unique, 0x2b00, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x4b1d5c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x4b1d64 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x51c0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x51c0, 4) | inferred |
| 173 | 0x4b1d68 | if ((register, 0x100, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x100, 1) | inferred |
| 174 | 0x4b1d6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x4b1d6c | (unique, 0x10000346, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4b1d6c | (unique, 0x100007d5, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4b1d6c | (unique, 0x10000a85, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b1d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a85, 8), (const, 0x18, 8) | inferred |
| 179 | 0x4b1d70 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x4b1d70 | (unique, 0x10000356, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4b1d70 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4b1d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e5, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4b1d74 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 184 | 0x4b1d78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4b1d7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x4b1d7c | (unique, 0x3b500, 8) = phi((unique, 0x10000d15, 8), (unique, 0x10000d1d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d15, 8), (unique, 0x10000d1d, 8) | inferred |
| 187 | 0x4b1d7c | (unique, 0x10000d15, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d15, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x4b1d7c | (unique, 0x10000d1d, 8) = copy((unique, 0x10000d86, 8)) | (unique, 0x10000d1d, 8) | (unique, 0x10000d86, 8) | inferred |
| 189 | 0x4b1d7c | (unique, 0x10000d86, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d86, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x4b1d80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x4b1d80 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4b1d80 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4b1d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f5, 8), (const, 0x8, 8) | inferred |
| 194 | 0x4b1d84 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x4b1d88 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 196 | 0x4b1d8c | (register, 0x100, 1) = float_lessequal((const, 0x40c00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40c00000, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x4b1d90 | if ((register, 0x100, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x100, 1) | inferred |
| 198 | 0x4b1d94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | exact |
| 199 | 0x4b1d94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 200 | 0x4b1d94 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4b1d94 | (unique, 0x10000386, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4b1d94 | (unique, 0x10000805, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4b1d94 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4b1d94 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4b1d94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000080d, 8), (const, 0x4, 8) | inferred |
| 206 | 0x4b1d98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 207 | 0x4b1d98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 208 | 0x4b1d98 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 209 | 0x4b1d98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 210 | 0x4b1da4 | (register, 0x5000, 4) = (ram, 0x31be10, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x51a0, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31be10, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 211 | 0x4b1da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 212 | 0x4b1da4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x287, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x287, 4) | inferred |
| 213 | 0x4b1da4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x287, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x287, 4) | inferred |
| 214 | 0x4b1da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x4b1da8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4b1da8 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4b1da8 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4b1da8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ab5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab5, 8), (const, 0x18, 8) | inferred |
| 219 | 0x4b1dac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x4b1db0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4b1db4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 222 | 0x4b1db4 | (unique, 0x3b500, 8) = phi((unique, 0x10000d05, 8), (unique, 0x10000d0d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d05, 8), (unique, 0x10000d0d, 8) | inferred |
| 223 | 0x4b1db4 | (unique, 0x10000d05, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d05, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x4b1db4 | (unique, 0x10000d0d, 8) = copy((unique, 0x10000d8e, 8)) | (unique, 0x10000d0d, 8) | (unique, 0x10000d8e, 8) | inferred |
| 225 | 0x4b1db4 | (unique, 0x10000d8e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d8e, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x4b1db8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x4b1db8 | (unique, 0x100003be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4b1db8 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4b1db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082d, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4b1dbc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4b1dbc | if ((unique, 0x31600, 1)) goto (ram, 0x4b1dc8, 1) |  | (ram, 0x4b1dc8, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x4b1dc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4b1dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 234 | 0x4b1dc4 | branch((ram, 0x4b1dcc, 1)) |  | (ram, 0x4b1dcc, 1) | inferred |
| 235 | 0x4b1dc8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x4b1dcc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x4b1dcc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x4b1dcc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x4b1dd0 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x4b1dd4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 241 | 0x4b1ddc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 242 | 0x4b1de0 | if ((register, 0x100, 1)) goto (ram, 0x4b1e48, 1) |  | (ram, 0x4b1e48, 1), (register, 0x100, 1) | inferred |
| 243 | 0x4b1de4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000acd, 8) | exact |
| 244 | 0x4b1de4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 245 | 0x4b1de4 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4b1de4 | (unique, 0x100003de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4b1de4 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4b1de4 | (unique, 0x10000845, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4b1de4 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x1000083d, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4b1de4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000845, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4b1de8 | (register, 0x51e0, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x4b1dec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 253 | 0x4b1dec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 254 | 0x4b1dec | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 255 | 0x4b1dec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 256 | 0x4b1df0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x4b1df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 258 | 0x4b1df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x4b1df4 | (unique, 0x10000406, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x10000406, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 260 | 0x4b1df4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000406, 8), (const, 0x29, 8) | inferred |
| 261 | 0x4b1df8 | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 262 | 0x4b1dfc | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x4b1e00 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 264 | 0x4b1e04 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 265 | 0x4b1e04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x4b1e0c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x51e0, 4) | inferred |
| 267 | 0x4b1e0c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x4b1e10 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 269 | 0x4b1e10 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (unique, 0x1d00, 1) | inferred |
| 270 | 0x4b1e10 | (unique, 0x10000d55, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000d55, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 271 | 0x4b1e18 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 272 | 0x4b1e18 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 273 | 0x4b1e18 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 274 | 0x4b1e18 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 275 | 0x4b1e20 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x53, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x53, 4) | inferred |
| 276 | 0x4b1e24 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 277 | 0x4b1e24 | if ((unique, 0x31500, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x4b1e24 | (unique, 0x10000d59, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000d59, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 279 | 0x4b1e2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 280 | 0x4b1e2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31f, 4) | inferred |
| 281 | 0x4b1e2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31f, 4) | inferred |
| 282 | 0x4b1e2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x31f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x31f, 4) | inferred |
| 283 | 0x4b1e34 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 284 | 0x4b1e38 | if ((register, 0x108, 1)) goto (ram, 0x4b1e54, 1) |  | (ram, 0x4b1e54, 1), (register, 0x108, 1) | inferred |
| 285 | 0x4b1e40 | (unique, 0x2800, 1) = float_less((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 286 | 0x4b1e40 | if ((unique, 0x2800, 1)) goto (ram, 0x4b1e88, 1) |  | (ram, 0x4b1e88, 1), (unique, 0x2800, 1) | inferred |
| 287 | 0x4b1e4c | (unique, 0x100006a6, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4b1e4c | if ((unique, 0x100006a6, 1)) goto (ram, 0x4b1d0c, 1) |  | (ram, 0x4b1d0c, 1), (unique, 0x100006a6, 1) | inferred |
| 289 | 0x4b1e4c | (unique, 0x100006a7, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x100006a7, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 290 | 0x4b1e4c | (unique, 0x100006ab, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100006ab, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 291 | 0x4b1e4c | (unique, 0x100006af, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100006af, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 292 | 0x4b1e4c | (unique, 0x100006b0, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100006b0, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 293 | 0x4b1e58 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 294 | 0x4b1e58 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (unique, 0x2b00, 1) | inferred |
| 295 | 0x4b1e6c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 296 | 0x4b1e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x4b1e7c | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 298 | 0x4b1e7c | (unique, 0x10000696, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000696, 8) | (unique, 0x100001ee, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 299 | 0x4b1e7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (unique, 0x10000696, 8), (const, 0x110, 8) | inferred |
| 300 | 0x4b1e80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 301 | 0x4b1e84 | if ((register, 0x108, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (register, 0x108, 1) | inferred |
| 302 | 0x4b1e8c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 303 | 0x4b1e90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x4b1e94 | if ((register, 0x100, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (register, 0x100, 1) | inferred |
| 305 | 0x4b1e94 | (unique, 0x10000d5d, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000d5d, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 306 | 0x4b1e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x4b1e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 308 | 0x4b1ea4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 309 | 0x4b1ea8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff34, 4), (const, 0x3fcccccd, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3fcccccd, 4) | inferred |
| 310 | 0x4b1eac | if ((register, 0x108, 1)) goto (ram, 0x4b1eb0, 1) |  | (ram, 0x4b1eb0, 1), (register, 0x108, 1) | inferred |
| 311 | 0x4b1eac | (unique, 0x10000d35, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d35, 4) | (register, 0x5020, 4) | inferred |
| 312 | 0x4b1eac | (unique, 0x10000d39, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000d39, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 313 | 0x4b1eb0 | (register, 0x5080, 4) = phi((unique, 0x10000d35, 4), (unique, 0x10000d39, 4)) | (register, 0x5080, 4) | (unique, 0x10000d35, 4), (unique, 0x10000d39, 4) | inferred |
| 314 | 0x4b1eb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41500000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41500000, 4) | inferred |
| 315 | 0x4b1ebc | if ((register, 0x100, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (register, 0x100, 1) | inferred |
| 316 | 0x4b1ebc | (unique, 0x10000d61, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000d61, 4) | (register, 0x5080, 4) | inferred |
| 317 | 0x4b1ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x4b1ec0 | (unique, 0x10000426, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4b1ec0 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4b1ec0 | (unique, 0x10000add, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x10000add, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4b1ec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000add, 8), (const, 0x18, 8) | inferred |
| 322 | 0x4b1ec4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 323 | 0x4b1ec4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x4b1ec4 | (unique, 0x10000436, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4b1ec4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 326 | 0x4b1ec8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x4b1ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 328 | 0x4b1ecc | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x4b1ed0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 330 | 0x4b1ed0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x4b1ed4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x51e0, 4) | inferred |
| 332 | 0x4b1ed4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x4b1edc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 334 | 0x4b1ee0 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 335 | 0x4b1ee8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 336 | 0x4b1ee8 | if ((unique, 0x2800, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (unique, 0x2800, 1) | inferred |
| 337 | 0x4b1ef0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 338 | 0x4b1ef8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 339 | 0x4b1ef8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4b1efc, 1) |  | (ram, 0x4b1efc, 1), (unique, 0x177b00, 1) | inferred |
| 340 | 0x4b1ef8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 341 | 0x4b1efc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 342 | 0x4b1f00 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41500000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41500000, 4) | inferred |
| 343 | 0x4b1f08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 344 | 0x4b1f0c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 345 | 0x4b1f10 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 346 | 0x4b1f18 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 347 | 0x4b1f1c | if ((register, 0x100, 1)) goto (ram, 0x4b1f20, 1) |  | (ram, 0x4b1f20, 1), (register, 0x100, 1) | inferred |
| 348 | 0x4b1f1c | (unique, 0x10000d3d, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000d3d, 4) | (register, 0x5060, 4) | inferred |
| 349 | 0x4b1f1c | (unique, 0x10000d41, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000d41, 4) | (register, 0x5040, 4) | inferred |
| 350 | 0x4b1f20 | (register, 0x5060, 4) = phi((unique, 0x10000d3d, 4), (unique, 0x10000d41, 4)) | (register, 0x5060, 4) | (unique, 0x10000d3d, 4), (unique, 0x10000d41, 4) | inferred |
| 351 | 0x4b1f20 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x4b1f24 | if ((register, 0x100, 1)) goto (ram, 0x4b1f28, 1) |  | (ram, 0x4b1f28, 1), (register, 0x100, 1) | inferred |
| 353 | 0x4b1f24 | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 354 | 0x4b1f24 | (unique, 0x10000d45, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d45, 4) | (register, 0x5020, 4) | inferred |
| 355 | 0x4b1f28 | (register, 0x5080, 4) = phi((unique, 0x10000d45, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000d45, 4), (register, 0x5080, 4) | inferred |
| 356 | 0x4b1f28 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 357 | 0x4b1f2c | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 358 | 0x4b1f2c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 359 | 0x4b1f2c | if ((register, 0x100, 1)) goto (ram, 0x4b1f30, 1) |  | (ram, 0x4b1f30, 1), (register, 0x100, 1) | inferred |
| 360 | 0x4b1f2c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 361 | 0x4b1f2c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 362 | 0x4b1f2c | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 363 | 0x4b1f2c | (unique, 0x1b600, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b600, 1) | (register, 0x5060, 4) | inferred |
| 364 | 0x4b1f2c | if ((unique, 0x100001a7, 1)) goto (ram, 0x4b1f30, 1) |  | (ram, 0x4b1f30, 1), (unique, 0x100001a7, 1) | inferred |
| 365 | 0x4b1f2c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 366 | 0x4b1f2c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 367 | 0x4b1f2c | (unique, 0x100001a7, 1) = bool_and((unique, 0x100001a8, 1), (unique, 0x100001a9, 1)) | (unique, 0x100001a7, 1) | (unique, 0x100001a8, 1), (unique, 0x100001a9, 1) | inferred |
| 368 | 0x4b1f2c | (unique, 0x100001a8, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001a8, 1) | (unique, 0x1b500, 1) | inferred |
| 369 | 0x4b1f2c | (unique, 0x100001a9, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x100001a9, 1) | (unique, 0x1b600, 1) | inferred |
| 370 | 0x4b1f30 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 371 | 0x4b1f30 | if ((unique, 0x3d00, 1)) goto (ram, 0x4b1f34, 1) |  | (ram, 0x4b1f34, 1), (unique, 0x3d00, 1) | inferred |
| 372 | 0x4b1f30 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 373 | 0x4b1f30 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 374 | 0x4b1f30 | (unique, 0x10000d49, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000d49, 4) | (register, 0x5080, 4) | inferred |
| 375 | 0x4b1f30 | (unique, 0x10000d4d, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000d4d, 4) | (register, 0x5040, 4) | inferred |
| 376 | 0x4b1f34 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 377 | 0x4b1f34 | (register, 0x5020, 4) = phi((unique, 0x10000d49, 4), (unique, 0x10000d4d, 4)) | (register, 0x5020, 4) | (unique, 0x10000d49, 4), (unique, 0x10000d4d, 4) | inferred |
| 378 | 0x4b1f34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x684, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x684, 4) | inferred |
| 379 | 0x4b1f34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x684, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x684, 4) | inferred |
| 380 | 0x4b1f34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x684, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x684, 4) | inferred |
| 381 | 0x4b1f38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000d96, 8) | exact |
| 382 | 0x4b1f38 | (unique, 0x10000d96, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d96, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x4b1f40 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 384 | 0x4b1f44 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 385 | 0x4b1f48 | *((unique, 0x10000d9e, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d9e, 8), (unique, 0x59b00, 2) | exact |
| 386 | 0x4b1f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69d, 4) | inferred |
| 387 | 0x4b1f48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x69d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x69d, 4) | inferred |
| 388 | 0x4b1f48 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x69d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x69d, 4) | inferred |
| 389 | 0x4b1f48 | (unique, 0x10000d9e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d9e, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x4b1f4c | if ((register, 0x100, 1)) goto (ram, 0x4b1f6c, 1) |  | (ram, 0x4b1f6c, 1), (register, 0x100, 1) | inferred |
| 391 | 0x4b1f54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 392 | 0x4b1f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a3, 4) | inferred |
| 393 | 0x4b1f54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a3, 4) | inferred |
| 394 | 0x4b1f54 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6a3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6a3, 4) | inferred |
| 395 | 0x4b1f54 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 396 | 0x4b1f54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044e, 8), (const, 0x2b, 8) | inferred |
| 397 | 0x4b1f64 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | exact |
| 398 | 0x4b1f68 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 399 | 0x4b1f68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b2, 4) | inferred |
| 400 | 0x4b1f68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b2, 4) | inferred |
| 401 | 0x4b1f68 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6b2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6b2, 4) | inferred |
| 402 | 0x4b1f68 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 403 | 0x4b1f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0x2c, 8) | inferred |
| 404 | 0x4b1f6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 405 | 0x4b1f6c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 406 | 0x4b1f6c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 407 | 0x4b1f70 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 408 | 0x4b1f74 | if ((register, 0x100, 1)) goto (ram, 0x4b1f94, 1) |  | (ram, 0x4b1f94, 1), (register, 0x100, 1) | inferred |
| 409 | 0x4b1f7c | *((unique, 0xbc00, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x18, 1) | exact |
| 410 | 0x4b1f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6cb, 4) | inferred |
| 411 | 0x4b1f7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6cb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6cb, 4) | inferred |
| 412 | 0x4b1f7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6cb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6cb, 4) | inferred |
| 413 | 0x4b1f7c | (unique, 0x1000046e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 414 | 0x4b1f7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046e, 8), (const, 0x2b, 8) | inferred |
| 415 | 0x4b1f8c | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | exact |
| 416 | 0x4b1f90 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 417 | 0x4b1f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6da, 4) | inferred |
| 418 | 0x4b1f90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6da, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6da, 4) | inferred |
| 419 | 0x4b1f90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6da, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6da, 4) | inferred |
| 420 | 0x4b1f90 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 421 | 0x4b1f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0x2c, 8) | inferred |
| 422 | 0x4b1f94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x4b1f94 | (stack, 0xffffffffffffff34, 4) = phi((unique, 0x10000d55, 4), (unique, 0x10000d59, 4), (unique, 0x10000d5d, 4), (unique, 0x10000d61, 4), (unique, 0x10000d61, 4), (unique, 0x10000d61, 4), (unique, 0x10000d61, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000d55, 4), (unique, 0x10000d59, 4), (unique, 0x10000d... | inferred |
| 424 | 0x4b1f94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 425 | 0x4b1f94 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 426 | 0x4b1f94 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 427 | 0x4b1f94 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4b1f94 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4b1f94 | (unique, 0x10000aed, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x0, 8)) | (unique, 0x10000aed, 8) | (unique, 0x1000088d, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4b1f94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000aed, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000aed, 8), (const, 0x5a, 8) | inferred |
| 431 | 0x4b1f98 | (unique, 0x24300, 1) = int_and((unique, 0x10000da6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000da6, 1), (const, 0x7, 1) | inferred |
| 432 | 0x4b1f98 | (unique, 0x10000da6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000da6, 1) | (unique, 0x4a100, 1) | inferred |
| 433 | 0x4b1f9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 434 | 0x4b1fa0 | if ((register, 0x108, 1)) goto (ram, 0x4b2090, 1) |  | (ram, 0x4b2090, 1), (register, 0x108, 1) | inferred |
| 435 | 0x4b1fac | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 436 | 0x4b1fac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x353, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x353, 4) | inferred |
| 437 | 0x4b1fac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x353, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x353, 4) | inferred |
| 438 | 0x4b1fac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x353, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x353, 4) | inferred |
| 439 | 0x4b1fb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 440 | 0x4b1fb4 | if ((register, 0x108, 1)) goto (ram, 0x4b209c, 1) |  | (ram, 0x4b209c, 1), (register, 0x108, 1) | inferred |
| 441 | 0x4b1fbc | if ((unique, 0x10000dcf, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x10000dcf, 1) | inferred |
| 442 | 0x4b1fbc | (unique, 0x100006b3, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100006b3, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 443 | 0x4b1fbc | (unique, 0x100006b7, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100006b7, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 444 | 0x4b1fbc | (unique, 0x100006b8, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100006b8, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 445 | 0x4b1fbc | (unique, 0x10000dcf, 1) = cast((unique, 0x10000164, 1)) | (unique, 0x10000dcf, 1) | (unique, 0x10000164, 1) | inferred |
| 446 | 0x4b1fc0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 447 | 0x4b1fc8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 448 | 0x4b1fc8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 449 | 0x4b1fc8 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 450 | 0x4b1fc8 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 451 | 0x4b1fcc | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 452 | 0x4b1fd0 | if ((register, 0x108, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x108, 1) | inferred |
| 453 | 0x4b1fd8 | (register, 0x5000, 4) = float_abs((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 454 | 0x4b1fe0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 455 | 0x4b1fe4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x4b1fe8 | if ((register, 0x100, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (register, 0x100, 1) | inferred |
| 457 | 0x4b1ff0 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x4b1ff0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | inferred |
| 459 | 0x4b1ffc | (unique, 0x2b00, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3d4ccccd, 4), (register, 0x5040, 4) | inferred |
| 460 | 0x4b1ffc | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x2b00, 1) | inferred |
| 461 | 0x4b2000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x4b2000 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4b2000 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4b2000 | (unique, 0x10000afd, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (unique, 0x1000089d, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4b2000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000afd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000afd, 8), (const, 0x18, 8) | inferred |
| 466 | 0x4b2004 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 467 | 0x4b2004 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 468 | 0x4b2004 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 469 | 0x4b2004 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 470 | 0x4b2008 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x4b2008 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 472 | 0x4b200c | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x4b2010 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 474 | 0x4b2010 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x4b2014 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 476 | 0x4b2014 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x4b2020 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 478 | 0x4b2024 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff34, 4), (const, 0x3eb33333, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3eb33333, 4) | inferred |
| 479 | 0x4b202c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 480 | 0x4b202c | if ((unique, 0x2800, 1)) goto (ram, 0x4b2094, 1) |  | (ram, 0x4b2094, 1), (unique, 0x2800, 1) | inferred |
| 481 | 0x4b2030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 482 | 0x4b2038 | (ram, 0x31dc50, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31dc50, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 483 | 0x4b2038 | (ram, 0xcdc558, 4) = indirect((unique, 0x100006b3, 4), (const, 0x41c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100006b3, 4), (const, 0x41c, 4) | inferred |
| 484 | 0x4b2038 | (ram, 0xcdcae8, 1) = indirect((unique, 0x100006b7, 1), (const, 0x41c, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x100006b7, 1), (const, 0x41c, 4) | inferred |
| 485 | 0x4b2038 | (ram, 0xd18350, 2) = indirect((unique, 0x100006b8, 2), (const, 0x41c, 4)) | (ram, 0xd18350, 2) | (unique, 0x100006b8, 2), (const, 0x41c, 4) | inferred |
| 486 | 0x4b203c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x4b203c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4b203c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x538, 8) | inferred |
| 489 | 0x4b2040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 490 | 0x4b2048 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 491 | 0x4b204c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000dd0, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000dd0, 8), ... | inferred |
| 492 | 0x4b204c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x430, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x430, 4) | inferred |
| 493 | 0x4b204c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x430, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x430, 4) | inferred |
| 494 | 0x4b204c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x430, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x430, 4) | inferred |
| 495 | 0x4b204c | (unique, 0x10000dd0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x23700, 8) | inferred |
| 496 | 0x4b2050 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x4b2050 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 498 | 0x4b2054 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4b2054 | if ((unique, 0x31600, 1)) goto (ram, 0x4b216c, 1) |  | (ram, 0x4b216c, 1), (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 84 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1b9c\n0x4b1c28"]
    BB1["Block 1\n0x4b1c2c\n0x4b1c38"]
    BB2["Block 2\n0x4b1c3c\n0x4b1c4c"]
    BB3["Block 3\n0x4b1c50\n0x4b1c54"]
    BB4["Block 4\n0x4b2180\n0x4b2188"]
    BB5["Block 5\n0x4b218c\n0x4b218c"]
    BB6["Block 6\n0x4b2190\n0x4b21a4"]
    BB7["Block 7\n0x4b1c60\n0x4b1c68"]
    BB8["Block 8\n0x4b1c54\n0x4b1c54"]
    BB9["Block 9\n0x4b1c6c\n0x4b1d08"]
    BB10["Block 10\n0x4b1d08\n0x4b1d08"]
    BB11["Block 11\n0x4b1d0c\n0x4b1d1c"]
    BB12["Block 12\n0x4b1d20\n0x4b1d24"]
    BB13["Block 13\n0x4b1d28\n0x4b1d3c"]
    BB14["Block 14\n0x4b1d3c\n0x4b1d3c"]
    BB15["Block 15\n0x4b1d3c\n0x4b1d48"]
    BB16["Block 16\n0x4b1d4c\n0x4b1d50"]
    BB17["Block 17\n0x4b1d54\n0x4b1d5c"]
    BB18["Block 18\n0x4b1d60\n0x4b1d68"]
    BB19["Block 19\n0x4b1d6c\n0x4b1d7c"]
    BB20["Block 20\n0x4b1d7c\n0x4b1d7c"]
    BB21["Block 21\n0x4b1d7c\n0x4b1d90"]
    BB22["Block 22\n0x4b1d94\n0x4b1db4"]
    BB23["Block 23\n0x4b1db4\n0x4b1db4"]
    BB24["Block 24\n0x4b1db4\n0x4b1dbc"]
    BB25["Block 25\n0x4b1dc8\n0x4b1dc8"]
    BB26["Block 26\n0x4b1dc0\n0x4b1dc4"]
    BB27["Block 27\n0x4b1dcc\n0x4b1de0"]
    BB28["Block 28\n0x4b1de4\n0x4b1e10"]
    BB29["Block 29\n0x4b1e14\n0x4b1e24"]
    BB30["Block 30\n0x4b1e28\n0x4b1e38"]
    BB31["Block 31\n0x4b1e54\n0x4b1e58"]
    BB32["Block 32\n0x4b1e5c\n0x4b1e84"]
    BB33["Block 33\n0x4b1e3c\n0x4b1e40"]
    BB34["Block 34\n0x4b1e88\n0x4b1e94"]
    BB35["Block 35\n0x4b1e98\n0x4b1eac"]
    BB36["Block 36\n0x4b1eac\n0x4b1eac"]
    BB37["Block 37\n0x4b1eb0\n0x4b1ebc"]
    BB38["Block 38\n0x4b1ec0\n0x4b1ee8"]
    BB39["Block 39\n0x4b1eec\n0x4b1ef8"]
    BB40["Block 40\n0x4b1ef8\n0x4b1ef8"]
    BB41["Block 41\n0x4b1efc\n0x4b1f1c"]
    BB42["Block 42\n0x4b1f1c\n0x4b1f1c"]
    BB43["Block 43\n0x4b1f20\n0x4b1f24"]
    BB44["Block 44\n0x4b1f24\n0x4b1f24"]
    BB45["Block 45\n0x4b1f28\n0x4b1f2c"]
    BB46["Block 46\n0x4b1f2c\n0x4b1f2c"]
    BB47["Block 47\n0x4b1f2c\n0x4b1f2c"]
    BB48["Block 48\n0x4b1f30\n0x4b1f30"]
    BB49["Block 49\n0x4b1f30\n0x4b1f30"]
    BB50["Block 50\n0x4b1f34\n0x4b1f4c"]
    BB51["Block 51\n0x4b1f50\n0x4b1f68"]
    BB52["Block 52\n0x4b1f6c\n0x4b1f74"]
    BB53["Block 53\n0x4b1f78\n0x4b1f90"]
    BB54["Block 54\n0x4b1f94\n0x4b1fa0"]
    BB55["Block 55\n0x4b1fa4\n0x4b1fb4"]
    BB56["Block 56\n0x4b209c\n0x4b20a0"]
    BB57["Block 57\n0x4b20a4\n0x4b20b4"]
    BB58["Block 58\n0x4b20b4\n0x4b20b4"]
    BB59["Block 59\n0x4b20b4\n0x4b20c0"]
    BB60["Block 60\n0x4b20c0\n0x4b20c0"]
    BB61["Block 61\n0x4b20c0\n0x4b20f4"]
    BB62["Block 62\n0x4b20f8\n0x4b2124"]
    BB63["Block 63\n0x4b1fbc\n0x4b1fbc"]
    BB64["Block 64\n0x4b1fc0\n0x4b1fc8"]
    BB65["Block 65\n0x4b1fc8\n0x4b1fc8"]
    BB66["Block 66\n0x4b1fc8\n0x4b1fd0"]
    BB67["Block 67\n0x4b1fd4\n0x4b1fe8"]
    BB68["Block 68\n0x4b1fec\n0x4b1ff0"]
    BB69["Block 69\n0x4b1ff4\n0x4b1ffc"]
    BB70["Block 70\n0x4b2000\n0x4b202c"]
    BB71["Block 71\n0x4b2030\n0x4b2054"]
    BB72["Block 72\n0x4b2058\n0x4b205c"]
    BB73["Block 73\n0x4b2060\n0x4b2068"]
    BB74["Block 74\n0x4b206c\n0x4b2070"]
    BB75["Block 75\n0x4b212c\n0x4b2138"]
    BB76["Block 76\n0x4b2074\n0x4b208c"]
    BB77["Block 77\n0x4b213c\n0x4b2148"]
    BB78["Block 78\n0x4b214c\n0x4b2168"]
    BB79["Block 79\n0x4b216c\n0x4b2178"]
    BB80["Block 80\n0x4b1e4c\n0x4b1e4c"]
    BB81["Block 81\n0x4b2094\n0x4b2094"]
    BB82["Block 82\n0x4b21a8\n0x4b21d4"]
    BB83["Block 83\n0x4b21a8\n0x4b21d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB83
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB81
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB81
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB81
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB81
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB81
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB81
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB81
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB80
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB54
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB54
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB54
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB54
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB54
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB54
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB54
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB54
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB81
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB63
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB81
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB81
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB81
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB81
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB81
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB81
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB79
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB11
    BB81 -->|"branch false"| BB11
    BB81 -->|"branch true"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1b9c | 0x4b1c28 | 0 | 2 |
| 1 | 0x4b1c2c | 0x4b1c38 | 1 | 2 |
| 2 | 0x4b1c3c | 0x4b1c4c | 1 | 2 |
| 3 | 0x4b1c50 | 0x4b1c54 | 1 | 1 |
| 4 | 0x4b2180 | 0x4b2188 | 2 | 2 |
| 5 | 0x4b218c | 0x4b218c | 1 | 2 |
| 6 | 0x4b2190 | 0x4b21a4 | 2 | 1 |
| 7 | 0x4b1c60 | 0x4b1c68 | 2 | 1 |
| 8 | 0x4b1c54 | 0x4b1c54 | 3 | 2 |
| 9 | 0x4b1c6c | 0x4b1d08 | 1 | 2 |
| 10 | 0x4b1d08 | 0x4b1d08 | 1 | 1 |
| 11 | 0x4b1d0c | 0x4b1d1c | 4 | 2 |
| 12 | 0x4b1d20 | 0x4b1d24 | 1 | 2 |
| 13 | 0x4b1d28 | 0x4b1d3c | 1 | 2 |
| 14 | 0x4b1d3c | 0x4b1d3c | 1 | 1 |
| 15 | 0x4b1d3c | 0x4b1d48 | 2 | 2 |
| 16 | 0x4b1d4c | 0x4b1d50 | 1 | 2 |
| 17 | 0x4b1d54 | 0x4b1d5c | 1 | 2 |
| 18 | 0x4b1d60 | 0x4b1d68 | 1 | 2 |
| 19 | 0x4b1d6c | 0x4b1d7c | 1 | 2 |
| 20 | 0x4b1d7c | 0x4b1d7c | 1 | 1 |
| 21 | 0x4b1d7c | 0x4b1d90 | 2 | 2 |
| 22 | 0x4b1d94 | 0x4b1db4 | 1 | 2 |
| 23 | 0x4b1db4 | 0x4b1db4 | 1 | 1 |
| 24 | 0x4b1db4 | 0x4b1dbc | 2 | 2 |
| 25 | 0x4b1dc8 | 0x4b1dc8 | 1 | 1 |
| 26 | 0x4b1dc0 | 0x4b1dc4 | 1 | 1 |
| 27 | 0x4b1dcc | 0x4b1de0 | 2 | 2 |
| 28 | 0x4b1de4 | 0x4b1e10 | 1 | 2 |
| 29 | 0x4b1e14 | 0x4b1e24 | 1 | 2 |
| 30 | 0x4b1e28 | 0x4b1e38 | 1 | 2 |
| 31 | 0x4b1e54 | 0x4b1e58 | 1 | 2 |
| 32 | 0x4b1e5c | 0x4b1e84 | 1 | 2 |
| 33 | 0x4b1e3c | 0x4b1e40 | 1 | 2 |
| 34 | 0x4b1e88 | 0x4b1e94 | 2 | 2 |
| 35 | 0x4b1e98 | 0x4b1eac | 1 | 2 |
| 36 | 0x4b1eac | 0x4b1eac | 1 | 1 |
| 37 | 0x4b1eb0 | 0x4b1ebc | 2 | 2 |
| 38 | 0x4b1ec0 | 0x4b1ee8 | 1 | 2 |
| 39 | 0x4b1eec | 0x4b1ef8 | 1 | 2 |
| 40 | 0x4b1ef8 | 0x4b1ef8 | 1 | 1 |
| 41 | 0x4b1efc | 0x4b1f1c | 2 | 2 |
| 42 | 0x4b1f1c | 0x4b1f1c | 1 | 1 |
| 43 | 0x4b1f20 | 0x4b1f24 | 2 | 2 |
| 44 | 0x4b1f24 | 0x4b1f24 | 1 | 1 |
| 45 | 0x4b1f28 | 0x4b1f2c | 2 | 2 |
| 46 | 0x4b1f2c | 0x4b1f2c | 1 | 2 |
| 47 | 0x4b1f2c | 0x4b1f2c | 1 | 1 |
| 48 | 0x4b1f30 | 0x4b1f30 | 3 | 2 |
| 49 | 0x4b1f30 | 0x4b1f30 | 1 | 1 |
| 50 | 0x4b1f34 | 0x4b1f4c | 2 | 2 |
| 51 | 0x4b1f50 | 0x4b1f68 | 1 | 1 |
| 52 | 0x4b1f6c | 0x4b1f74 | 2 | 2 |
| 53 | 0x4b1f78 | 0x4b1f90 | 1 | 1 |
| 54 | 0x4b1f94 | 0x4b1fa0 | 10 | 2 |
| 55 | 0x4b1fa4 | 0x4b1fb4 | 1 | 2 |
| 56 | 0x4b209c | 0x4b20a0 | 1 | 2 |
| 57 | 0x4b20a4 | 0x4b20b4 | 1 | 2 |
| 58 | 0x4b20b4 | 0x4b20b4 | 1 | 1 |
| 59 | 0x4b20b4 | 0x4b20c0 | 2 | 2 |
| 60 | 0x4b20c0 | 0x4b20c0 | 1 | 1 |
| 61 | 0x4b20c0 | 0x4b20f4 | 2 | 2 |
| 62 | 0x4b20f8 | 0x4b2124 | 1 | 1 |
| 63 | 0x4b1fbc | 0x4b1fbc | 4 | 2 |
| 64 | 0x4b1fc0 | 0x4b1fc8 | 1 | 2 |
| 65 | 0x4b1fc8 | 0x4b1fc8 | 1 | 1 |
| 66 | 0x4b1fc8 | 0x4b1fd0 | 2 | 2 |
| 67 | 0x4b1fd4 | 0x4b1fe8 | 1 | 2 |
| 68 | 0x4b1fec | 0x4b1ff0 | 1 | 2 |
| 69 | 0x4b1ff4 | 0x4b1ffc | 1 | 2 |
| 70 | 0x4b2000 | 0x4b202c | 1 | 2 |
| 71 | 0x4b2030 | 0x4b2054 | 1 | 2 |
| 72 | 0x4b2058 | 0x4b205c | 1 | 2 |
| 73 | 0x4b2060 | 0x4b2068 | 1 | 2 |
| 74 | 0x4b206c | 0x4b2070 | 1 | 2 |
| 75 | 0x4b212c | 0x4b2138 | 1 | 1 |
| 76 | 0x4b2074 | 0x4b208c | 1 | 1 |
| 77 | 0x4b213c | 0x4b2148 | 2 | 2 |
| 78 | 0x4b214c | 0x4b2168 | 1 | 1 |
| 79 | 0x4b216c | 0x4b2178 | 5 | 1 |
| 80 | 0x4b1e4c | 0x4b1e4c | 2 | 2 |
| 81 | 0x4b2094 | 0x4b2094 | 14 | 2 |
| 82 | 0x4b21a8 | 0x4b21d4 | 1 | 0 |
| 83 | 0x4b21a8 | 0x4b21d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1b9c\n0x4b1c2b"]
    BB1["Block 1\n0x4b1c2c\n0x4b1c3b"]
    BB2["Block 2\n0x4b1c3c\n0x4b1c4f"]
    BB3["Block 3\n0x4b1c50\n0x4b1c57"]
    BB4["Block 4\n0x4b1c58\n0x4b1c5b"]
    BB5["Block 5\n0x4b1c5c\n0x4b1c5f"]
    BB6["Block 6\n0x4b1c60\n0x4b1c6b"]
    BB7["Block 7\n0x4b1c6c\n0x4b1d0b"]
    BB8["Block 8\n0x4b1d0c\n0x4b1d1f"]
    BB9["Block 9\n0x4b1d20\n0x4b1d27"]
    BB10["Block 10\n0x4b1d28\n0x4b1d4b"]
    BB11["Block 11\n0x4b1d4c\n0x4b1d53"]
    BB12["Block 12\n0x4b1d54\n0x4b1d5f"]
    BB13["Block 13\n0x4b1d60\n0x4b1d6b"]
    BB14["Block 14\n0x4b1d6c\n0x4b1d93"]
    BB15["Block 15\n0x4b1d94\n0x4b1dbf"]
    BB16["Block 16\n0x4b1dc0\n0x4b1dc7"]
    BB17["Block 17\n0x4b1dc8\n0x4b1dcb"]
    BB18["Block 18\n0x4b1dcc\n0x4b1de3"]
    BB19["Block 19\n0x4b1de4\n0x4b1e13"]
    BB20["Block 20\n0x4b1e14\n0x4b1e27"]
    BB21["Block 21\n0x4b1e28\n0x4b1e3b"]
    BB22["Block 22\n0x4b1e3c\n0x4b1e43"]
    BB23["Block 23\n0x4b1e44\n0x4b1e47"]
    BB24["Block 24\n0x4b1e48\n0x4b1e4f"]
    BB25["Block 25\n0x4b1e50\n0x4b1e53"]
    BB26["Block 26\n0x4b1e54\n0x4b1e5b"]
    BB27["Block 27\n0x4b1e5c\n0x4b1e87"]
    BB28["Block 28\n0x4b1e88\n0x4b1e97"]
    BB29["Block 29\n0x4b1e98\n0x4b1ebf"]
    BB30["Block 30\n0x4b1ec0\n0x4b1eeb"]
    BB31["Block 31\n0x4b1eec\n0x4b1f4f"]
    BB32["Block 32\n0x4b1f50\n0x4b1f6b"]
    BB33["Block 33\n0x4b1f6c\n0x4b1f77"]
    BB34["Block 34\n0x4b1f78\n0x4b1f93"]
    BB35["Block 35\n0x4b1f94\n0x4b1fa3"]
    BB36["Block 36\n0x4b1fa4\n0x4b1fb7"]
    BB37["Block 37\n0x4b1fb8\n0x4b1fbf"]
    BB38["Block 38\n0x4b1fc0\n0x4b1fd3"]
    BB39["Block 39\n0x4b1fd4\n0x4b1feb"]
    BB40["Block 40\n0x4b1fec\n0x4b1ff3"]
    BB41["Block 41\n0x4b1ff4\n0x4b1fff"]
    BB42["Block 42\n0x4b2000\n0x4b202f"]
    BB43["Block 43\n0x4b2030\n0x4b2057"]
    BB44["Block 44\n0x4b2058\n0x4b205f"]
    BB45["Block 45\n0x4b2060\n0x4b206b"]
    BB46["Block 46\n0x4b206c\n0x4b2073"]
    BB47["Block 47\n0x4b2074\n0x4b208f"]
    BB48["Block 48\n0x4b2090\n0x4b2093"]
    BB49["Block 49\n0x4b2094\n0x4b2097"]
    BB50["Block 50\n0x4b2098\n0x4b209b"]
    BB51["Block 51\n0x4b209c\n0x4b20a3"]
    BB52["Block 52\n0x4b20a4\n0x4b20f7"]
    BB53["Block 53\n0x4b20f8\n0x4b2127"]
    BB54["Block 54\n0x4b2128\n0x4b212b"]
    BB55["Block 55\n0x4b212c\n0x4b213b"]
    BB56["Block 56\n0x4b213c\n0x4b214b"]
    BB57["Block 57\n0x4b214c\n0x4b216b"]
    BB58["Block 58\n0x4b216c\n0x4b217b"]
    BB59["Block 59\n0x4b217c\n0x4b217f"]
    BB60["Block 60\n0x4b2180\n0x4b218b"]
    BB61["Block 61\n0x4b218c\n0x4b218f"]
    BB62["Block 62\n0x4b2190\n0x4b21a7"]
    BB63["Block 63\n0x4b21a8\n0x4b21d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB60
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB60
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB63
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB63
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB49
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB49
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB49
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB49
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB49
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB49
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"CONDITIONAL JUMP"| BB8
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB63
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB51
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB58
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB58
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB8
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB63
    BB51 -->|"CONDITIONAL JUMP"| BB37
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB37
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB38
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB49
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB8
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB63
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB6
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB7
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b1b9c | 0x4b1c2b | 36 |
| 1 | 0x4b1c2c | 0x4b1c3b | 4 |
| 2 | 0x4b1c3c | 0x4b1c4f | 5 |
| 3 | 0x4b1c50 | 0x4b1c57 | 2 |
| 4 | 0x4b1c58 | 0x4b1c5b | 1 |
| 5 | 0x4b1c5c | 0x4b1c5f | 1 |
| 6 | 0x4b1c60 | 0x4b1c6b | 3 |
| 7 | 0x4b1c6c | 0x4b1d0b | 40 |
| 8 | 0x4b1d0c | 0x4b1d1f | 5 |
| 9 | 0x4b1d20 | 0x4b1d27 | 2 |
| 10 | 0x4b1d28 | 0x4b1d4b | 9 |
| 11 | 0x4b1d4c | 0x4b1d53 | 2 |
| 12 | 0x4b1d54 | 0x4b1d5f | 3 |
| 13 | 0x4b1d60 | 0x4b1d6b | 3 |
| 14 | 0x4b1d6c | 0x4b1d93 | 10 |
| 15 | 0x4b1d94 | 0x4b1dbf | 11 |
| 16 | 0x4b1dc0 | 0x4b1dc7 | 2 |
| 17 | 0x4b1dc8 | 0x4b1dcb | 1 |
| 18 | 0x4b1dcc | 0x4b1de3 | 6 |
| 19 | 0x4b1de4 | 0x4b1e13 | 12 |
| 20 | 0x4b1e14 | 0x4b1e27 | 5 |
| 21 | 0x4b1e28 | 0x4b1e3b | 5 |
| 22 | 0x4b1e3c | 0x4b1e43 | 2 |
| 23 | 0x4b1e44 | 0x4b1e47 | 1 |
| 24 | 0x4b1e48 | 0x4b1e4f | 2 |
| 25 | 0x4b1e50 | 0x4b1e53 | 1 |
| 26 | 0x4b1e54 | 0x4b1e5b | 2 |
| 27 | 0x4b1e5c | 0x4b1e87 | 11 |
| 28 | 0x4b1e88 | 0x4b1e97 | 4 |
| 29 | 0x4b1e98 | 0x4b1ebf | 10 |
| 30 | 0x4b1ec0 | 0x4b1eeb | 11 |
| 31 | 0x4b1eec | 0x4b1f4f | 25 |
| 32 | 0x4b1f50 | 0x4b1f6b | 7 |
| 33 | 0x4b1f6c | 0x4b1f77 | 3 |
| 34 | 0x4b1f78 | 0x4b1f93 | 7 |
| 35 | 0x4b1f94 | 0x4b1fa3 | 4 |
| 36 | 0x4b1fa4 | 0x4b1fb7 | 5 |
| 37 | 0x4b1fb8 | 0x4b1fbf | 2 |
| 38 | 0x4b1fc0 | 0x4b1fd3 | 5 |
| 39 | 0x4b1fd4 | 0x4b1feb | 6 |
| 40 | 0x4b1fec | 0x4b1ff3 | 2 |
| 41 | 0x4b1ff4 | 0x4b1fff | 3 |
| 42 | 0x4b2000 | 0x4b202f | 12 |
| 43 | 0x4b2030 | 0x4b2057 | 10 |
| 44 | 0x4b2058 | 0x4b205f | 2 |
| 45 | 0x4b2060 | 0x4b206b | 3 |
| 46 | 0x4b206c | 0x4b2073 | 2 |
| 47 | 0x4b2074 | 0x4b208f | 7 |
| 48 | 0x4b2090 | 0x4b2093 | 1 |
| 49 | 0x4b2094 | 0x4b2097 | 1 |
| 50 | 0x4b2098 | 0x4b209b | 1 |
| 51 | 0x4b209c | 0x4b20a3 | 2 |
| 52 | 0x4b20a4 | 0x4b20f7 | 21 |
| 53 | 0x4b20f8 | 0x4b2127 | 12 |
| 54 | 0x4b2128 | 0x4b212b | 1 |
| 55 | 0x4b212c | 0x4b213b | 4 |
| 56 | 0x4b213c | 0x4b214b | 4 |
| 57 | 0x4b214c | 0x4b216b | 8 |
| 58 | 0x4b216c | 0x4b217b | 4 |
| 59 | 0x4b217c | 0x4b217f | 1 |
| 60 | 0x4b2180 | 0x4b218b | 3 |
| 61 | 0x4b218c | 0x4b218f | 1 |
| 62 | 0x4b2190 | 0x4b21a7 | 6 |
| 63 | 0x4b21a8 | 0x4b21d7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 61 | 62 |
| 63 | 64 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 74 | 77 |
| 77 | 78 |
| 71 | 79 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | MinX | float |
| parameter | pVehicle | CVehicle * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | pMaxSpeed | float * |
| parameter | MaxY | float |
| parameter | OriginalMaxSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31be10, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000d9e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31dc50, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000546, 8) |
| call_arg | callee: (ram, 0x31dc50, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32fd90, 8) |
| global_write | addr: (unique, 0x1000062e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000065e, 8) |
| call_arg | callee: (ram, 0x32fd90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SlowCarDownForPedsSectorList["SlowCarDownForPedsSectorList"]
    FindMaximumSpeedForThisCarInTraffic_caller["FindMaximumSpeedForThisCarInTraffic"]
    FindMaximumSpeedForThisCarInTraffic_caller --> SlowCarDownForPedsSectorList
    ScanForPedDanger_caller["ScanForPedDanger"]
    ScanForPedDanger_caller --> SlowCarDownForPedsSectorList
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SlowCarDownForPedsSectorList -->|"call"| FindPlayerVehicle_callee
    DistAlongLine2D_callee["DistAlongLine2D"]
    SlowCarDownForPedsSectorList -->|"call"| DistAlongLine2D_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SlowCarDownForPedsSectorList -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SlowCarDownForPedsSectorList -->|"call"| FindPlayerVehicle_callee
    CEventPotentialGetRunOver_callee["CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList -->|"call"| CEventPotentialGetRunOver_callee
    Add_callee["Add"]
    SlowCarDownForPedsSectorList -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    SlowCarDownForPedsSectorList -->|"call"| IsPlayer_callee
    CEventPotentialGetRunOver_callee["CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList -->|"call"| CEventPotentialGetRunOver_callee
    Add_callee["Add"]
    SlowCarDownForPedsSectorList -->|"call"| Add_callee
    _CEventPotentialGetRunOver_callee["~CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList -->|"call"| _CEventPotentialGetRunOver_callee
    _CEventPotentialGetRunOver_callee["~CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList -->|"call"| _CEventPotentialGetRunOver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` |
| `ScanForPedDanger` | `CCarCtrl` | `0x4b237c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b1c20` | No | Yes | FindPlayerVehicle |
| `DistAlongLine2D` | `CCollision` | `0x31be10` | `0x4b1da4` | No | Yes | DistAlongLine2D |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4b1e2c` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b1fac` | No | Yes | FindPlayerVehicle |
| `CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x31dc50` | `0x4b2038` | No | Yes | CEventPotentialGetRunOver |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4b204c` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x4b2058` | No | Yes | IsPlayer |
| `CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x31dc50` | `0x4b2100` | No | Yes | CEventPotentialGetRunOver |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4b2114` | No | Yes | Add |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x32fd90` | `0x4b211c` | No | Yes | ~CEventPotentialGetRunOver |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x32fd90` | `0x4b2170` | No | Yes | ~CEventPotentialGetRunOver |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871360` | — | — | INDIRECTION | No | Yes |
| `0x8b28b0` | — | — | DATA | No | Yes |
| `0x4b19ac` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b24f8` | CCarCtrl::ScanForPedDanger | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

