# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillCriminal::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75bd10` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillCriminal * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 882 |
| **Body Range** | `0x75bd10` .. `0x75cad7` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1885
DWARF DIE: 1050c46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75bd10
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CTask * ControlSubTask(CTaskComplexKillCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCurrentEventType @ 0x328800 | CEventHandler
 * CALLEE: FindNextCriminalToKill @ 0x75ba00 | CTaskComplexKillCriminal
 * CALLEE: ChangeTarget @ 0x75ab28 | CTaskComplexKillCriminal
 * CALLEE: SetPartner @ 0x330550 | CCopPed
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: SetPedDefaultDecisionMaker @ 0x325a20 | CPed
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CreateSubTask @ 0x75b25c | CTaskComplexKillCriminal
 * TYPE: float | float
 * TYPE: CVehicle * * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: CCopPed * | CCopPed
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1885
   DWARF DIE: 1050c46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillCriminal * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexKillCriminal::ControlSubTask(CTaskComplexKillCriminal *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CPlayerPed *pCVar6;
  CWanted *this_00;
  CTask *pCVar7;
  CTaskSimpleGangDriveBy *this_01;
  byte bVar8;
  int iSubTaskType;
  CCopPed *pCVar9;
  CPed *pCVar10;
  CPed **ppCVar11;
  CVehicle *pCVar12;
  CMatrix *pCVar13;
  CPed *pCVar14;
  CMatrix *pCVar15;
  CCopPed *pCVar16;
  CPed *pCVar17;
  CTask *pCVar18;
  CPed **ppCVar19;
  long lVar20;
  CVehicle **ppCVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CEventAcquaintancePed local_80;
  
                    /* Unresolved local var: eTaskType newTaskType@[???]
                       Unresolved local var: CTask * pReturnTask@[???]
                       Unresolved local var: CCopPed * pPartner@[???]
                       Unresolved local var: float DistToTarget@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVector DirToTarget@[???] */
  ppCVar19 = &this->m_pCriminal;
  pCVar18 = (this->super_CTaskComplex).m_pSubTask;
  if (*ppCVar19 != (CPed *)0x0) {
    bVar3 = CPed::IsPlayer(*ppCVar19);
    if (bVar3) {
      return (CTask *)0x0;
    }
    uVar4 = (*ppCVar19)->m_nPedType;
    if ((uVar4 < 0x14) && ((1 << (ulong)(uVar4 & 0x1f) & 0xc0040U) != 0)) {
      return (CTask *)0x0;
    }
    if (0x17 < (int)uVar4) {
      return (CTask *)0x0;
    }
    if ((*ppCVar19)->CharCreatedBy == '\x02') {
      return (CTask *)0x0;
    }
  }
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if (((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN) {
LAB_0075bdf4:
    if (g_LoadMonitor.m_bEnableAmbientCrime == false) {
      return (CTask *)0x0;
    }
  }
  else {
    this_00 = FindPlayerWanted(-1);
    bVar3 = CWanted::CanCopJoinPursuit(this_00,(CCopPed *)pPed);
    if (!bVar3) goto LAB_0075bdf4;
    pCVar7 = (this->super_CTaskComplex).m_pSubTask;
    uVar4 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0);
                    /* Begin: inline bool IsAmbientCrimeEnabled(CLoadMonitor * this) */
    if (g_LoadMonitor.m_bEnableAmbientCrime == false) {
      return (CTask *)0x0;
    }
    if ((uVar4 & 1) != 0) {
      return (CTask *)0x0;
    }
  }
  pCVar9 = this->m_pCopPed;
                    /* Begin: inline CCopPed * GetPartner(CCopPed * this) */
  pCVar16 = pCVar9->m_pPartner;
  if ((pCVar9->m_bIAmDriver != false) ||
     ((pCVar16 != (CCopPed *)0x0 && (0.0 < (pCVar16->super_CPed).m_nHealth)))) {
    iSubTaskType = 200;
  }
  else {
    pCVar9->m_bIAmDriver = true;
    CCopPed::SetPartner(this->m_pCopPed,(CCopPed *)0x0);
    iSubTaskType = 200;
    if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
       (iSubTaskType = 200, pPed->m_pMyVehicle != (CVehicle *)0x0)) {
      iSubTaskType = 0x2c0;
    }
  }
  if (pPed->m_nHealth <= 0.0) {
LAB_0075c25c:
    iSubTaskType = 0x516;
    pCVar10 = *ppCVar19;
  }
  else {
    pCVar10 = *ppCVar19;
    if ((pCVar10 == (CPed *)0x0) || (pCVar10->m_nHealth <= 0.0)) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: bool bFinish@[???] */
      iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar5 != 1000) {
        pCVar9 = this->m_pCopPed;
                    /* Begin: lexical_block_23_0 - Disjoint
                       Unresolved local var: CPed * pNewTarget@[???]
                       Begin: inline CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this,
                       CPed * pPed, bool bAny)
                       Unresolved local var: float closestDist@[???]
                       Unresolved local var: CPed * pNextCrim@[???]
                       Begin: lexical_block_23_0_0_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_23_0_0_0_0 - Disjoint
                       Unresolved local var: CPed * pCriminal@[???]
                       Begin: inline CPed * GetCriminalToKill(CCopPed * this, int32 i) */
        pCVar10 = pCVar9->m_aCriminalsImAfter[0];
        if (pCVar10 == (CPed *)0x0) {
LAB_0075c148:
          pCVar14 = pCVar9->m_aCriminalsImAfter[1];
          pCVar17 = pCVar10;
        }
        else {
          if (pCVar10->m_nHealth <= 0.0) {
            pCVar10 = (CPed *)0x0;
            goto LAB_0075c148;
          }
          pCVar17 = (CPed *)0x0;
          if (pCVar10 != *ppCVar19) {
            pCVar17 = pCVar10;
          }
          pCVar14 = pCVar9->m_aCriminalsImAfter[1];
        }
        if (((pCVar14 != (CPed *)0x0) && (0.0 < pCVar14->m_nHealth)) && (pCVar14 != *ppCVar19)) {
          pCVar17 = pCVar14;
        }
        pCVar10 = pCVar9->m_aCriminalsImAfter[2];
        if (((pCVar10 != (CPed *)0x0) && (0.0 < pCVar10->m_nHealth)) && (pCVar10 != *ppCVar19)) {
          pCVar17 = pCVar10;
        }
        pCVar10 = pCVar9->m_aCriminalsImAfter[3];
        if (((pCVar10 != (CPed *)0x0) && (0.0 < pCVar10->m_nHealth)) && (pCVar10 != *ppCVar19)) {
          pCVar17 = pCVar10;
        }
        pCVar10 = pCVar9->m_aCriminalsImAfter[4];
        if ((((((pCVar10 == (CPed *)0x0) || (pCVar10->m_nHealth <= 0.0)) || (pCVar10 == *ppCVar19))
             && (pCVar10 = pCVar17, pCVar17 == (CPed *)0x0)) ||
            (bVar3 = ChangeTarget(this,pCVar10), !bVar3)) &&
           ((iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 != 700 &&
            (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 != 0x2bd)))
           ) {
          uVar4 = (uint)*(undefined8 *)&pPed->m_nPedFlags;
          if ((pPed->m_pMyVehicle != (CVehicle *)0x0) &&
             (((uVar4 >> 8 & 1) == 0 && (this->m_bCantGetInCar == false)))) {
            iSubTaskType = 700;
            if (this->m_pCopPed->m_bIAmDriver != false) {
              iSubTaskType = 0x2bd;
            }
            pCVar10 = *ppCVar19;
            goto joined_r0x0075c74c;
          }
                    /* Begin: lexical_block_23_1
                       Unresolved local var: bool bCanDriveOff@[???] */
          if (((((uVar4 >> 8 & 1) == 0) ||
               (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 != 0x2c5
               )) || (pCVar16 == (CCopPed *)0x0)) ||
             (((pCVar16->super_CPed).m_nHealth <= 0.0 ||
              (((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)))) goto LAB_0075c25c;
        }
      }
    }
    else {
      if (this->m_pCopPed->m_bIAmDriver == false) {
        if ((((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) ||
           (pCVar7 = CPedIntelligence::FindTaskByType
                               ((pCVar16->super_CPed).m_pPedIntelligence,0x2bd),
           pCVar7 != (CTask *)0x0)) {
          pCVar12 = pPed->m_pMyVehicle;
          if (pCVar12 == (CVehicle *)0x0) {
            iSubTaskType = 1000;
            pCVar10 = *ppCVar19;
            goto joined_r0x0075c74c;
          }
          if (this->m_bCantGetInCar == false) {
            if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
              pCVar12 = pPed->m_pMyVehicle;
              iSubTaskType = 700;
            }
            else {
              iSubTaskType = 0x2c5;
              if (((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) goto LAB_0075c8dc;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar13 = ((*ppCVar19)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &((*ppCVar19)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar13->tx;
              }
              pCVar1 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar15 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar15->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
              uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
              fVar30 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
              fVar22 = (float)uVar25 - (float)uVar26;
              fVar23 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              iSubTaskType = 0x3fe;
              if (60.0 <= SQRT(fVar22 * fVar22 + fVar30 * fVar30 + fVar23 * fVar23)) {
                iSubTaskType = 0x2c5;
              }
              pCVar12 = pPed->m_pMyVehicle;
            }
            goto joined_r0x0075c72c;
          }
        }
LAB_0075c56c:
        pCVar12 = pPed->m_pMyVehicle;
        iSubTaskType = 1000;
        goto joined_r0x0075c72c;
      }
      pCVar12 = pPed->m_pMyVehicle;
      if ((pCVar12 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
        pCVar12->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar12->m_nVehicleFlags | 0x800000000000)
        ;
        pCVar10 = *ppCVar19;
      }
      ppCVar21 = &pPed->m_pMyVehicle;
      if ((((pCVar10->m_nPedFlags).field_0x1 & 1) == 0) ||
         (pCVar12 = pCVar10->m_pMyVehicle, pCVar12 == (CVehicle *)0x0)) {
        if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) ||
           (pCVar12 = *ppCVar21, pCVar12 == (CVehicle *)0x0)) {
          if (this->m_bCantGetInCar != false) goto LAB_0075c8dc;
          pCVar12 = *ppCVar21;
          if (pCVar12 == (CVehicle *)0x0) goto LAB_0075ca80;
                    /* Begin: lexical_block_10
                       Unresolved local var: bool bCrimTooFarAway@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar15->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar22 = (pCVar1->m_translate).super_RwV3d.x;
          fVar23 = (pCVar1->m_translate).super_RwV3d.y;
          fVar30 = (pCVar1->m_translate).super_RwV3d.z;
          fVar27 = (pCVar2->m_translate).super_RwV3d.y - fVar23;
          fVar24 = (pCVar2->m_translate).super_RwV3d.x - fVar22;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar28 = (pCVar2->m_translate).super_RwV3d.z - fVar30;
          if (fVar27 * fVar27 + fVar24 * fVar24 + fVar28 * fVar28 <= 625.0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar13 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar13 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar13->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar22 = (pCVar2->m_translate).super_RwV3d.x - fVar22;
            fVar23 = (pCVar2->m_translate).super_RwV3d.y - fVar23;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar30 = (pCVar2->m_translate).super_RwV3d.z - fVar30;
            if (fVar23 * fVar23 + fVar22 * fVar22 + fVar30 * fVar30 <= 250.0) goto LAB_0075c8dc;
          }
                    /* Begin: lexical_block_10_7
                       Unresolved local var: CPed * pNewTarget@[???] */
          pCVar10 = FindNextCriminalToKill(this,pPed,false);
          if ((pCVar10 != (CPed *)0x0) && (bVar3 = ChangeTarget(this,pCVar10), bVar3))
          goto LAB_0075c56c;
          pCVar12 = *ppCVar21;
          iSubTaskType = 0x2bd;
        }
        else {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: bool bCanDriveOff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          pCVar1 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar15->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar22 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
          fVar30 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar23 = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
          fVar30 = fVar22 * fVar22 + fVar30 * fVar30 + fVar23 * fVar23;
          if ((pCVar16 == (CCopPed *)0x0) || ((pCVar16->super_CPed).m_nHealth <= 0.0)) {
            bVar8 = 1;
          }
          else {
            bVar8 = (pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1;
          }
          if (fVar30 <= 225.0) {
                    /* Begin: lexical_block_9_4
                       Unresolved local var: float stopDist@[???] */
            fVar22 = 5.0;
            if (pCVar12->m_baseVehicleType != 9) {
              fVar22 = 16.0;
            }
            bVar3 = fVar22 <= fVar30 && ((pCVar12->AutoPilot).Mission & 0xfeU) == 0x36;
            iVar5 = 1000;
          }
          else {
            bVar3 = bVar8 == 0;
            iVar5 = 0x2d4;
          }
          if (bVar3) {
            iVar5 = iSubTaskType;
          }
          pCVar12 = *ppCVar21;
          iSubTaskType = iVar5;
        }
      }
      else {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: bool bEvacuateCar@[???] */
        fVar30 = pCVar12->m_nHealth;
        if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (*ppCVar21 == (CVehicle *)0x0)) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar23 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar24 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          if (0.2 <= SQRT(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24)) {
            if ((((*ppCVar21 != (CVehicle *)0x0) && (this->m_bCantGetInCar == false)) &&
                (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(),
                iVar5 != 0x2bd)) &&
               (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 != 700))
            {
              pCVar12 = (*ppCVar19)->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar15 = ((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar13 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar13->tx;
              }
              pCVar1 = &((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar15 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar15->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
              uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
              fVar22 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
              fVar23 = (float)uVar25 - (float)uVar26;
              fVar24 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
              if (((400.0 < fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24) ||
                  (fVar23 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
                  fVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                  fVar24 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
                  0.2 <= SQRT(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24))) &&
                 (iSubTaskType = 700, this->m_pCopPed->m_bIAmDriver != false)) {
                iSubTaskType = 0x2bd;
              }
            }
            goto joined_r0x0075c768;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar15->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar22 = (pCVar2->m_translate).super_RwV3d.x;
          fVar23 = (pCVar2->m_translate).super_RwV3d.y;
          fVar24 = (pCVar2->m_translate).super_RwV3d.z;
          fVar28 = fVar23 - (pCVar1->m_translate).super_RwV3d.y;
          fVar27 = fVar22 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar29 = fVar24 - (pCVar1->m_translate).super_RwV3d.z;
          if (36.0 <= fVar28 * fVar28 + fVar27 * fVar27 + fVar29 * fVar29) {
            if ((pCVar16 != (CCopPed *)0x0) &&
               (((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar13 = (pCVar16->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &(pCVar16->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar13->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar23 = fVar23 - (pCVar2->m_translate).super_RwV3d.y;
              fVar22 = fVar22 - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              fVar24 = fVar24 - (pCVar2->m_translate).super_RwV3d.z;
              if (fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24 < 36.0) goto LAB_0075c7cc;
            }
            goto joined_r0x0075c768;
          }
LAB_0075c7cc:
                    /* Begin: lexical_block_8_24
                       Unresolved local var: CEventAcquaintancePedHate event@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed(&local_80,pPed);
          local_80.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
               (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_80.super_CEventEditableResponse.super_CEvent._14_2_ = 0x2c0;
          if (250.0 <= (*ppCVar19)->m_pMyVehicle->m_nHealth) {
            local_80.super_CEventEditableResponse.super_CEvent._14_2_ = 0x406;
          }
          CEventGroup::Add(&(*ppCVar19)->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_80,false)
          ;
          CPed::SetPedDefaultDecisionMaker(*ppCVar19);
          pCVar10 = (*ppCVar19)->m_pMyVehicle->pDriver;
          if (((*ppCVar19 != pCVar10) && (pCVar10 != (CPed *)0x0)) &&
             (bVar3 = CPed::IsPlayer(pCVar10), !bVar3)) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&(*ppCVar19)->m_pMyVehicle->pDriver->m_pPedIntelligence->m_eventGroup,
                             (CEvent *)&local_80,false);
          }
                    /* Begin: lexical_block_8_24_6
                       Unresolved local var: int32 i@[???] */
          pCVar10 = *ppCVar19;
          pCVar12 = pCVar10->m_pMyVehicle;
          if (pCVar12->m_nMaxPassengers != '\0') {
            lVar20 = 0;
            do {
                    /* Begin: lexical_block_8_24_6_0
                       Unresolved local var: CPed * pPassenger@[???] */
              pCVar17 = pCVar12->pPassengers[lVar20];
              if (((pCVar17 != (CPed *)0x0) && (pCVar17 != pCVar10)) &&
                 (bVar3 = CPed::IsPlayer(pCVar17), !bVar3)) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                CEventGroup::Add(&pCVar17->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_80,
                                 false);
                CPed::SetPedDefaultDecisionMaker(pCVar17);
              }
              pCVar10 = *ppCVar19;
              lVar20 = lVar20 + 1;
              pCVar12 = pCVar10->m_pMyVehicle;
            } while (lVar20 < (long)(ulong)pCVar12->m_nMaxPassengers);
          }
          CEventAcquaintancePed::~CEventAcquaintancePed(&local_80);
        }
        else {
          iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
          if ((iVar5 == 0x2d4) ||
             (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0x3fe))
          {
            pCVar12 = (*ppCVar19)->m_pMyVehicle;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar23 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
            fVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
            fVar24 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
            if (SQRT(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24) < 0.12) {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
              fVar22 = this->m_timeToGetOutOfCar + CTimer::ms_fTimeStep / -50.0;
              this->m_timeToGetOutOfCar = fVar22;
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
              if ((fVar22 <= 0.0) &&
                 (iVar5 = CEventHandler::GetCurrentEventType
                                    (&(*ppCVar19)->m_pPedIntelligence->m_eventHandler),
                 iVar5 != 0x24)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar15 = ((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar13 = ((*ppCVar19)->m_pMyVehicle->super_CPhysical).super_CEntity.
                          super_CPlaceable.m_pMat;
                pCVar2 = &((*ppCVar19)->m_pMyVehicle->super_CPhysical).super_CEntity.
                          super_CPlaceable.m_transform;
                if (pCVar13 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar13->tx;
                }
                pCVar1 = &((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar15 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar15->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                fVar22 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                fVar23 = (float)uVar25 - (float)uVar26;
                fVar24 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                if (fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24 < 225.0) {
                    /* Begin: lexical_block_8_7
                       Unresolved local var: CPed * pNewTarget@[???] */
                  pCVar10 = FindNextCriminalToKill(this,pPed,false);
                  if (pCVar10 == (CPed *)0x0) {
                    iSubTaskType = 1000;
                  }
                  else {
                    ChangeTarget(this,pCVar10);
                    iSubTaskType = 1000;
                  }
                }
              }
            }
            else {
              this->m_timeToGetOutOfCar = 1.0;
            }
          }
          else {
            iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: lexical_block_8_9
                       Unresolved local var: bool bCanDriveOff@[???] */
            if ((iVar5 == 0x2c5) &&
               (((pCVar16 == (CCopPed *)0x0 || ((pCVar16->super_CPed).m_nHealth <= 0.0)) ||
                (((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)))) {
              iSubTaskType = 0x2d4;
            }
          }
joined_r0x0075c768:
          if (fVar30 < 250.0) goto LAB_0075c7cc;
        }
LAB_0075c8dc:
        pCVar12 = pPed->m_pMyVehicle;
      }
joined_r0x0075c72c:
      if ((pCVar12 != (CVehicle *)0x0) &&
         (ppCVar21 = &pPed->m_pMyVehicle, pCVar12->m_baseVehicleType == 9)) {
        iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
        if (iVar5 == 0x2d4) {
          if (iSubTaskType != 200) {
            if (iSubTaskType == 0x3fe) goto LAB_0075c9b4;
            if (iSubTaskType != 0x2d4) goto LAB_0075c99c;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = ((*ppCVar19)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = ((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &((*ppCVar19)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar13->tx;
          }
          pCVar1 = &((*ppCVar21)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar15->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          fVar30 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
          fVar22 = (float)uVar25 - (float)uVar26;
          fVar23 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (60.0 <= SQRT(fVar22 * fVar22 + fVar30 * fVar30 + fVar23 * fVar23)) {
LAB_0075c99c:
            iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
            if (iVar5 != 0x3fe) goto LAB_0075ca80;
          }
          else {
            iSubTaskType = 0x3fe;
          }
        }
        else if (iSubTaskType != 0x3fe) goto LAB_0075c99c;
LAB_0075c9b4:
        if (((((*ppCVar19)->m_nPedFlags).field_0x1 & 1) == 0) ||
           ((*ppCVar19)->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          ((*ppCVar21)->super_CPhysical).super_CEntity.m_info =
               (CEntityInfo)((byte)((*ppCVar21)->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
          ((*ppCVar21)->AutoPilot).Mission = '7';
          ((*ppCVar21)->AutoPilot).CruiseSpeed = '\x14';
          fVar30 = (float)NEON_ucvtf((uint)((*ppCVar21)->AutoPilot).CruiseSpeed);
          ((*ppCVar21)->AutoPilot).ActualSpeed = fVar30;
          ((*ppCVar21)->AutoPilot).DrivingMode = '\x02';
          ppCVar11 = ppCVar19;
        }
        else {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          ((*ppCVar21)->super_CPhysical).super_CEntity.m_info =
               (CEntityInfo)((byte)((*ppCVar21)->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
          ((*ppCVar21)->AutoPilot).Mission = '5';
          ((*ppCVar21)->AutoPilot).CruiseSpeed =
               ((*ppCVar19)->m_pMyVehicle->AutoPilot).CruiseSpeed + '\n';
          fVar30 = (float)NEON_ucvtf((uint)((*ppCVar21)->AutoPilot).CruiseSpeed);
          ((*ppCVar21)->AutoPilot).ActualSpeed = fVar30;
          ((*ppCVar21)->AutoPilot).DrivingMode = '\x02';
          ppCVar11 = (CPed **)&(*ppCVar19)->m_pMyVehicle;
        }
        ((*ppCVar21)->AutoPilot).pTargetEntity = (CEntity *)*ppCVar11;
      }
    }
LAB_0075ca80:
    pCVar10 = *ppCVar19;
  }
joined_r0x0075c74c:
  if ((((pCVar10 != (CPed *)0x0) && (((pCVar10->m_nPedFlags).field_0x1 & 1) != 0)) &&
      (pCVar12 = pCVar10->m_pMyVehicle, pCVar12 != (CVehicle *)0x0)) &&
     (pCVar12->m_nNumPassengers != '\0')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar13->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar26 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar30 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar22 = (float)uVar25 - (float)uVar26;
    fVar23 = (float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((SQRT(fVar22 * fVar22 + fVar30 * fVar30 + fVar23 * fVar23) < 60.0) &&
       (pCVar12->m_nMaxPassengers != '\0')) {
      lVar20 = 0;
      do {
                    /* Begin: lexical_block_27
                       Unresolved local var: CPed * pPassenger@[???] */
        pCVar10 = pCVar12->pPassengers[lVar20];
        if (((pCVar10 != (CPed *)0x0) && (((pCVar10->m_nPedFlags).field_0x1 & 1) != 0)) &&
           (pCVar7 = CPedIntelligence::FindTaskByType(pCVar10->m_pPedIntelligence,0x3fe),
           pCVar7 == (CTask *)0x0)) {
                    /* Begin: lexical_block_27_1
                       Unresolved local var: CTask * pTask@[???] */
          this_01 = CTask::operator_new(0x60);
          CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                    (this_01,(CEntity *)pPed,(CVector *)0x0,70.0,'F','\b',false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask
                    (&pCVar10->m_pPedIntelligence->m_taskManager,(CTask *)this_01,3,false);
        }
        lVar20 = lVar20 + 1;
        pCVar12 = (*ppCVar19)->m_pMyVehicle;
      } while (lVar20 < (long)(ulong)pCVar12->m_nMaxPassengers);
    }
  }
  if ((iSubTaskType != 200) &&
     (pCVar7 = (this->super_CTaskComplex).m_pSubTask,
     uVar4 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0), (uVar4 & 1) != 0)) {
    pCVar18 = CreateSubTask(this,iSubTaskType,pPed,false);
  }
  return pCVar18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75bd10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x75bd10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75bd10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75bd10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75bd10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75bd38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 6 | `0x75bd38` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75bd40` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x75bd40` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75bd40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75bd44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x75bd44` | **CBRANCH** | `` | `(ram, 0x75bd8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75bd48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x75bd48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x75bd48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x75bd48` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x75bd48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x75bd4c` | **CBRANCH** | `` | `(ram, 0x75bfd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75bd50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 19 | `0x75bd54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x75bd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75bd5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 22 | `0x75bd5c` | **CBRANCH** | `` | `(ram, 0x75bd78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75bd68` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x75bd68` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x75bd68` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 26 | `0x75bd70` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 27 | `0x75bd74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x75bd74` | **CBRANCH** | `` | `(ram, 0x75bfd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x75bd7c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x17, 4), (unique, 0x1000221e, 4)` | Signed integer less-than (<) |
| 30 | `0x75bd7c` | **CBRANCH** | `` | `(ram, 0x75bfd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75bd7c` | **CAST** | `(unique, 0x1000221e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x75bd80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x75bd80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75bd84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 35 | `0x75bd88` | **CBRANCH** | `` | `(ram, 0x75bfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x75bd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x75bd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x75bd8c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x75bd8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x75bd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 41 | `0x75bd90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x75bd90` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x75bd90` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x75bd90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x75bd94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x75bd94` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75bd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75bd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000537, 8)` | Load value from memory address |
| 49 | `0x75bd98` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75bd9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x75bd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75bda0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x75bda0` | **CBRANCH** | `` | `(ram, 0x75bdf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x75bda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 55 | `0x75bda8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x75bda8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x75bda8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x75bda8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x75bdb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x10002222, 8)` | Direct function call |
| 60 | `0x75bdb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x75bdb0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x75bdb0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x75bdb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x75bdb0` | **CAST** | `(unique, 0x10002222, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x75bdb4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 66 | `0x75bdb4` | **CBRANCH** | `` | `(ram, 0x75bdf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x75bdb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x75bdb8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75bdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75bdc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 71 | `0x75bdc8` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75bdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x75bdcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x75bdd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 75 | `0x75bdd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x75bdd0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x75bdd0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x75bdd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x75bde8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc24cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x75bde8` | **CBRANCH** | `` | `(ram, 0x75bfd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x75bdec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003cb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x75bdec` | **CBRANCH** | `` | `(ram, 0x75be04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x75bdec` | **INT_AND** | `(unique, 0x100003cb, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x75bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x75bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x75bdf4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x75bdf4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x75be00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc24cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x75be00` | **CBRANCH** | `` | `(ram, 0x75bfd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x75be04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x75be04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x75be04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x75be04` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x75be04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x75be04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75be08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x75be08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75be0c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x75be0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75be10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x75be10` | **CBRANCH** | `` | `(ram, 0x75bff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x75be14` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 103 | `0x75be18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x75be18` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x75be18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x75be18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x75be18` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x75be18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x75be18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75be20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 111 | `0x75be20` | **CBRANCH** | `` | `(ram, 0x75c25c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x75be24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 113 | `0x75be28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x75be28` | **CBRANCH** | `` | `(ram, 0x75c03c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x75be2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x75be2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75be34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 118 | `0x75be34` | **CBRANCH** | `` | `(ram, 0x75c03c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x75be38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x75be38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75be3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x75be3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75be40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x75be40` | **CBRANCH** | `` | `(ram, 0x75c100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x75be44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x75be44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75be48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x75be48` | **CBRANCH** | `` | `(ram, 0x75be64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x75be4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x75be4c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75be4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75be50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003cf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x75be50` | **CBRANCH** | `` | `(ram, 0x75be64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x75be50` | **INT_AND** | `(unique, 0x100003cf, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x75be54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x75be54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x75be58` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002262, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 138 | `0x75be58` | **CAST** | `(unique, 0x10002262, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 139 | `0x75be5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000226a, 8)` | Store value to memory address |
| 140 | `0x75be5c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x75be5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x75be5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x75be5c` | **CAST** | `(unique, 0x1000226a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 144 | `0x75be60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 145 | `0x75be64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x75be64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x75be64` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x75be64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x75be64` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x75be64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x75be68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x75be6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x75be6c` | **CBRANCH** | `` | `(ram, 0x75c084, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x75be6c` | **INT_AND** | `(unique, 0x100003d0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x75be70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x75be70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x75be74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x75be74` | **CBRANCH** | `` | `(ram, 0x75c084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x75be78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x75be78` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x75be78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ef, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75be7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x75be7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x75be80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 165 | `0x75be80` | **CBRANCH** | `` | `(ram, 0x75c464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x75be80` | **INT_AND** | `(unique, 0x100003d1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 167 | `0x75be84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 168 | `0x75be88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x75be88` | **CBRANCH** | `` | `(ram, 0x75c464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x75be8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x75be8c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x75be8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x75be90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 174 | `0x75be90` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75be94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x75be94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x75be98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x75be98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x75be98` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x75be98` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x75be98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x75be9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| 183 | `0x75bea0` | **CBRANCH** | `` | `(ram, 0x75bebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x75bea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x75bea4` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75bea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75bea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000647, 8)` | Load value from memory address |
| 188 | `0x75bea8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75beac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x75beac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x75beb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x75beb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75beb0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75beb0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x75beb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x75beb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 197 | `0x75beb8` | **CBRANCH** | `` | `(ram, 0x75c770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x75bebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 199 | `0x75bebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x75bebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x75bebc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x75bebc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x75bec8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x75bec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x75becc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d84, 8)` | Load value from memory address |
| 206 | `0x75becc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x75becc` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75becc` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75becc` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75becc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000657, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75becc` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000066f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x75becc` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x75becc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000697, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75becc` | **PTRSUB** | `(unique, 0x10001d84, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x75bed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x75bed0` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x75bed0` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006af, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x75bed0` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x75bed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75bed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x75bed8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 222 | `0x75bed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x75bedc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 224 | `0x75bedc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x75bee0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 226 | `0x75bee4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3df5c28f, 4)` | Floating-point less-than |
| 227 | `0x75bee8` | **CBRANCH** | `` | `(ram, 0x75c754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 228 | `0x75befc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x75befc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x75bf04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 231 | `0x75bf08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 232 | `0x75bf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 233 | `0x75bf10` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x75bf10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x75bf10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x75bf14` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 237 | `0x75bf14` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 238 | `0x75bf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x75bf18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x75bf1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x75bf20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x75bf20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x75bf20` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x75bf20` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x75bf20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x75bf24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| 247 | `0x75bf28` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x75bf2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 249 | `0x75bf30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 250 | `0x75bf34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x75bf34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x75bf38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x75bf38` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x75bf38` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x75bf38` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x75bf38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x75bf3c` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x75bf3c` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x75bf3c` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x75bf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000767, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x75bf40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x75bf40` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x75bf40` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x75bf40` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x75bf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x75bf44` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x75bf44` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x75bf44` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x75bf44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x75bf48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x75bf4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x75bf50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x75bf50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002082, 8), (unique, 0x1000208a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x75bf50` | **COPY** | `(unique, 0x10002082, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 275 | `0x75bf50` | **COPY** | `(unique, 0x1000208a, 8)` | `(unique, 0x100022e2, 8)` | Direct copy/assignment of a value |
| 276 | `0x75bf50` | **CAST** | `(unique, 0x100022e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x75bf54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x75bf58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x75bf5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x75bf5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002062, 8), (unique, 0x1000206a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x75bf5c` | **COPY** | `(unique, 0x10002062, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x75bf5c` | **COPY** | `(unique, 0x1000206a, 8)` | `(unique, 0x100022ea, 8)` | Direct copy/assignment of a value |
| 283 | `0x75bf5c` | **CAST** | `(unique, 0x100022ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x75bf60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ed6, 8)` | Load value from memory address |
| 285 | `0x75bf60` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x75bf60` | **PTRSUB** | `(unique, 0x10001d8c, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x75bf60` | **PTRSUB** | `(unique, 0x10001ed6, 8)` | `(unique, 0x10001d8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x75bf64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ede, 8)` | Load value from memory address |
| 289 | `0x75bf64` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x75bf64` | **PTRSUB** | `(unique, 0x10001d94, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x75bf64` | **PTRSUB** | `(unique, 0x10001ede, 8)` | `(unique, 0x10001d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x75bf68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022f2, 8)` | Load value from memory address |
| 293 | `0x75bf68` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x75bf68` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x75bf68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000081f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x75bf68` | **CAST** | `(unique, 0x100022f2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 297 | `0x75bf6c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100022fa, 8)` | Load value from memory address |
| 298 | `0x75bf6c` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75bf6c` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75bf6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75bf6c` | **CAST** | `(unique, 0x100022fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 302 | `0x75bf74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 303 | `0x75bf78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 304 | `0x75bf78` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 305 | `0x75bf78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x75bf78` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10001ffa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x75bf78` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x75bf78` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002002, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x75bf78` | **INT_RIGHT** | `(unique, 0x10001ffa, 8)` | `(unique, 0x10002302, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x75bf78` | **INT_RIGHT** | `(unique, 0x10002002, 8)` | `(unique, 0x1000230a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x75bf78` | **CAST** | `(unique, 0x10002302, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 312 | `0x75bf78` | **CAST** | `(unique, 0x1000230a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 313 | `0x75bf80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 314 | `0x75bf80` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 315 | `0x75bf84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 316 | `0x75bf84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x75bf8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 318 | `0x75bf90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43610000, 4)` | Floating-point less-than |
| 319 | `0x75bf94` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 320 | `0x75bfa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75ba00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 321 | `0x75bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x75bfa4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x75bfa4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x75bfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x75bfac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x75bfac` | **CBRANCH** | `` | `(ram, 0x75c7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x75bfb8` | **CALL** | `` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x75bfb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x75bfb8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x75bfb8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x75bfb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x75bfc4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 333 | `0x75bfd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x75bfd8` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x75bfd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 338 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 340 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 342 | `0x75bfd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 343 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 344 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 345 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 346 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 347 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 348 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 350 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 351 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 352 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 353 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 354 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 355 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 356 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 357 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 358 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 359 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 360 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 361 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 362 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 363 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 364 | `0x75bff4` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 365 | `0x75bff4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 366 | `0x75bff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 367 | `0x75bff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x75bff8` | **CBRANCH** | `` | `(ram, 0x75c008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 369 | `0x75bffc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x75bffc` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x75bffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085f, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75c004` | **CBRANCH** | `` | `(ram, 0x75be14, 1), (unique, 0x10000400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x75c004` | **FLOAT_LESS** | `(unique, 0x10000400, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 374 | `0x75c00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 375 | `0x75c00c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x75c00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x75c00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x75c010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x75c010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x75c018` | **CALL** | `` | `(ram, 0x330550, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 381 | `0x75c018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x75c018` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x75c018` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x75c018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x75c01c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 386 | `0x75c01c` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75c01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000887, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x75c020` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 389 | `0x75c024` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 390 | `0x75c024` | **CBRANCH** | `` | `(ram, 0x75be18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x75c024` | **INT_AND** | `(unique, 0x100003d6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 392 | `0x75c028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x75c028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x75c02c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x75c034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x75c034` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 397 | `0x75c034` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 398 | `0x75c03c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x75c03c` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x75c03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x75c040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8)` | Load value from memory address |
| 402 | `0x75c040` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x75c044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x75c044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x75c048` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 406 | `0x75c048` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x75c048` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xbee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x75c048` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x75c048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x75c04c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 411 | `0x75c050` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x75c054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x75c054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x75c058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x75c058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x75c05c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 417 | `0x75c05c` | **CBRANCH** | `` | `(ram, 0x75c148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x75c060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x75c060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x75c068` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 421 | `0x75c068` | **CBRANCH** | `` | `(ram, 0x75c144, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x75c06c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 423 | `0x75c070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 424 | `0x75c074` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 425 | `0x75c074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x75c074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002152, 8), (unique, 0x1000215a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x75c074` | **COPY** | `(unique, 0x10002152, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 428 | `0x75c074` | **COPY** | `(unique, 0x1000215a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 429 | `0x75c078` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x75c078` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x75c078` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x75c084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x75c084` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x75c084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x75c088` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 436 | `0x75c088` | **CBRANCH** | `` | `(ram, 0x75c378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x75c088` | **INT_AND** | `(unique, 0x100003d7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 438 | `0x75c08c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 439 | `0x75c090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 440 | `0x75c090` | **CBRANCH** | `` | `(ram, 0x75c378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 441 | `0x75c094` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x75c094` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x75c094` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x75c094` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x75c094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x75c098` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x75c098` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x75c098` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x75c098` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x75c098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000967, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x75c09c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x75c09c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x75c09c` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x75c09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000099f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x75c0a0` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x75c0a0` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x75c0a0` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x75c0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75c0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 460 | `0x75c0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x75c0ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x75c0ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002132, 8), (unique, 0x1000213a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x75c0ac` | **COPY** | `(unique, 0x10002132, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 464 | `0x75c0ac` | **COPY** | `(unique, 0x1000213a, 8)` | `(unique, 0x1000228a, 8)` | Direct copy/assignment of a value |
| 465 | `0x75c0ac` | **CAST** | `(unique, 0x1000228a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 466 | `0x75c0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x75c0b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x75c0b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x75c0b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002112, 8), (unique, 0x1000211a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x75c0b8` | **COPY** | `(unique, 0x10002112, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 471 | `0x75c0b8` | **COPY** | `(unique, 0x1000211a, 8)` | `(unique, 0x10002292, 8)` | Direct copy/assignment of a value |
| 472 | `0x75c0b8` | **CAST** | `(unique, 0x10002292, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 473 | `0x75c0bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ee6, 8)` | Load value from memory address |
| 474 | `0x75c0bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 475 | `0x75c0bc` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x75c0bc` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x75c0bc` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x75c0bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a17, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x75c0bc` | **PTRSUB** | `(unique, 0x10001da4, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x75c0bc` | **PTRSUB** | `(unique, 0x10001ee6, 8)` | `(unique, 0x10001da4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x75c0c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eee, 8)` | Load value from memory address |
| 482 | `0x75c0c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x75c0c0` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x75c0c0` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x75c0c0` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x75c0c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x75c0c0` | **PTRSUB** | `(unique, 0x10001dac, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x75c0c0` | **PTRSUB** | `(unique, 0x10001eee, 8)` | `(unique, 0x10001dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x75c0c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x75c0c4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x75c0c4` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000a5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x75c0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75c0c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x75c0c8` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x75c0c8` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x75c0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a97, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x75c0cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 498 | `0x75c0d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 499 | `0x75c0d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 500 | `0x75c0d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 501 | `0x75c0dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 502 | `0x75c0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x75c0e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 504 | `0x75c0e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x75c0e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 506 | `0x75c0e4` | **CBRANCH** | `` | `(ram, 0x75c548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 507 | `0x75c0e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x75c0e8` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x75c0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aaf, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x75c0f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 511 | `0x75c0f0` | **CBRANCH** | `` | `(ram, 0x75c548, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x75c0f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x75c0f4` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x75c0f4` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000ac7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x75c0f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x75c0f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 517 | `0x75c0fc` | **BRANCH** | `` | `(ram, 0x75c54c, 1)` | Unconditional jump to target address |
| 518 | `0x75c100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 519 | `0x75c100` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x75c100` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000aef, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x75c100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aff, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x75c104` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 523 | `0x75c104` | **CBRANCH** | `` | `(ram, 0x75c118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x75c104` | **INT_AND** | `(unique, 0x100003d8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 525 | `0x75c108` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x75c108` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x75c108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b17, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75c110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4)` | Direct function call |
| 529 | `0x75c110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x75c110` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x75c110` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x75c110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x75c114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x75c114` | **CBRANCH** | `` | `(ram, 0x75c568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 535 | `0x75c118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x75c118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x75c118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x75c118` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x75c118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x75c118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x75c11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 542 | `0x75c11c` | **CBRANCH** | `` | `(ram, 0x75c538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x75c120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x75c120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x75c124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x75c128` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 547 | `0x75c128` | **CBRANCH** | `` | `(ram, 0x75c56c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 548 | `0x75c12c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x75c12c` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x75c12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b47, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x75c130` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x75c130` | **CBRANCH** | `` | `(ram, 0x75c6ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x75c130` | **INT_AND** | `(unique, 0x100003d9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 554 | `0x75c134` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 555 | `0x75c138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 556 | `0x75c13c` | **COPY** | `(unique, 0x1000220e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 557 | `0x75c144` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 558 | `0x75c148` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x75c148` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x75c148` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x75c148` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b5f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x75c14c` | **INT_NOTEQUAL** | `(unique, 0x10001ccf, 1)` | `(unique, 0x10001cc7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x75c14c` | **CBRANCH** | `` | `(ram, 0x75c168, 1), (unique, 0x10001ccf, 1)` | Conditional branch based on boolean condition |
| 564 | `0x75c14c` | **MULTIEQUAL** | `(unique, 0x10001cc7, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x75c14c` | **MULTIEQUAL** | `(unique, 0x10001cd0, 8)` | `(unique, 0x10002202, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x75c14c` | **COPY** | `(unique, 0x100021ea, 8)` | `(unique, 0x10001cd0, 8)` | Direct copy/assignment of a value |
| 567 | `0x75c14c` | **COPY** | `(unique, 0x10002202, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 568 | `0x75c150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x75c150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cc7, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x75c158` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 571 | `0x75c158` | **CBRANCH** | `` | `(ram, 0x75c168, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x75c158` | **COPY** | `(unique, 0x100021e2, 8)` | `(unique, 0x10001cd0, 8)` | Direct copy/assignment of a value |
| 573 | `0x75c15c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 574 | `0x75c160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001cc7, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 575 | `0x75c164` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x75c164` | **COPY** | `(unique, 0x100021f2, 8)` | `(unique, 0x10001cd0, 8)` | Direct copy/assignment of a value |
| 577 | `0x75c164` | **COPY** | `(unique, 0x100021fa, 8)` | `(unique, 0x10001cc7, 8)` | Direct copy/assignment of a value |
| 578 | `0x75c168` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x75c168` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100021e2, 8), (unique, 0x100021ea, 8), (unique, 0x100021f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x75c168` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x75c168` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x75c16c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 583 | `0x75c16c` | **CBRANCH** | `` | `(ram, 0x75c188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 584 | `0x75c16c` | **COPY** | `(unique, 0x100021c2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 585 | `0x75c170` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x75c170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x75c178` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 588 | `0x75c178` | **CBRANCH** | `` | `(ram, 0x75c188, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 589 | `0x75c178` | **COPY** | `(unique, 0x100021ca, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 590 | `0x75c17c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 591 | `0x75c180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 592 | `0x75c184` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x75c184` | **COPY** | `(unique, 0x100021d2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 594 | `0x75c184` | **COPY** | `(unique, 0x100021da, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 595 | `0x75c188` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x75c188` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100021c2, 8), (unique, 0x100021ca, 8), (unique, 0x100021d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x75c188` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x75c188` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x75c18c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 600 | `0x75c18c` | **CBRANCH** | `` | `(ram, 0x75c1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 601 | `0x75c18c` | **COPY** | `(unique, 0x100021a2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 602 | `0x75c190` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x75c190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x75c198` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 605 | `0x75c198` | **CBRANCH** | `` | `(ram, 0x75c1a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x75c198` | **COPY** | `(unique, 0x100021aa, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 607 | `0x75c19c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 608 | `0x75c1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 609 | `0x75c1a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x75c1a4` | **COPY** | `(unique, 0x100021b2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 611 | `0x75c1a4` | **COPY** | `(unique, 0x100021ba, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 612 | `0x75c1a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x75c1a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100021a2, 8), (unique, 0x100021aa, 8), (unique, 0x100021b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x75c1a8` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x75c1a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bbf, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x75c1ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 617 | `0x75c1ac` | **CBRANCH** | `` | `(ram, 0x75c1c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x75c1b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x75c1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x75c1b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 621 | `0x75c1b8` | **CBRANCH** | `` | `(ram, 0x75c1c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x75c1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 623 | `0x75c1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 624 | `0x75c1c4` | **CBRANCH** | `` | `(ram, 0x75c1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 625 | `0x75c1c4` | **COPY** | `(unique, 0x10002182, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 626 | `0x75c1cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 627 | `0x75c1cc` | **CBRANCH** | `` | `(ram, 0x75c1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 628 | `0x75c1cc` | **COPY** | `(unique, 0x1000218a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 629 | `0x75c1d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10002182, 8), (unique, 0x1000218a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x75c1d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 631 | `0x75c1d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xca9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x75c1d4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xca9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x75c1d4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xca9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x75c1d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x75c1d8` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (unique, 0x10001fc0, 1)` | Conditional branch based on boolean condition |
| 636 | `0x75c1d8` | **BOOL_NEGATE** | `(unique, 0x10001fc0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 637 | `0x75c1dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x75c1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x75c1dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x75c1dc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x75c1dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x75c1dc` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x75c1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x75c1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf7, 8)` | Load value from memory address |
| 645 | `0x75c1e0` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x75c1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x75c1e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x75c1e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 649 | `0x75c1e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x75c1e8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x75c1e8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x75c1e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x75c1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 654 | `0x75c1f0` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 655 | `0x75c1f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x75c1f4` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x75c1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x75c1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c17, 8)` | Load value from memory address |
| 659 | `0x75c1f8` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x75c1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x75c1fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x75c200` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 663 | `0x75c200` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x75c200` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x75c200` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x75c200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x75c204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 668 | `0x75c208` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 669 | `0x75c20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x75c210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x75c210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x75c214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000222a, 8)` | Load value from memory address |
| 673 | `0x75c214` | **CAST** | `(unique, 0x1000222a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 674 | `0x75c218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 675 | `0x75c218` | **CBRANCH** | `` | `(ram, 0x75c228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 676 | `0x75c218` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x75c21c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 678 | `0x75c21c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 679 | `0x75c21c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 680 | `0x75c21c` | **CBRANCH** | `` | `(ram, 0x75c228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 681 | `0x75c220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x75c220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x75c224` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 684 | `0x75c224` | **CBRANCH** | `` | `(ram, 0x75c734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 685 | `0x75c228` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 686 | `0x75c228` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 687 | `0x75c228` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 688 | `0x75c228` | **CBRANCH** | `` | `(ram, 0x75c25c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 689 | `0x75c22c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x75c22c` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x75c22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c37, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x75c230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c4f, 8)` | Load value from memory address |
| 693 | `0x75c230` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x75c234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x75c234` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x75c238` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 697 | `0x75c238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x75c238` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x75c238` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x75c238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x75c23c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 702 | `0x75c240` | **CBRANCH** | `` | `(ram, 0x75c25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 703 | `0x75c244` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 704 | `0x75c244` | **CBRANCH** | `` | `(ram, 0x75c25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 705 | `0x75c248` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x75c248` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x75c248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c57, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x75c250` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 709 | `0x75c250` | **CBRANCH** | `` | `(ram, 0x75c25c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x75c254` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 711 | `0x75c254` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x75c254` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000c6f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x75c254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c7f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x75c258` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 715 | `0x75c258` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x75c258` | **INT_AND** | `(unique, 0x100003da, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 717 | `0x75c25c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 718 | `0x75c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x75c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x75c25c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x75c25c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x75c260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 723 | `0x75c268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 724 | `0x75c268` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x10001f96, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x75c268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c97, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x75c26c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 727 | `0x75c26c` | **CBRANCH** | `` | `(ram, 0x75ca88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 728 | `0x75c26c` | **INT_AND** | `(unique, 0x100003db, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 729 | `0x75c270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 730 | `0x75c270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f96, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x75c274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 732 | `0x75c274` | **CBRANCH** | `` | `(ram, 0x75ca88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 733 | `0x75c278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 734 | `0x75c278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x75c27c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 736 | `0x75c27c` | **CBRANCH** | `` | `(ram, 0x75ca88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 737 | `0x75c280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 738 | `0x75c280` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x75c280` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x75c280` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000ccf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x75c280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cdf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x75c284` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 743 | `0x75c284` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x75c284` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000cf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x75c284` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x75c284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d17, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x75c288` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x75c288` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x75c288` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000d3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x75c288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x75c28c` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x75c28c` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x10000d67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x75c28c` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000d77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x75c28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x75c290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 756 | `0x75c294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x75c298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 758 | `0x75c298` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002172, 8), (unique, 0x1000217a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x75c298` | **COPY** | `(unique, 0x10002172, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 760 | `0x75c298` | **COPY** | `(unique, 0x1000217a, 8)` | `(unique, 0x10002386, 8)` | Direct copy/assignment of a value |
| 761 | `0x75c298` | **CAST** | `(unique, 0x10002386, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 762 | `0x75c29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x75c2a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 764 | `0x75c2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 765 | `0x75c2a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002162, 8), (unique, 0x1000216a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x75c2a4` | **COPY** | `(unique, 0x10002162, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 767 | `0x75c2a4` | **COPY** | `(unique, 0x1000216a, 8)` | `(unique, 0x1000238e, 8)` | Direct copy/assignment of a value |
| 768 | `0x75c2a4` | **CAST** | `(unique, 0x1000238e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 769 | `0x75c2a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ef6, 8)` | Load value from memory address |
| 770 | `0x75c2a8` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x75c2a8` | **PTRSUB** | `(unique, 0x10001dcc, 8)` | `(unique, 0x10000daf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x75c2a8` | **PTRSUB** | `(unique, 0x10001ef6, 8)` | `(unique, 0x10001dcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x75c2ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001efe, 8)` | Load value from memory address |
| 774 | `0x75c2ac` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x75c2ac` | **PTRSUB** | `(unique, 0x10001dd4, 8)` | `(unique, 0x10000db7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x75c2ac` | **PTRSUB** | `(unique, 0x10001efe, 8)` | `(unique, 0x10001dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x75c2b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002396, 8)` | Load value from memory address |
| 778 | `0x75c2b0` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x75c2b0` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x75c2b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dcf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x75c2b0` | **CAST** | `(unique, 0x10002396, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 782 | `0x75c2b4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000239e, 8)` | Load value from memory address |
| 783 | `0x75c2b4` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x75c2b4` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(unique, 0x10000de7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x75c2b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000df7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x75c2b4` | **CAST** | `(unique, 0x1000239e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 787 | `0x75c2bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 788 | `0x75c2c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 789 | `0x75c2c0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 790 | `0x75c2c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 791 | `0x75c2c0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000200a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x75c2c0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 793 | `0x75c2c0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002012, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x75c2c0` | **INT_RIGHT** | `(unique, 0x1000200a, 8)` | `(unique, 0x100023a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 795 | `0x75c2c0` | **INT_RIGHT** | `(unique, 0x10002012, 8)` | `(unique, 0x100023ae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 796 | `0x75c2c0` | **CAST** | `(unique, 0x100023a6, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 797 | `0x75c2c0` | **CAST** | `(unique, 0x100023ae, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 798 | `0x75c2c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 799 | `0x75c2c8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 800 | `0x75c2cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 801 | `0x75c2cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 802 | `0x75c2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 803 | `0x75c2d8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 804 | `0x75c2dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 805 | `0x75c2e0` | **CBRANCH** | `` | `(ram, 0x75ca88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 806 | `0x75c2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 807 | `0x75c2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x75c2e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 809 | `0x75c2e8` | **CBRANCH** | `` | `(ram, 0x75ca88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 810 | `0x75c2f4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 811 | `0x75c2f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x75c2f8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x75c2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001fa3, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x75c2f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x10001fab, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x75c2f8` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(unique, 0x10001fad, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x75c2f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001fae, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x75c2fc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 818 | `0x75c2fc` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x75c2fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e27, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x75c300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 821 | `0x75c300` | **CBRANCH** | `` | `(ram, 0x75c35c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 822 | `0x75c304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 823 | `0x75c304` | **PTRSUB** | `(unique, 0x10001ddc, 8)` | `(register, 0x40d0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x75c304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ddc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x75c308` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 826 | `0x75c308` | **CBRANCH** | `` | `(ram, 0x75c35c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 827 | `0x75c308` | **INT_AND** | `(unique, 0x100003dc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 828 | `0x75c30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x75c30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x75c314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3fe, 4)` | Direct function call |
| 831 | `0x75c314` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x75c314` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x75c314` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x75c314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x75c318` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 836 | `0x75c318` | **CBRANCH** | `` | `(ram, 0x75c35c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 837 | `0x75c320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 838 | `0x75c320` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x75c320` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x75c320` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x75c320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x75c340` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (unique, 0x100023b6, 8), (...` | Direct function call |
| 843 | `0x75c340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x75c340` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x75c340` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x75c340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x75c340` | **CAST** | `(unique, 0x100023b6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 848 | `0x75c344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 849 | `0x75c344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x75c354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x75c358` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100023be, 8), (c...` | Direct function call |
| 852 | `0x75c358` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x75c358` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x75c358` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x75c358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x75c358` | **CAST** | `(unique, 0x100023be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 857 | `0x75c35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 858 | `0x75c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x75c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x75c35c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x75c35c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x75c360` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 863 | `0x75c364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 864 | `0x75c364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x75c368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 866 | `0x75c368` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 867 | `0x75c368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x75c370` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100023c6, 8)` | Signed integer less-than (<) |
| 869 | `0x75c370` | **CBRANCH** | `` | `(ram, 0x75c2f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 870 | `0x75c370` | **CAST** | `(unique, 0x100023c6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 871 | `0x75c378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 872 | `0x75c378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x75c37c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 874 | `0x75c37c` | **CBRANCH** | `` | `(ram, 0x75c8dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 875 | `0x75c380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 876 | `0x75c384` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 877 | `0x75c384` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 878 | `0x75c388` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 879 | `0x75c388` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x75c388` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x75c388` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x10000e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x75c388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e77, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x75c38c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 884 | `0x75c38c` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x75c38c` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(unique, 0x10000e8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x75c38c` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000e9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x75c38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eaf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x75c390` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x75c390` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0x10000ec7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x75c390` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000ed7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x75c390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ee7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x75c398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 893 | `0x75c39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x75c3a4` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x75c3a4` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000f07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x75c3a4` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x75c3a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x75c3a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 899 | `0x75c3a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002102, 8), (unique, 0x1000210a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x75c3a8` | **COPY** | `(unique, 0x10002102, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 901 | `0x75c3a8` | **COPY** | `(unique, 0x1000210a, 8)` | `(unique, 0x10002272, 8)` | Direct copy/assignment of a value |
| 902 | `0x75c3a8` | **CAST** | `(unique, 0x10002272, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 903 | `0x75c3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x75c3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 905 | `0x75c3b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 906 | `0x75c3b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020e2, 8), (unique, 0x100020ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x75c3b4` | **COPY** | `(unique, 0x100020e2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 908 | `0x75c3b4` | **COPY** | `(unique, 0x100020ea, 8)` | `(unique, 0x1000227a, 8)` | Direct copy/assignment of a value |
| 909 | `0x75c3b4` | **CAST** | `(unique, 0x1000227a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 910 | `0x75c3b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f06, 8)` | Load value from memory address |
| 911 | `0x75c3b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 912 | `0x75c3b8` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x75c3b8` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x75c3b8` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000f4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x75c3b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x75c3b8` | **PTRSUB** | `(unique, 0x10001e0c, 8)` | `(unique, 0x10000f47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x75c3b8` | **PTRSUB** | `(unique, 0x10001f06, 8)` | `(unique, 0x10001e0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x75c3bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0e, 8)` | Load value from memory address |
| 919 | `0x75c3bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 920 | `0x75c3bc` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x75c3bc` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x75c3bc` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x75c3bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x75c3bc` | **PTRSUB** | `(unique, 0x10001e14, 8)` | `(unique, 0x10000f77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x75c3bc` | **PTRSUB** | `(unique, 0x10001f0e, 8)` | `(unique, 0x10001e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x75c3c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 927 | `0x75c3c0` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x75c3c0` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000fa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x75c3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x75c3c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x75c3c4` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x75c3c4` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x75c3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x75c3c8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 935 | `0x75c3cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 936 | `0x75c3d0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 937 | `0x75c3d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 938 | `0x75c3d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 939 | `0x75c3d8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 940 | `0x75c3dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 941 | `0x75c3dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 942 | `0x75c3e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 943 | `0x75c3e4` | **CBRANCH** | `` | `(ram, 0x75c42c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 944 | `0x75c3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 945 | `0x75c3e8` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x75c3e8` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x10000ff7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x75c3e8` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x10001007, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x75c3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001017, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x75c3ec` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x75c3ec` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x75c3ec` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x1000103f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x75c3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000104f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x75c3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x75c3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 955 | `0x75c3f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 956 | `0x75c3f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020a2, 8), (unique, 0x100020aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x75c3f8` | **COPY** | `(unique, 0x100020a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 958 | `0x75c3f8` | **COPY** | `(unique, 0x100020aa, 8)` | `(unique, 0x10002282, 8)` | Direct copy/assignment of a value |
| 959 | `0x75c3f8` | **CAST** | `(unique, 0x10002282, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 960 | `0x75c3fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f16, 8)` | Load value from memory address |
| 961 | `0x75c3fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 962 | `0x75c3fc` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x75c3fc` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x75c3fc` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x10001077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x75c3fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x75c3fc` | **PTRSUB** | `(unique, 0x10001e1c, 8)` | `(unique, 0x1000106f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x75c3fc` | **PTRSUB** | `(unique, 0x10001f16, 8)` | `(unique, 0x10001e1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x75c400` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 969 | `0x75c400` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x75c400` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(unique, 0x1000109f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x75c400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x75c408` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 973 | `0x75c40c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 974 | `0x75c414` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 975 | `0x75c418` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 976 | `0x75c41c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 977 | `0x75c41c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 978 | `0x75c420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 979 | `0x75c420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 980 | `0x75c428` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than-or-equal |
| 981 | `0x75c428` | **CBRANCH** | `` | `(ram, 0x75c8dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 982 | `0x75c438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75ba00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 983 | `0x75c438` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x75c438` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x75c438` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x75c438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x75c440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 988 | `0x75c440` | **CBRANCH** | `` | `(ram, 0x75c454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 989 | `0x75c44c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 990 | `0x75c44c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x75c44c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x75c44c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x75c44c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x75c450` | **CBRANCH** | `` | `(ram, 0x75c56c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 995 | `0x75c454` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 996 | `0x75c454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x75c454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x75c454` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x75c454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x75c458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1001 | `0x75c45c` | **COPY** | `(unique, 0x10002212, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1002 | `0x75c464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e24, 8)` | Load value from memory address |
| 1003 | `0x75c464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1004 | `0x75c464` | **PTRSUB** | `(unique, 0x100010c7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x75c464` | **PTRSUB** | `(unique, 0x100010d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x75c464` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x75c464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x75c464` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0x100010df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x75c464` | **PTRSUB** | `(unique, 0x10001107, 8)` | `(unique, 0x100010f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x75c464` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x75c464` | **PTRSUB** | `(unique, 0x10001e24, 8)` | `(unique, 0x100010d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x75c468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1013 | `0x75c468` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x75c468` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x1000111f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x75c468` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x1000112f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x75c468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000113f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x75c474` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1018 | `0x75c478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1019 | `0x75c478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1020 | `0x75c47c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1021 | `0x75c47c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1022 | `0x75c480` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1023 | `0x75c484` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1024 | `0x75c488` | **CBRANCH** | `` | `(ram, 0x75c57c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x75c48c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1026 | `0x75c48c` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x75c48c` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10001157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x75c48c` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(unique, 0x10001167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x75c48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001177, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x75c490` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1031 | `0x75c490` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x75c490` | **PTRSUB** | `(unique, 0x1000119f, 8)` | `(unique, 0x1000118f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x75c490` | **PTRSUB** | `(unique, 0x100011af, 8)` | `(unique, 0x1000119f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x75c490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x75c494` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x75c494` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x100011c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x75c494` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x100011d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x75c494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x75c49c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1040 | `0x75c4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x75c4a8` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x75c4a8` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x10001207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x75c4a8` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x75c4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x75c4ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x75c4ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020d2, 8), (unique, 0x100020da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x75c4ac` | **COPY** | `(unique, 0x100020d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1048 | `0x75c4ac` | **COPY** | `(unique, 0x100020da, 8)` | `(unique, 0x100022ca, 8)` | Direct copy/assignment of a value |
| 1049 | `0x75c4ac` | **CAST** | `(unique, 0x100022ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1050 | `0x75c4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x75c4b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1052 | `0x75c4b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x75c4b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020b2, 8), (unique, 0x100020ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x75c4b8` | **COPY** | `(unique, 0x100020b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1055 | `0x75c4b8` | **COPY** | `(unique, 0x100020ba, 8)` | `(unique, 0x100022d2, 8)` | Direct copy/assignment of a value |
| 1056 | `0x75c4b8` | **CAST** | `(unique, 0x100022d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1057 | `0x75c4bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f1e, 8)` | Load value from memory address |
| 1058 | `0x75c4bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1059 | `0x75c4bc` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x75c4bc` | **PTRSUB** | `(unique, 0x1000124f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x75c4bc` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x1000124f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x75c4bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000125f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x75c4bc` | **PTRSUB** | `(unique, 0x10001e2c, 8)` | `(unique, 0x10001247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x75c4bc` | **PTRSUB** | `(unique, 0x10001f1e, 8)` | `(unique, 0x10001e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x75c4c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f26, 8)` | Load value from memory address |
| 1066 | `0x75c4c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1067 | `0x75c4c0` | **PTRSUB** | `(unique, 0x10001277, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x75c4c0` | **PTRSUB** | `(unique, 0x1000127f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x75c4c0` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x1000127f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x75c4c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000128f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x75c4c0` | **PTRSUB** | `(unique, 0x10001e34, 8)` | `(unique, 0x10001277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x75c4c0` | **PTRSUB** | `(unique, 0x10001f26, 8)` | `(unique, 0x10001e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x75c4c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1074 | `0x75c4c4` | **PTRSUB** | `(unique, 0x100012a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x75c4c4` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x100012a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x75c4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x75c4c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1078 | `0x75c4c8` | **PTRSUB** | `(unique, 0x100012cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x75c4c8` | **PTRSUB** | `(unique, 0x100012df, 8)` | `(unique, 0x100012cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x75c4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x75c4cc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1082 | `0x75c4d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1083 | `0x75c4d4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1084 | `0x75c4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1085 | `0x75c4d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1086 | `0x75c4dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1087 | `0x75c4e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1088 | `0x75c4e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1089 | `0x75c4e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42100000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1090 | `0x75c4e8` | **CBRANCH** | `` | `(ram, 0x75c7cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x75c4ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1092 | `0x75c4ec` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x75c4f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1094 | `0x75c4f0` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x75c4f0` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x100012f7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x75c4f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001307, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x75c4f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003dd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1098 | `0x75c4f4` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x75c4f4` | **INT_AND** | `(unique, 0x100003dd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1100 | `0x75c4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x75c4f8` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x75c4f8` | **PTRSUB** | `(unique, 0x1000132f, 8)` | `(unique, 0x1000131f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x75c4f8` | **PTRSUB** | `(unique, 0x1000133f, 8)` | `(unique, 0x1000132f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x75c4f8` | **PTRSUB** | `(unique, 0x1000134f, 8)` | `(unique, 0x1000133f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x75c4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000134f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x75c4fc` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x75c4fc` | **PTRSUB** | `(unique, 0x10001377, 8)` | `(unique, 0x10001367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x75c4fc` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x10001377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x75c4fc` | **PTRSUB** | `(unique, 0x10001397, 8)` | `(unique, 0x10001387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x75c4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x75c500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x75c504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1113 | `0x75c508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x75c508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002052, 8), (unique, 0x1000205a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x75c508` | **COPY** | `(unique, 0x10002052, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1116 | `0x75c508` | **COPY** | `(unique, 0x1000205a, 8)` | `(unique, 0x100022da, 8)` | Direct copy/assignment of a value |
| 1117 | `0x75c508` | **CAST** | `(unique, 0x100022da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1118 | `0x75c50c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f2e, 8)` | Load value from memory address |
| 1119 | `0x75c50c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1120 | `0x75c50c` | **PTRSUB** | `(unique, 0x100013b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x75c50c` | **PTRSUB** | `(unique, 0x100013bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x75c50c` | **PTRSUB** | `(unique, 0x100013cf, 8)` | `(unique, 0x100013bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x75c50c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x75c50c` | **PTRSUB** | `(unique, 0x10001e3c, 8)` | `(unique, 0x100013b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x75c50c` | **PTRSUB** | `(unique, 0x10001f2e, 8)` | `(unique, 0x10001e3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x75c510` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1127 | `0x75c510` | **PTRSUB** | `(unique, 0x100013e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x75c510` | **PTRSUB** | `(unique, 0x100013f7, 8)` | `(unique, 0x100013e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x75c510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x75c514` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1131 | `0x75c518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1132 | `0x75c51c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1133 | `0x75c520` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1134 | `0x75c524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1135 | `0x75c524` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1136 | `0x75c528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1137 | `0x75c528` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1138 | `0x75c52c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x42100000, 4)` | Floating-point less-than |
| 1139 | `0x75c530` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x75c538` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 1141 | `0x75c53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1142 | `0x75c548` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1143 | `0x75c54c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x75c558` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43610000, 4)` | Floating-point less-than-or-equal |
| 1145 | `0x75c558` | **CBRANCH** | `` | `(ram, 0x75c670, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x75c55c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1147 | `0x75c560` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| 1148 | `0x75c564` | **BRANCH** | `` | `(ram, 0x75c69c, 1)` | Unconditional jump to target address |
| 1149 | `0x75c56c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 1150 | `0x75c56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x75c56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x75c56c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x75c56c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x75c56c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x75c570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1156 | `0x75c574` | **COPY** | `(unique, 0x10002216, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1157 | `0x75c57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1158 | `0x75c580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1159 | `0x75c580` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x75c584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1161 | `0x75c584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x75c588` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1163 | `0x75c588` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x75c58c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1165 | `0x75c58c` | **PTRSUB** | `(unique, 0x1000141f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x75c58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000141f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x75c590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001437, 8)` | Load value from memory address |
| 1168 | `0x75c590` | **PTRSUB** | `(unique, 0x10001437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x75c594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1170 | `0x75c594` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x75c598` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1172 | `0x75c598` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x75c598` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x75c598` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x75c598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x75c59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 1177 | `0x75c5a0` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x75c5a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1179 | `0x75c5a4` | **PTRSUB** | `(unique, 0x1000143f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x75c5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000143f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x75c5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001457, 8)` | Load value from memory address |
| 1182 | `0x75c5a8` | **PTRSUB** | `(unique, 0x10001457, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x75c5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1184 | `0x75c5ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x75c5b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1186 | `0x75c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x75c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x75c5b0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x75c5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x75c5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 1191 | `0x75c5b8` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x75c5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1193 | `0x75c5c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1194 | `0x75c5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1195 | `0x75c5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x75c5c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1197 | `0x75c5c8` | **PTRSUB** | `(unique, 0x10001467, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x75c5c8` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(unique, 0x10001467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x75c5c8` | **PTRSUB** | `(unique, 0x10001487, 8)` | `(unique, 0x10001477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x75c5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001487, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x75c5cc` | **PTRSUB** | `(unique, 0x1000149f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x75c5cc` | **PTRSUB** | `(unique, 0x100014af, 8)` | `(unique, 0x1000149f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x75c5cc` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x100014af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x75c5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x75c5d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x75c5d0` | **PTRSUB** | `(unique, 0x100014d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x75c5d0` | **PTRSUB** | `(unique, 0x100014e7, 8)` | `(unique, 0x100014d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x75c5d0` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(unique, 0x100014e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x75c5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x75c5d4` | **PTRSUB** | `(unique, 0x1000150f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x75c5d4` | **PTRSUB** | `(unique, 0x1000151f, 8)` | `(unique, 0x1000150f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x75c5d4` | **PTRSUB** | `(unique, 0x1000152f, 8)` | `(unique, 0x1000151f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x75c5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000152f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x75c5d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1215 | `0x75c5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x75c5e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1217 | `0x75c5e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002092, 8), (unique, 0x1000209a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x75c5e0` | **COPY** | `(unique, 0x10002092, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1219 | `0x75c5e0` | **COPY** | `(unique, 0x1000209a, 8)` | `(unique, 0x1000229a, 8)` | Direct copy/assignment of a value |
| 1220 | `0x75c5e0` | **CAST** | `(unique, 0x1000229a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1221 | `0x75c5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x75c5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1223 | `0x75c5ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x75c5ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002072, 8), (unique, 0x1000207a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x75c5ec` | **COPY** | `(unique, 0x10002072, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1226 | `0x75c5ec` | **COPY** | `(unique, 0x1000207a, 8)` | `(unique, 0x100022a2, 8)` | Direct copy/assignment of a value |
| 1227 | `0x75c5ec` | **CAST** | `(unique, 0x100022a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1228 | `0x75c5f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f36, 8)` | Load value from memory address |
| 1229 | `0x75c5f0` | **PTRSUB** | `(unique, 0x10001557, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x75c5f0` | **PTRSUB** | `(unique, 0x10001e54, 8)` | `(unique, 0x10001557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x75c5f0` | **PTRSUB** | `(unique, 0x10001f36, 8)` | `(unique, 0x10001e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x75c5f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f3e, 8)` | Load value from memory address |
| 1233 | `0x75c5f4` | **PTRSUB** | `(unique, 0x1000155f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x75c5f4` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x1000155f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x75c5f4` | **PTRSUB** | `(unique, 0x10001f3e, 8)` | `(unique, 0x10001e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x75c5f8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022aa, 8)` | Load value from memory address |
| 1237 | `0x75c5f8` | **PTRSUB** | `(unique, 0x10001567, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x75c5f8` | **PTRSUB** | `(unique, 0x10001577, 8)` | `(unique, 0x10001567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x75c5f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x75c5f8` | **CAST** | `(unique, 0x100022aa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1241 | `0x75c5fc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100022b2, 8)` | Load value from memory address |
| 1242 | `0x75c5fc` | **PTRSUB** | `(unique, 0x1000158f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x75c5fc` | **PTRSUB** | `(unique, 0x1000159f, 8)` | `(unique, 0x1000158f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x75c5fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000159f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x75c5fc` | **CAST** | `(unique, 0x100022b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1246 | `0x75c604` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1247 | `0x75c608` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1248 | `0x75c608` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1249 | `0x75c608` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1250 | `0x75c608` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000201a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x75c608` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x75c608` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002022, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x75c608` | **INT_RIGHT** | `(unique, 0x1000201a, 8)` | `(unique, 0x100022ba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1254 | `0x75c608` | **INT_RIGHT** | `(unique, 0x10002022, 8)` | `(unique, 0x100022c2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1255 | `0x75c608` | **CAST** | `(unique, 0x100022ba, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1256 | `0x75c608` | **CAST** | `(unique, 0x100022c2, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1257 | `0x75c610` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1258 | `0x75c610` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1259 | `0x75c614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1260 | `0x75c614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1261 | `0x75c61c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1262 | `0x75c624` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1263 | `0x75c624` | **CBRANCH** | `` | `(ram, 0x75c648, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x75c628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e64, 8)` | Load value from memory address |
| 1265 | `0x75c628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1266 | `0x75c628` | **PTRSUB** | `(unique, 0x100015b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x75c628` | **PTRSUB** | `(unique, 0x100015c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x75c628` | **PTRSUB** | `(unique, 0x100015cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x75c628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100015b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x75c628` | **PTRSUB** | `(unique, 0x100015e7, 8)` | `(unique, 0x100015cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x75c628` | **PTRSUB** | `(unique, 0x100015f7, 8)` | `(unique, 0x100015e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x75c628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x75c628` | **PTRSUB** | `(unique, 0x10001e64, 8)` | `(unique, 0x100015c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x75c62c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1275 | `0x75c62c` | **PTRSUB** | `(unique, 0x1000160f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x75c62c` | **PTRSUB** | `(unique, 0x1000161f, 8)` | `(unique, 0x1000160f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x75c62c` | **PTRSUB** | `(unique, 0x1000162f, 8)` | `(unique, 0x1000161f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x75c62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000162f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x75c630` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1280 | `0x75c634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1281 | `0x75c634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1282 | `0x75c638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1283 | `0x75c638` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1284 | `0x75c63c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1285 | `0x75c640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1286 | `0x75c644` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x75c648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1288 | `0x75c648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x75c658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1290 | `0x75c658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x75c65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1292 | `0x75c660` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x75c660` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 1294 | `0x75c660` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 1295 | `0x75c670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x75c670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x75c674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1298 | `0x75c674` | **PTRSUB** | `(unique, 0x1000165f, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x75c674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000165f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x75c67c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 1301 | `0x75c680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1302 | `0x75c684` | **CBRANCH** | `` | `(ram, 0x75c688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x75c684` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 1304 | `0x75c688` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x75c68c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1306 | `0x75c690` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1307 | `0x75c694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| 1308 | `0x75c698` | **BOOL_AND** | `(register, 0x101, 1)` | `(register, 0x100, 1), (register, 0x108, 1)` | Boolean AND |
| 1309 | `0x75c698` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 1310 | `0x75c69c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x75c69c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000204a, 4), (unique, 0x1000204e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x75c69c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x75c69c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x75c69c` | **COPY** | `(unique, 0x1000204a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1315 | `0x75c69c` | **COPY** | `(unique, 0x1000204e, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1316 | `0x75c6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1317 | `0x75c6a4` | **COPY** | `(unique, 0x1000221a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1318 | `0x75c6b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1319 | `0x75c6b0` | **PTRSUB** | `(unique, 0x10001677, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x75c6b0` | **PTRSUB** | `(unique, 0x10001687, 8)` | `(unique, 0x10001677, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x75c6b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001687, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x75c6b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 1323 | `0x75c6b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1324 | `0x75c6b8` | **CBRANCH** | `` | `(ram, 0x75c8dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x75c6b8` | **INT_AND** | `(unique, 0x100003e3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1326 | `0x75c6bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1327 | `0x75c6c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1328 | `0x75c6c0` | **PTRSUB** | `(unique, 0x1000169f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x75c6c0` | **PTRSUB** | `(unique, 0x100016af, 8)` | `(unique, 0x1000169f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x75c6c0` | **PTRSUB** | `(unique, 0x100016bf, 8)` | `(unique, 0x100016af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x75c6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x75c6c4` | **PTRSUB** | `(unique, 0x100016d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x75c6c4` | **PTRSUB** | `(unique, 0x100016e7, 8)` | `(unique, 0x100016d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x75c6c4` | **PTRSUB** | `(unique, 0x100016f7, 8)` | `(unique, 0x100016e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x75c6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x75c6c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1337 | `0x75c6c8` | **PTRSUB** | `(unique, 0x1000170f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x75c6c8` | **PTRSUB** | `(unique, 0x1000171f, 8)` | `(unique, 0x1000170f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x75c6c8` | **PTRSUB** | `(unique, 0x1000172f, 8)` | `(unique, 0x1000171f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x75c6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000172f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x75c6cc` | **PTRSUB** | `(unique, 0x10001747, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x75c6cc` | **PTRSUB** | `(unique, 0x10001757, 8)` | `(unique, 0x10001747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x75c6cc` | **PTRSUB** | `(unique, 0x10001767, 8)` | `(unique, 0x10001757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x75c6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001767, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x75c6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1346 | `0x75c6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x75c6d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1348 | `0x75c6d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020f2, 8), (unique, 0x100020fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x75c6d8` | **COPY** | `(unique, 0x100020f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1350 | `0x75c6d8` | **COPY** | `(unique, 0x100020fa, 8)` | `(unique, 0x10002232, 8)` | Direct copy/assignment of a value |
| 1351 | `0x75c6d8` | **CAST** | `(unique, 0x10002232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1352 | `0x75c6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x75c6e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1354 | `0x75c6e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x75c6e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100020c2, 8), (unique, 0x100020ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x75c6e4` | **COPY** | `(unique, 0x100020c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1357 | `0x75c6e4` | **COPY** | `(unique, 0x100020ca, 8)` | `(unique, 0x1000223a, 8)` | Direct copy/assignment of a value |
| 1358 | `0x75c6e4` | **CAST** | `(unique, 0x1000223a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1359 | `0x75c6e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f46, 8)` | Load value from memory address |
| 1360 | `0x75c6e8` | **PTRSUB** | `(unique, 0x1000178f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x75c6e8` | **PTRSUB** | `(unique, 0x10001e6c, 8)` | `(unique, 0x1000178f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x75c6e8` | **PTRSUB** | `(unique, 0x10001f46, 8)` | `(unique, 0x10001e6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x75c6ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f4e, 8)` | Load value from memory address |
| 1364 | `0x75c6ec` | **PTRSUB** | `(unique, 0x10001797, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x75c6ec` | **PTRSUB** | `(unique, 0x10001e74, 8)` | `(unique, 0x10001797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x75c6ec` | **PTRSUB** | `(unique, 0x10001f4e, 8)` | `(unique, 0x10001e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x75c6f0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002242, 8)` | Load value from memory address |
| 1368 | `0x75c6f0` | **PTRSUB** | `(unique, 0x1000179f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x75c6f0` | **PTRSUB** | `(unique, 0x100017af, 8)` | `(unique, 0x1000179f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x75c6f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100017af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x75c6f0` | **CAST** | `(unique, 0x10002242, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1372 | `0x75c6f4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000224a, 8)` | Load value from memory address |
| 1373 | `0x75c6f4` | **PTRSUB** | `(unique, 0x100017c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x75c6f4` | **PTRSUB** | `(unique, 0x100017d7, 8)` | `(unique, 0x100017c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x75c6f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100017d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x75c6f4` | **CAST** | `(unique, 0x1000224a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1377 | `0x75c6fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1378 | `0x75c700` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1379 | `0x75c700` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1380 | `0x75c700` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1381 | `0x75c700` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000202a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1382 | `0x75c700` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1383 | `0x75c700` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002032, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1384 | `0x75c700` | **INT_RIGHT** | `(unique, 0x1000202a, 8)` | `(unique, 0x10002252, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1385 | `0x75c700` | **INT_RIGHT** | `(unique, 0x10002032, 8)` | `(unique, 0x1000225a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1386 | `0x75c700` | **CAST** | `(unique, 0x10002252, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1387 | `0x75c700` | **CAST** | `(unique, 0x1000225a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1388 | `0x75c708` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1389 | `0x75c708` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1390 | `0x75c70c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1391 | `0x75c70c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1392 | `0x75c714` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1393 | `0x75c718` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1394 | `0x75c71c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1395 | `0x75c720` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |
| 1396 | `0x75c724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x75c724` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 1398 | `0x75c724` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x75c728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1400 | `0x75c72c` | **INT_NOTEQUAL** | `(unique, 0x10001ff1, 1)` | `(unique, 0x10001fe9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1401 | `0x75c72c` | **CBRANCH** | `` | `(ram, 0x75c8e4, 1), (unique, 0x10001ff1, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001fda, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001fe2, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001fe4, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001fe5, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001fe9, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x75c72c` | **MULTIEQUAL** | `(unique, 0x10001ff2, 4)` | `(unique, 0x1000220a, 4), (unique, 0x1000220e, 4), (unique, 0x10002212...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x75c72c` | **COPY** | `(unique, 0x1000220a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1409 | `0x75c734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1410 | `0x75c734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x75c738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1412 | `0x75c738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x75c73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1414 | `0x75c744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x75c744` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 1416 | `0x75c744` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x75c744` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 1418 | `0x75c748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1419 | `0x75c74c` | **INT_NOTEQUAL** | `(unique, 0x10001f9e, 1)` | `(unique, 0x10001f96, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1420 | `0x75c74c` | **CBRANCH** | `` | `(ram, 0x75c268, 1), (unique, 0x10001f9e, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001f96, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001f9f, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4), (register, 0x40a8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001fa3, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001fab, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001fad, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x75c74c` | **MULTIEQUAL** | `(unique, 0x10001fae, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x75c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1428 | `0x75c760` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x75c760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x75c760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x75c764` | **FLOAT_LESS** | `(unique, 0x10001f6a, 1)` | `(register, 0x5100, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 1432 | `0x75c768` | **CBRANCH** | `` | `(ram, 0x75c7cc, 1), (unique, 0x10001f6a, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x75c768` | **MULTIEQUAL** | `(unique, 0x10001f66, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x75c768` | **MULTIEQUAL** | `(unique, 0x10001f6b, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x75c768` | **MULTIEQUAL** | `(unique, 0x10001f73, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x75c768` | **MULTIEQUAL** | `(unique, 0x10001f75, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x75c768` | **MULTIEQUAL** | `(unique, 0x10001f76, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x75c770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1439 | `0x75c770` | **PTRSUB** | `(unique, 0x10001807, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x75c770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001807, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x75c774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000181f, 8)` | Load value from memory address |
| 1442 | `0x75c774` | **PTRSUB** | `(unique, 0x1000181f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x75c778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1444 | `0x75c778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x75c77c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1446 | `0x75c77c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x75c77c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x75c77c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x75c77c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x75c780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 1451 | `0x75c784` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1452 | `0x75c788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1453 | `0x75c788` | **CBRANCH** | `` | `(ram, 0x75c7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1454 | `0x75c78c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1455 | `0x75c78c` | **PTRSUB** | `(unique, 0x10001827, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x75c78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001827, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x75c794` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1458 | `0x75c794` | **CBRANCH** | `` | `(ram, 0x75c7a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1459 | `0x75c798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1460 | `0x75c798` | **PTRSUB** | `(unique, 0x1000183f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x75c798` | **PTRSUB** | `(unique, 0x1000184f, 8)` | `(unique, 0x1000183f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x75c798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000184f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x75c79c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003e4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1464 | `0x75c79c` | **CBRANCH** | `` | `(ram, 0x75c7bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x75c79c` | **INT_AND** | `(unique, 0x100003e4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1466 | `0x75c7a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| 1467 | `0x75c7b8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 1468 | `0x75c7cc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001f66, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x75c7cc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(unique, 0x10001f75, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x75c7cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001f76, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x75c7d4` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 1472 | `0x75c7d4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x75c7d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x75c7ec` | **PTRSUB** | `(unique, 0x10002312, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x75c7ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002312, 8)` | Type cast without changing bit representation |
| 1476 | `0x75c7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1477 | `0x75c800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1478 | `0x75c800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x75c804` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1480 | `0x75c804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x75c80c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1482 | `0x75c810` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x75c810` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x2c0, 2)` | Direct copy/assignment of a value |
| 1484 | `0x75c810` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x406, 2)` | Direct copy/assignment of a value |
| 1485 | `0x75c810` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4050, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x75c818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1487 | `0x75c818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x75c81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x75c820` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000231a, 8), (c...` | Direct function call |
| 1490 | `0x75c820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x23700, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x75c820` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x3b200, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x75c820` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x75c820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x75c820` | **CAST** | `(unique, 0x1000231a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1495 | `0x75c824` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1496 | `0x75c828` | **CALL** | `` | `(ram, 0x325a20, 8), (register, 0x4000, 8)` | Direct function call |
| 1497 | `0x75c828` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x75c828` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x75c828` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x75c828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x75c82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1502 | `0x75c830` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1503 | `0x75c830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x75c834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1505 | `0x75c834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x75c838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1507 | `0x75c83c` | **CBRANCH** | `` | `(ram, 0x75c86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x75c840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1509 | `0x75c840` | **CBRANCH** | `` | `(ram, 0x75c86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x75c844` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1511 | `0x75c844` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x75c844` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x75c844` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x75c844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x75c848` | **CBRANCH** | `` | `(ram, 0x75c86c, 1), (unique, 0x1000049d, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x75c848` | **BOOL_NEGATE** | `(unique, 0x1000049d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1517 | `0x75c84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1518 | `0x75c858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1519 | `0x75c858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x75c85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1521 | `0x75c85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x75c860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1523 | `0x75c860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x75c864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x75c868` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10002322, 8), (c...` | Direct function call |
| 1526 | `0x75c868` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x75c868` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x75c868` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x75c868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x75c868` | **CAST** | `(unique, 0x10002322, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1531 | `0x75c86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1532 | `0x75c86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x75c86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x75c86c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x75c86c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x75c870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1537 | `0x75c870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x75c874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1539 | `0x75c874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x75c878` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1541 | `0x75c878` | **CBRANCH** | `` | `(ram, 0x75c8d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x75c87c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1543 | `0x75c880` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x75c880` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x75c880` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x75c880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x75c880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x75c880` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x75c880` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x75c884` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1551 | `0x75c884` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(register, 0x4048, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x75c884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100018d7, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1553 | `0x75c888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1554 | `0x75c888` | **CBRANCH** | `` | `(ram, 0x75c8bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1555 | `0x75c88c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1556 | `0x75c890` | **CBRANCH** | `` | `(ram, 0x75c8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1557 | `0x75c898` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40b0, 8)` | Direct function call |
| 1558 | `0x75c898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x75c898` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x75c898` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x75c898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x75c89c` | **CBRANCH** | `` | `(ram, 0x75c8bc, 1), (unique, 0x100004a1, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x75c89c` | **BOOL_NEGATE** | `(unique, 0x100004a1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1564 | `0x75c8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1565 | `0x75c8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x75c8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x75c8b0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000232a, 8), (c...` | Direct function call |
| 1568 | `0x75c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x75c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x75c8b0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x75c8b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x75c8b0` | **CAST** | `(unique, 0x1000232a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1573 | `0x75c8b8` | **CALL** | `` | `(ram, 0x325a20, 8), (register, 0x40b0, 8)` | Direct function call |
| 1574 | `0x75c8b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x75c8b8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x75c8b8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x75c8b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x75c8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1579 | `0x75c8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x75c8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x75c8bc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x75c8bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x75c8c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 1584 | `0x75c8c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1585 | `0x75c8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x75c8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1587 | `0x75c8c8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1588 | `0x75c8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x75c8d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10002332, 8)` | Signed integer less-than (<) |
| 1590 | `0x75c8d0` | **CBRANCH** | `` | `(ram, 0x75c880, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1591 | `0x75c8d0` | **CAST** | `(unique, 0x10002332, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1592 | `0x75c8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x75c8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x75c8d4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x75c8d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x75c8d8` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 1597 | `0x75c8d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x75c8d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x75c8d8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x75c8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x75c8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1602 | `0x75c8dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x10001f66, 4), (register, 0x40a8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x75c8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x10001f6b, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x75c8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (unique, 0x10001f73, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x75c8dc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (unique, 0x10001f75, 1), (ram, 0xcc24cc, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x75c8dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10001f76, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x75c8dc` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x75c8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1609 | `0x75c8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fe9, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x75c8e4` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x75c8e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1612 | `0x75c8ec` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x75c8f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1614 | `0x75c8f0` | **PTRSUB** | `(unique, 0x10001927, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x75c8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001927, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x75c8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000193f, 8)` | Load value from memory address |
| 1617 | `0x75c8f4` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x75c8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x75c8f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x75c8fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1621 | `0x75c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001fda, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x75c8fc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x10001fe2, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x75c8fc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(unique, 0x10001fe4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x75c8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001fe5, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x75c900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| 1626 | `0x75c904` | **CBRANCH** | `` | `(ram, 0x75c994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x75c908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001ff2, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 1628 | `0x75c90c` | **CBRANCH** | `` | `(ram, 0x75c920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x75c910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001ff2, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 1630 | `0x75c914` | **CBRANCH** | `` | `(ram, 0x75c9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x75c918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001ff2, 4), (const, 0x2d4, 4)` | Integer inequality comparison (!=) |
| 1632 | `0x75c91c` | **CBRANCH** | `` | `(ram, 0x75c99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x75c920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1634 | `0x75c924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1635 | `0x75c928` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1636 | `0x75c928` | **PTRSUB** | `(unique, 0x10001947, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x75c928` | **PTRSUB** | `(unique, 0x10001957, 8)` | `(unique, 0x10001947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x75c928` | **PTRSUB** | `(unique, 0x10001967, 8)` | `(unique, 0x10001957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x75c928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001967, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x75c92c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1641 | `0x75c92c` | **PTRSUB** | `(unique, 0x1000197f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x75c92c` | **PTRSUB** | `(unique, 0x1000198f, 8)` | `(unique, 0x1000197f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x75c92c` | **PTRSUB** | `(unique, 0x1000199f, 8)` | `(unique, 0x1000198f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x75c92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000199f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x75c930` | **PTRSUB** | `(unique, 0x100019b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x75c930` | **PTRSUB** | `(unique, 0x100019c7, 8)` | `(unique, 0x100019b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x75c930` | **PTRSUB** | `(unique, 0x100019d7, 8)` | `(unique, 0x100019c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x75c930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x75c934` | **PTRSUB** | `(unique, 0x100019ef, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x75c934` | **PTRSUB** | `(unique, 0x100019ff, 8)` | `(unique, 0x100019ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x75c934` | **PTRSUB** | `(unique, 0x10001a0f, 8)` | `(unique, 0x100019ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x75c934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001a0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x75c938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1654 | `0x75c93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x75c940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1656 | `0x75c940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002142, 8), (unique, 0x1000214a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x75c940` | **COPY** | `(unique, 0x10002142, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1658 | `0x75c940` | **COPY** | `(unique, 0x1000214a, 8)` | `(unique, 0x1000233a, 8)` | Direct copy/assignment of a value |
| 1659 | `0x75c940` | **CAST** | `(unique, 0x1000233a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1660 | `0x75c944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x75c948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1662 | `0x75c94c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x75c94c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002122, 8), (unique, 0x1000212a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x75c94c` | **COPY** | `(unique, 0x10002122, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1665 | `0x75c94c` | **COPY** | `(unique, 0x1000212a, 8)` | `(unique, 0x10002342, 8)` | Direct copy/assignment of a value |
| 1666 | `0x75c94c` | **CAST** | `(unique, 0x10002342, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1667 | `0x75c950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f56, 8)` | Load value from memory address |
| 1668 | `0x75c950` | **PTRSUB** | `(unique, 0x10001a37, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x75c950` | **PTRSUB** | `(unique, 0x10001e8c, 8)` | `(unique, 0x10001a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x75c950` | **PTRSUB** | `(unique, 0x10001f56, 8)` | `(unique, 0x10001e8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x75c954` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f5e, 8)` | Load value from memory address |
| 1672 | `0x75c954` | **PTRSUB** | `(unique, 0x10001a3f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x75c954` | **PTRSUB** | `(unique, 0x10001e94, 8)` | `(unique, 0x10001a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x75c954` | **PTRSUB** | `(unique, 0x10001f5e, 8)` | `(unique, 0x10001e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x75c958` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000234a, 8)` | Load value from memory address |
| 1676 | `0x75c958` | **PTRSUB** | `(unique, 0x10001a47, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x75c958` | **PTRSUB** | `(unique, 0x10001a57, 8)` | `(unique, 0x10001a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x75c958` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x75c958` | **CAST** | `(unique, 0x1000234a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1680 | `0x75c95c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002352, 8)` | Load value from memory address |
| 1681 | `0x75c95c` | **PTRSUB** | `(unique, 0x10001a6f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x75c95c` | **PTRSUB** | `(unique, 0x10001a7f, 8)` | `(unique, 0x10001a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x75c95c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a7f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x75c95c` | **CAST** | `(unique, 0x10002352, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1685 | `0x75c964` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1686 | `0x75c968` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1687 | `0x75c968` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1688 | `0x75c968` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1689 | `0x75c968` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000203a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1690 | `0x75c968` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1691 | `0x75c968` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002042, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1692 | `0x75c968` | **INT_RIGHT** | `(unique, 0x1000203a, 8)` | `(unique, 0x1000235a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1693 | `0x75c968` | **INT_RIGHT** | `(unique, 0x10002042, 8)` | `(unique, 0x10002362, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1694 | `0x75c968` | **CAST** | `(unique, 0x1000235a, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1695 | `0x75c968` | **CAST** | `(unique, 0x10002362, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1696 | `0x75c970` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1697 | `0x75c970` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1698 | `0x75c974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1699 | `0x75c974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1700 | `0x75c97c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1701 | `0x75c980` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1702 | `0x75c984` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1703 | `0x75c988` | **CBRANCH** | `` | `(ram, 0x75c99c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x75c98c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |
| 1705 | `0x75c990` | **BRANCH** | `` | `(ram, 0x75c9b4, 1)` | Unconditional jump to target address |
| 1706 | `0x75c994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001ff2, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 1707 | `0x75c998` | **CBRANCH** | `` | `(ram, 0x75c9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x75c99c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1709 | `0x75c99c` | **PTRSUB** | `(unique, 0x10001a97, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x75c99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a97, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x75c9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aaf, 8)` | Load value from memory address |
| 1712 | `0x75c9a0` | **PTRSUB** | `(unique, 0x10001aaf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x75c9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1714 | `0x75c9a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x75c9a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1716 | `0x75c9a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x75c9a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x75c9a8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x75c9a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x75c9ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 1721 | `0x75c9b0` | **CBRANCH** | `` | `(ram, 0x75ca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x75c9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1723 | `0x75c9b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001ff2, 4), (register, 0x40a8, 4), (unique, 0x10001ff2, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x75c9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x75c9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x75c9b4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x75c9b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x75c9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1729 | `0x75c9b8` | **PTRSUB** | `(unique, 0x10001ab7, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x75c9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ab7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x75c9bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003e5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1732 | `0x75c9bc` | **CBRANCH** | `` | `(ram, 0x75ca28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x75c9bc` | **INT_AND** | `(unique, 0x100003e5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1734 | `0x75c9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1735 | `0x75c9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x75c9c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1737 | `0x75c9c4` | **CBRANCH** | `` | `(ram, 0x75ca28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x75c9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1739 | `0x75c9d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1740 | `0x75c9d0` | **PTRSUB** | `(unique, 0x10001ad7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x75c9d0` | **PTRSUB** | `(unique, 0x10001ae7, 8)` | `(unique, 0x10001ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x75c9d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ae7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x75c9d4` | **INT_AND** | `(unique, 0x100003eb, 1)` | `(unique, 0x10002370, 1), (const, 0x7, 1)` | Bitwise AND |
| 1744 | `0x75c9d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003eb, 1), (const, 0x18, 1)` | Bitwise OR |
| 1745 | `0x75c9d4` | **CAST** | `(unique, 0x10002370, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1746 | `0x75c9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002371, 1)` | Store value to memory address |
| 1747 | `0x75c9d8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x75c9d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x75c9d8` | **PTRSUB** | `(unique, 0x10001aff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x75c9d8` | **PTRSUB** | `(unique, 0x10001b0f, 8)` | `(unique, 0x10001aff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x75c9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b0f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x75c9d8` | **CAST** | `(unique, 0x10002371, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1753 | `0x75c9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1754 | `0x75c9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x35, 1)` | Store value to memory address |
| 1755 | `0x75c9e4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x75c9e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x75c9e4` | **PTRSUB** | `(unique, 0x10001b27, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x75c9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b27, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x75c9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1760 | `0x75c9ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1761 | `0x75c9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x75c9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x75c9f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1764 | `0x75c9f4` | **PTRSUB** | `(unique, 0x10001b47, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x75c9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b47, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x75c9f8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer addition |
| 1767 | `0x75c9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1768 | `0x75c9fc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x75c9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x75c9fc` | **PTRSUB** | `(unique, 0x10001b5f, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x75c9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b5f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x75ca00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1773 | `0x75ca08` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1774 | `0x75ca08` | **PTRSUB** | `(unique, 0x10001b77, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x75ca08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b77, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x75ca0c` | **CALLOTHER** | `(unique, 0x10002372, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1777 | `0x75ca0c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1778 | `0x75ca0c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002372, 4)` | Type cast without changing bit representation |
| 1779 | `0x75ca10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1780 | `0x75ca10` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x75ca10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x75ca10` | **PTRSUB** | `(unique, 0x10001b8f, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x75ca10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b8f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x75ca14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1785 | `0x75ca18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1786 | `0x75ca18` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x75ca18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x75ca18` | **PTRSUB** | `(unique, 0x10001ba7, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x75ca18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ba7, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x75ca1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1791 | `0x75ca20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x75ca24` | **BRANCH** | `` | `(ram, 0x75ca74, 1)` | Unconditional jump to target address |
| 1793 | `0x75ca24` | **COPY** | `(unique, 0x10002192, 8)` | `(unique, 0x10002376, 8)` | Direct copy/assignment of a value |
| 1794 | `0x75ca24` | **CAST** | `(unique, 0x10002376, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1795 | `0x75ca28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1796 | `0x75ca30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1797 | `0x75ca30` | **PTRSUB** | `(unique, 0x10001bc7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x75ca30` | **PTRSUB** | `(unique, 0x10001bd7, 8)` | `(unique, 0x10001bc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x75ca30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bd7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x75ca34` | **INT_AND** | `(unique, 0x100003f2, 1)` | `(unique, 0x1000236a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1801 | `0x75ca34` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003f2, 1), (const, 0x18, 1)` | Bitwise OR |
| 1802 | `0x75ca34` | **CAST** | `(unique, 0x1000236a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1803 | `0x75ca38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000236b, 1)` | Store value to memory address |
| 1804 | `0x75ca38` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x75ca38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x75ca38` | **PTRSUB** | `(unique, 0x10001bef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x75ca38` | **PTRSUB** | `(unique, 0x10001bff, 8)` | `(unique, 0x10001bef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x75ca38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x75ca38` | **CAST** | `(unique, 0x1000236b, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1810 | `0x75ca3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1811 | `0x75ca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x37, 1)` | Store value to memory address |
| 1812 | `0x75ca44` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x75ca44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x75ca44` | **PTRSUB** | `(unique, 0x10001c17, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x75ca44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c17, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x75ca48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1817 | `0x75ca50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 1818 | `0x75ca50` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x75ca50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x75ca50` | **PTRSUB** | `(unique, 0x10001c2f, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x75ca50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c2f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x75ca54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1823 | `0x75ca5c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1824 | `0x75ca5c` | **PTRSUB** | `(unique, 0x10001c47, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x75ca5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c47, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x75ca60` | **CALLOTHER** | `(unique, 0x1000236c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1827 | `0x75ca60` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1828 | `0x75ca60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000236c, 4)` | Type cast without changing bit representation |
| 1829 | `0x75ca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1830 | `0x75ca64` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x75ca64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x75ca64` | **PTRSUB** | `(unique, 0x10001c5f, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x75ca64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c5f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x75ca68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1835 | `0x75ca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1836 | `0x75ca6c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x75ca6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x75ca6c` | **PTRSUB** | `(unique, 0x10001c77, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x75ca6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c77, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x75ca70` | **COPY** | `(unique, 0x1000219a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1841 | `0x75ca74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1842 | `0x75ca74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002192, 8), (unique, 0x1000219a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x75ca74` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x75ca74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x75ca78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1846 | `0x75ca7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000237e, 8)` | Store value to memory address |
| 1847 | `0x75ca7c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x75ca7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x75ca7c` | **PTRSUB** | `(unique, 0x10001c8f, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x75ca7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c8f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x75ca7c` | **CAST** | `(unique, 0x1000237e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1852 | `0x75ca80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1853 | `0x75ca80` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001ff2, 4), (unique, 0x10001ff2, 4), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x75ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001fda, 8), (unique, 0x10001fda, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x75ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x10001fe2, 2), (unique, 0x10001fe2, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x75ca80` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(unique, 0x10001fe4, 1), (unique, 0x10001fe4, 1), (ram, 0xcc24cc, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x75ca80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001fe5, 4), (unique, 0x10001fe5, 4), (ram, 0xcdc580, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x75ca88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001f9f, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 1859 | `0x75ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001fa3, 8), (unique, 0x10001fa3, 8), (unique, 0x10001fa3...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x75ca88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 2)` | `(unique, 0x10001fab, 2), (unique, 0x10001fab, 2), (unique, 0x10001fab...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x75ca88` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(unique, 0x10001fad, 1), (unique, 0x10001fad, 1), (unique, 0x10001fad...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x75ca88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001fae, 4), (unique, 0x10001fae, 4), (unique, 0x10001fae...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x75ca8c` | **CBRANCH** | `` | `(ram, 0x75ca98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x75ca98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1865 | `0x75ca98` | **PTRSUB** | `(unique, 0x10001ca7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x75ca98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ca7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x75caa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cbf, 8)` | Load value from memory address |
| 1868 | `0x75caa8` | **PTRSUB** | `(unique, 0x10001cbf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x75caac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1870 | `0x75caac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1871 | `0x75cab0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1872 | `0x75cab0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x75cab0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x75cab0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x75cab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x75cabc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003e6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1877 | `0x75cabc` | **CBRANCH** | `` | `(ram, 0x75bfd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1878 | `0x75cabc` | **INT_AND** | `(unique, 0x100003e6, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1879 | `0x75cad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75b25c, 8), (register, 0x4000, 8), (unique, 0x10001f9f, 4), (...` | Direct function call |
| 1880 | `0x75cad0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x75cad0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8e, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x75cad0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x75cad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x75cad4` | **BRANCH** | `` | `(ram, 0x75bfd8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1870 | 1875 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2970 | 2991 | 21 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2770 | 2777 | 7 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2655 | 2770 | 115 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2378 | 2393 | 15 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2396 | 10219 | 7823 |
| fVar30 | (register, 0x5000, 4) | ? | — | 842 | 863 | 21 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1330 | 12812 | 11482 |
| fVar30 | (register, 0x5000, 4) | ? | — | 967 | 12815 | 11848 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1134 | 1155 | 21 |
| fVar30 | (register, 0x5100, 4) | ? | — | 324 | 10251 | 9927 |
| ppCVar21 | (unique, 0x23700, 8) | ? | — | 335 | 11721 | 11386 |
| ppCVar21 | (register, 0x40c8, 8) | ? | — | 758 | 12337 | 11579 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1704 | 1722 | 18 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2126 | 2147 | 21 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2182 | 2193 | 11 |
| fVar22 | (register, 0x5000, 4) | ? | — | 397 | 408 | 11 |
| fVar22 | (register, 0x5000, 4) | ? | — | 463 | 485 | 22 |
| fVar22 | (register, 0x5000, 4) | ? | — | 598 | 619 | 21 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2975 | 2986 | 11 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2749 | 2775 | 26 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2637 | 2749 | 112 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2373 | 2383 | 10 |
| fVar22 | (register, 0x5020, 4) | ? | — | 7332 | 10219 | 2887 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2504 | 7332 | 4828 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1954 | 1969 | 15 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1818 | 1954 | 136 |
| fVar22 | (register, 0x5020, 4) | ? | — | 847 | 858 | 11 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1139 | 1150 | 11 |
| fVar22 | (register, 0x5040, 4) | ? | — | 7332 | 10214 | 2882 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1698 | 1727 | 29 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2131 | 2142 | 11 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2176 | 2198 | 22 |
| fVar23 | (register, 0x5020, 4) | ? | — | 391 | 413 | 22 |
| fVar23 | (register, 0x5020, 4) | ? | — | 603 | 614 | 11 |
| fVar23 | (register, 0x5024, 4) | ? | — | 2976 | 2987 | 11 |
| fVar23 | (register, 0x5024, 4) | ? | — | 848 | 859 | 11 |
| fVar23 | (register, 0x5024, 4) | ? | — | 1140 | 1151 | 11 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2754 | 2765 | 11 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2643 | 2754 | 111 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2388 | 2395 | 7 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1949 | 1959 | 10 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1824 | 1949 | 125 |
| fVar24 | (register, 0x5024, 4) | ? | — | 2132 | 2143 | 11 |
| fVar24 | (register, 0x5024, 4) | ? | — | 604 | 615 | 11 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1710 | 1729 | 19 |
| fVar24 | (register, 0x5040, 4) | ? | — | 2188 | 2200 | 12 |
| fVar24 | (register, 0x5040, 4) | ? | — | 403 | 415 | 12 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1964 | 1971 | 7 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1842 | 1964 | 122 |
| fVar24 | (register, 0x5080, 4) | ? | — | 2665 | 2675 | 10 |
| uVar25 | (register, 0x5040, 8) | ? | — | 2960 | 12775 | 9815 |
| uVar25 | (register, 0x5040, 8) | ? | — | 2116 | 12788 | 10672 |
| uVar25 | (register, 0x5040, 8) | ? | — | 588 | 12797 | 12209 |
| uVar25 | (register, 0x5040, 8) | ? | — | 832 | 12808 | 11976 |
| uVar25 | (register, 0x5040, 8) | ? | — | 1124 | 12822 | 11698 |
| uVar26 | (register, 0x5060, 8) | ? | — | 2965 | 12776 | 9811 |
| uVar26 | (register, 0x5060, 8) | ? | — | 2121 | 12789 | 10668 |
| uVar26 | (register, 0x5060, 8) | ? | — | 593 | 12798 | 12205 |
| uVar26 | (register, 0x5060, 8) | ? | — | 837 | 12809 | 11972 |
| uVar26 | (register, 0x5060, 8) | ? | — | 1129 | 12823 | 11694 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1858 | 1868 | 10 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 2660 | 2670 | 10 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 2677 | 2682 | 5 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1853 | 1863 | 10 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2701 | 12058 | 9357 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1902 | 12163 | 10261 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1751 | 12109 | 10358 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1052 | 11969 | 10917 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 2897 | 12285 | 9388 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 2558 | 12013 | 9455 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 2278 | 11851 | 9573 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 2053 | 12214 | 10161 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 525 | 11787 | 11262 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 760 | 12370 | 11610 |
| pCVar14 | (unique, 0x10001cc7, 8) | ? | — | 3428 | 12761 | 9333 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 3439 | 12454 | 9015 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 3111 | 12454 | 9343 |
| local_80 | (unique, 0x23700, 8) | ? | — | 10440 | 12799 | 2359 |
| local_80 | (unique, 0x10001f6b, 8) | ? | — | 10456 | 12585 | 2129 |
| local_80 | (unique, 0x10001fa3, 8) | ? | — | 10468 | 12599 | 2131 |
| local_80 | (unique, 0x10001fda, 8) | ? | — | 10448 | 12661 | 2213 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10417 | 10481 | 64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10417 | 10481 | 64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10418 | 10481 | 63 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10418 | 10479 | 61 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10419 | 10420 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10420 | 10479 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10421 | 10478 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10478 | 10479 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10422 | 10478 | 56 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10423 | 12661 | 2238 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10433 | 10470 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10434 | 10470 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10436 | 12585 | 2149 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10436 | 12585 | 2149 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10437 | 12585 | 2148 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10438 | 12585 | 2147 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10422 | 10477 | 55 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10423 | 10474 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10428 | 10475 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10456 | 12661 | 2205 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10424 | 10474 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10425 | 10474 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10425 | 10465 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10426 | 12599 | 2173 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10427 | 10471 | 44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10471 | 12599 | 2128 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10450 | 10468 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10450 | 10467 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10451 | 10452 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10452 | 10453 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10453 | 10467 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10467 | 10469 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10429 | 10463 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10430 | 10463 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10463 | 12661 | 2198 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10462 | 12661 | 2199 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10431 | 12585 | 2154 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10432 | 12585 | 2153 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10435 | 12585 | 2150 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10440 | 10441 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10441 | 10466 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10442 | 10466 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10443 | 10466 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10460 | 10466 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10444 | 10461 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10444 | 10459 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10445 | 10446 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10446 | 10459 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10459 | 10461 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10447 | 10460 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10447 | 10456 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10456 | 12661 | 2205 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10448 | 10473 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10449 | 10473 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10465 | 10473 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10465 | 12599 | 2134 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10454 | 10469 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10454 | 10455 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 10455 | 10455 | 0 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1753 | 12117 | 10364 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 2888 | 12286 | 9398 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 2560 | 12021 | 9461 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 2280 | 11852 | 9572 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 2044 | 12215 | 10171 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 516 | 11788 | 11272 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 762 | 12371 | 11609 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 1054 | 11970 | 10916 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 223 | 12309 | 12086 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 4521 | 12456 | 7935 |
| pCVar17 | (unique, 0x10001cd0, 8) | ? | — | 12456 | 12760 | 304 |
| pCVar17 | (unique, 0x10002152, 8) | ? | — | 4521 | 12740 | 8219 |
| pCVar17 | (unique, 0x1000215a, 8) | ? | — | 4521 | 12741 | 8220 |
| pCVar17 | (unique, 0x100021a2, 8) | ? | — | 6222 | 12750 | 6528 |
| pCVar17 | (unique, 0x100021aa, 8) | ? | — | 6222 | 12751 | 6529 |
| pCVar17 | (unique, 0x100021b2, 8) | ? | — | 6222 | 12752 | 6530 |
| pCVar17 | (unique, 0x100021ba, 8) | ? | — | 6222 | 12753 | 6531 |
| pCVar17 | (unique, 0x100021c2, 8) | ? | — | 6223 | 12754 | 6531 |
| pCVar17 | (unique, 0x100021ca, 8) | ? | — | 6223 | 12755 | 6532 |
| pCVar17 | (unique, 0x100021d2, 8) | ? | — | 6223 | 12756 | 6533 |
| pCVar17 | (unique, 0x100021da, 8) | ? | — | 6223 | 12757 | 6534 |
| pCVar17 | (unique, 0x100021e2, 8) | ? | — | 6226 | 12758 | 6532 |
| pCVar17 | (unique, 0x100021ea, 8) | ? | — | 6226 | 12759 | 6533 |
| pCVar17 | (unique, 0x100021f2, 8) | ? | — | 6226 | 12760 | 6534 |
| pCVar17 | (unique, 0x100021fa, 8) | ? | — | 6226 | 12761 | 6535 |
| pCVar17 | (unique, 0x10002202, 8) | ? | — | 12456 | 12762 | 306 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 3237 | 12747 | 9510 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 6223 | 12752 | 6529 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 6226 | 12756 | 6530 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 1506 | 12331 | 10825 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 216 | 5660 | 5444 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1032 | 5660 | 4628 |
| pCVar18 | (register, 0x40b8, 8) | ? | — | 48 | 5660 | 5612 |
| ppCVar19 | (register, 0x40c0, 8) | ? | — | 45 | 12749 | 12704 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1549 | 6510 | 4961 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1267 | 6501 | 5234 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 1267 | 11988 | 10721 |
| lVar20 | (register, 0x40c8, 8) | ? | — | 1198 | 6501 | 5303 |
| lVar20 | (register, 0x40d0, 8) | ? | — | 1549 | 12330 | 10781 |
| lVar20 | (register, 0x40d0, 8) | ? | — | 1496 | 6510 | 5014 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 141 | 11704 | 11563 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2836 | 2837 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1225 | 1226 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1008 | 12453 | 11445 |
| this | (register, 0x4000, 8) | ? | — | 650 | 12450 | 11800 |
| this_01 | (register, 0x4000, 8) | ? | — | 1232 | 12825 | 11593 |
| bVar8 | (unique, 0x24300, 1) | ? | — | 11680 | 11681 | 1 |
| bVar8 | (register, 0x4040, 1) | ? | — | 2454 | 11681 | 9227 |
| bVar8 | (register, 0x4040, 1) | ? | — | 11681 | 11682 | 1 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 4390 | 12598 | 8208 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 3393 | 4390 | 997 |
| iSubTaskType | (unique, 0x34700, 4) | ? | — | 2248 | 12583 | 10335 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 4482 | 12763 | 8281 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 3026 | 4482 | 1456 |
| iSubTaskType | (unique, 0x10001f66, 4) | ? | — | 9919 | 12583 | 2664 |
| iSubTaskType | (unique, 0x10001f9f, 4) | ? | — | 998 | 12598 | 11600 |
| iSubTaskType | (unique, 0x10001ff2, 4) | ? | — | 726 | 12667 | 11941 |
| iSubTaskType | (unique, 0x1000220a, 4) | ? | — | 12667 | 12763 | 96 |
| iSubTaskType | (unique, 0x1000220e, 4) | ? | — | 12667 | 12764 | 97 |
| iSubTaskType | (unique, 0x10002212, 4) | ? | — | 12667 | 12765 | 98 |
| iSubTaskType | (unique, 0x10002216, 4) | ? | — | 12667 | 12766 | 99 |
| iSubTaskType | (unique, 0x1000221a, 4) | ? | — | 12667 | 12767 | 100 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 4390 | 6046 | 1656 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 6049 | 9917 | 3868 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 4482 | 10239 | 5757 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 6150 | 12583 | 6433 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9926 | 12598 | 2672 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9925 | 12598 | 2673 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9921 | 12598 | 2677 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9921 | 9932 | 11 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9920 | 12667 | 2747 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9919 | 9920 | 1 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9917 | 12707 | 2790 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9917 | 9941 | 24 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9917 | 9940 | 23 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 6480 | 9917 | 3437 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9920 | 9935 | 15 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9932 | 9933 | 1 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9938 | 12583 | 2645 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9937 | 12583 | 2646 |
| iSubTaskType | (register, 0x40a8, 4) | ? | — | 9939 | 12583 | 2644 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 218 | 11804 | 11586 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3067 | 11909 | 8842 |
| pCVar10 | (unique, 0x10001f96, 8) | ? | — | 3397 | 12596 | 9199 |
| pCVar10 | (unique, 0x10002182, 8) | ? | — | 5727 | 12746 | 7019 |
| pCVar10 | (unique, 0x1000218a, 8) | ? | — | 5727 | 12747 | 7020 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2799 | 2806 | 7 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 650 | 657 | 7 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1447 | 1461 | 14 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 3241 | 5727 | 2486 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 3198 | 12746 | 9548 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 6118 | 12102 | 5984 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 250 | 11709 | 11459 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 300 | 6118 | 5818 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3035 | 12596 | 9561 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3396 | 12596 | 9200 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3370 | 12596 | 9226 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 990 | 12596 | 11606 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1513 | 6099 | 4586 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1488 | 12324 | 10836 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1545 | 12333 | 10788 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 6230 | 12762 | 6532 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 3069 | 12741 | 9672 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 3437 | 6230 | 2793 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 3116 | 12757 | 9641 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 3157 | 12753 | 9596 |
| pCVar10 | (register, 0x40d0, 8) | ? | — | 1208 | 12515 | 11307 |
| ppCVar11 | (unique, 0x10002192, 8) | ? | — | 6113 | 12748 | 6635 |
| ppCVar11 | (unique, 0x1000219a, 8) | ? | — | 6113 | 12749 | 6636 |
| ppCVar11 | (register, 0x4040, 8) | ? | — | 984 | 6113 | 5129 |
| pCVar12 | (unique, 0x10001fe9, 8) | ? | — | 3030 | 12665 | 9635 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2840 | 12264 | 9424 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 3029 | 12665 | 9636 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2865 | 12665 | 9800 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2814 | 12665 | 9851 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2820 | 12665 | 9845 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2467 | 12665 | 10198 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 682 | 12665 | 11983 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2042 | 12239 | 10197 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 6109 | 11986 | 5877 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1043 | 11983 | 10940 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1272 | 11990 | 10718 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 283 | 11717 | 11434 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 317 | 12081 | 11764 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 2274 | 12249 | 9975 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 2554 | 12051 | 9497 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 389 | 11747 | 11358 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 6208 | 12328 | 6120 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1490 | 12325 | 10835 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1554 | 12334 | 10780 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4504 | 12294 | 7790 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4506 | 12039 | 7533 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4509 | 11870 | 7361 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4495 | 12223 | 7728 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4503 | 12135 | 7632 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4493 | 11796 | 7303 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4510 | 12379 | 7869 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4526 | 11978 | 7452 |
| pCVar1 | (unique, 0x10002062, 8) | ? | — | 4493 | 12710 | 8217 |
| pCVar1 | (unique, 0x1000206a, 8) | ? | — | 4493 | 12711 | 8218 |
| pCVar1 | (unique, 0x10002072, 8) | ? | — | 4495 | 12712 | 8217 |
| pCVar1 | (unique, 0x1000207a, 8) | ? | — | 4495 | 12713 | 8218 |
| pCVar1 | (unique, 0x100020b2, 8) | ? | — | 4503 | 12720 | 8217 |
| pCVar1 | (unique, 0x100020ba, 8) | ? | — | 4503 | 12721 | 8218 |
| pCVar1 | (unique, 0x100020c2, 8) | ? | — | 4504 | 12722 | 8218 |
| pCVar1 | (unique, 0x100020ca, 8) | ? | — | 4504 | 12723 | 8219 |
| pCVar1 | (unique, 0x100020e2, 8) | ? | — | 4506 | 12726 | 8220 |
| pCVar1 | (unique, 0x100020ea, 8) | ? | — | 4506 | 12727 | 8221 |
| pCVar1 | (unique, 0x10002112, 8) | ? | — | 4509 | 12732 | 8223 |
| pCVar1 | (unique, 0x1000211a, 8) | ? | — | 4509 | 12733 | 8224 |
| pCVar1 | (unique, 0x10002122, 8) | ? | — | 4510 | 12734 | 8224 |
| pCVar1 | (unique, 0x1000212a, 8) | ? | — | 4510 | 12735 | 8225 |
| pCVar1 | (unique, 0x10002162, 8) | ? | — | 4526 | 12742 | 8216 |
| pCVar1 | (unique, 0x1000216a, 8) | ? | — | 4526 | 12743 | 8217 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4507 | 12289 | 7782 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4508 | 12034 | 7526 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4498 | 12065 | 7567 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4513 | 11865 | 7352 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4497 | 12218 | 7721 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4505 | 12130 | 7625 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4490 | 12170 | 7680 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4496 | 11791 | 7295 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4514 | 12374 | 7860 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4527 | 11973 | 7446 |
| pCVar2 | (unique, 0x10002052, 8) | ? | — | 4490 | 12708 | 8218 |
| pCVar2 | (unique, 0x1000205a, 8) | ? | — | 4490 | 12709 | 8219 |
| pCVar2 | (unique, 0x10002082, 8) | ? | — | 4496 | 12714 | 8218 |
| pCVar2 | (unique, 0x1000208a, 8) | ? | — | 4496 | 12715 | 8219 |
| pCVar2 | (unique, 0x10002092, 8) | ? | — | 4497 | 12716 | 8219 |
| pCVar2 | (unique, 0x1000209a, 8) | ? | — | 4497 | 12717 | 8220 |
| pCVar2 | (unique, 0x100020a2, 8) | ? | — | 4498 | 12718 | 8220 |
| pCVar2 | (unique, 0x100020aa, 8) | ? | — | 4498 | 12719 | 8221 |
| pCVar2 | (unique, 0x100020d2, 8) | ? | — | 4505 | 12724 | 8219 |
| pCVar2 | (unique, 0x100020da, 8) | ? | — | 4505 | 12725 | 8220 |
| pCVar2 | (unique, 0x100020f2, 8) | ? | — | 4507 | 12728 | 8221 |
| pCVar2 | (unique, 0x100020fa, 8) | ? | — | 4507 | 12729 | 8222 |
| pCVar2 | (unique, 0x10002102, 8) | ? | — | 4508 | 12730 | 8222 |
| pCVar2 | (unique, 0x1000210a, 8) | ? | — | 4508 | 12731 | 8223 |
| pCVar2 | (unique, 0x10002132, 8) | ? | — | 4513 | 12736 | 8223 |
| pCVar2 | (unique, 0x1000213a, 8) | ? | — | 4513 | 12737 | 8224 |
| pCVar2 | (unique, 0x10002142, 8) | ? | — | 4514 | 12738 | 8224 |
| pCVar2 | (unique, 0x1000214a, 8) | ? | — | 4514 | 12739 | 8225 |
| pCVar2 | (unique, 0x10002172, 8) | ? | — | 4527 | 12744 | 8217 |
| pCVar2 | (unique, 0x1000217a, 8) | ? | — | 4527 | 12745 | 8218 |
| bVar3 | (register, 0x101, 1) | ? | — | 2463 | 4898 | 2435 |
| bVar3 | (register, 0x101, 1) | ? | — | 4897 | 4898 | 1 |
| bVar3 | (register, 0x108, 1) | ? | — | 2454 | 4898 | 2444 |
| bVar3 | (register, 0x4000, 1) | ? | — | 52 | 57 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 134 | 137 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3241 | 12617 | 9376 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2806 | 2811 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1461 | 11490 | 10029 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1521 | 11494 | 9973 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 61 | 12768 | 12707 |
| uVar4 | (register, 0x4000, 4) | ? | — | 151 | 10364 | 10213 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1018 | 10390 | 9372 |
| uVar4 | (register, 0x4040, 4) | ? | — | 3300 | 10034 | 6734 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 4479 | 12767 | 8288 |
| iVar5 | (unique, 0x1000204a, 4) | ? | — | 4479 | 12706 | 8227 |
| iVar5 | (unique, 0x1000204e, 4) | ? | — | 4479 | 12707 | 8228 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3054 | 3060 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3255 | 3261 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3275 | 3281 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3323 | 3329 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2005 | 2011 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2025 | 2031 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 346 | 352 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 366 | 372 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 497 | 503 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1629 | 1635 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 708 | 714 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1345 | 1351 | 6 |
| iVar5 | (register, 0x4040, 4) | ? | — | 10224 | 12706 | 2482 |
| iVar5 | (register, 0x4040, 4) | ? | — | 10222 | 10224 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 10223 | 10224 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 119 | 11697 | 11578 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 134 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 151 | 12824 | 12673 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar18 | CTask * | (register, 0x4000, 8) |
| pCVar18 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexKillCriminal * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleGangDriveBy * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar6 | CPlayerPed * | (register, 0x4000, 8) |
| this_00 | CWanted * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar22 | (register, 0x5020, 4) | 0x75c688 | FLOAT_LESSEQUAL@0x75c690 |
| pCVar14 | (unique, 0x10001cc7, 8) | 0x75c14c | INT_NOTEQUAL@0x75c14c, PTRSUB@0x75c150, INT_NOTEQUAL@0x75c160, COPY@0x75c164 |
| local_80 | (unique, 0x10001f6b, 8) | 0x75c768 | MULTIEQUAL@0x75c8dc |
| local_80 | (unique, 0x10001fa3, 8) | 0x75c74c | MULTIEQUAL@0x75c2f8, MULTIEQUAL@0x75ca88, MULTIEQUAL@0x75ca88, MULTIEQUAL@0x75ca88, MUL... |
| local_80 | (unique, 0x10001fda, 8) | 0x75c72c | INDIRECT@0x75c8fc, MULTIEQUAL@0x75ca80, MULTIEQUAL@0x75ca80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75bd8c | INDIRECT@0x75bd90 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75bdf4 | MULTIEQUAL@0x75be04 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75be04 | INDIRECT@0x75c018, MULTIEQUAL@0x75be18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75be18 | INDIRECT@0x75c048, MULTIEQUAL@0x75c25c, INDIRECT@0x75c110, MULTIEQUAL@0x75c118, INDIREC... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75bebc | INDIRECT@0x75bf20, MULTIEQUAL@0x75c768, MULTIEQUAL@0x75c768 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c118 | MULTIEQUAL@0x75c56c, MULTIEQUAL@0x75c8dc, MULTIEQUAL@0x75c72c, MULTIEQUAL@0x75c72c, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c1dc | INDIRECT@0x75c1e8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c25c | MULTIEQUAL@0x75c74c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c2f8 | INDIRECT@0x75c314, MULTIEQUAL@0x75c35c, MULTIEQUAL@0x75c35c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c35c | MULTIEQUAL@0x75c2f8, MULTIEQUAL@0x75ca88 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c454 | MULTIEQUAL@0x75c72c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c56c | MULTIEQUAL@0x75c72c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c86c | MULTIEQUAL@0x75c880, MULTIEQUAL@0x75c8d4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c880 | INDIRECT@0x75c898, MULTIEQUAL@0x75c8bc, MULTIEQUAL@0x75c8bc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c8bc | MULTIEQUAL@0x75c880, MULTIEQUAL@0x75c8d4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c8d4 | INDIRECT@0x75c8d8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c8dc | MULTIEQUAL@0x75c72c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75c9b4 | MULTIEQUAL@0x75ca80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75ca80 | MULTIEQUAL@0x75c74c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x75ca88 | INDIRECT@0x75cab0 |
| pCVar17 | (unique, 0x3b500, 8) | 0x75c074 | MULTIEQUAL@0x75c14c |
| pCVar17 | (unique, 0x10001cd0, 8) | 0x75c14c | COPY@0x75c14c, COPY@0x75c158, COPY@0x75c164 |
| pCVar17 | (register, 0x4048, 8) | 0x75c1a8 | INT_EQUAL@0x75c1cc, COPY@0x75c1cc |
| pCVar17 | (register, 0x4048, 8) | 0x75c188 | COPY@0x75c18c, COPY@0x75c198, COPY@0x75c1a4 |
| pCVar17 | (register, 0x4048, 8) | 0x75c168 | COPY@0x75c16c, COPY@0x75c178, COPY@0x75c184 |
| pCVar18 | (register, 0x4000, 8) | 0x75bfd8 | RETURN@0x75bff4 |
| lVar20 | (register, 0x40c8, 8) | 0x75c2f8 | PTRADD@0x75c2fc, INT_ADD@0x75c360 |
| lVar20 | (register, 0x40d0, 8) | 0x75c880 | PTRADD@0x75c884, INT_ADD@0x75c8c0 |
| bVar8 | (register, 0x4040, 1) | 0x75c54c | INT_EQUAL@0x75c55c |
| iSubTaskType | (unique, 0x34700, 4) | 0x75c744 | MULTIEQUAL@0x75c74c |
| iSubTaskType | (unique, 0x3b200, 4) | 0x75c724 | COPY@0x75c72c |
| iSubTaskType | (unique, 0x10001f66, 4) | 0x75c768 | MULTIEQUAL@0x75c7cc, MULTIEQUAL@0x75c8dc |
| iSubTaskType | (unique, 0x10001f9f, 4) | 0x75c74c | INT_NOTEQUAL@0x75ca88, CALL@0x75cad0 |
| iSubTaskType | (unique, 0x10001ff2, 4) | 0x75c72c | INT_NOTEQUAL@0x75c994, INT_NOTEQUAL@0x75c908, INT_EQUAL@0x75c910, INT_NOTEQUAL@0x75c918... |
| iSubTaskType | (register, 0x40a8, 4) | 0x75ca80 | MULTIEQUAL@0x75c74c |
| iSubTaskType | (register, 0x40a8, 4) | 0x75c9b4 | MULTIEQUAL@0x75ca80 |
| iSubTaskType | (register, 0x40a8, 4) | 0x75c8dc | MULTIEQUAL@0x75c72c |
| iSubTaskType | (register, 0x40a8, 4) | 0x75c7cc | MULTIEQUAL@0x75c8dc |
| iSubTaskType | (register, 0x40a8, 4) | 0x75be18 | COPY@0x75c69c, MULTIEQUAL@0x75c768, MULTIEQUAL@0x75c768, MULTIEQUAL@0x75c768, MULTIEQUA... |
| pCVar10 | (unique, 0x10001f96, 8) | 0x75c74c | INT_NOTEQUAL@0x75c74c, PTRSUB@0x75c268, PTRSUB@0x75c270 |
| pCVar10 | (register, 0x4008, 8) | 0x75c1d0 | CALL@0x75c1d4 |
| pCVar10 | (register, 0x4040, 8) | 0x75be64 | PTRSUB@0x75be64, PTRSUB@0x75be70, PTRSUB@0x75c388, PTRSUB@0x75c390, PTRSUB@0x75c094, PT... |
| pCVar10 | (register, 0x4040, 8) | 0x75c880 | INT_NOTEQUAL@0x75c88c |
| pCVar10 | (register, 0x4048, 8) | 0x75c148 | COPY@0x75c14c |
| ppCVar11 | (register, 0x4040, 8) | 0x75ca74 | LOAD@0x75ca74 |
| pCVar12 | (unique, 0x10001fe9, 8) | 0x75c72c | INT_NOTEQUAL@0x75c72c, PTRSUB@0x75c8e4 |
| pCVar12 | (register, 0x4040, 8) | 0x75c2f8 | PTRSUB@0x75c2fc |
| pCVar12 | (register, 0x4048, 8) | 0x75c880 | PTRSUB@0x75c884 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c6e4 | PTRSUB@0x75c6ec, PTRSUB@0x75c6f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c3b4 | PTRSUB@0x75c3bc, PTRSUB@0x75c3bc, PTRSUB@0x75c3c4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c0b8 | PTRSUB@0x75c0c0, PTRSUB@0x75c0c0, PTRSUB@0x75c0c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c5ec | PTRSUB@0x75c5f4, PTRSUB@0x75c5fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c4b8 | PTRSUB@0x75c4c0, PTRSUB@0x75c4c0, PTRSUB@0x75c4c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75bf5c | PTRSUB@0x75bf64, PTRSUB@0x75bf6c |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c94c | PTRSUB@0x75c954, PTRSUB@0x75c95c |
| pCVar1 | (unique, 0x3b500, 8) | 0x75c2a4 | PTRSUB@0x75c2ac, PTRSUB@0x75c2b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c6d8 | PTRSUB@0x75c6e8, PTRSUB@0x75c6f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c3a8 | PTRSUB@0x75c3b8, PTRSUB@0x75c3b8, PTRSUB@0x75c3c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c3f8 | PTRSUB@0x75c3fc, PTRSUB@0x75c3fc, PTRSUB@0x75c400 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c0ac | PTRSUB@0x75c0bc, PTRSUB@0x75c0bc, PTRSUB@0x75c0c4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c5e0 | PTRSUB@0x75c5f0, PTRSUB@0x75c5f8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c4ac | PTRSUB@0x75c4bc, PTRSUB@0x75c4bc, PTRSUB@0x75c4c4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c508 | PTRSUB@0x75c50c, PTRSUB@0x75c50c, PTRSUB@0x75c510 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75bf50 | PTRSUB@0x75bf60, PTRSUB@0x75bf68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c940 | PTRSUB@0x75c950, PTRSUB@0x75c958 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75c298 | PTRSUB@0x75c2a8, PTRSUB@0x75c2b0 |
| bVar3 | (register, 0x101, 1) | 0x75c69c | CBRANCH@0x75c69c |
| iVar5 | (unique, 0x3b200, 4) | 0x75c69c | COPY@0x75c6a4 |
| iVar5 | (register, 0x4040, 4) | 0x75c69c | COPY@0x75c69c |

### SSA Def-Use Graph

Nodes: 359 | Edges: 1146

## Decompiler AST

Nodes: 3991 | Edges: 3990

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75bd10 | — |
| block_1 | BlockNode | B1 | 0x75bd48 | — |
| block_2 | BlockNode | B2 | 0x75bfd4 | — |
| block_3 | BlockNode | B3 | 0x75bd50 | — |
| block_4 | BlockNode | B4 | 0x75bd60 | — |
| block_5 | BlockNode | B5 | 0x75bfd4 | — |
| block_6 | BlockNode | B6 | 0x75bd78 | — |
| block_7 | BlockNode | B7 | 0x75bfd4 | — |
| block_8 | BlockNode | B8 | 0x75bd80 | — |
| block_9 | BlockNode | B9 | 0x75bfd4 | — |
| block_10 | BlockNode | B10 | 0x75bd8c | — |
| block_11 | BlockNode | B11 | 0x75bda4 | — |
| block_12 | BlockNode | B12 | 0x75bdf4 | — |
| block_13 | BlockNode | B13 | 0x75bfd4 | — |
| block_14 | BlockNode | B14 | 0x75bdb8 | — |
| block_15 | BlockNode | B15 | 0x75bfd8 | — |
| block_16 | BlockNode | B16 | 0x75bdec | — |
| block_17 | BlockNode | B17 | 0x75bfd8 | — |
| block_18 | BlockNode | B18 | 0x75be04 | — |
| block_19 | BlockNode | B19 | 0x75bff8 | — |
| block_20 | BlockNode | B20 | 0x75bffc | — |
| block_21 | BlockNode | B21 | 0x75be14 | — |
| block_22 | BlockNode | B22 | 0x75c008 | — |
| block_23 | BlockNode | B23 | 0x75c028 | — |
| block_24 | BlockNode | B24 | 0x75c034 | — |
| block_25 | BlockNode | B25 | 0x75be18 | — |
| block_26 | BlockNode | B26 | 0x75be24 | — |
| block_27 | BlockNode | B27 | 0x75be2c | — |
| block_28 | BlockNode | B28 | 0x75c03c | — |
| block_29 | BlockNode | B29 | 0x75c054 | — |
| block_30 | BlockNode | B30 | 0x75c060 | — |
| block_31 | BlockNode | B31 | 0x75c144 | — |
| block_32 | BlockNode | B32 | 0x75c148 | — |
| block_33 | BlockNode | B33 | 0x75c06c | — |
| block_34 | BlockNode | B34 | 0x75c074 | — |
| block_35 | BlockNode | B35 | 0x75c074 | — |
| block_36 | BlockNode | B36 | 0x75c14c | — |
| block_37 | BlockNode | B37 | 0x75c150 | — |
| block_38 | BlockNode | B38 | 0x75c15c | — |
| block_39 | BlockNode | B39 | 0x75c164 | — |
| block_40 | BlockNode | B40 | 0x75c168 | — |
| block_41 | BlockNode | B41 | 0x75c170 | — |
| block_42 | BlockNode | B42 | 0x75c17c | — |
| block_43 | BlockNode | B43 | 0x75c184 | — |
| block_44 | BlockNode | B44 | 0x75c188 | — |
| block_45 | BlockNode | B45 | 0x75c190 | — |
| block_46 | BlockNode | B46 | 0x75c19c | — |
| block_47 | BlockNode | B47 | 0x75c1a4 | — |
| block_48 | BlockNode | B48 | 0x75c1a8 | — |
| block_49 | BlockNode | B49 | 0x75c1b0 | — |
| block_50 | BlockNode | B50 | 0x75c1bc | — |
| block_51 | BlockNode | B51 | 0x75c1c8 | — |
| block_52 | BlockNode | B52 | 0x75c1d0 | — |
| block_53 | BlockNode | B53 | 0x75c1dc | — |
| block_54 | BlockNode | B54 | 0x75c1f4 | — |
| block_55 | BlockNode | B55 | 0x75c20c | — |
| block_56 | BlockNode | B56 | 0x75c21c | — |
| block_57 | BlockNode | B57 | 0x75c220 | — |
| block_58 | BlockNode | B58 | 0x75c734 | — |
| block_59 | BlockNode | B59 | 0x75c744 | — |
| block_60 | BlockNode | B60 | 0x75c744 | — |
| block_61 | BlockNode | B61 | 0x75c228 | — |
| block_62 | BlockNode | B62 | 0x75c22c | — |
| block_63 | BlockNode | B63 | 0x75c244 | — |
| block_64 | BlockNode | B64 | 0x75c248 | — |
| block_65 | BlockNode | B65 | 0x75c254 | — |
| block_66 | BlockNode | B66 | 0x75c25c | — |
| block_67 | BlockNode | B67 | 0x75be38 | — |
| block_68 | BlockNode | B68 | 0x75c100 | — |
| block_69 | BlockNode | B69 | 0x75c108 | — |
| block_70 | BlockNode | B70 | 0x75c118 | — |
| block_71 | BlockNode | B71 | 0x75c538 | — |
| block_72 | BlockNode | B72 | 0x75c120 | — |
| block_73 | BlockNode | B73 | 0x75c12c | — |
| block_74 | BlockNode | B74 | 0x75c6ac | — |
| block_75 | BlockNode | B75 | 0x75c6bc | — |
| block_76 | BlockNode | B76 | 0x75c6d8 | — |
| block_77 | BlockNode | B77 | 0x75c6d8 | — |
| block_78 | BlockNode | B78 | 0x75c6e4 | — |
| block_79 | BlockNode | B79 | 0x75c6e4 | — |
| block_80 | BlockNode | B80 | 0x75c724 | — |
| block_81 | BlockNode | B81 | 0x75c724 | — |
| block_82 | BlockNode | B82 | 0x75c134 | — |
| block_83 | BlockNode | B83 | 0x75be44 | — |
| block_84 | BlockNode | B84 | 0x75be4c | — |
| block_85 | BlockNode | B85 | 0x75be54 | — |
| block_86 | BlockNode | B86 | 0x75be64 | — |
| block_87 | BlockNode | B87 | 0x75be70 | — |
| block_88 | BlockNode | B88 | 0x75c084 | — |
| block_89 | BlockNode | B89 | 0x75c08c | — |
| block_90 | BlockNode | B90 | 0x75c378 | — |
| block_91 | BlockNode | B91 | 0x75c380 | — |
| block_92 | BlockNode | B92 | 0x75c388 | — |
| block_93 | BlockNode | B93 | 0x75c3a8 | — |
| block_94 | BlockNode | B94 | 0x75c3a8 | — |
| block_95 | BlockNode | B95 | 0x75c3b4 | — |
| block_96 | BlockNode | B96 | 0x75c3b4 | — |
| block_97 | BlockNode | B97 | 0x75c3e8 | — |
| block_98 | BlockNode | B98 | 0x75c3f8 | — |
| block_99 | BlockNode | B99 | 0x75c3f8 | — |
| block_100 | BlockNode | B100 | 0x75c42c | — |
| block_101 | BlockNode | B101 | 0x75c444 | — |
| block_102 | BlockNode | B102 | 0x75c56c | — |
| block_103 | BlockNode | B103 | 0x75c454 | — |
| block_104 | BlockNode | B104 | 0x75c094 | — |
| block_105 | BlockNode | B105 | 0x75c0ac | — |
| block_106 | BlockNode | B106 | 0x75c0ac | — |
| block_107 | BlockNode | B107 | 0x75c0b8 | — |
| block_108 | BlockNode | B108 | 0x75c0b8 | — |
| block_109 | BlockNode | B109 | 0x75c0e8 | — |
| block_110 | BlockNode | B110 | 0x75c548 | — |
| block_111 | BlockNode | B111 | 0x75c0f4 | — |
| block_112 | BlockNode | B112 | 0x75c54c | — |
| block_113 | BlockNode | B113 | 0x75c670 | — |
| block_114 | BlockNode | B114 | 0x75c684 | — |
| block_115 | BlockNode | B115 | 0x75c688 | — |
| block_116 | BlockNode | B116 | 0x75c55c | — |
| block_117 | BlockNode | B117 | 0x75c69c | — |
| block_118 | BlockNode | B118 | 0x75c69c | — |
| block_119 | BlockNode | B119 | 0x75c69c | — |
| block_120 | BlockNode | B120 | 0x75be78 | — |
| block_121 | BlockNode | B121 | 0x75be84 | — |
| block_122 | BlockNode | B122 | 0x75c464 | — |
| block_123 | BlockNode | B123 | 0x75c57c | — |
| block_124 | BlockNode | B124 | 0x75c584 | — |
| block_125 | BlockNode | B125 | 0x75c58c | — |
| block_126 | BlockNode | B126 | 0x75c5a4 | — |
| block_127 | BlockNode | B127 | 0x75c5bc | — |
| block_128 | BlockNode | B128 | 0x75c5e0 | — |
| block_129 | BlockNode | B129 | 0x75c5e0 | — |
| block_130 | BlockNode | B130 | 0x75c5ec | — |
| block_131 | BlockNode | B131 | 0x75c5ec | — |
| block_132 | BlockNode | B132 | 0x75c628 | — |
| block_133 | BlockNode | B133 | 0x75c648 | — |
| block_134 | BlockNode | B134 | 0x75c660 | — |
| block_135 | BlockNode | B135 | 0x75c48c | — |
| block_136 | BlockNode | B136 | 0x75c4ac | — |
| block_137 | BlockNode | B137 | 0x75c4ac | — |
| block_138 | BlockNode | B138 | 0x75c4b8 | — |
| block_139 | BlockNode | B139 | 0x75c4b8 | — |
| block_140 | BlockNode | B140 | 0x75c4ec | — |
| block_141 | BlockNode | B141 | 0x75c4f0 | — |
| block_142 | BlockNode | B142 | 0x75c4f8 | — |
| block_143 | BlockNode | B143 | 0x75c508 | — |
| block_144 | BlockNode | B144 | 0x75c508 | — |
| block_145 | BlockNode | B145 | 0x75be8c | — |
| block_146 | BlockNode | B146 | 0x75bea4 | — |
| block_147 | BlockNode | B147 | 0x75bebc | — |
| block_148 | BlockNode | B148 | 0x75beec | — |
| block_149 | BlockNode | B149 | 0x75bf18 | — |
| block_150 | BlockNode | B150 | 0x75bf2c | — |
| block_151 | BlockNode | B151 | 0x75bf50 | — |
| block_152 | BlockNode | B152 | 0x75bf50 | — |
| block_153 | BlockNode | B153 | 0x75bf5c | — |
| block_154 | BlockNode | B154 | 0x75bf5c | — |
| block_155 | BlockNode | B155 | 0x75bf98 | — |
| block_156 | BlockNode | B156 | 0x75bfb0 | — |
| block_157 | BlockNode | B157 | 0x75c7b8 | — |
| block_158 | BlockNode | B158 | 0x75c754 | — |
| block_159 | BlockNode | B159 | 0x75c770 | — |
| block_160 | BlockNode | B160 | 0x75c788 | — |
| block_161 | BlockNode | B161 | 0x75c78c | — |
| block_162 | BlockNode | B162 | 0x75c798 | — |
| block_163 | BlockNode | B163 | 0x75c7a0 | — |
| block_164 | BlockNode | B164 | 0x75c768 | — |
| block_165 | BlockNode | B165 | 0x75c7cc | — |
| block_166 | BlockNode | B166 | 0x75c810 | — |
| block_167 | BlockNode | B167 | 0x75c810 | — |
| block_168 | BlockNode | B168 | 0x75c840 | — |
| block_169 | BlockNode | B169 | 0x75c844 | — |
| block_170 | BlockNode | B170 | 0x75c84c | — |
| block_171 | BlockNode | B171 | 0x75c86c | — |
| block_172 | BlockNode | B172 | 0x75c87c | — |
| block_173 | BlockNode | B173 | 0x75c880 | — |
| block_174 | BlockNode | B174 | 0x75c88c | — |
| block_175 | BlockNode | B175 | 0x75c894 | — |
| block_176 | BlockNode | B176 | 0x75c8a0 | — |
| block_177 | BlockNode | B177 | 0x75c8bc | — |
| block_178 | BlockNode | B178 | 0x75c8d4 | — |
| block_179 | BlockNode | B179 | 0x75c8dc | — |
| block_180 | BlockNode | B180 | 0x75c72c | — |
| block_181 | BlockNode | B181 | 0x75c8e4 | — |
| block_182 | BlockNode | B182 | 0x75c8f0 | — |
| block_183 | BlockNode | B183 | 0x75c994 | — |
| block_184 | BlockNode | B184 | 0x75c908 | — |
| block_185 | BlockNode | B185 | 0x75c910 | — |
| block_186 | BlockNode | B186 | 0x75c918 | — |
| block_187 | BlockNode | B187 | 0x75c920 | — |
| block_188 | BlockNode | B188 | 0x75c940 | — |
| block_189 | BlockNode | B189 | 0x75c940 | — |
| block_190 | BlockNode | B190 | 0x75c94c | — |
| block_191 | BlockNode | B191 | 0x75c94c | — |
| block_192 | BlockNode | B192 | 0x75c99c | — |
| block_193 | BlockNode | B193 | 0x75c98c | — |
| block_194 | BlockNode | B194 | 0x75c9b4 | — |
| block_195 | BlockNode | B195 | 0x75c9c0 | — |
| block_196 | BlockNode | B196 | 0x75ca28 | — |
| block_197 | BlockNode | B197 | 0x75c9c8 | — |
| block_198 | BlockNode | B198 | 0x75ca74 | — |
| block_199 | BlockNode | B199 | 0x75ca80 | — |
| block_200 | BlockNode | B200 | 0x75c74c | — |
| block_201 | BlockNode | B201 | 0x75c268 | — |
| block_202 | BlockNode | B202 | 0x75c270 | — |
| block_203 | BlockNode | B203 | 0x75c278 | — |
| block_204 | BlockNode | B204 | 0x75c280 | — |
| block_205 | BlockNode | B205 | 0x75c298 | — |
| block_206 | BlockNode | B206 | 0x75c298 | — |
| block_207 | BlockNode | B207 | 0x75c2a4 | — |
| block_208 | BlockNode | B208 | 0x75c2a4 | — |
| block_209 | BlockNode | B209 | 0x75c2e4 | — |
| block_210 | BlockNode | B210 | 0x75c2ec | — |
| block_211 | BlockNode | B211 | 0x75c2f8 | — |
| block_212 | BlockNode | B212 | 0x75c304 | — |
| block_213 | BlockNode | B213 | 0x75c30c | — |
| block_214 | BlockNode | B214 | 0x75c31c | — |
| block_215 | BlockNode | B215 | 0x75c35c | — |
| block_216 | BlockNode | B216 | 0x75ca88 | — |
| block_217 | BlockNode | B217 | 0x75ca98 | — |
| block_218 | BlockNode | B218 | 0x75cac0 | — |
| block_219 | BlockNode | B219 | 0x75bfd8 | — |
| stmt_0 | StmtNode | assignment | 0x75bd10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75bd10 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75bd10 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75bd10 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75bd10 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | load | 0x75bd38 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75bd38 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75bd40 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75bd40 | 8 |
| expr_17 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75bd40 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004f7, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75bd44 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75bd44 | 11 |
| expr_23 | ExprNode | None (ram, 0x75bd8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x75bd48 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75bd48 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x75bd48 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75bd48 | 15 |
| expr_31 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75bd48 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x75bd4c | 17 |
| expr_35 | ExprNode | None (ram, 0x75bfd4, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x75bd50 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x75bd54 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75bd54 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75bd5c | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x75bd5c | 22 |
| expr_45 | ExprNode | None (ram, 0x75bd78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x75bd68 | 23 |
| expr_47 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75bd68 | 24 |
| expr_49 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x75bd68 | 25 |
| expr_51 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75bd70 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x75bd74 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x75bd74 | 28 |
| expr_57 | ExprNode | None (ram, 0x75bfd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75bd7c | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (const, 0x17, 4), (unique, 0x1000221e, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x75bd7c | 30 |
| expr_61 | ExprNode | None (ram, 0x75bfd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75bd7c | 31 |
| expr_63 | ExprNode | (unique, 0x1000221e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x75bd80 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75bd80 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75bd84 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x75bd88 | 35 |
| expr_71 | ExprNode | None (ram, 0x75bfd4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x75bd8c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x75bd8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x75bd8c | 38 |
| expr_77 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75bd8c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | call | 0x75bd90 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x75bd90 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x75bd90 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x75bd90 | 43 |
| expr_87 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75bd90 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | load | 0x75bd94 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75bd94 | 46 |
| expr_93 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75bd94 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051f, 8), (const, 0x540, 8) | — | — |
| stmt_96 | StmtNode | load | 0x75bd98 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000537, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75bd98 | 49 |
| expr_99 | ExprNode | (unique, 0x10000537, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x75bd9c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75bd9c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75bda0 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x75bda0 | 53 |
| expr_107 | ExprNode | None (ram, 0x75bdf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x75bda8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x75bda8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x75bda8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x75bda8 | 57 |
| expr_115 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x75bda8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | call | 0x75bdb0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x75bdb0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x75bdb0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x75bdb0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x75bdb0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x75bdb0 | 64 |
| expr_129 | ExprNode | (unique, 0x10002222, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75bdb4 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x75bdb4 | 66 |
| expr_133 | ExprNode | None (ram, 0x75bdf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | load | 0x75bdb8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75bdb8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000053f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75bdb8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053f, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x75bdc8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000557, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75bdc8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000557, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x75bdcc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75bdcc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x75bdd0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x75bdd0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x75bdd0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x75bdd0 | 77 |
| expr_155 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x75bdd0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75bde8 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc24cc, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x75bde8 | 80 |
| expr_161 | ExprNode | None (ram, 0x75bfd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x75bdec | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003cb, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x75bdec | 82 |
| expr_165 | ExprNode | None (ram, 0x75be04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x75bdec | 83 |
| expr_167 | ExprNode | (unique, 0x100003cb, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x75bdf4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x75bdf4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x75bdf4 | 86 |
| expr_173 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x75bdf4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x75be00 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc24cc, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x75be00 | 89 |
| expr_179 | ExprNode | None (ram, 0x75bfd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | load | 0x75be04 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75be04 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x75be04 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x75be04 | 93 |
| expr_187 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x75be04 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x75be04 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | load | 0x75be08 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75be08 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9c0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x75be0c | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75be0c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x990, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75be10 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x75be10 | 101 |
| expr_203 | ExprNode | None (ram, 0x75bff8, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x75be14 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 4) (const, 0xc8, 4) | — | — |
| stmt_206 | StmtNode | load | 0x75be18 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75be18 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x75be18 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x75be18 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x75be18 | 107 |
| expr_215 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)... | — | — |
| stmt_216 | StmtNode | assignment | 0x75be18 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x75be18 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75be20 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x75be20 | 111 |
| expr_223 | ExprNode | None (ram, 0x75c25c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x75be24 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75be28 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x75be28 | 114 |
| expr_229 | ExprNode | None (ram, 0x75c03c, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x75be2c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75be2c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75be34 | 117 |
| expr_235 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x75be34 | 118 |
| expr_237 | ExprNode | None (ram, 0x75c03c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_238 | StmtNode | load | 0x75be38 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75be38 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | load | 0x75be3c | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75be3c | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x9c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75be40 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x75be40 | 124 |
| expr_249 | ExprNode | None (ram, 0x75c100, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x75be44 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75be44 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75be48 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x75be48 | 128 |
| expr_257 | ExprNode | None (ram, 0x75be64, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x75be4c | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75be4c | 130 |
| expr_261 | ExprNode | (unique, 0x1000059f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75be4c | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000059f, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75be50 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003cf, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x75be50 | 133 |
| expr_267 | ExprNode | None (ram, 0x75be64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x75be50 | 134 |
| expr_269 | ExprNode | (unique, 0x100003cf, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | load | 0x75be54 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75be54 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x568, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75be58 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x10002262, 8), (const, 0x800000000000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x75be58 | 138 |
| expr_277 | ExprNode | (unique, 0x10002262, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | store | 0x75be5c | 139 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75bd10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x75bd10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x75bd10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x75bd10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x75bd10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x75bd38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 6 | 0x75bd38 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x75bd40 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x75bd40 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75bd40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004f7, 8), (const, 0x10, 8) | inferred |
| 10 | 0x75bd44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75bd44 | if ((unique, 0x31600, 1)) goto (ram, 0x75bd8c, 1) |  | (ram, 0x75bd8c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x75bd48 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x75bd48 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x34, 4) | inferred |
| 14 | 0x75bd48 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x34, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x34, 4) | inferred |
| 15 | 0x75bd48 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x34, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x34, 4) | inferred |
| 16 | 0x75bd48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34, 4) | inferred |
| 17 | 0x75bd4c | if ((register, 0x4000, 1)) goto (ram, 0x75bfd4, 1) |  | (ram, 0x75bfd4, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x75bd50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 19 | 0x75bd54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x75bd54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 21 | 0x75bd5c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 22 | 0x75bd5c | if ((unique, 0x1d00, 1)) goto (ram, 0x75bd78, 1) |  | (ram, 0x75bd78, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x75bd68 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x75bd68 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 25 | 0x75bd68 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 26 | 0x75bd70 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 27 | 0x75bd74 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 28 | 0x75bd74 | if ((unique, 0x31300, 1)) goto (ram, 0x75bfd4, 1) |  | (ram, 0x75bfd4, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x75bd7c | (unique, 0x2800, 1) = int_sless((const, 0x17, 4), (unique, 0x1000221e, 4)) | (unique, 0x2800, 1) | (const, 0x17, 4), (unique, 0x1000221e, 4) | inferred |
| 30 | 0x75bd7c | if ((unique, 0x2800, 1)) goto (ram, 0x75bfd4, 1) |  | (ram, 0x75bfd4, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x75bd7c | (unique, 0x1000221e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000221e, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x75bd80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x75bd80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 34 | 0x75bd84 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 35 | 0x75bd88 | if ((register, 0x108, 1)) goto (ram, 0x75bfd4, 1) |  | (ram, 0x75bfd4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x75bd8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 37 | 0x75bd8c | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 38 | 0x75bd8c | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 39 | 0x75bd8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 40 | 0x75bd90 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 41 | 0x75bd90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | inferred |
| 42 | 0x75bd90 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x77, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x77, 4) | inferred |
| 43 | 0x75bd90 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x77, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x77, 4) | inferred |
| 44 | 0x75bd90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 45 | 0x75bd94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x75bd94 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75bd94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (const, 0x540, 8) | inferred |
| 48 | 0x75bd98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000537, 8) | exact |
| 49 | 0x75bd98 | (unique, 0x10000537, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75bd9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x75bd9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x75bda0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x75bda0 | if ((unique, 0x31500, 1)) goto (ram, 0x75bdf4, 1) |  | (ram, 0x75bdf4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x75bda8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 55 | 0x75bda8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x83, 4) | inferred |
| 56 | 0x75bda8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x83, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x83, 4) | inferred |
| 57 | 0x75bda8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x83, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x83, 4) | inferred |
| 58 | 0x75bda8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 59 | 0x75bdb0 | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x10002222, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x10002222, 8) | inferred |
| 60 | 0x75bdb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x86, 4) | inferred |
| 61 | 0x75bdb0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x86, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x86, 4) | inferred |
| 62 | 0x75bdb0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x86, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x86, 4) | inferred |
| 63 | 0x75bdb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 64 | 0x75bdb0 | (unique, 0x10002222, 8) = cast((register, 0x4008, 8)) | (unique, 0x10002222, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x75bdb4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x75bdb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75bdf4, 1) |  | (ram, 0x75bdf4, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x75bdb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x75bdb8 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x75bdb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053f, 8), (const, 0x10, 8) | inferred |
| 70 | 0x75bdc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 71 | 0x75bdc8 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x75bdcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x75bdcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x75bdd0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 75 | 0x75bdd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | inferred |
| 76 | 0x75bdd0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x97, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x97, 4) | inferred |
| 77 | 0x75bdd0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x97, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x97, 4) | inferred |
| 78 | 0x75bdd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 79 | 0x75bde8 | (unique, 0x31500, 1) = int_equal((ram, 0xcc24cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc24cc, 1), (const, 0x0, 1) | inferred |
| 80 | 0x75bde8 | if ((unique, 0x31500, 1)) goto (ram, 0x75bfd8, 1) |  | (ram, 0x75bfd8, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x75bdec | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003cb, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100003cb, 4), (const, 0x0, 4) | inferred |
| 82 | 0x75bdec | if ((unique, 0x30c00, 1)) goto (ram, 0x75be04, 1) |  | (ram, 0x75be04, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x75bdec | (unique, 0x100003cb, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100003cb, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 84 | 0x75bdf4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 85 | 0x75bdf4 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 86 | 0x75bdf4 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 87 | 0x75bdf4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 88 | 0x75be00 | (unique, 0x31500, 1) = int_equal((ram, 0xcc24cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc24cc, 1), (const, 0x0, 1) | inferred |
| 89 | 0x75be00 | if ((unique, 0x31500, 1)) goto (ram, 0x75bfd4, 1) |  | (ram, 0x75bfd4, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x75be04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x75be04 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 92 | 0x75be04 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 93 | 0x75be04 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 94 | 0x75be04 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 95 | 0x75be04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 96 | 0x75be08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x75be08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 98 | 0x75be0c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x75be0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x990, 8) | inferred |
| 100 | 0x75be10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x75be10 | if ((unique, 0x31500, 1)) goto (ram, 0x75bff8, 1) |  | (ram, 0x75bff8, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x75be14 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 103 | 0x75be18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x75be18 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4040, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 105 | 0x75be18 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 106 | 0x75be18 | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2), (st... | inferred |
| 107 | 0x75be18 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0... | inferred |
| 108 | 0x75be18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 109 | 0x75be18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 110 | 0x75be20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x75be20 | if ((unique, 0x2b00, 1)) goto (ram, 0x75c25c, 1) |  | (ram, 0x75c25c, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x75be24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 113 | 0x75be28 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75be28 | if ((unique, 0x31600, 1)) goto (ram, 0x75c03c, 1) |  | (ram, 0x75c03c, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x75be2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x75be2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 117 | 0x75be34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x75be34 | if ((unique, 0x2b00, 1)) goto (ram, 0x75c03c, 1) |  | (ram, 0x75c03c, 1), (unique, 0x2b00, 1) | inferred |
| 119 | 0x75be38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x75be38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 121 | 0x75be3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x75be3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x9c0, 8) | inferred |
| 123 | 0x75be40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x75be40 | if ((unique, 0x31500, 1)) goto (ram, 0x75c100, 1) |  | (ram, 0x75c100, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x75be44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x75be44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 127 | 0x75be48 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 128 | 0x75be48 | if ((unique, 0x31600, 1)) goto (ram, 0x75be64, 1) |  | (ram, 0x75be64, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x75be4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x75be4c | (unique, 0x1000059f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000059f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 131 | 0x75be4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059f, 8), (const, 0x1, 8) | inferred |
| 132 | 0x75be50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003cf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003cf, 1), (const, 0x0, 1) | inferred |
| 133 | 0x75be50 | if ((unique, 0x30c00, 1)) goto (ram, 0x75be64, 1) |  | (ram, 0x75be64, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x75be50 | (unique, 0x100003cf, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003cf, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 135 | 0x75be54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x75be54 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x568, 8) | inferred |
| 137 | 0x75be58 | (register, 0x4040, 8) = int_or((unique, 0x10002262, 8), (const, 0x800000000000, 8)) | (register, 0x4040, 8) | (unique, 0x10002262, 8), (const, 0x800000000000, 8) | inferred |
| 138 | 0x75be58 | (unique, 0x10002262, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002262, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x75be5c | *((unique, 0xc200, 8)) = (unique, 0x1000226a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000226a, 8) | exact |
| 140 | 0x75be5c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x12a, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x12a, 4) | inferred |
| 141 | 0x75be5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12a, 4) | inferred |
| 142 | 0x75be5c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x568, 8) | inferred |
| 143 | 0x75be5c | (unique, 0x1000226a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000226a, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x75be60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 145 | 0x75be64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x75be64 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 147 | 0x75be64 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 148 | 0x75be64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 149 | 0x75be64 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100005c7, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 150 | 0x75be64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c7, 8), (const, 0x1, 8) | inferred |
| 151 | 0x75be68 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 152 | 0x75be6c | (unique, 0x30c00, 1) = int_equal((unique, 0x100003d0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003d0, 1), (const, 0x0, 1) | inferred |
| 153 | 0x75be6c | if ((unique, 0x30c00, 1)) goto (ram, 0x75c084, 1) |  | (ram, 0x75c084, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x75be6c | (unique, 0x100003d0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003d0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 155 | 0x75be70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x75be70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 157 | 0x75be74 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x75be74 | if ((unique, 0x31600, 1)) goto (ram, 0x75c084, 1) |  | (ram, 0x75c084, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x75be78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x75be78 | (unique, 0x100005ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005ef, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 161 | 0x75be78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ef, 8), (const, 0x1, 8) | inferred |
| 162 | 0x75be7c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x75be7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x634, 8) | inferred |
| 164 | 0x75be80 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003d1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003d1, 1), (const, 0x0, 1) | inferred |
| 165 | 0x75be80 | if ((unique, 0x30c00, 1)) goto (ram, 0x75c464, 1) |  | (ram, 0x75c464, 1), (unique, 0x30c00, 1) | inferred |
| 166 | 0x75be80 | (unique, 0x100003d1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003d1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 167 | 0x75be84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 168 | 0x75be88 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 169 | 0x75be88 | if ((unique, 0x31600, 1)) goto (ram, 0x75c464, 1) |  | (ram, 0x75c464, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x75be8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x75be8c | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x75be8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060f, 8), (const, 0x10, 8) | inferred |
| 173 | 0x75be90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000627, 8) | exact |
| 174 | 0x75be90 | (unique, 0x10000627, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x75be94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x75be94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 177 | 0x75be98 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 178 | 0x75be98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15a, 4) | inferred |
| 179 | 0x75be98 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x15a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x15a, 4) | inferred |
| 180 | 0x75be98 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x15a, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x15a, 4) | inferred |
| 181 | 0x75be98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 182 | 0x75be9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d4, 4) | inferred |
| 183 | 0x75bea0 | if ((register, 0x108, 1)) goto (ram, 0x75bebc, 1) |  | (ram, 0x75bebc, 1), (register, 0x108, 1) | inferred |
| 184 | 0x75bea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x75bea4 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x75bea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x10, 8) | inferred |
| 187 | 0x75bea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000647, 8) | exact |
| 188 | 0x75bea8 | (unique, 0x10000647, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x75beac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x75beac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 191 | 0x75beb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 192 | 0x75beb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16e, 4) | inferred |
| 193 | 0x75beb0 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x16e, 4) | inferred |
| 194 | 0x75beb0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x16e, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x16e, 4) | inferred |
| 195 | 0x75beb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16e, 4) | inferred |
| 196 | 0x75beb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 197 | 0x75beb8 | if ((register, 0x108, 1)) goto (ram, 0x75c770, 1) |  | (ram, 0x75c770, 1), (register, 0x108, 1) | inferred |
| 198 | 0x75bebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 199 | 0x75bebc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 200 | 0x75bebc | (stack, 0xffffffffffffff8e, 2) = phi((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8e, 2) | inferred |
| 201 | 0x75bebc | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 202 | 0x75bebc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 203 | 0x75bec8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x75bec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 205 | 0x75becc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001d84, 8) | exact |
| 206 | 0x75becc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x75becc | (unique, 0x10000657, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75becc | (unique, 0x10000667, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x75becc | (unique, 0x1000066f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75becc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000657, 8), (const, 0x68, 8) | inferred |
| 211 | 0x75becc | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x68, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000066f, 8), (const, 0x68, 8) | inferred |
| 212 | 0x75becc | (unique, 0x10000697, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 213 | 0x75becc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000697, 8), (const, 0x4, 8) | inferred |
| 214 | 0x75becc | (unique, 0x10001d84, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x10001d84, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 215 | 0x75bed0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x75bed0 | (unique, 0x100006af, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 217 | 0x75bed0 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x68, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100006af, 8), (const, 0x68, 8) | inferred |
| 218 | 0x75bed0 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 219 | 0x75bed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cf, 8), (const, 0x8, 8) | inferred |
| 220 | 0x75bed4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x75bed8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x75bed8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x75bedc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x75bedc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x75bee0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x75bee4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3df5c28f, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3df5c28f, 4) | inferred |
| 227 | 0x75bee8 | if ((register, 0x100, 1)) goto (ram, 0x75c754, 1) |  | (ram, 0x75c754, 1), (register, 0x100, 1) | inferred |
| 228 | 0x75befc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x75befc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 230 | 0x75bf04 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 231 | 0x75bf08 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x75bf10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 233 | 0x75bf10 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1e2, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1e2, 4) | inferred |
| 234 | 0x75bf10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 235 | 0x75bf10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 236 | 0x75bf14 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 237 | 0x75bf14 | if ((unique, 0x2800, 1)) goto (ram, 0x75c7bc, 1) |  | (ram, 0x75c7bc, 1), (unique, 0x2800, 1) | inferred |
| 238 | 0x75bf18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x75bf18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 240 | 0x75bf1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 241 | 0x75bf20 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x75bf20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f1, 4) | inferred |
| 243 | 0x75bf20 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x1f1, 4) | inferred |
| 244 | 0x75bf20 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1f1, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1f1, 4) | inferred |
| 245 | 0x75bf20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f1, 4) | inferred |
| 246 | 0x75bf24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24, 4) | inferred |
| 247 | 0x75bf28 | if ((register, 0x108, 1)) goto (ram, 0x75c7bc, 1) |  | (ram, 0x75c7bc, 1), (register, 0x108, 1) | inferred |
| 248 | 0x75bf2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 249 | 0x75bf30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 250 | 0x75bf34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x75bf34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 252 | 0x75bf38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x75bf38 | (unique, 0x1000070f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 254 | 0x75bf38 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 255 | 0x75bf38 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 256 | 0x75bf38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072f, 8), (const, 0x18, 8) | inferred |
| 257 | 0x75bf3c | (unique, 0x10000747, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 258 | 0x75bf3c | (unique, 0x10000757, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 259 | 0x75bf3c | (unique, 0x10000767, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 260 | 0x75bf3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000767, 8), (const, 0x8, 8) | inferred |
| 261 | 0x75bf40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x75bf40 | (unique, 0x1000077f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x75bf40 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x1000077f, 8), (const, 0x0, 8) | inferred |
| 264 | 0x75bf40 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 265 | 0x75bf40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079f, 8), (const, 0x18, 8) | inferred |
| 266 | 0x75bf44 | (unique, 0x100007b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x75bf44 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 268 | 0x75bf44 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100007c7, 8), (const, 0x0, 8) | inferred |
| 269 | 0x75bf44 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d7, 8), (const, 0x8, 8) | inferred |
| 270 | 0x75bf48 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 271 | 0x75bf4c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 272 | 0x75bf50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 273 | 0x75bf50 | (unique, 0x3b500, 8) = phi((unique, 0x10002082, 8), (unique, 0x1000208a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002082, 8), (unique, 0x1000208a, 8) | inferred |
| 274 | 0x75bf50 | (unique, 0x10002082, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002082, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x75bf50 | (unique, 0x1000208a, 8) = copy((unique, 0x100022e2, 8)) | (unique, 0x1000208a, 8) | (unique, 0x100022e2, 8) | inferred |
| 276 | 0x75bf50 | (unique, 0x100022e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100022e2, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x75bf54 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 278 | 0x75bf58 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 279 | 0x75bf5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x75bf5c | (unique, 0x3b500, 8) = phi((unique, 0x10002062, 8), (unique, 0x1000206a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002062, 8), (unique, 0x1000206a, 8) | inferred |
| 281 | 0x75bf5c | (unique, 0x10002062, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002062, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x75bf5c | (unique, 0x1000206a, 8) = copy((unique, 0x100022ea, 8)) | (unique, 0x1000206a, 8) | (unique, 0x100022ea, 8) | inferred |
| 283 | 0x75bf5c | (unique, 0x100022ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100022ea, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x75bf60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ed6, 8) | exact |
| 285 | 0x75bf60 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 286 | 0x75bf60 | (unique, 0x10001d8c, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10001d8c, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 287 | 0x75bf60 | (unique, 0x10001ed6, 8) = ptrsub((unique, 0x10001d8c, 8), (const, 0x0, 8)) | (unique, 0x10001ed6, 8) | (unique, 0x10001d8c, 8), (const, 0x0, 8) | inferred |
| 288 | 0x75bf64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001ede, 8) | exact |
| 289 | 0x75bf64 | (unique, 0x10000807, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 290 | 0x75bf64 | (unique, 0x10001d94, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 8)) | (unique, 0x10001d94, 8) | (unique, 0x10000807, 8), (const, 0x0, 8) | inferred |
| 291 | 0x75bf64 | (unique, 0x10001ede, 8) = ptrsub((unique, 0x10001d94, 8), (const, 0x0, 8)) | (unique, 0x10001ede, 8) | (unique, 0x10001d94, 8), (const, 0x0, 8) | inferred |
| 292 | 0x75bf68 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100022f2, 8) | exact |
| 293 | 0x75bf68 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x75bf68 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x1000080f, 8), (const, 0x0, 8) | inferred |
| 295 | 0x75bf68 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000081f, 8), (const, 0x4, 8) | inferred |
| 296 | 0x75bf68 | (unique, 0x100022f2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100022f2, 8) | (unique, 0xcb00, 8) | inferred |
| 297 | 0x75bf6c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100022fa, 8) | exact |
| 298 | 0x75bf6c | (unique, 0x10000837, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 299 | 0x75bf6c | (unique, 0x10000847, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 300 | 0x75bf6c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000847, 8), (const, 0x4, 8) | inferred |
| 301 | 0x75bf6c | (unique, 0x100022fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100022fa, 8) | (unique, 0xcb00, 8) | inferred |
| 302 | 0x75bf74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x75bf78 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 304 | 0x75bf78 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 305 | 0x75bf78 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 306 | 0x75bf78 | (register, 0x5044, 4) = subpiece((unique, 0x10001ffa, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10001ffa, 8), (const, 0x0, 4) | inferred |
| 307 | 0x75bf78 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 308 | 0x75bf78 | (register, 0x5064, 4) = subpiece((unique, 0x10002002, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10002002, 8), (const, 0x0, 4) | inferred |
| 309 | 0x75bf78 | (unique, 0x10001ffa, 8) = int_right((unique, 0x10002302, 8), (const, 0x20, 4)) | (unique, 0x10001ffa, 8) | (unique, 0x10002302, 8), (const, 0x20, 4) | inferred |
| 310 | 0x75bf78 | (unique, 0x10002002, 8) = int_right((unique, 0x1000230a, 8), (const, 0x20, 4)) | (unique, 0x10002002, 8) | (unique, 0x1000230a, 8), (const, 0x20, 4) | inferred |
| 311 | 0x75bf78 | (unique, 0x10002302, 8) = cast((register, 0x5040, 8)) | (unique, 0x10002302, 8) | (register, 0x5040, 8) | inferred |
| 312 | 0x75bf78 | (unique, 0x1000230a, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000230a, 8) | (register, 0x5060, 8) | inferred |
| 313 | 0x75bf80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 314 | 0x75bf80 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 315 | 0x75bf84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x75bf84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x75bf8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 318 | 0x75bf90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43610000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43610000, 4) | inferred |
| 319 | 0x75bf94 | if ((register, 0x100, 1)) goto (ram, 0x75c7bc, 1) |  | (ram, 0x75c7bc, 1), (register, 0x100, 1) | inferred |
| 320 | 0x75bfa4 | (register, 0x4000, 8) = (ram, 0x75ba00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x75ba00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 321 | 0x75bfa4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x28a, 4) | inferred |
| 322 | 0x75bfa4 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x28a, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x28a, 4) | inferred |
| 323 | 0x75bfa4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x28a, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x28a, 4) | inferred |
| 324 | 0x75bfa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28a, 4) | inferred |
| 325 | 0x75bfac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x75bfac | if ((unique, 0x31600, 1)) goto (ram, 0x75c7b8, 1) |  | (ram, 0x75c7b8, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x75bfb8 | (ram, 0x75ab28, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x75bfb8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x291, 4) | inferred |
| 329 | 0x75bfb8 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0x291, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0x291, 4) | inferred |
| 330 | 0x75bfb8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x291, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x291, 4) | inferred |
| 331 | 0x75bfb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x291, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x291, 4) | inferred |
| 332 | 0x75bfc4 | (register, 0x40a8, 4) = copy((const, 0x3e8, 4)) | (register, 0x40a8, 4) | (const, 0x3e8, 4) | inferred |
| 333 | 0x75bfd8 | (register, 0x4000, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 334 | 0x75bfd8 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 335 | 0x75bfd8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 336 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 338 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 340 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 342 | 0x75bfd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 343 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 344 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 345 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 346 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 347 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 348 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 350 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 351 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 353 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 354 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 356 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 357 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 359 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 360 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 362 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 363 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x75bff4 | (ram, 0xcc24cc, 1) = copy((ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1) | inferred |
| 365 | 0x75bff4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 366 | 0x75bff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x75bff8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 368 | 0x75bff8 | if ((unique, 0x31600, 1)) goto (ram, 0x75c008, 1) |  | (ram, 0x75c008, 1), (unique, 0x31600, 1) | inferred |
| 369 | 0x75bffc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x75bffc | (unique, 0x1000085f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 371 | 0x75bffc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085f, 8), (const, 0x6ac, 8) | inferred |
| 372 | 0x75c004 | if ((unique, 0x10000400, 1)) goto (ram, 0x75be14, 1) |  | (ram, 0x75be14, 1), (unique, 0x10000400, 1) | inferred |
| 373 | 0x75c004 | (unique, 0x10000400, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000400, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x75c00c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 375 | 0x75c00c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xd8e, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xd8e, 4) | inferred |
| 376 | 0x75c00c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8e, 4) | inferred |
| 377 | 0x75c00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 378 | 0x75c010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x75c010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 380 | 0x75c018 | (ram, 0x330550, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330550, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x75c018 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd93, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd93, 4) | inferred |
| 382 | 0x75c018 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xd93, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xd93, 4) | inferred |
| 383 | 0x75c018 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xd93, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xd93, 4) | inferred |
| 384 | 0x75c018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd93, 4) | inferred |
| 385 | 0x75c01c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 386 | 0x75c01c | (unique, 0x10000887, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000887, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 387 | 0x75c01c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000887, 8), (const, 0x1, 8) | inferred |
| 388 | 0x75c020 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 389 | 0x75c024 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003d6, 1), (const, 0x0, 1) | inferred |
| 390 | 0x75c024 | if ((unique, 0x30c00, 1)) goto (ram, 0x75be18, 1) |  | (ram, 0x75be18, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x75c024 | (unique, 0x100003d6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003d6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 392 | 0x75c028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x75c028 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 394 | 0x75c02c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x75c034 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 396 | 0x75c034 | (register, 0x4040, 4) = copy((const, 0x2c0, 4)) | (register, 0x4040, 4) | (const, 0x2c0, 4) | inferred |
| 397 | 0x75c034 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 398 | 0x75c03c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x75c03c | (unique, 0x100008a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x75c03c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a7, 8), (const, 0x10, 8) | inferred |
| 401 | 0x75c040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008bf, 8) | exact |
| 402 | 0x75c040 | (unique, 0x100008bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x75c044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x75c044 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 405 | 0x75c048 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 406 | 0x75c048 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbee, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbee, 4) | inferred |
| 407 | 0x75c048 | (stack, 0xffffffffffffff8e, 2) = indirect((stack, 0xffffffffffffff8e, 2), (const, 0xbee, 4)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8e, 2), (const, 0xbee, 4) | inferred |
| 408 | 0x75c048 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xbee, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xbee, 4) | inferred |
| 409 | 0x75c048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbee, 4) | inferred |
| 410 | 0x75c04c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 411 | 0x75c050 | if ((register, 0x108, 1)) goto (ram, 0x75ca80, 1) |  | (ram, 0x75ca80, 1), (register, 0x108, 1) | inferred |
| 412 | 0x75c054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x75c054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 414 | 0x75c058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x75c058 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 416 | 0x75c05c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 417 | 0x75c05c | if ((unique, 0x31600, 1)) goto (ram, 0x75c148, 1) |  | (ram, 0x75c148, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x75c060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x75c060 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6ac, 8) | inferred |
| 420 | 0x75c068 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 421 | 0x75c068 | if ((unique, 0x2b00, 1)) goto (ram, 0x75c144, 1) |  | (ram, 0x75c144, 1), (unique, 0x2b00, 1) | inferred |
| 422 | 0x75c06c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 423 | 0x75c070 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 424 | 0x75c074 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 425 | 0x75c074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 426 | 0x75c074 | (unique, 0x3b500, 8) = phi((unique, 0x10002152, 8), (unique, 0x1000215a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002152, 8), (unique, 0x1000215a, 8) | inferred |
| 427 | 0x75c074 | (unique, 0x10002152, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10002152, 8) | (unique, 0x3b500, 8) | inferred |
| 428 | 0x75c074 | (unique, 0x1000215a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000215a, 8) | (register, 0x4048, 8) | inferred |
| 429 | 0x75c078 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x75c078 | (unique, 0x100008df, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0x100008df, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 431 | 0x75c078 | (unique, 0xc200, 8) = ptradd((unique, 0x100008df, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008df, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 432 | 0x75c084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x75c084 | (unique, 0x100008f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100008f7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 434 | 0x75c084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f7, 8), (const, 0x1, 8) | inferred |
| 435 | 0x75c088 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003d7, 1), (const, 0x0, 1) | inferred |
| 436 | 0x75c088 | if ((unique, 0x30c00, 1)) goto (ram, 0x75c378, 1) |  | (ram, 0x75c378, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x75c088 | (unique, 0x100003d7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003d7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 438 | 0x75c08c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 439 | 0x75c090 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 440 | 0x75c090 | if ((unique, 0x31600, 1)) goto (ram, 0x75c378, 1) |  | (ram, 0x75c378, 1), (unique, 0x31600, 1) | inferred |
| 441 | 0x75c094 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x75c094 | (unique, 0x1000090f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 443 | 0x75c094 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000090f, 8), (const, 0x0, 8) | inferred |
| 444 | 0x75c094 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 445 | 0x75c094 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092f, 8), (const, 0x18, 8) | inferred |
| 446 | 0x75c098 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x75c098 | (unique, 0x10000947, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 448 | 0x75c098 | (unique, 0x10000957, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x10000947, 8), (const, 0x0, 8) | inferred |
| 449 | 0x75c098 | (unique, 0x10000967, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 450 | 0x75c098 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000967, 8), (const, 0x18, 8) | inferred |
| 451 | 0x75c09c | (unique, 0x1000097f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000097f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x75c09c | (unique, 0x1000098f, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x1000097f, 8), (const, 0x0, 8) | inferred |
| 453 | 0x75c09c | (unique, 0x1000099f, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x0, 8)) | (unique, 0x1000099f, 8) | (unique, 0x1000098f, 8), (const, 0x0, 8) | inferred |
| 454 | 0x75c09c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000099f, 8), (const, 0x8, 8) | inferred |
| 455 | 0x75c0a0 | (unique, 0x100009b7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 456 | 0x75c0a0 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100009b7, 8), (const, 0x0, 8) | inferred |
| 457 | 0x75c0a0 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x100009c7, 8), (const, 0x0, 8) | inferred |
| 458 | 0x75c0a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d7, 8), (const, 0x8, 8) | inferred |
| 459 | 0x75c0a4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 460 | 0x75c0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 461 | 0x75c0ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 462 | 0x75c0ac | (unique, 0x3b500, 8) = phi((unique, 0x10002132, 8), (unique, 0x1000213a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002132, 8), (unique, 0x1000213a, 8) | inferred |
| 463 | 0x75c0ac | (unique, 0x10002132, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002132, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x75c0ac | (unique, 0x1000213a, 8) = copy((unique, 0x1000228a, 8)) | (unique, 0x1000213a, 8) | (unique, 0x1000228a, 8) | inferred |
| 465 | 0x75c0ac | (unique, 0x1000228a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000228a, 8) | (unique, 0x23700, 8) | inferred |
| 466 | 0x75c0b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 467 | 0x75c0b4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 468 | 0x75c0b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x75c0b8 | (unique, 0x3b500, 8) = phi((unique, 0x10002112, 8), (unique, 0x1000211a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002112, 8), (unique, 0x1000211a, 8) | inferred |
| 470 | 0x75c0b8 | (unique, 0x10002112, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002112, 8) | (unique, 0x23700, 8) | inferred |
| 471 | 0x75c0b8 | (unique, 0x1000211a, 8) = copy((unique, 0x10002292, 8)) | (unique, 0x1000211a, 8) | (unique, 0x10002292, 8) | inferred |
| 472 | 0x75c0b8 | (unique, 0x10002292, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002292, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x75c0bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ee6, 8) | exact |
| 474 | 0x75c0bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 475 | 0x75c0bc | (unique, 0x100009ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 476 | 0x75c0bc | (unique, 0x10000a07, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 477 | 0x75c0bc | (unique, 0x10000a17, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x10000a07, 8), (const, 0x0, 8) | inferred |
| 478 | 0x75c0bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a17, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a17, 8), (const, 0x4, 8) | inferred |
| 479 | 0x75c0bc | (unique, 0x10001da4, 8) = ptrsub((unique, 0x100009ff, 8), (const, 0x0, 8)) | (unique, 0x10001da4, 8) | (unique, 0x100009ff, 8), (const, 0x0, 8) | inferred |
| 480 | 0x75c0bc | (unique, 0x10001ee6, 8) = ptrsub((unique, 0x10001da4, 8), (const, 0x0, 8)) | (unique, 0x10001ee6, 8) | (unique, 0x10001da4, 8), (const, 0x0, 8) | inferred |
| 481 | 0x75c0c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001eee, 8) | exact |
| 482 | 0x75c0c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x75c0c0 | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 484 | 0x75c0c0 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 485 | 0x75c0c0 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000a37, 8), (const, 0x0, 8) | inferred |
| 486 | 0x75c0c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a47, 8), (const, 0x4, 8) | inferred |
| 487 | 0x75c0c0 | (unique, 0x10001dac, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0x0, 8)) | (unique, 0x10001dac, 8) | (unique, 0x10000a2f, 8), (const, 0x0, 8) | inferred |
| 488 | 0x75c0c0 | (unique, 0x10001eee, 8) = ptrsub((unique, 0x10001dac, 8), (const, 0x0, 8)) | (unique, 0x10001eee, 8) | (unique, 0x10001dac, 8), (const, 0x0, 8) | inferred |
| 489 | 0x75c0c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x75c0c4 | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 491 | 0x75c0c4 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x10000a5f, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x10000a5f, 8), (const, 0x0, 8) | inferred |
| 492 | 0x75c0c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a6f, 8), (const, 0x8, 8) | inferred |
| 493 | 0x75c0c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x75c0c8 | (unique, 0x10000a87, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 495 | 0x75c0c8 | (unique, 0x10000a97, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x0, 8)) | (unique, 0x10000a97, 8) | (unique, 0x10000a87, 8), (const, 0x0, 8) | inferred |
| 496 | 0x75c0c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a97, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a97, 8), (const, 0x8, 8) | inferred |
| 497 | 0x75c0cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 498 | 0x75c0d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 499 | 0x75c0d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 220 | **Edges:** 361

```mermaid
flowchart TD
    BB0["Block 0\n0x75bd10\n0x75bd44"]
    BB1["Block 1\n0x75bd48\n0x75bd4c"]
    BB2["Block 2\n0x75bfd4\n0x75bff4"]
    BB3["Block 3\n0x75bd50\n0x75bd5c"]
    BB4["Block 4\n0x75bd60\n0x75bd74"]
    BB5["Block 5\n0x75bfd4\n0x75bff4"]
    BB6["Block 6\n0x75bd78\n0x75bd7c"]
    BB7["Block 7\n0x75bfd4\n0x75bff4"]
    BB8["Block 8\n0x75bd80\n0x75bd88"]
    BB9["Block 9\n0x75bfd4\n0x75bff4"]
    BB10["Block 10\n0x75bd8c\n0x75bda0"]
    BB11["Block 11\n0x75bda4\n0x75bdb4"]
    BB12["Block 12\n0x75bdf4\n0x75be00"]
    BB13["Block 13\n0x75bfd4\n0x75bff4"]
    BB14["Block 14\n0x75bdb8\n0x75bde8"]
    BB15["Block 15\n0x75bfd8\n0x75bff4"]
    BB16["Block 16\n0x75bdec\n0x75bdec"]
    BB17["Block 17\n0x75bfd8\n0x75bff4"]
    BB18["Block 18\n0x75be04\n0x75be10"]
    BB19["Block 19\n0x75bff8\n0x75bff8"]
    BB20["Block 20\n0x75bffc\n0x75c004"]
    BB21["Block 21\n0x75be14\n0x75be14"]
    BB22["Block 22\n0x75c008\n0x75c024"]
    BB23["Block 23\n0x75c028\n0x75c034"]
    BB24["Block 24\n0x75c034\n0x75c034"]
    BB25["Block 25\n0x75be18\n0x75be20"]
    BB26["Block 26\n0x75be24\n0x75be28"]
    BB27["Block 27\n0x75be2c\n0x75be34"]
    BB28["Block 28\n0x75c03c\n0x75c050"]
    BB29["Block 29\n0x75c054\n0x75c05c"]
    BB30["Block 30\n0x75c060\n0x75c068"]
    BB31["Block 31\n0x75c144\n0x75c144"]
    BB32["Block 32\n0x75c148\n0x75c14c"]
    BB33["Block 33\n0x75c06c\n0x75c074"]
    BB34["Block 34\n0x75c074\n0x75c074"]
    BB35["Block 35\n0x75c074\n0x75c07c"]
    BB36["Block 36\n0x75c14c\n0x75c14c"]
    BB37["Block 37\n0x75c150\n0x75c158"]
    BB38["Block 38\n0x75c15c\n0x75c164"]
    BB39["Block 39\n0x75c164\n0x75c164"]
    BB40["Block 40\n0x75c168\n0x75c16c"]
    BB41["Block 41\n0x75c170\n0x75c178"]
    BB42["Block 42\n0x75c17c\n0x75c184"]
    BB43["Block 43\n0x75c184\n0x75c184"]
    BB44["Block 44\n0x75c188\n0x75c18c"]
    BB45["Block 45\n0x75c190\n0x75c198"]
    BB46["Block 46\n0x75c19c\n0x75c1a4"]
    BB47["Block 47\n0x75c1a4\n0x75c1a4"]
    BB48["Block 48\n0x75c1a8\n0x75c1ac"]
    BB49["Block 49\n0x75c1b0\n0x75c1b8"]
    BB50["Block 50\n0x75c1bc\n0x75c1c4"]
    BB51["Block 51\n0x75c1c8\n0x75c1cc"]
    BB52["Block 52\n0x75c1d0\n0x75c1d8"]
    BB53["Block 53\n0x75c1dc\n0x75c1f0"]
    BB54["Block 54\n0x75c1f4\n0x75c208"]
    BB55["Block 55\n0x75c20c\n0x75c218"]
    BB56["Block 56\n0x75c21c\n0x75c21c"]
    BB57["Block 57\n0x75c220\n0x75c224"]
    BB58["Block 58\n0x75c734\n0x75c744"]
    BB59["Block 59\n0x75c744\n0x75c744"]
    BB60["Block 60\n0x75c744\n0x75c74c"]
    BB61["Block 61\n0x75c228\n0x75c228"]
    BB62["Block 62\n0x75c22c\n0x75c240"]
    BB63["Block 63\n0x75c244\n0x75c244"]
    BB64["Block 64\n0x75c248\n0x75c250"]
    BB65["Block 65\n0x75c254\n0x75c258"]
    BB66["Block 66\n0x75c25c\n0x75c264"]
    BB67["Block 67\n0x75be38\n0x75be40"]
    BB68["Block 68\n0x75c100\n0x75c104"]
    BB69["Block 69\n0x75c108\n0x75c114"]
    BB70["Block 70\n0x75c118\n0x75c11c"]
    BB71["Block 71\n0x75c538\n0x75c540"]
    BB72["Block 72\n0x75c120\n0x75c128"]
    BB73["Block 73\n0x75c12c\n0x75c130"]
    BB74["Block 74\n0x75c6ac\n0x75c6b8"]
    BB75["Block 75\n0x75c6bc\n0x75c6d8"]
    BB76["Block 76\n0x75c6d8\n0x75c6d8"]
    BB77["Block 77\n0x75c6d8\n0x75c6e4"]
    BB78["Block 78\n0x75c6e4\n0x75c6e4"]
    BB79["Block 79\n0x75c6e4\n0x75c724"]
    BB80["Block 80\n0x75c724\n0x75c724"]
    BB81["Block 81\n0x75c724\n0x75c72c"]
    BB82["Block 82\n0x75c134\n0x75c13c"]
    BB83["Block 83\n0x75be44\n0x75be48"]
    BB84["Block 84\n0x75be4c\n0x75be50"]
    BB85["Block 85\n0x75be54\n0x75be60"]
    BB86["Block 86\n0x75be64\n0x75be6c"]
    BB87["Block 87\n0x75be70\n0x75be74"]
    BB88["Block 88\n0x75c084\n0x75c088"]
    BB89["Block 89\n0x75c08c\n0x75c090"]
    BB90["Block 90\n0x75c378\n0x75c37c"]
    BB91["Block 91\n0x75c380\n0x75c384"]
    BB92["Block 92\n0x75c388\n0x75c3a8"]
    BB93["Block 93\n0x75c3a8\n0x75c3a8"]
    BB94["Block 94\n0x75c3a8\n0x75c3b4"]
    BB95["Block 95\n0x75c3b4\n0x75c3b4"]
    BB96["Block 96\n0x75c3b4\n0x75c3e4"]
    BB97["Block 97\n0x75c3e8\n0x75c3f8"]
    BB98["Block 98\n0x75c3f8\n0x75c3f8"]
    BB99["Block 99\n0x75c3f8\n0x75c428"]
    BB100["Block 100\n0x75c42c\n0x75c440"]
    BB101["Block 101\n0x75c444\n0x75c450"]
    BB102["Block 102\n0x75c56c\n0x75c574"]
    BB103["Block 103\n0x75c454\n0x75c45c"]
    BB104["Block 104\n0x75c094\n0x75c0ac"]
    BB105["Block 105\n0x75c0ac\n0x75c0ac"]
    BB106["Block 106\n0x75c0ac\n0x75c0b8"]
    BB107["Block 107\n0x75c0b8\n0x75c0b8"]
    BB108["Block 108\n0x75c0b8\n0x75c0e4"]
    BB109["Block 109\n0x75c0e8\n0x75c0f0"]
    BB110["Block 110\n0x75c548\n0x75c548"]
    BB111["Block 111\n0x75c0f4\n0x75c0fc"]
    BB112["Block 112\n0x75c54c\n0x75c558"]
    BB113["Block 113\n0x75c670\n0x75c684"]
    BB114["Block 114\n0x75c684\n0x75c684"]
    BB115["Block 115\n0x75c688\n0x75c698"]
    BB116["Block 116\n0x75c55c\n0x75c564"]
    BB117["Block 117\n0x75c69c\n0x75c69c"]
    BB118["Block 118\n0x75c69c\n0x75c69c"]
    BB119["Block 119\n0x75c69c\n0x75c6a4"]
    BB120["Block 120\n0x75be78\n0x75be80"]
    BB121["Block 121\n0x75be84\n0x75be88"]
    BB122["Block 122\n0x75c464\n0x75c488"]
    BB123["Block 123\n0x75c57c\n0x75c580"]
    BB124["Block 124\n0x75c584\n0x75c588"]
    BB125["Block 125\n0x75c58c\n0x75c5a0"]
    BB126["Block 126\n0x75c5a4\n0x75c5b8"]
    BB127["Block 127\n0x75c5bc\n0x75c5e0"]
    BB128["Block 128\n0x75c5e0\n0x75c5e0"]
    BB129["Block 129\n0x75c5e0\n0x75c5ec"]
    BB130["Block 130\n0x75c5ec\n0x75c5ec"]
    BB131["Block 131\n0x75c5ec\n0x75c624"]
    BB132["Block 132\n0x75c628\n0x75c644"]
    BB133["Block 133\n0x75c648\n0x75c660"]
    BB134["Block 134\n0x75c660\n0x75c660"]
    BB135["Block 135\n0x75c48c\n0x75c4ac"]
    BB136["Block 136\n0x75c4ac\n0x75c4ac"]
    BB137["Block 137\n0x75c4ac\n0x75c4b8"]
    BB138["Block 138\n0x75c4b8\n0x75c4b8"]
    BB139["Block 139\n0x75c4b8\n0x75c4e8"]
    BB140["Block 140\n0x75c4ec\n0x75c4ec"]
    BB141["Block 141\n0x75c4f0\n0x75c4f4"]
    BB142["Block 142\n0x75c4f8\n0x75c508"]
    BB143["Block 143\n0x75c508\n0x75c508"]
    BB144["Block 144\n0x75c508\n0x75c530"]
    BB145["Block 145\n0x75be8c\n0x75bea0"]
    BB146["Block 146\n0x75bea4\n0x75beb8"]
    BB147["Block 147\n0x75bebc\n0x75bee8"]
    BB148["Block 148\n0x75beec\n0x75bf14"]
    BB149["Block 149\n0x75bf18\n0x75bf28"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB66
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB67
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB66
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB66
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch true"| BB66
    BB67 -->|"branch false"| BB83
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"branch false"| BB102
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB72 -->|"branch false"| BB102
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB82
    BB74 -->|"branch false"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB120
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB104
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB91 -->|"branch false"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB116
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB119
    BB116 -->|"fallthrough"| BB119
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB122
    BB121 -->|"branch false"| BB145
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB135
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch true"| BB134
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB137
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB144
    BB143 -->|"fallthrough"| BB144
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB147
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 70 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75bd10 | 0x75bd44 | 0 | 2 |
| 1 | 0x75bd48 | 0x75bd4c | 1 | 2 |
| 2 | 0x75bfd4 | 0x75bff4 | 1 | 0 |
| 3 | 0x75bd50 | 0x75bd5c | 1 | 2 |
| 4 | 0x75bd60 | 0x75bd74 | 1 | 2 |
| 5 | 0x75bfd4 | 0x75bff4 | 1 | 0 |
| 6 | 0x75bd78 | 0x75bd7c | 2 | 2 |
| 7 | 0x75bfd4 | 0x75bff4 | 1 | 0 |
| 8 | 0x75bd80 | 0x75bd88 | 1 | 2 |
| 9 | 0x75bfd4 | 0x75bff4 | 1 | 0 |
| 10 | 0x75bd8c | 0x75bda0 | 2 | 2 |
| 11 | 0x75bda4 | 0x75bdb4 | 1 | 2 |
| 12 | 0x75bdf4 | 0x75be00 | 2 | 2 |
| 13 | 0x75bfd4 | 0x75bff4 | 1 | 0 |
| 14 | 0x75bdb8 | 0x75bde8 | 1 | 2 |
| 15 | 0x75bfd8 | 0x75bff4 | 1 | 0 |
| 16 | 0x75bdec | 0x75bdec | 1 | 2 |
| 17 | 0x75bfd8 | 0x75bff4 | 1 | 0 |
| 18 | 0x75be04 | 0x75be10 | 2 | 2 |
| 19 | 0x75bff8 | 0x75bff8 | 1 | 2 |
| 20 | 0x75bffc | 0x75c004 | 1 | 2 |
| 21 | 0x75be14 | 0x75be14 | 2 | 1 |
| 22 | 0x75c008 | 0x75c024 | 2 | 2 |
| 23 | 0x75c028 | 0x75c034 | 1 | 2 |
| 24 | 0x75c034 | 0x75c034 | 1 | 1 |
| 25 | 0x75be18 | 0x75be20 | 4 | 2 |
| 26 | 0x75be24 | 0x75be28 | 1 | 2 |
| 27 | 0x75be2c | 0x75be34 | 1 | 2 |
| 28 | 0x75c03c | 0x75c050 | 2 | 2 |
| 29 | 0x75c054 | 0x75c05c | 1 | 2 |
| 30 | 0x75c060 | 0x75c068 | 1 | 2 |
| 31 | 0x75c144 | 0x75c144 | 1 | 1 |
| 32 | 0x75c148 | 0x75c14c | 2 | 1 |
| 33 | 0x75c06c | 0x75c074 | 1 | 2 |
| 34 | 0x75c074 | 0x75c074 | 1 | 1 |
| 35 | 0x75c074 | 0x75c07c | 2 | 1 |
| 36 | 0x75c14c | 0x75c14c | 2 | 2 |
| 37 | 0x75c150 | 0x75c158 | 1 | 2 |
| 38 | 0x75c15c | 0x75c164 | 1 | 2 |
| 39 | 0x75c164 | 0x75c164 | 1 | 1 |
| 40 | 0x75c168 | 0x75c16c | 4 | 2 |
| 41 | 0x75c170 | 0x75c178 | 1 | 2 |
| 42 | 0x75c17c | 0x75c184 | 1 | 2 |
| 43 | 0x75c184 | 0x75c184 | 1 | 1 |
| 44 | 0x75c188 | 0x75c18c | 4 | 2 |
| 45 | 0x75c190 | 0x75c198 | 1 | 2 |
| 46 | 0x75c19c | 0x75c1a4 | 1 | 2 |
| 47 | 0x75c1a4 | 0x75c1a4 | 1 | 1 |
| 48 | 0x75c1a8 | 0x75c1ac | 4 | 2 |
| 49 | 0x75c1b0 | 0x75c1b8 | 1 | 2 |
| 50 | 0x75c1bc | 0x75c1c4 | 1 | 2 |
| 51 | 0x75c1c8 | 0x75c1cc | 3 | 2 |
| 52 | 0x75c1d0 | 0x75c1d8 | 2 | 2 |
| 53 | 0x75c1dc | 0x75c1f0 | 2 | 2 |
| 54 | 0x75c1f4 | 0x75c208 | 1 | 2 |
| 55 | 0x75c20c | 0x75c218 | 1 | 2 |
| 56 | 0x75c21c | 0x75c21c | 1 | 2 |
| 57 | 0x75c220 | 0x75c224 | 1 | 2 |
| 58 | 0x75c734 | 0x75c744 | 1 | 2 |
| 59 | 0x75c744 | 0x75c744 | 1 | 1 |
| 60 | 0x75c744 | 0x75c74c | 2 | 1 |
| 61 | 0x75c228 | 0x75c228 | 3 | 2 |
| 62 | 0x75c22c | 0x75c240 | 1 | 2 |
| 63 | 0x75c244 | 0x75c244 | 1 | 2 |
| 64 | 0x75c248 | 0x75c250 | 1 | 2 |
| 65 | 0x75c254 | 0x75c258 | 1 | 2 |
| 66 | 0x75c25c | 0x75c264 | 6 | 1 |
| 67 | 0x75be38 | 0x75be40 | 1 | 2 |
| 68 | 0x75c100 | 0x75c104 | 1 | 2 |
| 69 | 0x75c108 | 0x75c114 | 1 | 2 |
| 70 | 0x75c118 | 0x75c11c | 2 | 2 |
| 71 | 0x75c538 | 0x75c540 | 1 | 1 |
| 72 | 0x75c120 | 0x75c128 | 1 | 2 |
| 73 | 0x75c12c | 0x75c130 | 1 | 2 |
| 74 | 0x75c6ac | 0x75c6b8 | 1 | 2 |
| 75 | 0x75c6bc | 0x75c6d8 | 1 | 2 |
| 76 | 0x75c6d8 | 0x75c6d8 | 1 | 1 |
| 77 | 0x75c6d8 | 0x75c6e4 | 2 | 2 |
| 78 | 0x75c6e4 | 0x75c6e4 | 1 | 1 |
| 79 | 0x75c6e4 | 0x75c724 | 2 | 2 |
| 80 | 0x75c724 | 0x75c724 | 1 | 1 |
| 81 | 0x75c724 | 0x75c72c | 2 | 1 |
| 82 | 0x75c134 | 0x75c13c | 1 | 1 |
| 83 | 0x75be44 | 0x75be48 | 1 | 2 |
| 84 | 0x75be4c | 0x75be50 | 1 | 2 |
| 85 | 0x75be54 | 0x75be60 | 1 | 1 |
| 86 | 0x75be64 | 0x75be6c | 3 | 2 |
| 87 | 0x75be70 | 0x75be74 | 1 | 2 |
| 88 | 0x75c084 | 0x75c088 | 2 | 2 |
| 89 | 0x75c08c | 0x75c090 | 1 | 2 |
| 90 | 0x75c378 | 0x75c37c | 2 | 2 |
| 91 | 0x75c380 | 0x75c384 | 1 | 2 |
| 92 | 0x75c388 | 0x75c3a8 | 1 | 2 |
| 93 | 0x75c3a8 | 0x75c3a8 | 1 | 1 |
| 94 | 0x75c3a8 | 0x75c3b4 | 2 | 2 |
| 95 | 0x75c3b4 | 0x75c3b4 | 1 | 1 |
| 96 | 0x75c3b4 | 0x75c3e4 | 2 | 2 |
| 97 | 0x75c3e8 | 0x75c3f8 | 1 | 2 |
| 98 | 0x75c3f8 | 0x75c3f8 | 1 | 1 |
| 99 | 0x75c3f8 | 0x75c428 | 2 | 2 |
| 100 | 0x75c42c | 0x75c440 | 2 | 2 |
| 101 | 0x75c444 | 0x75c450 | 1 | 2 |
| 102 | 0x75c56c | 0x75c574 | 3 | 1 |
| 103 | 0x75c454 | 0x75c45c | 2 | 1 |
| 104 | 0x75c094 | 0x75c0ac | 1 | 2 |
| 105 | 0x75c0ac | 0x75c0ac | 1 | 1 |
| 106 | 0x75c0ac | 0x75c0b8 | 2 | 2 |
| 107 | 0x75c0b8 | 0x75c0b8 | 1 | 1 |
| 108 | 0x75c0b8 | 0x75c0e4 | 2 | 2 |
| 109 | 0x75c0e8 | 0x75c0f0 | 1 | 2 |
| 110 | 0x75c548 | 0x75c548 | 2 | 1 |
| 111 | 0x75c0f4 | 0x75c0fc | 1 | 1 |
| 112 | 0x75c54c | 0x75c558 | 2 | 2 |
| 113 | 0x75c670 | 0x75c684 | 1 | 2 |
| 114 | 0x75c684 | 0x75c684 | 1 | 1 |
| 115 | 0x75c688 | 0x75c698 | 2 | 1 |
| 116 | 0x75c55c | 0x75c564 | 1 | 1 |
| 117 | 0x75c69c | 0x75c69c | 2 | 2 |
| 118 | 0x75c69c | 0x75c69c | 1 | 1 |
| 119 | 0x75c69c | 0x75c6a4 | 2 | 1 |
| 120 | 0x75be78 | 0x75be80 | 1 | 2 |
| 121 | 0x75be84 | 0x75be88 | 1 | 2 |
| 122 | 0x75c464 | 0x75c488 | 2 | 2 |
| 123 | 0x75c57c | 0x75c580 | 1 | 2 |
| 124 | 0x75c584 | 0x75c588 | 1 | 2 |
| 125 | 0x75c58c | 0x75c5a0 | 1 | 2 |
| 126 | 0x75c5a4 | 0x75c5b8 | 1 | 2 |
| 127 | 0x75c5bc | 0x75c5e0 | 1 | 2 |
| 128 | 0x75c5e0 | 0x75c5e0 | 1 | 1 |
| 129 | 0x75c5e0 | 0x75c5ec | 2 | 2 |
| 130 | 0x75c5ec | 0x75c5ec | 1 | 1 |
| 131 | 0x75c5ec | 0x75c624 | 2 | 2 |
| 132 | 0x75c628 | 0x75c644 | 1 | 2 |
| 133 | 0x75c648 | 0x75c660 | 2 | 2 |
| 134 | 0x75c660 | 0x75c660 | 1 | 1 |
| 135 | 0x75c48c | 0x75c4ac | 1 | 2 |
| 136 | 0x75c4ac | 0x75c4ac | 1 | 1 |
| 137 | 0x75c4ac | 0x75c4b8 | 2 | 2 |
| 138 | 0x75c4b8 | 0x75c4b8 | 1 | 1 |
| 139 | 0x75c4b8 | 0x75c4e8 | 2 | 2 |
| 140 | 0x75c4ec | 0x75c4ec | 1 | 2 |
| 141 | 0x75c4f0 | 0x75c4f4 | 1 | 2 |
| 142 | 0x75c4f8 | 0x75c508 | 1 | 2 |
| 143 | 0x75c508 | 0x75c508 | 1 | 1 |
| 144 | 0x75c508 | 0x75c530 | 2 | 2 |
| 145 | 0x75be8c | 0x75bea0 | 1 | 2 |
| 146 | 0x75bea4 | 0x75beb8 | 1 | 2 |
| 147 | 0x75bebc | 0x75bee8 | 2 | 2 |
| 148 | 0x75beec | 0x75bf14 | 1 | 2 |
| 149 | 0x75bf18 | 0x75bf28 | 1 | 2 |
| 150 | 0x75bf2c | 0x75bf50 | 1 | 2 |
| 151 | 0x75bf50 | 0x75bf50 | 1 | 1 |
| 152 | 0x75bf50 | 0x75bf5c | 2 | 2 |
| 153 | 0x75bf5c | 0x75bf5c | 1 | 1 |
| 154 | 0x75bf5c | 0x75bf94 | 2 | 2 |
| 155 | 0x75bf98 | 0x75bfac | 1 | 2 |
| 156 | 0x75bfb0 | 0x75bfcc | 1 | 1 |
| 157 | 0x75c7b8 | 0x75c7b8 | 1 | 1 |
| 158 | 0x75c754 | 0x75c768 | 1 | 1 |
| 159 | 0x75c770 | 0x75c784 | 1 | 2 |
| 160 | 0x75c788 | 0x75c788 | 1 | 2 |
| 161 | 0x75c78c | 0x75c794 | 1 | 2 |
| 162 | 0x75c798 | 0x75c79c | 1 | 2 |
| 163 | 0x75c7a0 | 0x75c7b0 | 3 | 1 |
| 164 | 0x75c768 | 0x75c768 | 19 | 2 |
| 165 | 0x75c7cc | 0x75c810 | 3 | 2 |
| 166 | 0x75c810 | 0x75c810 | 1 | 1 |
| 167 | 0x75c810 | 0x75c83c | 2 | 2 |
| 168 | 0x75c840 | 0x75c840 | 1 | 2 |
| 169 | 0x75c844 | 0x75c848 | 1 | 2 |
| 170 | 0x75c84c | 0x75c868 | 1 | 1 |
| 171 | 0x75c86c | 0x75c878 | 4 | 2 |
| 172 | 0x75c87c | 0x75c87c | 1 | 1 |
| 173 | 0x75c880 | 0x75c888 | 2 | 2 |
| 174 | 0x75c88c | 0x75c890 | 1 | 2 |
| 175 | 0x75c894 | 0x75c89c | 1 | 2 |
| 176 | 0x75c8a0 | 0x75c8b8 | 1 | 1 |
| 177 | 0x75c8bc | 0x75c8d0 | 4 | 2 |
| 178 | 0x75c8d4 | 0x75c8d8 | 2 | 1 |
| 179 | 0x75c8dc | 0x75c8e0 | 5 | 1 |
| 180 | 0x75c72c | 0x75c72c | 6 | 2 |
| 181 | 0x75c8e4 | 0x75c8ec | 1 | 2 |
| 182 | 0x75c8f0 | 0x75c904 | 1 | 2 |
| 183 | 0x75c994 | 0x75c998 | 1 | 2 |
| 184 | 0x75c908 | 0x75c90c | 1 | 2 |
| 185 | 0x75c910 | 0x75c914 | 1 | 2 |
| 186 | 0x75c918 | 0x75c91c | 1 | 2 |
| 187 | 0x75c920 | 0x75c940 | 2 | 2 |
| 188 | 0x75c940 | 0x75c940 | 1 | 1 |
| 189 | 0x75c940 | 0x75c94c | 2 | 2 |
| 190 | 0x75c94c | 0x75c94c | 1 | 1 |
| 191 | 0x75c94c | 0x75c988 | 2 | 2 |
| 192 | 0x75c99c | 0x75c9b0 | 3 | 2 |
| 193 | 0x75c98c | 0x75c990 | 1 | 1 |
| 194 | 0x75c9b4 | 0x75c9bc | 4 | 2 |
| 195 | 0x75c9c0 | 0x75c9c4 | 1 | 2 |
| 196 | 0x75ca28 | 0x75ca70 | 2 | 1 |
| 197 | 0x75c9c8 | 0x75ca24 | 1 | 1 |
| 198 | 0x75ca74 | 0x75ca7c | 2 | 1 |
| 199 | 0x75ca80 | 0x75ca84 | 10 | 1 |
| 200 | 0x75c74c | 0x75c74c | 4 | 2 |
| 201 | 0x75c268 | 0x75c26c | 1 | 2 |
| 202 | 0x75c270 | 0x75c274 | 1 | 2 |
| 203 | 0x75c278 | 0x75c27c | 1 | 2 |
| 204 | 0x75c280 | 0x75c298 | 1 | 2 |
| 205 | 0x75c298 | 0x75c298 | 1 | 1 |
| 206 | 0x75c298 | 0x75c2a4 | 2 | 2 |
| 207 | 0x75c2a4 | 0x75c2a4 | 1 | 1 |
| 208 | 0x75c2a4 | 0x75c2e0 | 2 | 2 |
| 209 | 0x75c2e4 | 0x75c2e8 | 1 | 2 |
| 210 | 0x75c2ec | 0x75c2f4 | 1 | 1 |
| 211 | 0x75c2f8 | 0x75c300 | 2 | 2 |
| 212 | 0x75c304 | 0x75c308 | 1 | 2 |
| 213 | 0x75c30c | 0x75c318 | 1 | 2 |
| 214 | 0x75c31c | 0x75c358 | 1 | 1 |
| 215 | 0x75c35c | 0x75c370 | 4 | 2 |
| 216 | 0x75ca88 | 0x75ca8c | 7 | 2 |
| 217 | 0x75ca98 | 0x75cabc | 1 | 2 |
| 218 | 0x75cac0 | 0x75cad4 | 1 | 1 |
| 219 | 0x75bfd8 | 0x75bff4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 175 | **Edges:** 307

```mermaid
flowchart TD
    BB0["Block 0\n0x75bd10\n0x75bd47"]
    BB1["Block 1\n0x75bd48\n0x75bd4f"]
    BB2["Block 2\n0x75bd50\n0x75bd5f"]
    BB3["Block 3\n0x75bd60\n0x75bd77"]
    BB4["Block 4\n0x75bd78\n0x75bd7f"]
    BB5["Block 5\n0x75bd80\n0x75bd8b"]
    BB6["Block 6\n0x75bd8c\n0x75bda3"]
    BB7["Block 7\n0x75bda4\n0x75bdb7"]
    BB8["Block 8\n0x75bdb8\n0x75bdeb"]
    BB9["Block 9\n0x75bdec\n0x75bdef"]
    BB10["Block 10\n0x75bdf0\n0x75bdf3"]
    BB11["Block 11\n0x75bdf4\n0x75be03"]
    BB12["Block 12\n0x75be04\n0x75be13"]
    BB13["Block 13\n0x75be14\n0x75be17"]
    BB14["Block 14\n0x75be18\n0x75be23"]
    BB15["Block 15\n0x75be24\n0x75be2b"]
    BB16["Block 16\n0x75be2c\n0x75be37"]
    BB17["Block 17\n0x75be38\n0x75be43"]
    BB18["Block 18\n0x75be44\n0x75be4b"]
    BB19["Block 19\n0x75be4c\n0x75be53"]
    BB20["Block 20\n0x75be54\n0x75be63"]
    BB21["Block 21\n0x75be64\n0x75be6f"]
    BB22["Block 22\n0x75be70\n0x75be77"]
    BB23["Block 23\n0x75be78\n0x75be83"]
    BB24["Block 24\n0x75be84\n0x75be8b"]
    BB25["Block 25\n0x75be8c\n0x75bea3"]
    BB26["Block 26\n0x75bea4\n0x75bebb"]
    BB27["Block 27\n0x75bebc\n0x75beeb"]
    BB28["Block 28\n0x75beec\n0x75bf17"]
    BB29["Block 29\n0x75bf18\n0x75bf2b"]
    BB30["Block 30\n0x75bf2c\n0x75bf97"]
    BB31["Block 31\n0x75bf98\n0x75bfaf"]
    BB32["Block 32\n0x75bfb0\n0x75bfcf"]
    BB33["Block 33\n0x75bfd0\n0x75bfd3"]
    BB34["Block 34\n0x75bfd4\n0x75bfd7"]
    BB35["Block 35\n0x75bfd8\n0x75bff7"]
    BB36["Block 36\n0x75bff8\n0x75bffb"]
    BB37["Block 37\n0x75bffc\n0x75c007"]
    BB38["Block 38\n0x75c008\n0x75c027"]
    BB39["Block 39\n0x75c028\n0x75c03b"]
    BB40["Block 40\n0x75c03c\n0x75c053"]
    BB41["Block 41\n0x75c054\n0x75c05f"]
    BB42["Block 42\n0x75c060\n0x75c06b"]
    BB43["Block 43\n0x75c06c\n0x75c07f"]
    BB44["Block 44\n0x75c080\n0x75c083"]
    BB45["Block 45\n0x75c084\n0x75c08b"]
    BB46["Block 46\n0x75c08c\n0x75c093"]
    BB47["Block 47\n0x75c094\n0x75c0e7"]
    BB48["Block 48\n0x75c0e8\n0x75c0f3"]
    BB49["Block 49\n0x75c0f4\n0x75c0ff"]
    BB50["Block 50\n0x75c100\n0x75c107"]
    BB51["Block 51\n0x75c108\n0x75c117"]
    BB52["Block 52\n0x75c118\n0x75c11f"]
    BB53["Block 53\n0x75c120\n0x75c12b"]
    BB54["Block 54\n0x75c12c\n0x75c133"]
    BB55["Block 55\n0x75c134\n0x75c13f"]
    BB56["Block 56\n0x75c140\n0x75c143"]
    BB57["Block 57\n0x75c144\n0x75c147"]
    BB58["Block 58\n0x75c148\n0x75c14f"]
    BB59["Block 59\n0x75c150\n0x75c15b"]
    BB60["Block 60\n0x75c15c\n0x75c167"]
    BB61["Block 61\n0x75c168\n0x75c16f"]
    BB62["Block 62\n0x75c170\n0x75c17b"]
    BB63["Block 63\n0x75c17c\n0x75c187"]
    BB64["Block 64\n0x75c188\n0x75c18f"]
    BB65["Block 65\n0x75c190\n0x75c19b"]
    BB66["Block 66\n0x75c19c\n0x75c1a7"]
    BB67["Block 67\n0x75c1a8\n0x75c1af"]
    BB68["Block 68\n0x75c1b0\n0x75c1bb"]
    BB69["Block 69\n0x75c1bc\n0x75c1c7"]
    BB70["Block 70\n0x75c1c8\n0x75c1cf"]
    BB71["Block 71\n0x75c1d0\n0x75c1db"]
    BB72["Block 72\n0x75c1dc\n0x75c1f3"]
    BB73["Block 73\n0x75c1f4\n0x75c20b"]
    BB74["Block 74\n0x75c20c\n0x75c21b"]
    BB75["Block 75\n0x75c21c\n0x75c21f"]
    BB76["Block 76\n0x75c220\n0x75c227"]
    BB77["Block 77\n0x75c228\n0x75c22b"]
    BB78["Block 78\n0x75c22c\n0x75c243"]
    BB79["Block 79\n0x75c244\n0x75c247"]
    BB80["Block 80\n0x75c248\n0x75c253"]
    BB81["Block 81\n0x75c254\n0x75c25b"]
    BB82["Block 82\n0x75c25c\n0x75c267"]
    BB83["Block 83\n0x75c268\n0x75c26f"]
    BB84["Block 84\n0x75c270\n0x75c277"]
    BB85["Block 85\n0x75c278\n0x75c27f"]
    BB86["Block 86\n0x75c280\n0x75c2e3"]
    BB87["Block 87\n0x75c2e4\n0x75c2eb"]
    BB88["Block 88\n0x75c2ec\n0x75c2f7"]
    BB89["Block 89\n0x75c2f8\n0x75c303"]
    BB90["Block 90\n0x75c304\n0x75c30b"]
    BB91["Block 91\n0x75c30c\n0x75c31b"]
    BB92["Block 92\n0x75c31c\n0x75c35b"]
    BB93["Block 93\n0x75c35c\n0x75c373"]
    BB94["Block 94\n0x75c374\n0x75c377"]
    BB95["Block 95\n0x75c378\n0x75c37f"]
    BB96["Block 96\n0x75c380\n0x75c387"]
    BB97["Block 97\n0x75c388\n0x75c3e7"]
    BB98["Block 98\n0x75c3e8\n0x75c42b"]
    BB99["Block 99\n0x75c42c\n0x75c443"]
    BB100["Block 100\n0x75c444\n0x75c453"]
    BB101["Block 101\n0x75c454\n0x75c45f"]
    BB102["Block 102\n0x75c460\n0x75c463"]
    BB103["Block 103\n0x75c464\n0x75c48b"]
    BB104["Block 104\n0x75c48c\n0x75c4eb"]
    BB105["Block 105\n0x75c4ec\n0x75c4ef"]
    BB106["Block 106\n0x75c4f0\n0x75c4f7"]
    BB107["Block 107\n0x75c4f8\n0x75c533"]
    BB108["Block 108\n0x75c534\n0x75c537"]
    BB109["Block 109\n0x75c538\n0x75c543"]
    BB110["Block 110\n0x75c544\n0x75c547"]
    BB111["Block 111\n0x75c548\n0x75c54b"]
    BB112["Block 112\n0x75c54c\n0x75c55b"]
    BB113["Block 113\n0x75c55c\n0x75c567"]
    BB114["Block 114\n0x75c568\n0x75c56b"]
    BB115["Block 115\n0x75c56c\n0x75c577"]
    BB116["Block 116\n0x75c578\n0x75c57b"]
    BB117["Block 117\n0x75c57c\n0x75c583"]
    BB118["Block 118\n0x75c584\n0x75c58b"]
    BB119["Block 119\n0x75c58c\n0x75c5a3"]
    BB120["Block 120\n0x75c5a4\n0x75c5bb"]
    BB121["Block 121\n0x75c5bc\n0x75c627"]
    BB122["Block 122\n0x75c628\n0x75c647"]
    BB123["Block 123\n0x75c648\n0x75c66b"]
    BB124["Block 124\n0x75c66c\n0x75c66f"]
    BB125["Block 125\n0x75c670\n0x75c69b"]
    BB126["Block 126\n0x75c69c\n0x75c6a7"]
    BB127["Block 127\n0x75c6a8\n0x75c6ab"]
    BB128["Block 128\n0x75c6ac\n0x75c6bb"]
    BB129["Block 129\n0x75c6bc\n0x75c72f"]
    BB130["Block 130\n0x75c730\n0x75c733"]
    BB131["Block 131\n0x75c734\n0x75c74f"]
    BB132["Block 132\n0x75c750\n0x75c753"]
    BB133["Block 133\n0x75c754\n0x75c76b"]
    BB134["Block 134\n0x75c76c\n0x75c76f"]
    BB135["Block 135\n0x75c770\n0x75c787"]
    BB136["Block 136\n0x75c788\n0x75c78b"]
    BB137["Block 137\n0x75c78c\n0x75c797"]
    BB138["Block 138\n0x75c798\n0x75c79f"]
    BB139["Block 139\n0x75c7a0\n0x75c7b3"]
    BB140["Block 140\n0x75c7b4\n0x75c7b7"]
    BB141["Block 141\n0x75c7b8\n0x75c7bb"]
    BB142["Block 142\n0x75c7bc\n0x75c7cb"]
    BB143["Block 143\n0x75c7cc\n0x75c83f"]
    BB144["Block 144\n0x75c840\n0x75c843"]
    BB145["Block 145\n0x75c844\n0x75c84b"]
    BB146["Block 146\n0x75c84c\n0x75c86b"]
    BB147["Block 147\n0x75c86c\n0x75c87b"]
    BB148["Block 148\n0x75c87c\n0x75c87f"]
    BB149["Block 149\n0x75c880\n0x75c88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB34
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB35
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB36
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB82
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB40
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB50
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB45
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB45
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB103
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB103
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB135
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB133
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB142
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB142
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB142
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB141
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB143
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB13
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB14
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB14
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB59
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB61
    BB45 -->|"CONDITIONAL JUMP"| BB95
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB95
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB111
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB111
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB112
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB114
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB109
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB115
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB128
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB131
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB89
    BB93 -->|"FALL THROUGH"| BB94
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB115
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB103 -->|"CONDITIONAL JUMP"| BB117
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB143
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB142
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB142
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB142
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB143
    BB109 -->|"CONDITIONAL JUMP"| BB83
    BB109 -->|"FALL THROUGH"| BB110
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB125
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB126
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB117 -->|"CONDITIONAL JUMP"| BB142
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB142
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB142
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB142
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB123
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB142
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB143
    BB123 -->|"FALL THROUGH"| BB124
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB131 -->|"CONDITIONAL JUMP"| BB83
    BB131 -->|"FALL THROUGH"| BB132
    BB133 -->|"CONDITIONAL JUMP"| BB143
    BB133 -->|"FALL THROUGH"| BB134
    BB135 -->|"CONDITIONAL JUMP"| BB142
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB139
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB142
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB143
    BB139 -->|"FALL THROUGH"| BB140
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB147
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB147
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB147
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 25 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75bd10 | 0x75bd47 | 14 |
| 1 | 0x75bd48 | 0x75bd4f | 2 |
| 2 | 0x75bd50 | 0x75bd5f | 4 |
| 3 | 0x75bd60 | 0x75bd77 | 6 |
| 4 | 0x75bd78 | 0x75bd7f | 2 |
| 5 | 0x75bd80 | 0x75bd8b | 3 |
| 6 | 0x75bd8c | 0x75bda3 | 6 |
| 7 | 0x75bda4 | 0x75bdb7 | 5 |
| 8 | 0x75bdb8 | 0x75bdeb | 13 |
| 9 | 0x75bdec | 0x75bdef | 1 |
| 10 | 0x75bdf0 | 0x75bdf3 | 1 |
| 11 | 0x75bdf4 | 0x75be03 | 4 |
| 12 | 0x75be04 | 0x75be13 | 4 |
| 13 | 0x75be14 | 0x75be17 | 1 |
| 14 | 0x75be18 | 0x75be23 | 3 |
| 15 | 0x75be24 | 0x75be2b | 2 |
| 16 | 0x75be2c | 0x75be37 | 3 |
| 17 | 0x75be38 | 0x75be43 | 3 |
| 18 | 0x75be44 | 0x75be4b | 2 |
| 19 | 0x75be4c | 0x75be53 | 2 |
| 20 | 0x75be54 | 0x75be63 | 4 |
| 21 | 0x75be64 | 0x75be6f | 3 |
| 22 | 0x75be70 | 0x75be77 | 2 |
| 23 | 0x75be78 | 0x75be83 | 3 |
| 24 | 0x75be84 | 0x75be8b | 2 |
| 25 | 0x75be8c | 0x75bea3 | 6 |
| 26 | 0x75bea4 | 0x75bebb | 6 |
| 27 | 0x75bebc | 0x75beeb | 12 |
| 28 | 0x75beec | 0x75bf17 | 11 |
| 29 | 0x75bf18 | 0x75bf2b | 5 |
| 30 | 0x75bf2c | 0x75bf97 | 27 |
| 31 | 0x75bf98 | 0x75bfaf | 6 |
| 32 | 0x75bfb0 | 0x75bfcf | 8 |
| 33 | 0x75bfd0 | 0x75bfd3 | 1 |
| 34 | 0x75bfd4 | 0x75bfd7 | 1 |
| 35 | 0x75bfd8 | 0x75bff7 | 8 |
| 36 | 0x75bff8 | 0x75bffb | 1 |
| 37 | 0x75bffc | 0x75c007 | 3 |
| 38 | 0x75c008 | 0x75c027 | 8 |
| 39 | 0x75c028 | 0x75c03b | 5 |
| 40 | 0x75c03c | 0x75c053 | 6 |
| 41 | 0x75c054 | 0x75c05f | 3 |
| 42 | 0x75c060 | 0x75c06b | 3 |
| 43 | 0x75c06c | 0x75c07f | 5 |
| 44 | 0x75c080 | 0x75c083 | 1 |
| 45 | 0x75c084 | 0x75c08b | 2 |
| 46 | 0x75c08c | 0x75c093 | 2 |
| 47 | 0x75c094 | 0x75c0e7 | 21 |
| 48 | 0x75c0e8 | 0x75c0f3 | 3 |
| 49 | 0x75c0f4 | 0x75c0ff | 3 |
| 50 | 0x75c100 | 0x75c107 | 2 |
| 51 | 0x75c108 | 0x75c117 | 4 |
| 52 | 0x75c118 | 0x75c11f | 2 |
| 53 | 0x75c120 | 0x75c12b | 3 |
| 54 | 0x75c12c | 0x75c133 | 2 |
| 55 | 0x75c134 | 0x75c13f | 3 |
| 56 | 0x75c140 | 0x75c143 | 1 |
| 57 | 0x75c144 | 0x75c147 | 1 |
| 58 | 0x75c148 | 0x75c14f | 2 |
| 59 | 0x75c150 | 0x75c15b | 3 |
| 60 | 0x75c15c | 0x75c167 | 3 |
| 61 | 0x75c168 | 0x75c16f | 2 |
| 62 | 0x75c170 | 0x75c17b | 3 |
| 63 | 0x75c17c | 0x75c187 | 3 |
| 64 | 0x75c188 | 0x75c18f | 2 |
| 65 | 0x75c190 | 0x75c19b | 3 |
| 66 | 0x75c19c | 0x75c1a7 | 3 |
| 67 | 0x75c1a8 | 0x75c1af | 2 |
| 68 | 0x75c1b0 | 0x75c1bb | 3 |
| 69 | 0x75c1bc | 0x75c1c7 | 3 |
| 70 | 0x75c1c8 | 0x75c1cf | 2 |
| 71 | 0x75c1d0 | 0x75c1db | 3 |
| 72 | 0x75c1dc | 0x75c1f3 | 6 |
| 73 | 0x75c1f4 | 0x75c20b | 6 |
| 74 | 0x75c20c | 0x75c21b | 4 |
| 75 | 0x75c21c | 0x75c21f | 1 |
| 76 | 0x75c220 | 0x75c227 | 2 |
| 77 | 0x75c228 | 0x75c22b | 1 |
| 78 | 0x75c22c | 0x75c243 | 6 |
| 79 | 0x75c244 | 0x75c247 | 1 |
| 80 | 0x75c248 | 0x75c253 | 3 |
| 81 | 0x75c254 | 0x75c25b | 2 |
| 82 | 0x75c25c | 0x75c267 | 3 |
| 83 | 0x75c268 | 0x75c26f | 2 |
| 84 | 0x75c270 | 0x75c277 | 2 |
| 85 | 0x75c278 | 0x75c27f | 2 |
| 86 | 0x75c280 | 0x75c2e3 | 25 |
| 87 | 0x75c2e4 | 0x75c2eb | 2 |
| 88 | 0x75c2ec | 0x75c2f7 | 3 |
| 89 | 0x75c2f8 | 0x75c303 | 3 |
| 90 | 0x75c304 | 0x75c30b | 2 |
| 91 | 0x75c30c | 0x75c31b | 4 |
| 92 | 0x75c31c | 0x75c35b | 16 |
| 93 | 0x75c35c | 0x75c373 | 6 |
| 94 | 0x75c374 | 0x75c377 | 1 |
| 95 | 0x75c378 | 0x75c37f | 2 |
| 96 | 0x75c380 | 0x75c387 | 2 |
| 97 | 0x75c388 | 0x75c3e7 | 24 |
| 98 | 0x75c3e8 | 0x75c42b | 17 |
| 99 | 0x75c42c | 0x75c443 | 6 |
| 100 | 0x75c444 | 0x75c453 | 4 |
| 101 | 0x75c454 | 0x75c45f | 3 |
| 102 | 0x75c460 | 0x75c463 | 1 |
| 103 | 0x75c464 | 0x75c48b | 10 |
| 104 | 0x75c48c | 0x75c4eb | 24 |
| 105 | 0x75c4ec | 0x75c4ef | 1 |
| 106 | 0x75c4f0 | 0x75c4f7 | 2 |
| 107 | 0x75c4f8 | 0x75c533 | 15 |
| 108 | 0x75c534 | 0x75c537 | 1 |
| 109 | 0x75c538 | 0x75c543 | 3 |
| 110 | 0x75c544 | 0x75c547 | 1 |
| 111 | 0x75c548 | 0x75c54b | 1 |
| 112 | 0x75c54c | 0x75c55b | 4 |
| 113 | 0x75c55c | 0x75c567 | 3 |
| 114 | 0x75c568 | 0x75c56b | 1 |
| 115 | 0x75c56c | 0x75c577 | 3 |
| 116 | 0x75c578 | 0x75c57b | 1 |
| 117 | 0x75c57c | 0x75c583 | 2 |
| 118 | 0x75c584 | 0x75c58b | 2 |
| 119 | 0x75c58c | 0x75c5a3 | 6 |
| 120 | 0x75c5a4 | 0x75c5bb | 6 |
| 121 | 0x75c5bc | 0x75c627 | 27 |
| 122 | 0x75c628 | 0x75c647 | 8 |
| 123 | 0x75c648 | 0x75c66b | 9 |
| 124 | 0x75c66c | 0x75c66f | 1 |
| 125 | 0x75c670 | 0x75c69b | 11 |
| 126 | 0x75c69c | 0x75c6a7 | 3 |
| 127 | 0x75c6a8 | 0x75c6ab | 1 |
| 128 | 0x75c6ac | 0x75c6bb | 4 |
| 129 | 0x75c6bc | 0x75c72f | 29 |
| 130 | 0x75c730 | 0x75c733 | 1 |
| 131 | 0x75c734 | 0x75c74f | 7 |
| 132 | 0x75c750 | 0x75c753 | 1 |
| 133 | 0x75c754 | 0x75c76b | 6 |
| 134 | 0x75c76c | 0x75c76f | 1 |
| 135 | 0x75c770 | 0x75c787 | 6 |
| 136 | 0x75c788 | 0x75c78b | 1 |
| 137 | 0x75c78c | 0x75c797 | 3 |
| 138 | 0x75c798 | 0x75c79f | 2 |
| 139 | 0x75c7a0 | 0x75c7b3 | 5 |
| 140 | 0x75c7b4 | 0x75c7b7 | 1 |
| 141 | 0x75c7b8 | 0x75c7bb | 1 |
| 142 | 0x75c7bc | 0x75c7cb | 4 |
| 143 | 0x75c7cc | 0x75c83f | 29 |
| 144 | 0x75c840 | 0x75c843 | 1 |
| 145 | 0x75c844 | 0x75c84b | 2 |
| 146 | 0x75c84c | 0x75c86b | 8 |
| 147 | 0x75c86c | 0x75c87b | 4 |
| 148 | 0x75c87c | 0x75c87f | 1 |
| 149 | 0x75c880 | 0x75c88b | 3 |
| 150 | 0x75c88c | 0x75c893 | 2 |
| 151 | 0x75c894 | 0x75c89f | 3 |
| 152 | 0x75c8a0 | 0x75c8bb | 7 |
| 153 | 0x75c8bc | 0x75c8d3 | 6 |
| 154 | 0x75c8d4 | 0x75c8db | 2 |
| 155 | 0x75c8dc | 0x75c8e3 | 2 |
| 156 | 0x75c8e4 | 0x75c8ef | 3 |
| 157 | 0x75c8f0 | 0x75c907 | 6 |
| 158 | 0x75c908 | 0x75c90f | 2 |
| 159 | 0x75c910 | 0x75c917 | 2 |
| 160 | 0x75c918 | 0x75c91f | 2 |
| 161 | 0x75c920 | 0x75c98b | 27 |
| 162 | 0x75c98c | 0x75c993 | 2 |
| 163 | 0x75c994 | 0x75c99b | 2 |
| 164 | 0x75c99c | 0x75c9b3 | 6 |
| 165 | 0x75c9b4 | 0x75c9bf | 3 |
| 166 | 0x75c9c0 | 0x75c9c7 | 2 |
| 167 | 0x75c9c8 | 0x75ca27 | 24 |
| 168 | 0x75ca28 | 0x75ca73 | 19 |
| 169 | 0x75ca74 | 0x75ca7f | 3 |
| 170 | 0x75ca80 | 0x75ca87 | 2 |
| 171 | 0x75ca88 | 0x75ca8f | 2 |
| 172 | 0x75ca90 | 0x75ca97 | 2 |
| 173 | 0x75ca98 | 0x75cabf | 10 |
| 174 | 0x75cac0 | 0x75cad7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 8 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |
| 11 | 14 |
| 14 | 16 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 30 | 33 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 48 | 52 |
| 48 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 55 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 27 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 82 |
| 67 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 91 | 92 |
| 96 | 97 |
| 100 | 101 |
| 100 | 103 |
| 89 | 104 |
| 108 | 109 |
| 108 | 110 |
| 109 | 111 |
| 108 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 112 | 116 |
| 87 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 122 | 135 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 121 | 145 |
| 145 | 146 |
| 145 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 154 | 155 |
| 155 | 156 |
| 155 | 157 |
| 147 | 158 |
| 146 | 159 |
| 159 | 160 |
| 160 | 161 |
| 161 | 162 |
| 160 | 163 |
| 167 | 168 |
| 168 | 169 |
| 169 | 170 |
| 167 | 171 |
| 171 | 172 |
| 172 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 173 | 177 |
| 171 | 178 |
| 180 | 181 |
| 181 | 182 |
| 182 | 183 |
| 182 | 184 |
| 184 | 185 |
| 185 | 186 |
| 184 | 187 |
| 191 | 193 |
| 194 | 195 |
| 194 | 196 |
| 195 | 197 |
| 194 | 198 |
| 200 | 201 |
| 201 | 202 |
| 202 | 203 |
| 203 | 204 |
| 208 | 209 |
| 209 | 210 |
| 210 | 211 |
| 211 | 212 |
| 212 | 213 |
| 213 | 214 |
| 211 | 215 |
| 216 | 217 |
| 217 | 218 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x75ba00, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330550, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ControlSubTask -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    ControlSubTask -->|"call"| CanCopJoinPursuit_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    ControlSubTask -->|"call"| GetCurrentEventType_callee
    FindNextCriminalToKill_callee["FindNextCriminalToKill"]
    ControlSubTask -->|"call"| FindNextCriminalToKill_callee
    ChangeTarget_callee["ChangeTarget"]
    ControlSubTask -->|"call"| ChangeTarget_callee
    SetPartner_callee["SetPartner"]
    ControlSubTask -->|"call"| SetPartner_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    ChangeTarget_callee["ChangeTarget"]
    ControlSubTask -->|"call"| ChangeTarget_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    ControlSubTask -->|"call"| CTaskSimpleGangDriveBy_callee
    SetTask_callee["SetTask"]
    ControlSubTask -->|"call"| SetTask_callee
    FindNextCriminalToKill_callee["FindNextCriminalToKill"]
    ControlSubTask -->|"call"| FindNextCriminalToKill_callee
    ChangeTarget_callee["ChangeTarget"]
    ControlSubTask -->|"call"| ChangeTarget_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    ControlSubTask -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    SetPedDefaultDecisionMaker_callee["SetPedDefaultDecisionMaker"]
    ControlSubTask -->|"call"| SetPedDefaultDecisionMaker_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    SetPedDefaultDecisionMaker_callee["SetPedDefaultDecisionMaker"]
    ControlSubTask -->|"call"| SetPedDefaultDecisionMaker_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    ControlSubTask -->|"call"| _CEventAcquaintancePed_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask -->|"call"| None_callee
    None_callee[""]
    ControlSubTask -->|"call"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x75bd48` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75bd90` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75bda8` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x75bdb0` | No | Yes | CanCopJoinPursuit |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75bdd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75be98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75beb0` | Yes | No |  |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x75bf20` | No | Yes | GetCurrentEventType |
| `FindNextCriminalToKill` | `CTaskComplexKillCriminal` | `0x75ba00` | `0x75bfa4` | No | No |  |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75bfb8` | No | No |  |
| `SetPartner` | `CCopPed` | `0x330550` | `0x75c018` | No | Yes | SetPartner |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c048` | Yes | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x75c110` | No | Yes | FindTaskByType |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75c1d4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c1e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c200` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c238` | Yes | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x75c314` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x75c320` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x75c340` | No | Yes | CTaskSimpleGangDriveBy |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x75c358` | No | Yes | SetTask |
| `FindNextCriminalToKill` | `CTaskComplexKillCriminal` | `0x75ba00` | `0x75c438` | No | No |  |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75c44c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c598` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c5b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c77c` | Yes | No |  |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x75c7d4` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75c820` | No | Yes | Add |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x325a20` | `0x75c828` | No | Yes | SetPedDefaultDecisionMaker |
| `IsPlayer` | `CPed` | `0x328750` | `0x75c844` | No | Yes | IsPlayer |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75c868` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x75c898` | No | Yes | IsPlayer |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75c8b0` | No | Yes | Add |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x325a20` | `0x75c8b8` | No | Yes | SetPedDefaultDecisionMaker |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x75c8d8` | No | Yes | ~CEventAcquaintancePed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c8fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75c9a8` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x75ca0c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x75ca60` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75cab0` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` | `0x75cad0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883de0` | — | — | INDIRECTION | No | Yes |
| `0x8ff970` | — | — | DATA | No | Yes |
| `0x93af38` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
