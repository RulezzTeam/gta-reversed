_Part 1 of 2_ | [Next part](CCam_ProcessArrestCamOne_0x5ab160_2.md)

---

# Function: `ProcessArrestCamOne`

> **Qualified Name:** `CCam::ProcessArrestCamOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ab160` |
| **Signature** | `bool ProcessArrestCamOne(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 757 |
| **Body Range** | `0x5ab160` .. `0x5abd33` |

## Function Metadata

**Comment:**

Camera.cpp:7103
DWARF DIE: 97adca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessArrestCamOne(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ab160
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool ProcessArrestCamOne(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ProcessDWBustedCam1 @ 0x5b3074 | CCam
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetLookOverShoulderPos @ 0x5b33bc | CCam
 * CALLEE: GetLookAlongGroundPos @ 0x5b3594 | CCam
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetLookFromLampPostPos @ 0x5b36b4 | CCam
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: AvoidTheGeometry @ 0x5b391c | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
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
 * TYPE: long | long
 * TYPE: CCam * | CCam
 * TYPE: undefined4 | undefined4
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: RwReal * | RwReal
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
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
 * TYPE: undefined8 | undefined8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCopPed * | CCopPed
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:7103
   DWARF DIE: 97adca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessArrestCamOne(CCam * this) */

bool __thiscall CCam::ProcessArrestCamOne(CCam *this)

{
  RwReal *pRVar1;
  CVector *pCVar2;
  byte bVar3;
  CSimpleTransform *pCVar4;
  int iVar5;
  CPlaceable *pCVar6;
  RwReal RVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  CPlayerPed *pCVar11;
  CPed *this_00;
  CCam *extraout_x0;
  GxtChar *pText;
  CPlayerPed *extraout_x0_00;
  CPlayerPed *extraout_x0_01;
  CPlayerPed *pCVar12;
  CCam *this_01;
  CEntity *pCVar13;
  CEntity *extraout_x1;
  CEntity *extraout_x1_00;
  CEntity *extraout_x1_01;
  CEntity *extraout_x1_02;
  CEntity *extraout_x1_03;
  CEntity *extraout_x1_04;
  CEntity *extraout_x1_05;
  CEntity *extraout_x1_06;
  CEntity *extraout_x1_07;
  CEntity *extraout_x1_08;
  CEntity *extraout_x1_09;
  CEntity *extraout_x1_10;
  CEntity *extraout_x1_11;
  CEntity *extraout_x1_12;
  CEntity *extraout_x1_13;
  CEntity *extraout_x1_14;
  CEntity *extraout_x1_15;
  CEntity *extraout_x1_16;
  CEntity *extraout_x1_17;
  CEntity *extraout_x1_18;
  CEntity *extraout_x1_19;
  CCopPed *in_x2;
  long lVar14;
  CMatrix *pCVar15;
  undefined8 uVar16;
  long lVar17;
  undefined4 uVar18;
  long lVar19;
  undefined4 uVar20;
  CPed *pCVar21;
  CCopPed *pCVar22;
  CCopPed *pCVar23;
  long lVar24;
  undefined4 uVar25;
  CPedIntelligence *pCVar26;
  float fVar27;
  float fVar28;
  CVector CVar29;
  CVector Coors;
  CVector local_f8;
  RwV3d local_e8;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 uStack_c8;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: int32[6] aTryArrestCamList@[DW_OP_breg31(sp): +40]
                       Unresolved local var: bool bGotCameraPos@[???]
                       Unresolved local var: bool DoNotAssert@[???]
                       Unresolved local var: CVehicle * pHandyCarPointer@[???]
                       Unresolved local var: CPed * pHandyPedPointer@[???]
                       Unresolved local var: CPed * pHandyCopPointer@[???]
                       Unresolved local var: CVector ArrestCamPos@[???]
                       Unresolved local var: CVector PlayerPosition@[???]
                       Unresolved local var: CVector CopPosition@[???]
                       Unresolved local var: CVector CopToPlayer@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->FOV = 45.0;
  pCVar21 = (CPed *)TheCamera.pTargetEntity;
  local_d0 = 0xffffffffffffffff;
  uStack_c8 = 0xffffffffffffffff;
  local_d8 = 0xffffffffffffffff;
  if (this->ResetStatics != false) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 nTryCam@[???]
                       Unresolved local var: CVector SourceBeforeChange@[???]
                       Unresolved local var: CVector TempRight@[???] */
    nUsingWhichCamera = 0;
    bVar3 = (byte)(TheCamera.pTargetEntity)->m_info & 7;
    if (bVar3 == 2) {
      this_00 = (CPed *)TheCamera.pTargetEntity[0xf].super_CPlaceable._vptr_CPlaceable;
      if ((this_00 == (CPed *)0x0) || (bVar8 = CPed::IsPlayer(this_00), !bVar8)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (((CEntity *)pCVar21)->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
        pCVar6 = &((CEntity *)pCVar21)->super_CPlaceable;
        pCVar21 = (CPed *)0x0;
        pCVar4 = &pCVar6->m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar15->tx;
        }
        local_c0.z = (pCVar4->m_translate).super_RwV3d.z;
        local_c0.x = (pCVar4->m_translate).super_RwV3d.x;
        local_c0.y = (pCVar4->m_translate).super_RwV3d.y;
      }
      else {
        pCVar21 = (CPed *)(((CEntity *)((long)pCVar21 + 0x5a0))->super_CPlaceable)._vptr_CPlaceable;
        in_x2 = (CCopPed *)0x3;
        CPed::GetBonePosition(pCVar21,&local_c0,3,true);
      }
      pCVar11 = FindPlayerPed(-1);
      if (pCVar11 == (CPlayerPed *)0x0) {
        pCVar23 = (CCopPed *)0x0;
        pCVar11 = (CPlayerPed *)0x0;
        pCVar13 = extraout_x1_03;
      }
      else {
        pCVar11 = FindPlayerPed(-1);
        if (((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer == (CCopPed *)0x0) {
          pCVar23 = (CCopPed *)0x0;
          pCVar13 = extraout_x1_04;
        }
        else {
          pCVar11 = FindPlayerPed(-1);
          pCVar23 = ((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer;
          pCVar13 = extraout_x1_05;
          if (pCVar23 != (CCopPed *)0x0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
            uVar10 = rand();
            pCVar11 = (CPlayerPed *)(ulong)uVar10;
            pCVar13 = extraout_x1_06;
            if (0.65 < (float)(int)uVar10 * 4.656613e-10 + 0.0) {
              local_d8 = CONCAT44(local_d8._4_4_,2);
              uVar20 = 2;
              uVar18 = 3;
              uVar25 = 8;
              lVar14 = 1;
              lVar17 = 2;
              lVar24 = 3;
              goto LAB_005ab47c;
            }
          }
        }
      }
      lVar14 = 0;
      lVar24 = 2;
      uVar18 = 3;
      uVar25 = 8;
      lVar17 = 1;
      uVar20 = 2;
      goto LAB_005ab47c;
    }
    if (bVar3 != 3) {
      nUsingWhichCamera = 0;
      return false;
    }
    in_x2 = (CCopPed *)0x3;
    CPed::GetBonePosition((CPed *)TheCamera.pTargetEntity,&local_c0,3,true);
    pCVar11 = FindPlayerPed(-1);
    if (pCVar11 == (CPlayerPed *)0x0) {
      pCVar23 = (CCopPed *)0x0;
      pCVar11 = (CPlayerPed *)0x0;
      pCVar13 = extraout_x1;
LAB_005ab45c:
      uVar25 = 1;
      lVar24 = 3;
      lVar19 = 0;
      lVar17 = 2;
      lVar14 = 1;
    }
    else {
      pCVar11 = FindPlayerPed(-1);
      if (((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer == (CCopPed *)0x0) {
        pCVar23 = (CCopPed *)0x0;
        pCVar13 = extraout_x1_00;
        goto LAB_005ab45c;
      }
      pCVar11 = FindPlayerPed(-1);
      pCVar23 = ((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer;
      pCVar13 = extraout_x1_01;
      if (pCVar23 == (CCopPed *)0x0) goto LAB_005ab45c;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar10 = rand();
      pCVar11 = (CPlayerPed *)(ulong)uVar10;
      pCVar13 = extraout_x1_02;
      if ((float)(int)uVar10 * 4.656613e-10 + 0.0 <= 0.5) goto LAB_005ab45c;
      local_d8 = CONCAT44(local_d8._4_4_,1);
      uVar25 = 2;
      lVar24 = 4;
      lVar17 = 3;
      lVar19 = 1;
      lVar14 = 2;
    }
    uVar20 = 8;
    uVar18 = 2;
    *(undefined4 *)((ulong)&local_d8 | lVar19 << 2) = uVar25;
    uVar25 = 3;
LAB_005ab47c:
    *(undefined4 *)((long)&local_d8 + lVar14 * 4) = uVar25;
    *(undefined4 *)((long)&local_d8 + lVar17 * 4) = uVar18;
    *(undefined4 *)((long)&local_d8 + lVar24 * 4) = uVar20;
    if (CHud::m_BigMessage[2][0] == 0) {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: GxtChar * pText@[???] */
      pText = CText::Get(&TheText,"BUSTED");
      in_x2 = (CCopPed *)0x2;
      CMessages::AddBigMessage(pText,5000,2);
      pCVar11 = extraout_x0_00;
      pCVar13 = extraout_x1_07;
    }
    if (nUsingWhichCamera != 0) {
LAB_005ab7b4:
      pCVar2 = &this->Source;
      (this->Source).super_RwV3d.z = local_b0.z;
      (pCVar2->super_RwV3d).x = local_b0.x;
      (pCVar2->super_RwV3d).y = local_b0.y;
      local_e8.z = local_b0.z;
      local_e8.x = local_b0.x;
      local_e8.y = local_b0.y;
      CCamera::AvoidTheGeometry
                (&TheCamera,(CVector *)&local_e8,(CVector *)&local_c0,pCVar2,this->FOV);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar27 = (this->Source).super_RwV3d.y;
      fVar28 = (this->Source).super_RwV3d.z;
      pCVar2 = &this->Front;
      (this->Front).super_RwV3d.x = local_c0.x - (this->Source).super_RwV3d.x;
      (this->Front).super_RwV3d.y = local_c0.y - fVar27;
      (this->Front).super_RwV3d.z = local_c0.z - fVar28;
      CVector::Normalise(pCVar2);
      (this->Up).super_RwV3d.x = 0.0;
      (this->Up).super_RwV3d.y = 0.0;
      (this->Up).super_RwV3d.z = 1.0;
      CVar29 = CrossProduct(pCVar2,&this->Up);
      local_f8.super_RwV3d.z = CVar29.super_RwV3d.z;
      local_f8.super_RwV3d.y = CVar29.super_RwV3d.y;
      local_f8.super_RwV3d.x = CVar29.super_RwV3d.x;
      CVector::Normalise(&local_f8);
      CVar29 = CrossProduct(&local_f8,pCVar2);
      (this->Up).super_RwV3d.x = CVar29.super_RwV3d.x;
      (this->Up).super_RwV3d.y = CVar29.super_RwV3d.y;
      (this->Up).super_RwV3d.z = CVar29.super_RwV3d.z;
      if (nUsingWhichCamera == 0) {
        return true;
      }
      this->ResetStatics = false;
      return true;
    }
    lVar14 = 0;
    bVar8 = false;
LAB_005ab7a4:
    iVar5 = *(int *)((long)&local_d8 + lVar14 * 4);
    if (0 < iVar5) {
      pStoredCopPed = (CPed *)0x0;
      pCVar22 = pCVar23;
      switch(iVar5) {
      case 1:
        in_x2 = (CCopPed *)0x1;
        gTimeDWBustedCamStarted = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        bVar9 = ProcessDWBustedCam1(this,&pCVar23->super_CPed,true);
        pCVar11 = (CPlayerPed *)(ulong)bVar9;
        pCVar13 = extraout_x1_08;
        if (bVar9) {
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
          (TheCamera.pTargetEntity)->m_nFlags =
               (CFlags)((ulong)(TheCamera.pTargetEntity)->m_nFlags & 0xffffffffffffff7f);
          nUsingWhichCamera = 1;
          this->ResetStatics = false;
          return true;
        }
        break;
      case 2:
        if (pCVar23 == (CCopPed *)0x0) {
          if (pCVar21 != (CPed *)0x0) {
                    /* Begin: lexical_block_1_10
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * * ppNearbyEntities@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            pCVar26 = pCVar21->m_pPedIntelligence;
            lVar17 = 0x45;
            do {
                    /* Begin: lexical_block_1_10_1
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
              pCVar23 = (CCopPed *)(pCVar26->m_taskManager).m_tasks[lVar17 + -1];
                    /* Begin: lexical_block_1_10_1_0
                       Unresolved local var: CTaskSimpleArrestPed * pTaskArrest@[???]
                       Unresolved local var: CPed * pNearbyPed@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
              if (((pCVar23 != (CCopPed *)0x0) &&
                  (pCVar12 = (CPlayerPed *)
                             CTaskManager::FindActiveTaskByType
                                       (&((pCVar23->super_CPed).m_pPedIntelligence)->m_taskManager,
                                        0x44c), pCVar11 = pCVar12, pCVar13 = extraout_x1_14,
                  pCVar12 != (CPlayerPed *)0x0)) &&
                 (pCVar11 = FindPlayerPed(-1), pCVar13 = extraout_x1_15,
                 *(CPlayerPed **)
                  ((long)&(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_transform.m_translate.super_RwV3d + 8) == pCVar11)) {
                in_x2 = pCVar23;
                bVar8 = GetLookOverShoulderPos
                                  ((CCam *)pCVar11,TheCamera.pTargetEntity,(CPed *)pCVar23,
                                   (CVector *)&local_c0,(CVector *)&local_b0);
                pCVar11 = (CPlayerPed *)(ulong)bVar8;
                pCVar13 = extraout_x1_16;
                if (bVar8) goto LAB_005ab788;
                bVar8 = false;
              }
              lVar24 = lVar17 + -0x45;
              lVar17 = lVar17 + 1;
            } while (lVar24 < 0xf);
          }
          goto LAB_005ab73c;
        }
        in_x2 = pCVar23;
        bVar8 = GetLookOverShoulderPos
                          ((CCam *)pCVar11,TheCamera.pTargetEntity,&pCVar23->super_CPed,
                           (CVector *)&local_c0,(CVector *)&local_b0);
        pCVar13 = extraout_x1_09;
LAB_005ab5b0:
        pCVar22 = (CCopPed *)0x0;
        pStoredCopPed = &pCVar23->super_CPed;
        if (bVar8 == false) {
          pCVar11 = (CPlayerPed *)0x0;
          pCVar22 = (CCopPed *)0x0;
          goto joined_r0x005ab638;
        }
        goto LAB_005ab5c0;
      case 3:
        if (pCVar23 != (CCopPed *)0x0) {
          in_x2 = pCVar23;
          bVar8 = GetLookAlongGroundPos
                            ((CCam *)pCVar11,TheCamera.pTargetEntity,&pCVar23->super_CPed,
                             (CVector *)&local_c0,(CVector *)&local_b0);
          pCVar13 = extraout_x1_10;
          goto LAB_005ab5b0;
        }
        if (pCVar21 != (CPed *)0x0) {
                    /* Begin: lexical_block_1_11
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * * ppNearbyEntities@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
          pCVar26 = pCVar21->m_pPedIntelligence;
          lVar17 = 0x45;
          do {
                    /* Begin: lexical_block_1_11_1
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
            pCVar23 = (CCopPed *)(pCVar26->m_taskManager).m_tasks[lVar17 + -1];
                    /* Begin: lexical_block_1_11_1_0
                       Unresolved local var: CTaskSimpleArrestPed * pTaskArrest@[???]
                       Unresolved local var: CPed * pNearbyPed@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
            if (((pCVar23 != (CCopPed *)0x0) &&
                (pCVar12 = (CPlayerPed *)
                           CTaskManager::FindActiveTaskByType
                                     (&((pCVar23->super_CPed).m_pPedIntelligence)->m_taskManager,
                                      0x44c), pCVar11 = pCVar12, pCVar13 = extraout_x1_17,
                pCVar12 != (CPlayerPed *)0x0)) &&
               (pCVar11 = FindPlayerPed(-1), pCVar13 = extraout_x1_18,
               *(CPlayerPed **)
                ((long)&(pCVar12->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform.m_translate.super_RwV3d + 8) == pCVar11)) {
              in_x2 = pCVar23;
              bVar8 = GetLookOverShoulderPos
                                ((CCam *)pCVar11,TheCamera.pTargetEntity,(CPed *)pCVar23,
                                 (CVector *)&local_c0,(CVector *)&local_b0);
              pCVar11 = (CPlayerPed *)(ulong)bVar8;
              pCVar13 = extraout_x1_19;
              if (bVar8) goto LAB_005ab788;
              bVar8 = false;
            }
            lVar24 = lVar17 + -0x45;
            lVar17 = lVar17 + 1;
          } while (lVar24 < 0xf);
        }
LAB_005ab73c:
        pCVar22 = (CCopPed *)0x0;
        if (!bVar8) goto joined_r0x005ab638;
        goto joined_r0x005ab79c;
      case 8:
        bVar8 = GetLookFromLampPostPos
                          ((CCam *)pCVar11,pCVar13,&in_x2->super_CPed,(CVector *)&local_c0,
                           (CVector *)&local_b0);
        pCVar11 = (CPlayerPed *)(ulong)bVar8;
        pCVar13 = extraout_x1_13;
        if (bVar8) goto joined_r0x005ab79c;
        goto joined_r0x005ab638;
      }
      if (bVar8) goto joined_r0x005ab79c;
joined_r0x005ab638:
      bVar8 = false;
      if (lVar14 < 5) goto LAB_005ab778;
    }
    goto LAB_005ab7b4;
  }
  if (nUsingWhichCamera == 1) {
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
    (TheCamera.pTargetEntity)->m_nFlags =
         (CFlags)((ulong)(TheCamera.pTargetEntity)->m_nFlags & 0xffffffffffffff7f);
    pCVar11 = FindPlayerPed(-1);
    if ((pCVar11 == (CPlayerPed *)0x0) ||
       (pCVar11 = FindPlayerPed(-1),
       ((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer == (CCopPed *)0x0)) {
      pCVar23 = (CCopPed *)0x0;
    }
    else {
      pCVar11 = FindPlayerPed(-1);
      pCVar23 = ((pCVar11->super_CPed).m_pPlayerData)->m_ArrestingOfficer;
    }
    bVar8 = ProcessDWBustedCam1(this,&pCVar23->super_CPed,false);
    return bVar8;
  }
  bVar3 = (byte)(TheCamera.pTargetEntity)->m_info & 7;
  if (bVar3 == 2) {
    pCVar21 = (CPed *)TheCamera.pTargetEntity[0xf].super_CPlaceable._vptr_CPlaceable;
    if ((pCVar21 != (CPed *)0x0) && (bVar8 = CPed::IsPlayer(pCVar21), bVar8)) {
      pCVar21 = (CPed *)TheCamera.pTargetEntity[0xf].super_CPlaceable._vptr_CPlaceable;
      goto LAB_005ab414;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = ((TheCamera.pTargetEntity)->super_CPlaceable).m_pMat;
    pCVar4 = &((TheCamera.pTargetEntity)->super_CPlaceable).m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar15->tx;
    }
    local_c0.z = (pCVar4->m_translate).super_RwV3d.z;
    local_c0.x = (pCVar4->m_translate).super_RwV3d.x;
    local_c0.y = (pCVar4->m_translate).super_RwV3d.y;
    this_01 = (CCam *)TheCamera.pTargetEntity;
  }
  else {
    if (bVar3 != 3) {
      return false;
    }
LAB_005ab414:
    CPed::GetBonePosition(pCVar21,&local_c0,3,true);
    this_01 = extraout_x0;
  }
  if ((nUsingWhichCamera == 2) && (pStoredCopPed != (CPed *)0x0)) {
    bVar8 = GetLookOverShoulderPos
                      (this_01,TheCamera.pTargetEntity,pStoredCopPed,(CVector *)&local_c0,
                       (CVector *)&local_b0);
                    /* Begin: inline float GetTimeStep(void) */
    fVar27 = (this->Source).super_RwV3d.z + CTimer::ms_fTimeStep * ARRESTCAM_S_ROTATION_UP;
    if (fVar27 < local_b0.z) {
      local_b0.z = fVar27;
    }
    if (bVar8) {
LAB_005abc48:
      pCVar2 = &this->Source;
      pRVar1 = &(this->Source).super_RwV3d.z;
      *pRVar1 = local_b0.z;
      (pCVar2->super_RwV3d).x = local_b0.x;
      (pCVar2->super_RwV3d).y = local_b0.y;
      local_e8.z = local_b0.z;
      local_e8.x = local_b0.x;
      local_e8.y = local_b0.y;
      CCamera::AvoidTheGeometry
                (&TheCamera,(CVector *)&local_e8,(CVector *)&local_c0,pCVar2,this->FOV);
      fVar27 = (this->Source).super_RwV3d.y;
      fVar28 = *pRVar1;
      pCVar2 = &this->Front;
      (this->Front).super_RwV3d.x = local_c0.x - (this->Source).super_RwV3d.x;
      (this->Front).super_RwV3d.y = local_c0.y - fVar27;
      (this->Front).super_RwV3d.z = local_c0.z - fVar28;
      CVector::Normalise(pCVar2);
      (this->Up).super_RwV3d.x = 0.0;
      (this->Up).super_RwV3d.y = 0.0;
      (this->Up).super_RwV3d.z = 1.0;
      CVar29 = CrossProduct(pCVar2,&this->Up);
      local_f8.super_RwV3d.z = CVar29.super_RwV3d.z;
      local_f8.super_RwV3d.y = CVar29.super_RwV3d.y;
      local_f8.super_RwV3d.x = CVar29.super_RwV3d.x;
      CVector::Normalise(&local_f8);
      CVar29 = CrossProduct(&local_f8,pCVar2);
      (this->Up).super_RwV3d.x = CVar29.super_RwV3d.x;
      (this->Up).super_RwV3d.y = CVar29.super_RwV3d.y;
      (this->Up).super_RwV3d.z = CVar29.super_RwV3d.z;
      return true;
    }
  }
  else if ((nUsingWhichCamera & 0xfffffffcU) == 4) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CVector TempRight@[???] */
    local_b0.x = (this->Source).super_RwV3d.x;
    local_b0.y = (this->Source).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_b0.z = (this->Source).super_RwV3d.z;
    fVar27 = (this->Source).super_RwV3d.y;
    fVar28 = (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x = local_c0.x - (this->Source).super_RwV3d.x;
    (this->Front).super_RwV3d.y = local_c0.y - fVar27;
    (this->Front).super_RwV3d.z = local_c0.z - fVar28;
    CVector::Normalise(&this->Front);
    (this->Up).super_RwV3d.x = 0.0;
    (this->Up).super_RwV3d.y = 0.0;
    (this->Up).super_RwV3d.z = 1.0;
    CVar29 = CrossProduct(&this->Front,&this->Up);
    local_e8.z = CVar29.super_RwV3d.z;
    local_e8.y = CVar29.super_RwV3d.y;
    local_e8.x = CVar29.super_RwV3d.x;
    CVector::Normalise((CVector *)&local_e8);
    if ((nUsingWhichCamera | 1U) == 7) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      local_e8.x = -local_e8.x;
      local_e8.y = -local_e8.y;
      local_e8.z = -local_e8.z;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    Coors.super_RwV3d.x = (this->Source).super_RwV3d.x + local_e8.x * 0.5;
    Coors.super_RwV3d.y = (this->Source).super_RwV3d.y + local_e8.y * 0.5;
    Coors.super_RwV3d.z = (this->Source).super_RwV3d.z + local_e8.z * 0.5;
    pCVar13 = CWorld::TestSphereAgainstWorld
                        (Coors,0.4,TheCamera.pTargetEntity,true,true,false,true,false,true);
    if (pCVar13 == (CEntity *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar27 = local_b0.x + CTimer::ms_fTimeStep * ARRESTCAM_ROTATION_SPEED * local_e8.x;
      local_b0.y = local_b0.y + CTimer::ms_fTimeStep * ARRESTCAM_ROTATION_SPEED * local_e8.y;
      local_b0.x = fVar27;
      local_b0.z = local_b0.z + CTimer::ms_fTimeStep * ARRESTCAM_ROTATION_SPEED * local_e8.z;
      if ((nUsingWhichCamera | 2U) == 7) {
        local_b0.z = local_b0.z + CTimer::ms_fTimeStep * ARRESTCAM_ROTATION_UP;
      }
      else {
                    /* Begin: lexical_block_8_7
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: float fGroundZ@[???] */
        local_f8.super_RwV3d.x = (RwReal)((uint)local_f8.super_RwV3d.x & 0xffffff00);
        fVar27 = CWorld::FindGroundZFor3DCoord
                           (fVar27,local_b0.y,local_b0.z,(bool *)&local_f8,(CEntity **)0x0);
        if (local_f8.super_RwV3d.x._0_1_ != '\0') {
          local_b0.z = fVar27 + ARRESTDIST_ABOVE_GROUND;
        }
      }
      goto LAB_005abc48;
    }
  }
  else if (nUsingWhichCamera == 8) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CVector TempRight@[???] */
    uVar16._0_4_ = (this->Source).super_RwV3d.x;
    uVar16._4_4_ = (this->Source).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &this->Front;
    local_b0.z = (this->Source).super_RwV3d.z;
    (this->Front).super_RwV3d.x = local_c0.x - (RwReal)uVar16;
    (this->Front).super_RwV3d.y = local_c0.y - uVar16._4_4_;
    (this->Front).super_RwV3d.z = 0.0;
    local_b0._0_8_ = uVar16;
    CVector::Normalise(pCVar2);
    (this->Up).super_RwV3d.x = 0.0;
    (this->Up).super_RwV3d.y = 0.0;
    (this->Up).super_RwV3d.z = 1.0;
    CVar29 = CrossProduct(pCVar2,&this->Up);
    local_e8.z = CVar29.super_RwV3d.z;
    local_e8.y = CVar29.super_RwV3d.y;
    local_e8.x = CVar29.super_RwV3d.x;
    CVector::Normalise((CVector *)&local_e8);
    fVar27 = ARRESTCAM_LAMPPOST_ROTATEDIST;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    (this->Front).super_RwV3d.z = 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    (this->Front).super_RwV3d.x = (local_c0.x - (RwReal)uVar16) + local_e8.x * fVar27;
    (this->Front).super_RwV3d.y = (local_c0.y - uVar16._4_4_) + local_e8.y * fVar27;
    CVector::Normalise(pCVar2);
    RVar7 = local_b0.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    CVar29.super_RwV3d.x = (RwReal)uVar16 + (this->Front).super_RwV3d.x * 0.5;
    CVar29.super_RwV3d.y = uVar16._4_4_ + (this->Front).super_RwV3d.y * 0.5;
    CVar29.super_RwV3d.z = local_b0.z + (this->Front).super_RwV3d.z * 0.5;
    pCVar13 = CWorld::TestSphereAgainstWorld
                        (CVar29,0.4,TheCamera.pTargetEntity,true,true,false,true,false,true);
    if (pCVar13 == (CEntity *)0x0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CVector SourceBeforeChange@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_b0.z = RVar7 + CTimer::ms_fTimeStep *
                           ARRESTCAM_LAMPPOST_TRANSLATE * (this->Front).super_RwV3d.z;
      local_b0.y = uVar16._4_4_ +
                   CTimer::ms_fTimeStep * ARRESTCAM_LAMPPOST_TRANSLATE * (this->Front).super_RwV3d.y
      ;
      local_b0.x = (RwReal)uVar16 +
                   CTimer::ms_fTimeStep * ARRESTCAM_LAMPPOST_TRANSLATE * (this->Front).super_RwV3d.x
      ;
      goto LAB_005abc48;
    }
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector SourceBeforeChange@[???] */
  local_e8.z = (this->Source).super_RwV3d.z;
  pCVar2 = &this->Source;
  local_e8.x = (pCVar2->super_RwV3d).x;
  local_e8.y = (pCVar2->super_RwV3d).y;
  CCamera::AvoidTheGeometry(&TheCamera,(CVector *)&local_e8,(CVector *)&local_c0,pCVar2,this->FOV);
  return true;
LAB_005ab788:
  pCVar22 = (CCopPed *)0x0;
  pStoredCopPed = &pCVar23->super_CPed;
joined_r0x005ab79c:
  if ((CCopPed *)pStoredCopPed != (CCopPed *)0x0) {
LAB_005ab5c0:
    CEntity::RegisterReference((CEntity *)pStoredCopPed,(CEntity **)&pStoredCopPed);
    pCVar11 = extraout_x0_01;
    pCVar13 = extraout_x1_11;
  }
  nUsingWhichCamera = iVar5;
  if (iVar5 == 3) {
                    /* Begin: lexical_block_1_12 - Disjoint
                       Unresolved local var: float fChooseCamRotation@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    uVar10 = rand();
    pCVar11 = (CPlayerPed *)(ulong)uVar10;
    fVar27 = (float)(int)uVar10 * 4.656613e-10 * 5.0 + 0.0;
    pCVar13 = extraout_x1_12;
    if (1.0 <= fVar27) {
      if (2.0 <= fVar27) {
        if (3.0 <= fVar27) {
          nUsingWhichCamera = 6;
          if (4.0 <= fVar27) {
            nUsingWhichCamera = 7;
          }
        }
        else {
          nUsingWhichCamera = 5;
        }
      }
      else {
        nUsingWhichCamera = 4;
      }
    }
    else {
      nUsingWhichCamera = 3;
    }
  }
  bVar8 = true;
  if (4 < lVar14) goto LAB_005ab7b4;
LAB_005ab778:
  lVar14 = lVar14 + 1;
  pCVar23 = pCVar22;
  if (nUsingWhichCamera != 0) goto LAB_005ab7b4;
  goto LAB_005ab7a4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ab19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42340000, 4)` | Store value to memory address |
| 1 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ab19c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5ab19c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ab19c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ab19c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ab19c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ab19c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5ab19c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ab19c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ab19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ab19c` | **COPY** | `(unique, 0x1000146e, 8)` | `(unique, 0x10001686, 8)` | Direct copy/assignment of a value |
| 16 | `0x5ab19c` | **CAST** | `(unique, 0x10001686, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 17 | `0x5ab1a0` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x5ab1a0` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x5ab1a4` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x5ab1a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x5ab1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ab1ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x5ab1ac` | **CBRANCH** | `` | `(ram, 0x5ab278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5ab1c4` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5ab1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5ab1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ab1cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000168e, 1), (const, 0x7, 1)` | Bitwise AND |
| 28 | `0x5ab1cc` | **CAST** | `(unique, 0x1000168e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 29 | `0x5ab1d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 30 | `0x5ab1d4` | **CBRANCH** | `` | `(ram, 0x5ab2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5ab1d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 32 | `0x5ab1e0` | **CBRANCH** | `` | `(ram, 0x5abd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5ab1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ab1e8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 35 | `0x5ab1fc` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x100016d3, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 36 | `0x5ab1fc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ab1fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ab1fc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ab1fc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ab1fc` | **CAST** | `(unique, 0x100016d3, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 58 | `0x5ab204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 59 | `0x5ab204` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5ab204` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ab204` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ab204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ab204` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ab204` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ab204` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5ab204` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ab204` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ab204` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ab204` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ab204` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ab204` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ab204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5ab204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5ab204` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ab208` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x5ab208` | **CBRANCH** | `` | `(ram, 0x5ab3e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5ab210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 84 | `0x5ab210` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ab210` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ab210` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5ab210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ab210` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ab210` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ab210` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ab210` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ab210` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ab210` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ab210` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ab210` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ab210` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5ab210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ab210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ab210` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ab214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5ab214` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5ab214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5ab218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x5ab218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5ab21c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x5ab21c` | **CBRANCH** | `` | `(ram, 0x5ab428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5ab224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 114 | `0x5ab224` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ab224` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ab224` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5ab224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5ab224` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5ab224` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5ab224` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5ab224` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5ab224` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5ab224` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ab224` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ab224` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ab224` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5ab224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5ab224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5ab224` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5ab228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x5ab228` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5ab228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5ab22c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x5ab22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5ab230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x5ab230` | **CBRANCH** | `` | `(ram, 0x5ab42c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5ab230` | **COPY** | `(unique, 0x100015a2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 144 | `0x5ab234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 145 | `0x5ab234` | **INT_ZEXT** | `(unique, 0x100016db, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5ab234` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ab234` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ab234` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ab234` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ab234` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ab234` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ab234` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ab234` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ab234` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ab234` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ab234` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ab234` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ab234` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ab234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ab234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ab234` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ab234` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100016db, 8)` | Type cast without changing bit representation |
| 169 | `0x5ab240` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100016e3, 4)` | P-code operation |
| 170 | `0x5ab240` | **CAST** | `(unique, 0x100016e3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 171 | `0x5ab24c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 172 | `0x5ab24c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 173 | `0x5ab258` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 174 | `0x5ab258` | **CBRANCH** | `` | `(ram, 0x5ab454, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5ab258` | **COPY** | `(unique, 0x100015b2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 176 | `0x5ab25c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x5ab25c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1, 4)` | Concatenate two values into a larger one |
| 178 | `0x5ab260` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 179 | `0x5ab264` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 180 | `0x5ab268` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 181 | `0x5ab26c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 182 | `0x5ab270` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 183 | `0x5ab274` | **BRANCH** | `` | `(ram, 0x5ab464, 1)` | Unconditional jump to target address |
| 184 | `0x5ab28c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8a4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 185 | `0x5ab294` | **CBRANCH** | `` | `(ram, 0x5ab304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5ab298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x5ab298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5ab29c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001897, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 189 | `0x5ab29c` | **CAST** | `(unique, 0x10001897, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 190 | `0x5ab2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000189f, 8)` | Store value to memory address |
| 191 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5ab2a0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5ab2a0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5ab2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5ab2a0` | **CAST** | `(unique, 0x1000189f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 206 | `0x5ab2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 207 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5ab2a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5ab2a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5ab2a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ab2a8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ab2a8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ab2ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x5ab2ac` | **CBRANCH** | `` | `(ram, 0x5ab3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5ab2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 226 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5ab2b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5ab2b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5ab2b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5ab2b4` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5ab2b4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5ab2b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x5ab2b8` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5ab2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000415, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5ab2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x5ab2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5ab2c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 248 | `0x5ab2c0` | **CBRANCH** | `` | `(ram, 0x5ab3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5ab2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 250 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5ab2c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5ab2c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5ab2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ab2c8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ab2c8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ab2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x5ab2cc` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5ab2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5ab2d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x5ab2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5ab2d4` | **BRANCH** | `` | `(ram, 0x5ab3d0, 1)` | Unconditional jump to target address |
| 272 | `0x5ab2d8` | **LOAD** | `(unique, 0x1000168f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d02, 8)` | Load value from memory address |
| 273 | `0x5ab2d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5ab2d8` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5ab2d8` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5ab2d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000168f, 8)` | Type cast without changing bit representation |
| 277 | `0x5ab2dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 278 | `0x5ab2dc` | **CBRANCH** | `` | `(ram, 0x5ab324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5ab2e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x5ab2e0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5ab2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5ab2e0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5ab2e0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5ab2e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 302 | `0x5ab2e4` | **CBRANCH** | `` | `(ram, 0x5ab324, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5ab2e8` | **LOAD** | `(unique, 0x100016bf, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0a, 8)` | Load value from memory address |
| 304 | `0x5ab2e8` | **INT_ADD** | `(unique, 0x100016b7, 8)` | `(unique, 0x100016af, 8), (const, 0x5a0, 8)` | Integer addition |
| 305 | `0x5ab2e8` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5ab2e8` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5ab2e8` | **CAST** | `(unique, 0x100016af, 8)` | `(unique, 0x1000146e, 8)` | Type cast without changing bit representation |
| 308 | `0x5ab2e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100016b7, 8)` | Type cast without changing bit representation |
| 309 | `0x5ab2e8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100016bf, 8)` | Type cast without changing bit representation |
| 310 | `0x5ab2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5ab2f0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 312 | `0x5ab2fc` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 313 | `0x5ab2fc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5ab2fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5ab2fc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5ab2fc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5ab300` | **BRANCH** | `` | `(ram, 0x5ab34c, 1)` | Unconditional jump to target address |
| 335 | `0x5ab304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x5ab304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5ab308` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100018af, 1), (const, 0x7, 1)` | Bitwise AND |
| 338 | `0x5ab308` | **CAST** | `(unique, 0x100018af, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 339 | `0x5ab30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 340 | `0x5ab310` | **CBRANCH** | `` | `(ram, 0x5ab3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5ab314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 342 | `0x5ab318` | **CBRANCH** | `` | `(ram, 0x5ab414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5ab318` | **COPY** | `(unique, 0x100014c2, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 344 | `0x5ab324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x5ab324` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5ab324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5ab324` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5ab324` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x10001697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5ab324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000475, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5ab324` | **CAST** | `(unique, 0x10001697, 8)` | `(unique, 0x1000146e, 8)` | Type cast without changing bit representation |
| 367 | `0x5ab328` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000169f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5ab328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5ab328` | **CAST** | `(unique, 0x1000169f, 8)` | `(unique, 0x1000146e, 8)` | Type cast without changing bit representation |
| 370 | `0x5ab32c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x5ab330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5ab334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 373 | `0x5ab338` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5ab338` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000148a, 8), (unique, 0x10001492, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5ab338` | **COPY** | `(unique, 0x1000148a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 376 | `0x5ab338` | **COPY** | `(unique, 0x10001492, 8)` | `(unique, 0x100016a7, 8)` | Direct copy/assignment of a value |
| 377 | `0x5ab338` | **CAST** | `(unique, 0x100016a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 378 | `0x5ab33c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x5ab33c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5ab33c` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5ab33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5ab344` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5ab344` | **PTRSUB** | `(unique, 0x10001292, 8)` | `(unique, 0x1000128a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5ab344` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x10001292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5ab344` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5ab344` | **PTRSUB** | `(unique, 0x100012aa, 8)` | `(unique, 0x100012a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5ab344` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x100012aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5ab344` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 389 | `0x5ab344` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000129a, 8)` | Load value from memory address |
| 390 | `0x5ab344` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b2, 8)` | Load value from memory address |
| 391 | `0x5ab34c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5ab34c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5ab34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5ab34c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5ab350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 414 | `0x5ab350` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ab350` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ab350` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ab350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ab350` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ab350` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ab350` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ab350` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ab350` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5ab350` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5ab350` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ab350` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5ab350` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5ab350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5ab350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5ab350` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5ab354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 437 | `0x5ab354` | **CBRANCH** | `` | `(ram, 0x5ab3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x5ab35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 439 | `0x5ab35c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5ab35c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ab35c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ab35c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ab35c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ab35c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ab35c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ab35c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ab35c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ab35c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ab35c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ab360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x5ab360` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5ab360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5ab364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x5ab364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5ab368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 467 | `0x5ab368` | **CBRANCH** | `` | `(ram, 0x5ab438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 468 | `0x5ab370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 469 | `0x5ab370` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5ab370` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5ab370` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ab370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ab370` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ab370` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ab370` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ab370` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ab370` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ab370` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ab370` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ab370` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5ab370` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5ab370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5ab370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5ab370` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5ab374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x5ab374` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5ab374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5ab378` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x5ab378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5ab37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 497 | `0x5ab37c` | **CBRANCH** | `` | `(ram, 0x5ab3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 498 | `0x5ab37c` | **COPY** | `(unique, 0x10001582, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 499 | `0x5ab380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 500 | `0x5ab380` | **INT_ZEXT** | `(unique, 0x100016c7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x5ab380` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5ab380` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5ab380` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ab380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ab380` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ab380` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ab380` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5ab380` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5ab380` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5ab380` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5ab380` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5ab380` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5ab380` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5ab380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5ab380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5ab380` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5ab380` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100016c7, 8)` | Type cast without changing bit representation |
| 524 | `0x5ab394` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100016cf, 4)` | P-code operation |
| 525 | `0x5ab394` | **CAST** | `(unique, 0x100016cf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 526 | `0x5ab39c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 527 | `0x5ab39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 528 | `0x5ab3a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f266666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 529 | `0x5ab3a8` | **CBRANCH** | `` | `(ram, 0x5ab878, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5ab3a8` | **COPY** | `(unique, 0x10001592, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 531 | `0x5ab3ac` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x5ab3ac` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2, 4)` | Concatenate two values into a larger one |
| 533 | `0x5ab3b0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 534 | `0x5ab3b4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 535 | `0x5ab3b8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 536 | `0x5ab3bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 537 | `0x5ab3c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 538 | `0x5ab3c4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 539 | `0x5ab3c8` | **BRANCH** | `` | `(ram, 0x5ab47c, 1)` | Unconditional jump to target address |
| 540 | `0x5ab3cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 541 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5ab3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5ab3cc` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5ab3d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5ab3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5ab3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5ab3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5ab3d0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5ab3d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b3074, 8), (register, 0x4000, 8), (unique, 0x100018a7, 8), (...` | Direct function call |
| 575 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5ab3d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5ab3d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5ab3d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5ab3d8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5ab3d8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5ab3d8` | **PTRSUB** | `(unique, 0x100018a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x5ab3e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 593 | `0x5ab3e8` | **BRANCH** | `` | `(ram, 0x5ab45c, 1)` | Unconditional jump to target address |
| 594 | `0x5ab3e8` | **COPY** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 595 | `0x5ab3e8` | **COPY** | `(unique, 0x1000159a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 596 | `0x5ab3ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 597 | `0x5ab3ec` | **COPY** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 598 | `0x5ab3ec` | **COPY** | `(unique, 0x1000158a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 599 | `0x5ab3f8` | **LOAD** | `(unique, 0x100018b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d4a, 8)` | Load value from memory address |
| 600 | `0x5ab3f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x5ab3f8` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5ab3f8` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5ab3f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018b0, 8)` | Type cast without changing bit representation |
| 604 | `0x5ab3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x5ab3fc` | **CBRANCH** | `` | `(ram, 0x5ab884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x5ab404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 607 | `0x5ab404` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5ab404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5ab404` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5ab404` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5ab404` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5ab404` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5ab404` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5ab404` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5ab404` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5ab404` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5ab404` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5ab404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5ab404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5ab404` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5ab408` | **CBRANCH** | `` | `(ram, 0x5ab880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 629 | `0x5ab410` | **LOAD** | `(unique, 0x100018b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d52, 8)` | Load value from memory address |
| 630 | `0x5ab410` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x5ab410` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5ab410` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5ab410` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100018b8, 8)` | Type cast without changing bit representation |
| 634 | `0x5ab414` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100014c2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5ab414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5ab414` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5ab414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5ab420` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 658 | `0x5ab420` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5ab420` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5ab420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5ab420` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5ab420` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5ab420` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5ab420` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5ab420` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5ab420` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5ab420` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5ab420` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5ab420` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5ab420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5ab420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5ab420` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5ab424` | **BRANCH** | `` | `(ram, 0x5ab8a8, 1)` | Unconditional jump to target address |
| 681 | `0x5ab424` | **COPY** | `(unique, 0x100014ca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 682 | `0x5ab424` | **COPY** | `(unique, 0x100014d2, 8)` | `(unique, 0x100014ca, 8)` | Direct copy/assignment of a value |
| 683 | `0x5ab428` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 684 | `0x5ab428` | **COPY** | `(unique, 0x100015aa, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 685 | `0x5ab438` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 686 | `0x5ab438` | **COPY** | `(unique, 0x1000157a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 687 | `0x5ab440` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000365, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5ab440` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000157a, 8), (unique, 0x10001582, 8), (unique, 0x1000158a...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5ab440` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5ab440` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 691 | `0x5ab440` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5ab440` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 693 | `0x5ab440` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 694 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5ab440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5ab440` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5ab444` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 715 | `0x5ab448` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 716 | `0x5ab44c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 717 | `0x5ab450` | **BRANCH** | `` | `(ram, 0x5ab47c, 1)` | Unconditional jump to target address |
| 718 | `0x5ab458` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 719 | `0x5ab45c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 720 | `0x5ab45c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000375, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5ab45c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000159a, 8), (unique, 0x100015a2, 8), (unique, 0x100015aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5ab45c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5ab45c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 724 | `0x5ab45c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5ab45c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 726 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5ab45c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5ab45c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5ab460` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 747 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100015b2, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5ab464` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5ab464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5ab464` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5ab468` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Left bit shift |
| 777 | `0x5ab468` | **INT_OR** | `(unique, 0x100016ef, 8)` | `(unique, 0x100016e7, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 778 | `0x5ab468` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5ab468` | **CAST** | `(unique, 0x100016e7, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 780 | `0x5ab468` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x100016ef, 8)` | Type cast without changing bit representation |
| 781 | `0x5ab46c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 782 | `0x5ab470` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 783 | `0x5ab474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 784 | `0x5ab474` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5ab474` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5ab474` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5ab474` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5ab474` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5ab474` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5ab474` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5ab474` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5ab474` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5ab474` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5ab474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5ab474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5ab474` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5ab478` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 798 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10001592, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000146e, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5ab47c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5ab47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5ab47c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5ab48c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 830 | `0x5ab48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 4)` | Store value to memory address |
| 831 | `0x5ab48c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5ab48c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5ab48c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5ab48c` | **INT_ADD** | `(unique, 0x100016ff, 8)` | `(unique, 0x100016f7, 8), (unique, 0xda00, 8)` | Integer addition |
| 835 | `0x5ab48c` | **CAST** | `(unique, 0x100016f7, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 836 | `0x5ab48c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016ff, 8)` | Type cast without changing bit representation |
| 837 | `0x5ab490` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 838 | `0x5ab490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 839 | `0x5ab490` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5ab490` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5ab490` | **INT_ADD** | `(unique, 0x1000170f, 8)` | `(unique, 0x10001707, 8), (unique, 0xda00, 8)` | Integer addition |
| 842 | `0x5ab490` | **CAST** | `(unique, 0x10001707, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 843 | `0x5ab490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000170f, 8)` | Type cast without changing bit representation |
| 844 | `0x5ab498` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 845 | `0x5ab498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4)` | Store value to memory address |
| 846 | `0x5ab498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5ab498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5ab498` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5ab498` | **INT_ADD** | `(unique, 0x1000171f, 8)` | `(unique, 0x10001717, 8), (unique, 0xda00, 8)` | Integer addition |
| 850 | `0x5ab498` | **CAST** | `(unique, 0x10001717, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 851 | `0x5ab498` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000171f, 8)` | Type cast without changing bit representation |
| 852 | `0x5ab49c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1ff80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 853 | `0x5ab49c` | **CBRANCH** | `` | `(ram, 0x5ab4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 854 | `0x5ab4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100003ad, 8), (unique, 0x10000385, 8)` | Direct function call |
| 855 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ab4bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5ab4bc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5ab4bc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5ab4bc` | **COPY** | `(unique, 0x10000385, 8)` | `(const, 0x840527, 8)` | Direct copy/assignment of a value |
| 876 | `0x5ab4bc` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5ab4c4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 878 | `0x5ab4c8` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 879 | `0x5ab4c8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ab4c8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ab4c8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5ab4c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5ab4c8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5ab4c8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5ab4d0` | **INT_NOTEQUAL** | `(unique, 0x10000b35, 1)` | `(unique, 0x10000ba2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 903 | `0x5ab4d0` | **CBRANCH** | `` | `(ram, 0x5ab7b4, 1), (unique, 0x10000b35, 1)` | Conditional branch based on boolean condition |
| 904 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b36, 8)` | `(unique, 0x1000160a, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10001612, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b46, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b4e, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b52, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b5a, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b62, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b6a, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b72, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b76, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b7e, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b82, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b86, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b8a, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b8e, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b92, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b96, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000b9a, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000ba2, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000ba6, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000bae, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000bb2, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5ab4d0` | **MULTIEQUAL** | `(unique, 0x10000bb6, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5ab4d0` | **COPY** | `(unique, 0x1000160a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 928 | `0x5ab4d0` | **COPY** | `(unique, 0x10001612, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 929 | `0x5ab4e8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 930 | `0x5ab4ec` | **COPY** | `(unique, 0x1000032f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 931 | `0x5ab50c` | **BRANCH** | `` | `(ram, 0x5ab7a4, 1)` | Unconditional jump to target address |
| 932 | `0x5ab50c` | **COPY** | `(unique, 0x100015da, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 933 | `0x5ab514` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 934 | `0x5ab524` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 935 | `0x5ab524` | **COPY** | `(unique, 0x1000167e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 936 | `0x5ab530` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 937 | `0x5ab544` | **CALLOTHER** | `(unique, 0x1000183f, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 938 | `0x5ab544` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000183f, 4)` | Type cast without changing bit representation |
| 939 | `0x5ab54c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b3074, 8), (register, 0x4000, 8), (unique, 0x10001843, 8), (...` | Direct function call |
| 940 | `0x5ab54c` | **INT_ZEXT** | `(unique, 0x1000184b, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 941 | `0x5ab54c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5ab54c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(register, 0x5000, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5ab54c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5ab54c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5ab54c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5ab54c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5ab54c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5ab54c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5ab54c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5ab54c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5ab54c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5ab54c` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 964 | `0x5ab54c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000184b, 8)` | Type cast without changing bit representation |
| 965 | `0x5ab550` | **CBRANCH** | `` | `(ram, 0x5abb80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 966 | `0x5ab550` | **COPY** | `(unique, 0x10001562, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 967 | `0x5ab554` | **CBRANCH** | `` | `(ram, 0x5ab60c, 1), (unique, 0x10000320, 1)` | Conditional branch based on boolean condition |
| 968 | `0x5ab554` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5ab554` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10001562, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5ab554` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5ab554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5ab554` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5ab56c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 992 | `0x5ab56c` | **CBRANCH** | `` | `(ram, 0x5ab640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 993 | `0x5ab578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5ab57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5ab588` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b33bc, 8), (unique, 0x100017c7, 8), (ram, 0xcbb208, 8), (uni...` | Direct function call |
| 996 | `0x5ab588` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5ab588` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100015d2, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5ab588` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5ab588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5ab588` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5ab588` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5ab588` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5ab588` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5ab588` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5ab588` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5ab588` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5ab588` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5ab588` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5ab588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5ab588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5ab588` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5ab588` | **COPY** | `(unique, 0x100015d2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1019 | `0x5ab588` | **CAST** | `(unique, 0x100017c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1020 | `0x5ab588` | **PTRSUB** | `(unique, 0x100017cf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5ab588` | **CAST** | `(unique, 0x100017d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1022 | `0x5ab588` | **CAST** | `(unique, 0x100017df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1023 | `0x5ab58c` | **BRANCH** | `` | `(ram, 0x5ab5b0, 1)` | Unconditional jump to target address |
| 1024 | `0x5ab58c` | **COPY** | `(unique, 0x1000152a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1025 | `0x5ab590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1026 | `0x5ab590` | **CBRANCH** | `` | `(ram, 0x5ab6bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x5ab59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x5ab5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5ab5ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b3594, 8), (unique, 0x100017a7, 8), (ram, 0xcbb208, 8), (uni...` | Direct function call |
| 1030 | `0x5ab5ac` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5ab5ac` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100015c2, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5ab5ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5ab5ac` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5ab5ac` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5ab5ac` | **COPY** | `(unique, 0x10001522, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1053 | `0x5ab5ac` | **COPY** | `(unique, 0x100015c2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1054 | `0x5ab5ac` | **CAST** | `(unique, 0x100017a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1055 | `0x5ab5ac` | **PTRSUB** | `(unique, 0x100017af, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5ab5ac` | **CAST** | `(unique, 0x100017b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1057 | `0x5ab5ac` | **CAST** | `(unique, 0x100017bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1058 | `0x5ab5b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x5ab5b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001522, 8), (unique, 0x1000152a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5ab5b0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5ab5b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5ab5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5ab5b0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5ab5b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1082 | `0x5ab5b8` | **CBRANCH** | `` | `(ram, 0x5ab62c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5ab5b8` | **COPY** | `(unique, 0x10001602, 8)` | `(unique, 0x100017e7, 8)` | Direct copy/assignment of a value |
| 1084 | `0x5ab5b8` | **PTRSUB** | `(unique, 0x100017e7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5ab5c0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000bd9, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5ab5c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000bb8, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(unique, 0x10000be9, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000bed, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000bf5, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000bfd, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c05, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000c0d, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000c11, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x5ab5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c19, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(unique, 0x10000c1d, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(unique, 0x10000c21, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(unique, 0x10000c25, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(unique, 0x10000c29, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(unique, 0x10000c2d, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(unique, 0x10000c31, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000c35, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(unique, 0x10000c3d, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(unique, 0x100015fa, 8), (unique, 0x10001602, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c41, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c45, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5ab5c0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10000c49, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5ab5c8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000186b, 8), (unique, 0x10001873, 8)` | Direct function call |
| 1108 | `0x5ab5c8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5ab5c8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5ab5c8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5ab5c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5ab5c8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5ab5c8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5ab5c8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0xcbb8a8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5ab5c8` | **CAST** | `(unique, 0x1000186b, 8)` | `(ram, 0xcbb8a8, 8)` | Type cast without changing bit representation |
| 1133 | `0x5ab5c8` | **CAST** | `(unique, 0x10001873, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 1134 | `0x5ab5cc` | **COPY** | `(unique, 0x100014ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1135 | `0x5ab5cc` | **COPY** | `(unique, 0x10001532, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1136 | `0x5ab5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1137 | `0x5ab5d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100014ba, 8), (unique, 0x10000bc9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5ab5d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001532, 8), (unique, 0x10000bd1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5ab5d0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x10000bd9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5ab5d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a0, 8), (unique, 0x10000bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (unique, 0x10000be9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10000bed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10000bf5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x10000bfd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000c05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000c0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000c11, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5ab5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000c19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (unique, 0x10000c1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (unique, 0x10000c21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (unique, 0x10000c25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (unique, 0x10000c29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (unique, 0x10000c2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (unique, 0x10000c31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (unique, 0x10000c35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (unique, 0x10000be1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000c41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5ab5d0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (unique, 0x10000c49, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5ab5d8` | **CBRANCH** | `` | `(ram, 0x5ab76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x5ab5d8` | **COPY** | `(unique, 0x100015f6, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 1162 | `0x5ab5dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1163 | `0x5ab5dc` | **INT_ZEXT** | `(unique, 0x1000187b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x5ab5dc` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5ab5dc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5ab5dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5ab5dc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(unique, 0x100015f6, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5ab5dc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5ab5dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000187b, 8)` | Type cast without changing bit representation |
| 1187 | `0x5ab5e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001883, 4)` | P-code operation |
| 1188 | `0x5ab5e0` | **CAST** | `(unique, 0x10001883, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1189 | `0x5ab5e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1190 | `0x5ab5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1191 | `0x5ab5e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1192 | `0x5ab5ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1193 | `0x5ab5f0` | **CBRANCH** | `` | `(ram, 0x5ab61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x5ab5f0` | **COPY** | `(unique, 0x1000166e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1195 | `0x5ab5f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1196 | `0x5ab5f8` | **BRANCH** | `` | `(ram, 0x5ab768, 1)` | Unconditional jump to target address |
| 1197 | `0x5ab5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5ab600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x5ab604` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b36b4, 8), (unique, 0x10001737, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1200 | `0x5ab604` | **INT_ZEXT** | `(unique, 0x10001757, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1201 | `0x5ab604` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5ab604` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5ab604` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5ab604` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5ab604` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5ab604` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5ab604` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5ab604` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5ab604` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5ab604` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5ab604` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5ab604` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5ab604` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5ab604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5ab604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5ab604` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5ab604` | **CAST** | `(unique, 0x10001737, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1224 | `0x5ab604` | **PTRSUB** | `(unique, 0x1000173f, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5ab604` | **CAST** | `(unique, 0x10001747, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1226 | `0x5ab604` | **CAST** | `(unique, 0x1000174f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1227 | `0x5ab604` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001757, 8)` | Type cast without changing bit representation |
| 1228 | `0x5ab608` | **CBRANCH** | `` | `(ram, 0x5ab558, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x5ab608` | **COPY** | `(unique, 0x10001632, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1230 | `0x5ab61c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1231 | `0x5ab620` | **CBRANCH** | `` | `(ram, 0x5ab748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x5ab624` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1233 | `0x5ab628` | **BRANCH** | `` | `(ram, 0x5ab768, 1)` | Unconditional jump to target address |
| 1234 | `0x5ab630` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1235 | `0x5ab638` | **INT_SLESS** | `(unique, 0x10000c53, 1)` | `(register, 0x40d0, 8), (const, 0x5, 8)` | Signed integer less-than (<) |
| 1236 | `0x5ab638` | **CBRANCH** | `` | `(ram, 0x5ab778, 1), (unique, 0x10000c53, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x5ab638` | **COPY** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1238 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10001642, 8), (unique, 0x1000167e, 8), (unique, 0x1000167e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c54, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10001632, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c5c, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c64, 8)` | `(unique, 0x10001602, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c6c, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c70, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c78, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c80, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c88, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c90, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c94, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000c9c, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5ab638` | **COPY** | `(unique, 0x10000ca0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1251 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000ca1, 8)` | `(unique, 0x1000037d, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000ca9, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cad, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cb1, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cb5, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cb9, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cbd, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cc1, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cc9, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000ccd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cd1, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5ab638` | **MULTIEQUAL** | `(unique, 0x10000cd5, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5ab638` | **COPY** | `(unique, 0x10001642, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1264 | `0x5ab644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1265 | `0x5ab644` | **CBRANCH** | `` | `(ram, 0x5ab73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x5ab648` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1267 | `0x5ab648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x5ab64c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 1269 | `0x5ab650` | **LOAD** | `(unique, 0x100017ef, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1270 | `0x5ab650` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x5ab650` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5ab650` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x5ab650` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5ab650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5ab650` | **MULTIEQUAL** | `(unique, 0x10000323, 1)` | `(unique, 0x10000320, 1), (unique, 0x10000325, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5ab650` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5ab650` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x5ab650` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5ab650` | **INT_ADD** | `(unique, 0x10001097, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1298 | `0x5ab650` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d5a, 8), (unique, 0x10001097, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x5ab650` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100017ef, 8)` | Type cast without changing bit representation |
| 1300 | `0x5ab654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1301 | `0x5ab654` | **CBRANCH** | `` | `(ram, 0x5ab6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x5ab654` | **COPY** | `(unique, 0x100014aa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1303 | `0x5ab658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1304 | `0x5ab658` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x5ab658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x5ab660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x5ab664` | **CALL** | `(unique, 0x100017f7, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44c, 4)` | Direct function call |
| 1308 | `0x5ab664` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5ab664` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5ab664` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5ab664` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5ab664` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5ab664` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5ab664` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5ab664` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5ab664` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5ab664` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5ab664` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5ab664` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5ab664` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5ab664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5ab664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5ab664` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5ab664` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100017f7, 8)` | Type cast without changing bit representation |
| 1331 | `0x5ab66c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1332 | `0x5ab66c` | **CBRANCH** | `` | `(ram, 0x5ab6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x5ab66c` | **COPY** | `(unique, 0x100014b2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1334 | `0x5ab66c` | **COPY** | `(unique, 0x1000150a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1335 | `0x5ab674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1336 | `0x5ab674` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5ab674` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5ab674` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5ab674` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5ab674` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5ab674` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5ab674` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5ab674` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5ab674` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5ab674` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5ab674` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5ab674` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5ab674` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5ab674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5ab674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5ab674` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5ab678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1359 | `0x5ab678` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5ab678` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5ab678` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(unique, 0x10000d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x5ab678` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x100010a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x5ab678` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x100011f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x5ab678` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x5ab678` | **PTRSUB** | `(unique, 0x10001257, 8)` | `(unique, 0x10001237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x5ab678` | **INT_ADD** | `(unique, 0x10001807, 8)` | `(unique, 0x100017ff, 8), (const, 0x8, 8)` | Integer addition |
| 1367 | `0x5ab678` | **CAST** | `(unique, 0x100017ff, 8)` | `(unique, 0x10001257, 8)` | Type cast without changing bit representation |
| 1368 | `0x5ab678` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001807, 8)` | Type cast without changing bit representation |
| 1369 | `0x5ab67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1370 | `0x5ab680` | **CBRANCH** | `` | `(ram, 0x5ab6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x5ab680` | **COPY** | `(unique, 0x10001512, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1372 | `0x5ab68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x5ab690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x5ab69c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b33bc, 8), (unique, 0x1000180f, 8), (ram, 0xcbb208, 8), (uni...` | Direct function call |
| 1375 | `0x5ab69c` | **INT_ZEXT** | `(unique, 0x1000182f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x5ab69c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5ab69c` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100015ca, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5ab69c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5ab69c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5ab69c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5ab69c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5ab69c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5ab69c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5ab69c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5ab69c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5ab69c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5ab69c` | **COPY** | `(unique, 0x100015ca, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1399 | `0x5ab69c` | **CAST** | `(unique, 0x1000180f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1400 | `0x5ab69c` | **CAST** | `(unique, 0x10001817, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1401 | `0x5ab69c` | **CAST** | `(unique, 0x1000181f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1402 | `0x5ab69c` | **CAST** | `(unique, 0x10001827, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1403 | `0x5ab69c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000182f, 8)` | Type cast without changing bit representation |
| 1404 | `0x5ab6a0` | **CBRANCH** | `` | `(ram, 0x5ab788, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x5ab6a0` | **COPY** | `(unique, 0x100014ea, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1406 | `0x5ab6a4` | **COPY** | `(unique, 0x10000329, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1407 | `0x5ab6a8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 1408 | `0x5ab6a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100014aa, 8), (unique, 0x100014b2, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5ab6a8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000150a, 8), (unique, 0x10001512, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5ab6a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x5ab6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x5ab6a8` | **MULTIEQUAL** | `(unique, 0x10000325, 1)` | `(unique, 0x10000323, 1), (unique, 0x10000323, 1), (unique, 0x10000323...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5ab6a8` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5ab6ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1433 | `0x5ab6b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 1434 | `0x5ab6b4` | **CBRANCH** | `` | `(ram, 0x5ab650, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x5ab6c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1436 | `0x5ab6c0` | **CBRANCH** | `` | `(ram, 0x5ab73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x5ab6c4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1438 | `0x5ab6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x5ab6c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 1440 | `0x5ab6cc` | **LOAD** | `(unique, 0x1000175f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1441 | `0x5ab6cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x5ab6cc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x5ab6cc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x5ab6cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x5ab6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x5ab6cc` | **MULTIEQUAL** | `(unique, 0x10000322, 1)` | `(unique, 0x10000320, 1), (unique, 0x10000327, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x5ab6cc` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x5ab6cc` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x5ab6cc` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x5ab6cc` | **INT_ADD** | `(unique, 0x100010b7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1469 | `0x5ab6cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d82, 8), (unique, 0x100010b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x5ab6cc` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000175f, 8)` | Type cast without changing bit representation |
| 1471 | `0x5ab6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1472 | `0x5ab6d0` | **CBRANCH** | `` | `(ram, 0x5ab724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x5ab6d0` | **COPY** | `(unique, 0x1000149a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1474 | `0x5ab6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1475 | `0x5ab6d4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x5ab6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x5ab6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x5ab6e0` | **CALL** | `(unique, 0x10001767, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44c, 4)` | Direct function call |
| 1479 | `0x5ab6e0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5ab6e0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5ab6e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5ab6e0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5ab6e0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5ab6e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001767, 8)` | Type cast without changing bit representation |
| 1502 | `0x5ab6e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1503 | `0x5ab6e8` | **CBRANCH** | `` | `(ram, 0x5ab724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x5ab6e8` | **COPY** | `(unique, 0x100014a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1505 | `0x5ab6e8` | **COPY** | `(unique, 0x100014f2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1506 | `0x5ab6f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1507 | `0x5ab6f0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5ab6f0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5ab6f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5ab6f0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5ab6f0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5ab6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1530 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x100010c7, 8)` | `(unique, 0x10000d9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(unique, 0x100010c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x10001207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x10001227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5ab6f4` | **PTRSUB** | `(unique, 0x10001267, 8)` | `(unique, 0x10001247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5ab6f4` | **INT_ADD** | `(unique, 0x10001777, 8)` | `(unique, 0x1000176f, 8), (const, 0x8, 8)` | Integer addition |
| 1538 | `0x5ab6f4` | **CAST** | `(unique, 0x1000176f, 8)` | `(unique, 0x10001267, 8)` | Type cast without changing bit representation |
| 1539 | `0x5ab6f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001777, 8)` | Type cast without changing bit representation |
| 1540 | `0x5ab6f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1541 | `0x5ab6fc` | **CBRANCH** | `` | `(ram, 0x5ab724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x5ab6fc` | **COPY** | `(unique, 0x100014fa, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1543 | `0x5ab708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5ab70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5ab718` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b33bc, 8), (unique, 0x1000177f, 8), (ram, 0xcbb208, 8), (uni...` | Direct function call |
| 1546 | `0x5ab718` | **INT_ZEXT** | `(unique, 0x1000179f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1547 | `0x5ab718` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5ab718` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x100015ba, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5ab718` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5ab718` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5ab718` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5ab718` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5ab718` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5ab718` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5ab718` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5ab718` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5ab718` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5ab718` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5ab718` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5ab718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5ab718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5ab718` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5ab718` | **COPY** | `(unique, 0x100015ba, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1570 | `0x5ab718` | **CAST** | `(unique, 0x1000177f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1571 | `0x5ab718` | **CAST** | `(unique, 0x10001787, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1572 | `0x5ab718` | **CAST** | `(unique, 0x1000178f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1573 | `0x5ab718` | **CAST** | `(unique, 0x10001797, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1574 | `0x5ab718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000179f, 8)` | Type cast without changing bit representation |
| 1575 | `0x5ab71c` | **CBRANCH** | `` | `(ram, 0x5ab788, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1576 | `0x5ab71c` | **COPY** | `(unique, 0x100014e2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1577 | `0x5ab720` | **COPY** | `(unique, 0x10000328, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1578 | `0x5ab724` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 1579 | `0x5ab724` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000149a, 8), (unique, 0x100014a2, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5ab724` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100014f2, 8), (unique, 0x100014fa, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5ab724` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5ab724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5ab724` | **MULTIEQUAL** | `(unique, 0x10000327, 1)` | `(unique, 0x10000322, 1), (unique, 0x10000322, 1), (unique, 0x10000322...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5ab724` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5ab728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1604 | `0x5ab730` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 1605 | `0x5ab730` | **CBRANCH** | `` | `(ram, 0x5ab6cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x5ab73c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1607 | `0x5ab73c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5ab73c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5ab73c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5ab73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5ab73c` | **MULTIEQUAL** | `(unique, 0x10000321, 1)` | `(unique, 0x10000320, 1), (unique, 0x10000320, 1), (unique, 0x10000327...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5ab73c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5ab740` | **CBRANCH** | `` | `(ram, 0x5ab60c, 1), (unique, 0x10001288, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x5ab740` | **BOOL_NEGATE** | `(unique, 0x10001288, 1)` | `(unique, 0x10000321, 1)` | Boolean NOT (logical negation) |
| 1633 | `0x5ab748` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1634 | `0x5ab74c` | **CBRANCH** | `` | `(ram, 0x5ab758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x5ab750` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1636 | `0x5ab754` | **BRANCH** | `` | `(ram, 0x5ab768, 1)` | Unconditional jump to target address |
| 1637 | `0x5ab758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1638 | `0x5ab760` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1639 | `0x5ab764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x5ab764` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1641 | `0x5ab76c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5ab76c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000166e, 8), (unique, 0x1000166e, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5ab76c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5ab76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5ab76c` | **COPY** | `(unique, 0x1000032e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1653 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(unique, 0x100015f6, 4), (register, 0x4040, 4), (register, 0x4040, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5ab76c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5ab774` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 1666 | `0x5ab774` | **CBRANCH** | `` | `(ram, 0x5ab7b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1667 | `0x5ab778` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000ca1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5ab778` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000c54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5ab778` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x10000c5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5ab778` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x10000c4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (unique, 0x10000c6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x10000c70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (unique, 0x10000c78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (unique, 0x10000c80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000c88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000c90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000c94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5ab778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x5ab778` | **MULTIEQUAL** | `(unique, 0x1000032b, 1)` | `(unique, 0x1000032e, 1), (unique, 0x10000ca0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (unique, 0x10000ca9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (unique, 0x10000cad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (unique, 0x10000cb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (unique, 0x10000cb5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (unique, 0x10000cb9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (unique, 0x10000cbd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (unique, 0x10000cc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (unique, 0x10000cc9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (unique, 0x10000c64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000ccd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000cd1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x5ab778` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (unique, 0x10000cd5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x5ab77c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 1693 | `0x5ab780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb8a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1694 | `0x5ab780` | **CBRANCH** | `` | `(ram, 0x5ab7a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1695 | `0x5ab780` | **COPY** | `(unique, 0x100015e2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1696 | `0x5ab788` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x5ab788` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100014e2, 8), (unique, 0x100014ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5ab788` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x5ab788` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5ab788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5ab788` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5ab794` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1720 | `0x5ab79c` | **INT_NOTEQUAL** | `(unique, 0x10000bc8, 1)` | `(unique, 0x10001863, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1721 | `0x5ab79c` | **CBRANCH** | `` | `(ram, 0x5ab5c0, 1), (unique, 0x10000bc8, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bb8, 8)` | `(unique, 0x1000161a, 8), (unique, 0x1000167e, 8), (unique, 0x1000167e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bc9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bd1, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10001632, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bd9, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000be1, 8)` | `(unique, 0x1000163a, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000be9, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bed, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bf5, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000bfd, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c05, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c0d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c11, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c19, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c1d, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c21, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c25, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c29, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c2d, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c31, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c35, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c3d, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c41, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c45, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x5ab79c` | **MULTIEQUAL** | `(unique, 0x10000c49, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5ab79c` | **COPY** | `(unique, 0x100015fa, 8)` | `(unique, 0x10000be1, 8)` | Direct copy/assignment of a value |
| 1747 | `0x5ab79c` | **COPY** | `(unique, 0x1000161a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1748 | `0x5ab79c` | **COPY** | `(unique, 0x1000163a, 8)` | `(unique, 0x10001837, 8)` | Direct copy/assignment of a value |
| 1749 | `0x5ab79c` | **PTRSUB** | `(unique, 0x10001837, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1750 | `0x5ab79c` | **CAST** | `(unique, 0x10001863, 8)` | `(unique, 0x10000be1, 8)` | Type cast without changing bit representation |
| 1751 | `0x5ab7a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000b36, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x5ab7a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000b3e, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5ab7a4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000b46, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x5ab7a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100015da, 8), (unique, 0x100015e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5ab7a4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(unique, 0x10000b4e, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000b52, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000b5a, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000b62, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000b6a, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000b72, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000b76, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x5ab7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b7e, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x5ab7a4` | **MULTIEQUAL** | `(unique, 0x10000320, 1)` | `(unique, 0x1000032f, 1), (unique, 0x1000032b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(unique, 0x10000b82, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(unique, 0x10000b86, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(unique, 0x10000b8a, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(unique, 0x10000b8e, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(unique, 0x10000b92, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(unique, 0x10000b96, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000b9a, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(unique, 0x10000ba2, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(unique, 0x10000ba6, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bae, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bb2, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x5ab7a4` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10000bb6, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x5ab7a8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer multiplication |
| 1778 | `0x5ab7a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1779 | `0x5ab7a8` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5ab7a8` | **INT_ADD** | `(unique, 0x1000172f, 8)` | `(unique, 0x10001727, 8), (unique, 0xda00, 8)` | Integer addition |
| 1781 | `0x5ab7a8` | **CAST** | `(unique, 0x10001727, 8)` | `(unique, 0x10000665, 8)` | Type cast without changing bit representation |
| 1782 | `0x5ab7a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000172f, 8)` | Type cast without changing bit representation |
| 1783 | `0x5ab7b0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 1784 | `0x5ab7b0` | **CBRANCH** | `` | `(ram, 0x5ab510, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(unique, 0x10000b4e, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000b52, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000b5a, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000b62, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000b6a, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000b72, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000b76, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5ab7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b7e, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(unique, 0x10000b82, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(unique, 0x10000b86, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(unique, 0x10000b8a, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(unique, 0x10000b8e, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(unique, 0x10000b92, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(unique, 0x10000b96, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000b9a, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(unique, 0x10000ba2, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(unique, 0x10000ba6, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bae, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bb2, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x5ab7b4` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10000bb6, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5ab7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x5ab7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x5ab7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1808 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5ab7c4` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5ab7c4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5ab7c4` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x5ab7c4` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5ab7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000daa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x5ab7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x5ab7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012c2, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1826 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5ab7d0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5ab7d0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5ab7d0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1840 | `0x5ab7d0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1841 | `0x5ab7d0` | **PTRSUB** | `(unique, 0x100012ba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5ab7d0` | **PTRSUB** | `(unique, 0x100012c2, 8)` | `(unique, 0x100012ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5ab7d0` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5ab7d0` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x100012ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5ab7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d2, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1846 | `0x5ab7dc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1847 | `0x5ab7e0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1848 | `0x5ab7e0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1849 | `0x5ab7e0` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 1850 | `0x5ab7e0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1851 | `0x5ab7e0` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1852 | `0x5ab7e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1853 | `0x5ab7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x5ab7ec` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x1000038d, 8), (unique, 0x10001887, 8),...` | Direct function call |
| 1855 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5ab7ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5ab7ec` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5ab7ec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5ab7ec` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x5ab7ec` | **CAST** | `(unique, 0x10001887, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1877 | `0x5ab7ec` | **CAST** | `(unique, 0x1000188f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1878 | `0x5ab7f0` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1879 | `0x5ab7f0` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1880 | `0x5ab7f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dba, 8)` | Load value from memory address |
| 1881 | `0x5ab7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x5ab7f4` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x5ab7f4` | **PTRSUB** | `(unique, 0x10000dba, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x5ab7f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1885 | `0x5ab7f8` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x5ab7f8` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x5ab7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5ab800` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1889 | `0x5ab800` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5ab800` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x5ab800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x5ab804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x5ab808` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1894 | `0x5ab80c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1895 | `0x5ab810` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1896 | `0x5ab818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1897 | `0x5ab818` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5ab818` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5ab818` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5ab818` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5ab818` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5ab818` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5ab818` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5ab818` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5ab818` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5ab818` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5ab818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5ab818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5ab818` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5ab818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x5ab818` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x5ab818` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x5ab81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1914 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5ab81c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5ab81c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5ab81c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5ab81c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5ab81c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5ab81c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ab81c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ab81c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ab81c` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x5ab81c` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x5ab81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5ab820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1931 | `0x5ab820` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5ab820` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5ab820` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5ab820` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5ab820` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5ab820` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5ab820` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5ab820` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5ab820` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5ab820` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5ab820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5ab820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5ab820` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5ab820` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x5ab820` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x5ab820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x5ab824` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1948 | `0x5ab824` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5ab824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5ab824` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5ab824` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5ab824` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5ab824` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5ab824` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5ab824` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5ab824` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5ab824` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5ab824` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5ab824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5ab824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5ab824` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5ab828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x5ab834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0a, 8), (const, 0x0, 4)` | Store value to memory address |
| 1970 | `0x5ab834` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5ab834` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5ab834` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5ab834` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5ab834` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5ab834` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5ab834` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5ab834` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5ab834` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5ab834` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5ab834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5ab834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5ab834` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5ab834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x5ab834` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5ab834` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x5ab838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 1987 | `0x5ab838` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5ab838` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5ab838` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5ab838` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5ab838` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5ab838` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5ab838` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5ab838` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5ab838` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5ab838` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5ab838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5ab838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5ab838` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5ab838` | **PTRSUB** | `(unique, 0x100012da, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x5ab838` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x100012da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x5ab838` | **PTRSUB** | `(unique, 0x100012ea, 8)` | `(unique, 0x100012e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x5ab838` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x5ab838` | **PTRSUB** | `(unique, 0x100012fa, 8)` | `(unique, 0x100012f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x5ab838` | **PTRSUB** | `(unique, 0x10001302, 8)` | `(unique, 0x100012fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x5ab838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001302, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2007 | `0x5ab83c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2008 | `0x5ab83c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2009 | `0x5ab83c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2010 | `0x5ab83c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2011 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5ab83c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5ab83c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5ab83c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5ab83c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5ab83c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5ab83c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5ab83c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5ab83c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5ab83c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5ab840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5ab84c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2033 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5ab84c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5ab84c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5ab84c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5ab84c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5ab84c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5ab84c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5ab84c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5ab84c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5ab84c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5ab850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x5ab858` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2058 | `0x5ab858` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2059 | `0x5ab858` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2060 | `0x5ab858` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2061 | `0x5ab858` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5ab858` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5ab858` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5ab858` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5ab858` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5ab858` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5ab858` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5ab858` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5ab858` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5ab858` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5ab858` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5ab858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5ab858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5ab858` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5ab85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e22, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2085 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5ab85c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5ab85c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5ab85c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5ab85c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5ab85c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5ab85c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5ab85c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5ab85c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5ab85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x5ab85c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x5ab85c` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5ab860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2102 | `0x5ab860` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5ab860` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5ab860` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5ab860` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5ab860` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5ab860` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5ab860` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5ab860` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5ab860` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5ab860` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5ab860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5ab860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5ab860` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5ab860` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x5ab860` | **PTRSUB** | `(unique, 0x10000e2a, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x5ab860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x5ab864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2119 | `0x5ab864` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5ab864` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5ab864` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5ab864` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5ab864` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5ab864` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5ab864` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5ab864` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5ab864` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5ab864` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5ab864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5ab864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5ab864` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5ab864` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x5ab864` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x5ab864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x5ab86c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb8a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2136 | `0x5ab86c` | **CBRANCH** | `` | `(ram, 0x5abcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2137 | `0x5ab870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2138 | `0x5ab870` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5ab870` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5ab870` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5ab870` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5ab870` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5ab870` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5ab870` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5ab870` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5ab870` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5ab870` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5ab870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5ab870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5ab870` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5ab870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x5ab884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2153 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5ab884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x5ab884` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x5ab884` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5ab884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000785, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5ab888` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(ram, 0xcbb208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5ab888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000795, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x5ab88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5ab890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2178 | `0x5ab894` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x5ab894` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000147a, 8), (unique, 0x10001482, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x5ab894` | **COPY** | `(unique, 0x1000147a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2181 | `0x5ab894` | **COPY** | `(unique, 0x10001482, 8)` | `(unique, 0x100018c0, 8)` | Direct copy/assignment of a value |
| 2182 | `0x5ab894` | **CAST** | `(unique, 0x100018c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2183 | `0x5ab898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2184 | `0x5ab898` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x5ab898` | **PTRSUB** | `(unique, 0x10000e5a, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x5ab898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(unique, 0x1000130a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x1000131a, 8)` | `(unique, 0x10001312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x10001322, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x10001322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x5ab8a0` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(unique, 0x1000132a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x5ab8a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2194 | `0x5ab8a0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000131a, 8)` | Load value from memory address |
| 2195 | `0x5ab8a0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001332, 8)` | Load value from memory address |
| 2196 | `0x5ab8a4` | **COPY** | `(unique, 0x100014da, 8)` | `(unique, 0x100018c8, 8)` | Direct copy/assignment of a value |
| 2197 | `0x5ab8a4` | **CAST** | `(unique, 0x100018c8, 8)` | `(ram, 0xcbb208, 8)` | Type cast without changing bit representation |
| 2198 | `0x5ab8a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100014d2, 8), (unique, 0x100014da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x5ab8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5ab8a8` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5ab8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8a4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2221 | `0x5ab8b0` | **CBRANCH** | `` | `(ram, 0x5ab910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2222 | `0x5ab8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcbb8a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2223 | `0x5ab8c0` | **CBRANCH** | `` | `(ram, 0x5ab910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x5ab8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x5ab8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x5ab8d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b33bc, 8), (register, 0x4000, 8), (ram, 0xcbb208, 8), (ram, ...` | Direct function call |
| 2227 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5ab8d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5ab8d0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5ab8d0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5ab8d0` | **CAST** | `(unique, 0x100018f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2249 | `0x5ab8d0` | **CAST** | `(unique, 0x100018f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2250 | `0x5ab8dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2251 | `0x5ab8dc` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x5ab8dc` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5ab8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e72, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5ab8f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x985890, 4)` | Floating-point multiplication |
| 2255 | `0x5ab8f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2256 | `0x5ab900` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than |
| 2257 | `0x5ab900` | **CBRANCH** | `` | `(ram, 0x5ab9c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2258 | `0x5ab908` | **COPY** | `(unique, 0x1000166a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2259 | `0x5ab910` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcbb8a4, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 2260 | `0x5ab914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 2261 | `0x5ab918` | **CBRANCH** | `` | `(ram, 0x5ab9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2262 | `0x5ab918` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2263 | `0x5ab918` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2264 | `0x5ab920` | **PTRSUB** | `(unique, 0x1000133a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x5ab920` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x1000133a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x5ab920` | **PTRSUB** | `(unique, 0x1000134a, 8)` | `(unique, 0x10001342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5ab920` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5ab920` | **PTRSUB** | `(unique, 0x1000135a, 8)` | `(unique, 0x10001352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5ab920` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x1000135a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5ab920` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2271 | `0x5ab920` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000134a, 8)` | Load value from memory address |
| 2272 | `0x5ab920` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001362, 8)` | Load value from memory address |
| 2273 | `0x5ab92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x5ab934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2275 | `0x5ab934` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x5ab934` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x5ab934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x5ab940` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e92, 8)` | Load value from memory address |
| 2279 | `0x5ab940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x5ab940` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x5ab940` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x5ab944` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2283 | `0x5ab944` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x5ab944` | **PTRSUB** | `(unique, 0x10000e9a, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x5ab944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x5ab948` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2287 | `0x5ab948` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x5ab948` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x5ab948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eaa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x5ab94c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2291 | `0x5ab950` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2292 | `0x5ab954` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2293 | `0x5ab958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eba, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2294 | `0x5ab958` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5ab958` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5ab958` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5ab958` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5ab958` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5ab958` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5ab958` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5ab958` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5ab958` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5ab958` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5ab958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5ab958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5ab958` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5ab958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x5ab958` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x5ab958` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x5ab95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2311 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5ab95c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5ab95c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5ab95c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5ab95c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5ab95c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5ab95c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5ab95c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5ab95c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5ab95c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x5ab95c` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x5ab95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x5ab960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2328 | `0x5ab960` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5ab960` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5ab960` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5ab960` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5ab960` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5ab960` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5ab960` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5ab960` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5ab960` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5ab960` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5ab960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5ab960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5ab960` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5ab960` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x5ab960` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x5ab960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x5ab964` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2345 | `0x5ab964` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5ab964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5ab964` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5ab964` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5ab964` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5ab964` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5ab964` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5ab964` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5ab964` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5ab964` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5ab964` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5ab964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5ab964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5ab964` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5ab968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x5ab974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee2, 8), (const, 0x0, 4)` | Store value to memory address |
| 2368 | `0x5ab974` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5ab974` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5ab974` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5ab974` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5ab974` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5ab974` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5ab974` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5ab974` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5ab974` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5ab974` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5ab974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5ab974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5ab974` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5ab974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x5ab974` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x5ab974` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x5ab978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2385 | `0x5ab978` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5ab978` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5ab978` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5ab978` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5ab978` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5ab978` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5ab978` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5ab978` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5ab978` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5ab978` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5ab978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5ab978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5ab978` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5ab978` | **PTRSUB** | `(unique, 0x1000136a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x5ab978` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(unique, 0x1000136a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x5ab978` | **PTRSUB** | `(unique, 0x1000137a, 8)` | `(unique, 0x10001372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x5ab978` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x5ab978` | **PTRSUB** | `(unique, 0x1000138a, 8)` | `(unique, 0x10001382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5ab978` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(unique, 0x1000138a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x5ab978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001392, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2405 | `0x5ab97c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2406 | `0x5ab97c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2407 | `0x5ab97c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2408 | `0x5ab97c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2409 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5ab97c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5ab97c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5ab97c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5ab97c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5ab97c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5ab97c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5ab97c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5ab97c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5ab97c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5ab980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x5ab98c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100018d8, 8)` | Direct function call |
| 2432 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5ab98c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5ab98c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5ab98c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5ab98c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5ab98c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5ab98c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5ab98c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5ab98c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5ab98c` | **CAST** | `(unique, 0x100018d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2457 | `0x5ab998` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x1, 4)` | Bitwise OR |
| 2458 | `0x5ab99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 2459 | `0x5ab9a0` | **CBRANCH** | `` | `(ram, 0x5abb04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2460 | `0x5ab9a8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4)` | Floating-point negation (unary minus) |
| 2461 | `0x5ab9ac` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Floating-point negation (unary minus) |
| 2462 | `0x5ab9b0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff20, 4)` | Floating-point negation (unary minus) |
| 2463 | `0x5ab9bc` | **BRANCH** | `` | `(ram, 0x5abb08, 1)` | Unconditional jump to target address |
| 2464 | `0x5ab9c0` | **CBRANCH** | `` | `(ram, 0x5abb50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2465 | `0x5ab9c0` | **MULTIEQUAL** | `(unique, 0x10000cd8, 4)` | `(unique, 0x1000166a, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5ab9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb8a4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 2467 | `0x5ab9cc` | **CBRANCH** | `` | `(ram, 0x5abb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x1000139a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x100013a2, 8)` | `(unique, 0x1000139a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(unique, 0x100013a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x100013b2, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0x100013b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2473 | `0x5ab9d4` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(unique, 0x100013ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x5ab9d4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2475 | `0x5ab9d4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013aa, 8)` | Load value from memory address |
| 2476 | `0x5ab9d4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013c2, 8)` | Load value from memory address |
| 2477 | `0x5ab9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x5ab9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2479 | `0x5ab9ec` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5ab9ec` | **PTRSUB** | `(unique, 0x10000efa, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5ab9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5ab9f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x4040, 4)` | Floating-point subtraction |
| 2483 | `0x5ab9f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x4044, 4)` | Floating-point subtraction |
| 2484 | `0x5ab9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2485 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5ab9fc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5ab9fc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5ab9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x5ab9fc` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5ab9fc` | **PTRSUB** | `(unique, 0x10000f0a, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x5aba00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2502 | `0x5aba00` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5aba00` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5aba00` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5aba00` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5aba00` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5aba00` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5aba00` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5aba00` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5aba00` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5aba00` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5aba00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5aba00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5aba00` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5aba00` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x5aba00` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2517 | `0x5aba00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f12, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x5aba04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2519 | `0x5aba04` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5aba04` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5aba04` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5aba04` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5aba04` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5aba04` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5aba04` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5aba04` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5aba04` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5aba04` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5aba04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5aba04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5aba04` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5aba04` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x5aba04` | **PTRSUB** | `(unique, 0x10000f22, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x5aba04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5aba08` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2536 | `0x5aba08` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100015ea, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5aba08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5aba08` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5aba08` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5aba08` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5aba08` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5aba08` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5aba08` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5aba08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5aba08` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5aba08` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5aba08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5aba08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5aba08` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5aba08` | **COPY** | `(unique, 0x100015ea, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2558 | `0x5aba0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x5aba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f32, 8), (const, 0x0, 4)` | Store value to memory address |
| 2560 | `0x5aba18` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5aba18` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5aba18` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5aba18` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5aba18` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5aba18` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5aba18` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5aba18` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5aba18` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5aba18` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5aba18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5aba18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5aba18` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5aba18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x5aba18` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x5aba18` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5aba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013da, 8), (const, 0x0, 4)` | Store value to memory address |
| 2577 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5aba1c` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5aba1c` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5aba1c` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5aba1c` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5aba1c` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5aba1c` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5aba1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5aba1c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013ca, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x100013ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x100013d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013ea, 8)` | `(unique, 0x100013e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x5aba1c` | **PTRSUB** | `(unique, 0x100013f2, 8)` | `(unique, 0x100013ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x5aba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f2, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2597 | `0x5aba20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2598 | `0x5aba20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2599 | `0x5aba20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2600 | `0x5aba20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2601 | `0x5aba20` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5aba20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5aba20` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5aba20` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5aba20` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5aba20` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5aba20` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5aba20` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5aba20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5aba20` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5aba20` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5aba20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5aba20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5aba20` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5aba24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x5aba30` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100018d0, 8)` | Direct function call |
| 2624 | `0x5aba30` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5aba30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5aba30` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5aba30` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5aba30` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5aba30` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5aba30` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5aba30` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5aba30` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5aba30` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5aba30` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5aba30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5aba30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5aba30` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5aba30` | **COPY** | `(unique, 0x1000146a, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 2649 | `0x5aba30` | **CAST** | `(unique, 0x100018d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2650 | `0x5aba38` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2651 | `0x5aba38` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2652 | `0x5aba48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x4040, 4)` | Floating-point subtraction |
| 2653 | `0x5aba50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x4044, 4)` | Floating-point subtraction |
| 2654 | `0x5aba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2655 | `0x5aba54` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5aba54` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5aba54` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5aba54` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5aba54` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5aba54` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5aba54` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5aba54` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5aba54` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5aba54` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5aba54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5aba54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5aba54` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5aba54` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2669 | `0x5aba54` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x5aba54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x5aba58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x1000146a, 4)` | Floating-point multiplication |
| 2672 | `0x5aba58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2673 | `0x5aba5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x1000146a, 4)` | Floating-point multiplication |
| 2674 | `0x5aba5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2675 | `0x5aba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2676 | `0x5aba60` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5aba60` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5aba60` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5aba60` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5aba60` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5aba60` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5aba60` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5aba60` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5aba60` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5aba60` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5aba60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5aba60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5aba60` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5aba60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2690 | `0x5aba60` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x5aba60` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x5aba64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2693 | `0x5aba64` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5aba64` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5aba64` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5aba64` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5aba64` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5aba64` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5aba64` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5aba64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5aba64` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5aba64` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5aba64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5aba64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5aba64` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5aba64` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x5aba64` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2708 | `0x5aba64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5aba68` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2710 | `0x5aba68` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5aba68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5aba68` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5aba68` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5aba68` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5aba68` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5aba68` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5aba68` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5aba68` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5aba68` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5aba68` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5aba68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5aba68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5aba68` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5aba68` | **COPY** | `(unique, 0x10001476, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2735 | `0x5aba6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f72, 8)` | Load value from memory address |
| 2736 | `0x5aba6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x5aba6c` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x5aba6c` | **PTRSUB** | `(unique, 0x10000f72, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x5aba70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2740 | `0x5aba70` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x5aba70` | **PTRSUB** | `(unique, 0x10000f7a, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x5aba70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x5aba74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2744 | `0x5aba74` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x5aba74` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x5aba74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x5aba88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2748 | `0x5aba88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2749 | `0x5aba8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2750 | `0x5aba8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2751 | `0x5aba90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2752 | `0x5aba90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2753 | `0x5abab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (ram...` | Direct function call |
| 2754 | `0x5abab0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2755 | `0x5abab0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2756 | `0x5abab0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5abab0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5abab0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5abab0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5abab0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5abab0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5abab0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5abab0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5abab0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5abab0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5abab0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5abab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5abab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5abab0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5abab4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2781 | `0x5abab4` | **CBRANCH** | `` | `(ram, 0x5abb50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2782 | `0x5abac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f9a, 8)` | Load value from memory address |
| 2783 | `0x5abac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x5abac0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x5abac0` | **PTRSUB** | `(unique, 0x10000f9a, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2786 | `0x5abac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2787 | `0x5abac4` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2788 | `0x5abac4` | **PTRSUB** | `(unique, 0x10000fa2, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x5abac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x5abac8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2791 | `0x5abac8` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x5abac8` | **PTRSUB** | `(unique, 0x10000fb2, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x5abac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x5abadc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9858a4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2795 | `0x5abae0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9858a4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2796 | `0x5abae8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x9858a4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2797 | `0x5abaec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2798 | `0x5abaec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2799 | `0x5abaf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2800 | `0x5abaf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2801 | `0x5abaf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2802 | `0x5abaf4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10001476, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2803 | `0x5abaf8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2804 | `0x5abaf8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2805 | `0x5abaf8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2806 | `0x5abb00` | **BRANCH** | `` | `(ram, 0x5abc48, 1)` | Unconditional jump to target address |
| 2807 | `0x5abb08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc2, 8)` | Load value from memory address |
| 2808 | `0x5abb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x5abb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x5abb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x5abb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5abb08` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x5abb08` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5abb10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2815 | `0x5abb10` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5abb10` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x5abb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x5abb14` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2819 | `0x5abb14` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x5abb14` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x5abb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fda, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x5abb20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2823 | `0x5abb20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2824 | `0x5abb28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2825 | `0x5abb28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2826 | `0x5abb2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2827 | `0x5abb2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2828 | `0x5abb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (ram...` | Direct function call |
| 2829 | `0x5abb48` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2830 | `0x5abb48` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2831 | `0x5abb48` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5abb48` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5abb48` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5abb48` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5abb48` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5abb48` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5abb48` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5abb48` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5abb48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5abb48` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5abb48` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5abb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5abb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5abb48` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5abb4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2856 | `0x5abb4c` | **CBRANCH** | `` | `(ram, 0x5abba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2857 | `0x5abb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2858 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5abb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000cd8, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x5abb50` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x5abb50` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x5abb50` | **PTRSUB** | `(unique, 0x10000fea, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x5abb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x5abb54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x5abb5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x5abb64` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x5abb64` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x100013fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x5abb64` | **PTRSUB** | `(unique, 0x1000140a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x5abb64` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x1000140a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x5abb64` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2888 | `0x5abb64` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001402, 8)` | Load value from memory address |
| 2889 | `0x5abb64` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001412, 8)` | Load value from memory address |
| 2890 | `0x5abb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2891 | `0x5abb70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2892 | `0x5abb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x5abb78` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x10000395, 8), (unique, 0x10001910, 8),...` | Direct function call |
| 2894 | `0x5abb78` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5abb78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5abb78` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5abb78` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5abb78` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5abb78` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5abb78` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5abb78` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5abb78` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5abb78` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5abb78` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5abb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5abb78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5abb78` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5abb78` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x5abb78` | **CAST** | `(unique, 0x10001910, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2918 | `0x5abb78` | **CAST** | `(unique, 0x10001918, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2919 | `0x5abb90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2920 | `0x5abb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x5abb94` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001853, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 2922 | `0x5abb94` | **CAST** | `(unique, 0x10001853, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2923 | `0x5abb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000185b, 8)` | Store value to memory address |
| 2924 | `0x5abb98` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5abb98` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5abb98` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5abb98` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5abb98` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5abb98` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5abb98` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5abb98` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5abb98` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5abb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5abb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5abb98` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5abb98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcbb208, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5abb98` | **CAST** | `(unique, 0x1000185b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2938 | `0x5abb9c` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2939 | `0x5abba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2940 | `0x5abba0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5abba0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5abba0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5abba0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5abba0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5abba0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5abba0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5abba0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5abba0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5abba0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5abba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5abba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5abba0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5abba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x5abbc0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2955 | `0x5abbcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x985888, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 2956 | `0x5abbd4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0x985888, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| 2957 | `0x5abbd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2958 | `0x5abbd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2959 | `0x5abbdc` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2960 | `0x5abbe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x985888, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 2961 | `0x5abbe4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x2, 4)` | Bitwise OR |
| 2962 | `0x5abbec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2963 | `0x5abbec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2964 | `0x5abbf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 2965 | `0x5abbf8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2966 | `0x5abbf8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2967 | `0x5abbf8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2968 | `0x5abbfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2969 | `0x5abbfc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2970 | `0x5abc04` | **CBRANCH** | `` | `(ram, 0x5abc1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2971 | `0x5abc14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x98588c, 4)` | Floating-point multiplication |
| 2972 | `0x5abc14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2973 | `0x5abc18` | **BRANCH** | `` | `(ram, 0x5abc44, 1)` | Unconditional jump to target address |
| 2974 | `0x5abc1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x5abc24` | **INT_AND** | `(unique, 0x100018e4, 4)` | `(unique, 0x100018e0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 2976 | `0x5abc24` | **CAST** | `(unique, 0x100018e0, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| 2977 | `0x5abc24` | **CAST** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100018e4, 4)` | Type cast without changing bit representation |
| 2978 | `0x5abc28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2979 | `0x5abc28` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5abc28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5abc28` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5abc28` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5abc28` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5abc28` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5abc28` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5abc28` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5abc28` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5abc28` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5abc28` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5abc28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5abc28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5abc28` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x704, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5abc28` | **CAST** | `(unique, 0x100018e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3004 | `0x5abc2c` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3005 | `0x5abc30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff08, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3006 | `0x5abc30` | **CBRANCH** | `` | `(ram, 0x5abc48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3007 | `0x5abc40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98589c, 4)` | Floating-point addition |
| 3008 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x5abc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x985888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x98588c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x985890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x98589c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9858a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9858a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5abc48` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5abc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x5abc54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x5abc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 3032 | `0x5abc58` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5abc58` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5abc58` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5abc58` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5abc58` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5abc58` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5abc58` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5abc58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5abc58` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5abc58` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5abc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5abc58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5abc58` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5abc58` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x5abc58` | **PTRSUB** | `(unique, 0x10000ffa, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x5abc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ffa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x5abc60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x5abc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001422, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 3050 | `0x5abc64` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5abc64` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5abc64` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5abc64` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5abc64` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5abc64` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5abc64` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5abc64` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5abc64` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5abc64` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5abc64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5abc64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5abc64` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5abc64` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3064 | `0x5abc64` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3065 | `0x5abc64` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x5abc64` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(unique, 0x1000141a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x5abc64` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5abc64` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0x1000142a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x5abc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001432, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 3070 | `0x5abc70` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3071 | `0x5abc74` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3072 | `0x5abc74` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3073 | `0x5abc74` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 3074 | `0x5abc74` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3075 | `0x5abc74` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 3076 | `0x5abc78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3077 | `0x5abc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x5abc80` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x1000039d, 8), (unique, 0x10001900, 8),...` | Direct function call |
| 3079 | `0x5abc80` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5abc80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5abc80` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5abc80` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5abc80` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5abc80` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5abc80` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5abc80` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5abc80` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5abc80` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5abc80` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5abc80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5abc80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5abc80` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5abc80` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x5abc80` | **CAST** | `(unique, 0x10001900, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3104 | `0x5abc80` | **CAST** | `(unique, 0x10001908, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3105 | `0x5abc84` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3106 | `0x5abc84` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3107 | `0x5abc88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100a, 8)` | Load value from memory address |
| 3108 | `0x5abc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x5abc88` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x5abc88` | **PTRSUB** | `(unique, 0x1000100a, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3111 | `0x5abc8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3112 | `0x5abc8c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x5abc8c` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x5abc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001012, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5abc94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3116 | `0x5abc98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3117 | `0x5abc9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3118 | `0x5abca0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3119 | `0x5abca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3120 | `0x5abcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001022, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3121 | `0x5abcac` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5abcac` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5abcac` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5abcac` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5abcac` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5abcac` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5abcac` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5abcac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5abcac` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5abcac` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5abcac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5abcac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5abcac` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5abcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x5abcac` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3136 | `0x5abcac` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3137 | `0x5abcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3138 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5abcb0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5abcb0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5abcb0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5abcb0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5abcb0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5abcb0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5abcb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5abcb0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5abcb0` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5abcb0` | **PTRSUB** | `(unique, 0x1000102a, 8)` | `(unique, 0x10000aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x5abcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x5abcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3155 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5abcb4` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5abcb4` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5abcb4` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5abcb4` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5abcb4` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5abcb4` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5abcb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5abcb4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5abcb4` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5abcb4` | **PTRSUB** | `(unique, 0x1000103a, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x5abcb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5abcb8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3172 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5abcb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5abcb8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5abcb8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5abcb8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5abcb8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5abcb8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5abcb8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5abcb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5abcb8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5abcbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x5abcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104a, 8), (const, 0x0, 4)` | Store value to memory address |
| 3197 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5abcc8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5abcc8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5abcc8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5abcc8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5abcc8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5abcc8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5abcc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5abcc8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5abcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x5abcc8` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x5abcc8` | **PTRSUB** | `(unique, 0x1000104a, 8)` | `(unique, 0x10000add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x5abccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000144a, 8), (const, 0x0, 4)` | Store value to memory address |
| 3214 | `0x5abccc` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5abccc` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5abccc` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5abccc` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5abccc` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5abccc` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5abccc` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5abccc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5abccc` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5abccc` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5abccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5abccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5abccc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5abccc` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x5abccc` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0x1000143a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3229 | `0x5abccc` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10001442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x5abccc` | **PTRSUB** | `(unique, 0x10001452, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x5abccc` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10001452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x5abccc` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(unique, 0x1000145a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x5abccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001462, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3234 | `0x5abcd0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3235 | `0x5abcd0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3236 | `0x5abcd0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3237 | `0x5abcd0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3238 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5abcd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5abcd0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5abcd0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5abcd0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5abcd0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5abcd0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5abcd0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5abcd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5abcd0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5abcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x5abce0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3263 | `0x5abce0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5abce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5abce0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5abce0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5abce0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5abce0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5abce0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5abce0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5abce0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5abce0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5abce0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5abce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5abce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5abce0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5abce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x5abcec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3290 | `0x5abcec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3291 | `0x5abcec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3292 | `0x5abcec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3293 | `0x5abcec` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5abcec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5abcec` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5abcec` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5abcec` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5abcec` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5abcec` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5abcec` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5abcec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5abcec` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5abcec` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5abcec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5abcec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5abcec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5abcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001062, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3319 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5abcf0` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5abcf0` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5abcf0` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5abcf0` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5abcf0` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5abcf0` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5abcf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5abcf0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5abcf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x5abcf0` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3334 | `0x5abcf0` | **PTRSUB** | `(unique, 0x10001062, 8)` | `(unique, 0x10000b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x5abcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3336 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5abcf4` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5abcf4` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5abcf4` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5abcf4` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5abcf4` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5abcf4` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5abcf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5abcf4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5abcf4` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5abcf4` | **PTRSUB** | `(unique, 0x1000106a, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5abcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5abcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3353 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5abcf8` | **INDIRECT** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5abcf8` | **INDIRECT** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5abcf8` | **INDIRECT** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5abcf8` | **INDIRECT** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5abcf8` | **INDIRECT** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5abcf8` | **INDIRECT** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5abcf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5abcf8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5abcf8` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x5abcf8` | **PTRSUB** | `(unique, 0x1000107a, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x5abcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000107a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x5abd00` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3370 | `0x5abd00` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3371 | `0x5abd00` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3372 | `0x5abd00` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3373 | `0x5abd00` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3374 | `0x5abd00` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3375 | `0x5abd00` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3376 | `0x5abd00` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3377 | `0x5abd00` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3378 | `0x5abd00` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3379 | `0x5abd00` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3380 | `0x5abd00` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3381 | `0x5abd00` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3382 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3383 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3384 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3385 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3386 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3387 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3388 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3389 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3390 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3391 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3392 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3393 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3394 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3395 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3396 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3397 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3398 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3399 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3400 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3401 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3402 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3403 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3404 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3405 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3406 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3407 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3408 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3409 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3410 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3411 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3412 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3413 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3414 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3415 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3416 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3417 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3418 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3419 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3420 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3421 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3422 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3423 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3424 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3425 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3426 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3427 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3428 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3429 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3430 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3431 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3432 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3433 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3434 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3435 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3436 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3437 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3438 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3439 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3440 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3441 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3442 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3443 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3444 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3445 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3446 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3447 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3448 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3449 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3450 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3451 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3452 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3453 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3454 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3455 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3456 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3457 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3458 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3459 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3460 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3461 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3462 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3463 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3464 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3465 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3466 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3467 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3468 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3469 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3470 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3471 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3472 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3473 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3474 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3475 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3476 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3477 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3478 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3479 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3480 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3481 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3482 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3483 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3484 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3485 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3486 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3487 | `0x5abd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3488 | `0x5abd30` | **COPY** | `(ram, 0xcbb8b0, 4)` | `(ram, 0xcbb8b0, 4)` | Direct copy/assignment of a value |
| 3489 | `0x5abd30` | **COPY** | `(ram, 0x985888, 4)` | `(ram, 0x985888, 4)` | Direct copy/assignment of a value |
| 3490 | `0x5abd30` | **COPY** | `(ram, 0x98588c, 4)` | `(ram, 0x98588c, 4)` | Direct copy/assignment of a value |
| 3491 | `0x5abd30` | **COPY** | `(ram, 0x985890, 4)` | `(ram, 0x985890, 4)` | Direct copy/assignment of a value |
| 3492 | `0x5abd30` | **COPY** | `(ram, 0x98589c, 4)` | `(ram, 0x98589c, 4)` | Direct copy/assignment of a value |
| 3493 | `0x5abd30` | **COPY** | `(ram, 0x9858a0, 4)` | `(ram, 0x9858a0, 4)` | Direct copy/assignment of a value |
| 3494 | `0x5abd30` | **COPY** | `(ram, 0x9858a4, 4)` | `(ram, 0x9858a4, 4)` | Direct copy/assignment of a value |
| 3495 | `0x5abd30` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 3496 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a4, 4)` | `(ram, 0xcbb8a4, 4)` | Direct copy/assignment of a value |
| 3497 | `0x5abd30` | **COPY** | `(ram, 0xcbb8a8, 8)` | `(ram, 0xcbb8a8, 8)` | Direct copy/assignment of a value |
| 3498 | `0x5abd30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3499 | `0x5abd30` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3500 | `0x5abd30` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 3501 | `0x5abd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1661 | 2675 | 1014 |
| fVar27 | (unique, 0x1000146a, 4) | ? | — | 1986 | 17034 | 15048 |
| fVar27 | (register, 0x5000, 4) | ? | — | 689 | 11174 | 10485 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1720 | 17014 | 15294 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1796 | 1811 | 15 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1191 | 17100 | 15909 |
| fVar27 | (register, 0x5060, 4) | ? | — | 430 | 459 | 29 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1491 | 1507 | 16 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1284 | 1313 | 29 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 442 | 464 | 22 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1497 | 1512 | 15 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1296 | 1318 | 22 |
| lVar24 | (register, 0x4040, 8) | ? | — | 2325 | 2343 | 18 |
| lVar24 | (register, 0x4040, 8) | ? | — | 2464 | 2482 | 18 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 271 | 5749 | 5478 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 5749 | 5750 | 1 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 956 | 5749 | 4793 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 5749 | 5751 | 2 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 204 | 5750 | 5546 |
| lVar24 | (register, 0x40b0, 8) | ? | — | 839 | 5750 | 4911 |
| this | (register, 0x4000, 8) | ? | — | 1066 | 17030 | 15964 |
| uVar25 | (register, 0x4058, 4) | ? | — | 258 | 11112 | 10854 |
| uVar25 | (register, 0x4058, 4) | ? | — | 11111 | 11112 | 1 |
| uVar25 | (register, 0x4058, 4) | ? | — | 11112 | 11114 | 2 |
| uVar25 | (register, 0x4058, 4) | ? | — | 11112 | 11113 | 1 |
| uVar25 | (register, 0x40b8, 4) | ? | — | 237 | 11110 | 10873 |
| uVar25 | (register, 0x40b8, 4) | ? | — | 11108 | 11110 | 2 |
| uVar25 | (register, 0x40b8, 4) | ? | — | 11109 | 11110 | 1 |
| pCVar26 | (register, 0x40c0, 8) | ? | — | 2256 | 16245 | 13989 |
| pCVar26 | (register, 0x40c0, 8) | ? | — | 2395 | 16234 | 13839 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 494 | 2648 | 2154 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 519 | 2652 | 2133 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1923 | 2660 | 737 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 2049 | 2669 | 620 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1541 | 2656 | 1115 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1348 | 2664 | 1316 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 1373 | 2668 | 1295 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 1234 | 16654 | 15420 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 410 | 16948 | 16538 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 477 | 16271 | 15794 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1906 | 16329 | 14423 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1264 | 17019 | 15755 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1331 | 16390 | 15059 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1420 | 17008 | 15588 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 97 | 14460 | 14363 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 1079 | 14464 | 13385 |
| local_e8 | (register, 0x4040, 8) | ? | — | 11688 | 17010 | 5322 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11723 | 16953 | 5230 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11723 | 11724 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11724 | 11725 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11725 | 11726 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11726 | 11727 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11727 | 11727 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11688 | 11688 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11689 | 17024 | 5335 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11689 | 11690 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11690 | 11691 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11691 | 11692 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11692 | 11693 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 11693 | 11693 | 0 |
| uStack_c8 | (unique, 0x10000b62, 8) | ? | — | 12128 | 16417 | 4289 |
| uStack_c8 | (unique, 0x10000bfd, 8) | ? | — | 12129 | 16444 | 4315 |
| uStack_c8 | (unique, 0x10000c80, 8) | ? | — | 12127 | 16468 | 4341 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 68 | 12154 | 12086 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12090 | 12091 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12091 | 12143 | 52 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12092 | 12143 | 51 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12093 | 12143 | 50 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12094 | 12143 | 49 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12080 | 12155 | 75 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12081 | 12155 | 74 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12082 | 12148 | 66 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12084 | 12154 | 70 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12085 | 12147 | 62 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12147 | 12154 | 7 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12086 | 12147 | 61 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12086 | 12141 | 55 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12087 | 12141 | 54 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12088 | 12141 | 53 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12089 | 12141 | 52 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12148 | 12155 | 7 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12083 | 12148 | 65 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12083 | 12083 | 0 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12061 | 12151 | 90 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12062 | 12151 | 89 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12062 | 12152 | 90 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12140 | 12141 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12138 | 12143 | 5 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12138 | 12140 | 2 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12116 | 12140 | 24 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12095 | 16417 | 4322 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12095 | 12096 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12096 | 16417 | 4321 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12106 | 12135 | 29 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12135 | 16468 | 4333 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12105 | 12124 | 19 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12101 | 12124 | 23 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12124 | 16468 | 4344 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12107 | 12129 | 22 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12107 | 12133 | 26 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12108 | 12134 | 26 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12108 | 12134 | 26 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12097 | 16468 | 4371 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12102 | 12123 | 21 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12102 | 12119 | 17 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12103 | 12119 | 16 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12104 | 12119 | 15 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12119 | 12130 | 11 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12098 | 12122 | 24 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12098 | 12120 | 22 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12099 | 12120 | 21 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12100 | 12120 | 20 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12120 | 12130 | 10 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12130 | 16468 | 4338 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12127 | 12134 | 7 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12127 | 12137 | 10 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12118 | 16444 | 4326 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12097 | 12137 | 40 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12109 | 12128 | 19 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12109 | 12110 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12110 | 12111 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12111 | 12112 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12112 | 12113 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12113 | 12113 | 0 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12150 | 12152 | 2 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12063 | 12152 | 89 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12073 | 12142 | 69 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12068 | 12069 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12069 | 12070 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12070 | 12071 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12063 | 12064 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12064 | 12065 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12065 | 12066 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12066 | 12067 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12067 | 12142 | 75 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12071 | 12142 | 71 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12074 | 12142 | 68 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12074 | 12074 | 0 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12072 | 12125 | 53 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12075 | 12125 | 50 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12075 | 12076 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12076 | 12077 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12077 | 12078 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12078 | 12079 | 1 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 12079 | 12079 | 0 |
| local_f8 | (register, 0x5000, 4) | ? | — | 2648 | 11422 | 8774 |
| local_f8 | (register, 0x5000, 4) | ? | — | 2664 | 11388 | 8724 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11371 | 11461 | 90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11371 | 11461 | 90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11372 | 11461 | 89 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11372 | 11462 | 90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11422 | 11423 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11423 | 11423 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11460 | 11462 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11373 | 11462 | 89 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11383 | 11435 | 52 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11378 | 11379 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11379 | 11380 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11380 | 11381 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11373 | 11374 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11374 | 11375 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11375 | 11376 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11376 | 11377 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11377 | 11435 | 58 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11381 | 17183 | 5802 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11382 | 17184 | 5802 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11368 | 11435 | 67 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11385 | 11435 | 50 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11385 | 11386 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11386 | 11387 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11387 | 11387 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11388 | 11389 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 11389 | 11389 | 0 |
| local_d0 | (unique, 0x10000b5a, 8) | ? | — | 12033 | 16416 | 4383 |
| local_d0 | (unique, 0x10000bf5, 8) | ? | — | 12034 | 16443 | 4409 |
| local_d0 | (unique, 0x10000c78, 8) | ? | — | 12032 | 16467 | 4435 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 66 | 12059 | 11993 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11995 | 11996 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11996 | 12048 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11997 | 12048 | 51 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11998 | 12048 | 50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11999 | 12048 | 49 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11985 | 12060 | 75 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11986 | 12060 | 74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11987 | 12053 | 66 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11989 | 12059 | 70 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11990 | 12052 | 62 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12052 | 12059 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11991 | 12052 | 61 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11991 | 12046 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11992 | 12046 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11993 | 12046 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11994 | 12046 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12053 | 12060 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11988 | 12053 | 65 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11988 | 11988 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11966 | 12056 | 90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11967 | 12056 | 89 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11967 | 12057 | 90 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12045 | 12046 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12043 | 12048 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12043 | 12045 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12019 | 12045 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12019 | 12020 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12020 | 12021 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12000 | 16416 | 4416 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12000 | 12001 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12001 | 16416 | 4415 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12011 | 12040 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12040 | 16467 | 4427 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12010 | 12029 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12006 | 12029 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12029 | 16467 | 4438 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12012 | 12034 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12012 | 12038 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12013 | 12039 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12013 | 12039 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12002 | 16467 | 4465 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12007 | 12028 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12007 | 12024 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12008 | 12024 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12009 | 12024 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12024 | 12035 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12003 | 12027 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12003 | 12025 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12004 | 12025 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12005 | 12025 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12025 | 12035 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12035 | 16467 | 4432 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12032 | 12039 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12032 | 12042 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12023 | 16443 | 4420 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12002 | 12042 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12014 | 12033 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12014 | 12015 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12015 | 12016 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12016 | 12017 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12017 | 12018 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12018 | 12018 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 12055 | 12057 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11968 | 12057 | 89 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11978 | 12047 | 69 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11973 | 11974 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11974 | 11975 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11975 | 11976 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11968 | 11969 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11969 | 11970 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11970 | 11971 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11971 | 11972 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11972 | 12047 | 75 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11976 | 12047 | 71 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11979 | 12047 | 68 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11979 | 11979 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11977 | 12030 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11980 | 12030 | 50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11980 | 11981 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11981 | 11982 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11982 | 11983 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11983 | 11984 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 11984 | 11984 | 0 |
| local_c0 | (unique, 0x10000b6a, 8) | ? | — | 12233 | 16418 | 4185 |
| local_c0 | (unique, 0x10000c05, 8) | ? | — | 12234 | 16445 | 4211 |
| local_c0 | (unique, 0x10000c88, 8) | ? | — | 12232 | 16469 | 4237 |
| local_c0 | (register, 0x4040, 8) | ? | — | 12251 | 16969 | 4718 |
| local_c0 | (register, 0x4040, 8) | ? | — | 12253 | 16941 | 4688 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12166 | 12257 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12195 | 12196 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12196 | 12248 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12197 | 12248 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12198 | 12248 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12199 | 12248 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12189 | 12190 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12190 | 12253 | 63 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12191 | 12253 | 62 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12191 | 12246 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12192 | 12246 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12193 | 12246 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12194 | 12246 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12166 | 12257 | 91 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12167 | 12257 | 90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12167 | 12251 | 84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12245 | 12246 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12243 | 12248 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12243 | 12245 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12200 | 16418 | 4218 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12200 | 12201 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12201 | 16418 | 4217 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12211 | 12240 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12240 | 16469 | 4229 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12210 | 12229 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12206 | 12229 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12229 | 16469 | 4240 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12212 | 12234 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12212 | 12238 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12213 | 12239 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12213 | 12239 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12202 | 16469 | 4267 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12207 | 12228 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12207 | 12224 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12208 | 12224 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12209 | 12224 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12224 | 12235 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12203 | 12227 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12203 | 12225 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12204 | 12225 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12205 | 12225 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12225 | 12235 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12235 | 16469 | 4234 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12232 | 12239 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12232 | 12242 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12223 | 16445 | 4222 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12202 | 12242 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12214 | 12233 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12156 | 12215 | 59 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12215 | 12216 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12216 | 12217 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12217 | 12218 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12218 | 12218 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12168 | 14521 | 2353 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12178 | 12247 | 69 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12173 | 12174 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12174 | 12175 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12175 | 12176 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12168 | 12169 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12169 | 12170 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12159 | 12171 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12171 | 12172 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12172 | 12247 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12176 | 12247 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12179 | 12247 | 68 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12179 | 12179 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12177 | 12230 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12180 | 12230 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12160 | 12181 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12181 | 12182 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12182 | 12183 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12183 | 12184 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12184 | 12184 | 0 |
| local_d8 | (unique, 0x10000b52, 8) | ? | — | 11940 | 16415 | 4475 |
| local_d8 | (unique, 0x10000bed, 8) | ? | — | 11941 | 16442 | 4501 |
| local_d8 | (unique, 0x10000c70, 8) | ? | — | 11939 | 16466 | 4527 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 70 | 11964 | 11894 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11900 | 11901 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11901 | 11953 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11902 | 11953 | 51 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11903 | 11953 | 50 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11867 | 11953 | 86 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11868 | 11938 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11890 | 11965 | 75 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11891 | 11965 | 74 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11892 | 11958 | 66 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11894 | 11964 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11895 | 11957 | 62 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11957 | 11964 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11896 | 11957 | 61 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11896 | 11951 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11897 | 11951 | 54 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11898 | 11951 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11869 | 11951 | 82 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11870 | 11937 | 67 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11958 | 11965 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11893 | 11958 | 65 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11893 | 11893 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11871 | 11961 | 90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11872 | 11961 | 89 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11872 | 11962 | 90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11937 | 11951 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11938 | 11953 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11937 | 11938 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11924 | 11937 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11905 | 16415 | 4510 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11905 | 11906 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11906 | 16415 | 4509 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11916 | 11947 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11947 | 16466 | 4519 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11915 | 11934 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11911 | 11934 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11934 | 16466 | 4532 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11917 | 11941 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11917 | 11945 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11918 | 11946 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11918 | 11946 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11907 | 16466 | 4559 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11912 | 11933 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11912 | 11929 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11913 | 11929 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11914 | 11929 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11929 | 11942 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11908 | 11932 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11908 | 11930 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11909 | 11930 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11910 | 11930 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11930 | 11942 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11942 | 16466 | 4524 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11939 | 11946 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11939 | 11949 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11928 | 16442 | 4514 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11907 | 11949 | 42 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11919 | 11940 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11919 | 11920 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11920 | 11921 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11921 | 11922 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11922 | 11923 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11923 | 11923 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11960 | 11962 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11873 | 11962 | 89 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11883 | 11952 | 69 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11878 | 11879 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11879 | 11880 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11880 | 11881 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11873 | 11874 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11874 | 11875 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11875 | 11876 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11876 | 11877 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11877 | 11952 | 75 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11881 | 11952 | 71 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11884 | 11952 | 68 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11884 | 11884 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11882 | 11935 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11885 | 11935 | 50 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11885 | 11886 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11886 | 11887 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11887 | 11888 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11888 | 11889 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 11889 | 11889 | 0 |
| local_b0 | (unique, 0x10000b76, 8) | ? | — | 12435 | 16420 | 3985 |
| local_b0 | (unique, 0x10000c11, 8) | ? | — | 12436 | 16447 | 4011 |
| local_b0 | (unique, 0x10000c94, 8) | ? | — | 12434 | 16471 | 4037 |
| local_b0 | (unique, 0x100015ea, 8) | ? | — | 12370 | 17083 | 4713 |
| local_b0 | (register, 0x4040, 8) | ? | — | 12375 | 16978 | 4603 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12368 | 12461 | 93 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12397 | 12398 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12398 | 12450 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12399 | 12450 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12400 | 12450 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12401 | 12450 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12391 | 12461 | 70 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12392 | 12454 | 62 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12454 | 12461 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12393 | 12454 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12393 | 12448 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12394 | 12448 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12395 | 12448 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12396 | 12448 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12368 | 12458 | 90 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12369 | 12458 | 89 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12369 | 12459 | 90 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12447 | 12448 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12445 | 12450 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12445 | 12447 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12402 | 16420 | 4018 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12402 | 12403 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12403 | 16420 | 4017 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12413 | 12442 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12442 | 16471 | 4029 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12412 | 12431 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12408 | 12431 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12431 | 16471 | 4040 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12414 | 12436 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12414 | 12440 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12415 | 12441 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12415 | 12441 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12404 | 16471 | 4067 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12409 | 12430 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12409 | 12426 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12410 | 12426 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12411 | 12426 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12426 | 12437 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12405 | 12429 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12405 | 12427 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12406 | 12427 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12407 | 12427 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12427 | 12437 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12437 | 16471 | 4034 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12434 | 12441 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12434 | 12444 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12425 | 16447 | 4022 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12404 | 12444 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12435 | 16952 | 4517 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12457 | 12459 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12380 | 12459 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12380 | 12449 | 69 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12375 | 12376 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12376 | 12377 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12377 | 12378 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12370 | 12371 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12371 | 12372 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12372 | 12373 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12373 | 12374 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12374 | 12449 | 75 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12365 | 12432 | 67 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12357 | 12449 | 92 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12381 | 12449 | 68 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12381 | 12381 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12367 | 12432 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12379 | 12432 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12382 | 17023 | 4641 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12382 | 12383 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12383 | 12384 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 12384 | 12385 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar9 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar24 | (register, 0x40b0, 8) | 0x5ab47c | INT_MULT@0x5ab498 |
| lVar24 | (register, 0x40b0, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| uVar25 | (register, 0x4058, 4) | 0x5ab47c | STORE@0x5ab48c |
| uVar25 | (register, 0x40b8, 4) | 0x5ab464 | STORE@0x5ab474 |
| uStack_c8 | (unique, 0x10000b62, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| uStack_c8 | (unique, 0x10000bfd, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| uStack_c8 | (unique, 0x10000c80, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab324 | MULTIEQUAL@0x5ab34c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab3cc | MULTIEQUAL@0x5ab3d0 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab3d0 | INDIRECT@0x5ab3d8 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab414 | INDIRECT@0x5ab420 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab47c | INDIRECT@0x5ab498 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab7a4 | INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, INDIRECT@0x5ab5ac, INDIRECT@0x5ab588, MULTIEQUA... |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab7b4 | INDIRECT@0x5ab7ec |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab884 | MULTIEQUAL@0x5ab8a8 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5ab8a8 | INDIRECT@0x5aba08, INDIRECT@0x5ab964, INDIRECT@0x5ab8d0, MULTIEQUAL@0x5abb50 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5abb50 | INDIRECT@0x5abb78 |
| uStack_c8 | (stack, 0xffffffffffffff38, 8) | 0x5abc48 | INDIRECT@0x5abc80 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5ab414 | INDIRECT@0x5ab420 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5ab884 | MULTIEQUAL@0x5ab8a8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5ab8a8 | INDIRECT@0x5aba08, INDIRECT@0x5ab964, INDIRECT@0x5ab8d0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5abc48 | INDIRECT@0x5abc80 |
| local_d0 | (unique, 0x10000b5a, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_d0 | (unique, 0x10000bf5, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| local_d0 | (unique, 0x10000c78, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab324 | MULTIEQUAL@0x5ab34c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab3cc | MULTIEQUAL@0x5ab3d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab3d0 | INDIRECT@0x5ab3d8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab414 | INDIRECT@0x5ab420 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab47c | INDIRECT@0x5ab48c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab7a4 | INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, INDIRECT@0x5ab5ac, INDIRECT@0x5ab588, MULTIEQUA... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab7b4 | INDIRECT@0x5ab7ec |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab884 | MULTIEQUAL@0x5ab8a8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5ab8a8 | INDIRECT@0x5aba08, INDIRECT@0x5ab964, INDIRECT@0x5ab8d0, MULTIEQUAL@0x5abb50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5abb50 | INDIRECT@0x5abb78 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5abc48 | INDIRECT@0x5abc80 |
| local_c0 | (unique, 0x10000b6a, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_c0 | (unique, 0x10000c05, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| local_c0 | (unique, 0x10000c88, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab414 | INDIRECT@0x5ab420 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab47c | INDIRECT@0x5ab4bc, MULTIEQUAL@0x5ab4d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab7a4 | INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, INDIRECT@0x5ab5ac, INDIRECT@0x5ab588, MULTIEQUA... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab7b4 | INDIRECT@0x5ab7ec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ab8a8 | SUBPIECE@0x5ab918, SUBPIECE@0x5ab918, INDIRECT@0x5aba08, INDIRECT@0x5ab964, INDIRECT@0x... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5abb50 | INDIRECT@0x5abb78 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5abc48 | INDIRECT@0x5abc80 |
| local_d8 | (unique, 0x10000b52, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_d8 | (unique, 0x10000bed, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| local_d8 | (unique, 0x10000c70, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab324 | MULTIEQUAL@0x5ab34c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab3cc | MULTIEQUAL@0x5ab3d0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab3d0 | INDIRECT@0x5ab3d8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab414 | INDIRECT@0x5ab420 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab47c | INDIRECT@0x5ab48c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab7a4 | INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, INDIRECT@0x5ab5ac, INDIRECT@0x5ab588, MULTIEQUA... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab7b4 | INDIRECT@0x5ab7ec |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab884 | MULTIEQUAL@0x5ab8a8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5ab8a8 | INDIRECT@0x5aba08, INDIRECT@0x5ab964, INDIRECT@0x5ab8d0, MULTIEQUAL@0x5abb50 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5abb50 | INDIRECT@0x5abb78 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x5abc48 | INDIRECT@0x5abc80 |
| local_b0 | (unique, 0x10000b76, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_b0 | (unique, 0x10000c11, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| local_b0 | (unique, 0x10000c94, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab324 | MULTIEQUAL@0x5ab34c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab414 | INDIRECT@0x5ab420 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab47c | INDIRECT@0x5ab4bc, MULTIEQUAL@0x5ab4d0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778, MULTIEQUAL@0x5ab7b4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4, MULTIEQUAL@0x5ab7b4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab7a4 | INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, INDIRECT@0x5ab5ac, INDIRECT@0x5ab588, MULTIEQUA... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab7b4 | SUBPIECE@0x5ab7d0, SUBPIECE@0x5ab7d0, SUBPIECE@0x5ab7e0, SUBPIECE@0x5ab7e0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab884 | MULTIEQUAL@0x5ab8a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5ab8a8 | INDIRECT@0x5ab8d0, MULTIEQUAL@0x5abb50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5abb50 | INDIRECT@0x5abb78 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5abc48 | SUBPIECE@0x5abc64, SUBPIECE@0x5abc64, SUBPIECE@0x5abc74, SUBPIECE@0x5abc74, INDIRECT@0x... |
| this_01 | (register, 0x4000, 8) | 0x5ab8a8 | CALL@0x5ab8d0 |
| pCVar13 | (unique, 0x10000b3e, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4 |
| pCVar13 | (unique, 0x10000bd1, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5d0 |
| pCVar13 | (unique, 0x10000c54, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab6cc | MULTIEQUAL@0x5ab724 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab650 | MULTIEQUAL@0x5ab6a8 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab7a4 | CALL@0x5ab604, MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c, MULTIEQUA... |
| pCVar13 | (register, 0x4008, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab5d0 | MULTIEQUAL@0x5ab76c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab47c | MULTIEQUAL@0x5ab4d0 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| pCVar13 | (register, 0x4008, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| pCVar13 | (register, 0x4008, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab638 |
| bVar8 | (unique, 0x10000320, 1) | 0x5ab7a4 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c, MULTIEQUAL@0x5ab73c, CBR... |
| bVar8 | (unique, 0x10000321, 1) | 0x5ab73c | BOOL_NEGATE@0x5ab740 |
| bVar8 | (unique, 0x10000322, 1) | 0x5ab6cc | MULTIEQUAL@0x5ab724, MULTIEQUAL@0x5ab724, MULTIEQUAL@0x5ab724 |
| bVar8 | (unique, 0x10000323, 1) | 0x5ab650 | MULTIEQUAL@0x5ab6a8, MULTIEQUAL@0x5ab6a8, MULTIEQUAL@0x5ab6a8 |
| bVar8 | (unique, 0x10000325, 1) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| bVar8 | (unique, 0x10000327, 1) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| bVar8 | (unique, 0x1000032b, 1) | 0x5ab778 | MULTIEQUAL@0x5ab7a4 |
| bVar8 | (register, 0x4000, 1) | 0x5ab5b0 | INT_EQUAL@0x5ab5b8 |
| pCVar11 | (unique, 0x10000b36, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4 |
| pCVar11 | (unique, 0x10000bc9, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5d0 |
| pCVar11 | (unique, 0x10000ca1, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab6cc | COPY@0x5ab6d0 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab650 | COPY@0x5ab654 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab7a4 | CAST@0x5ab604, MULTIEQUAL@0x5ab6cc, CAST@0x5ab5ac, CAST@0x5ab588, MULTIEQUAL@0x5ab650, ... |
| pCVar11 | (register, 0x4000, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab5d0 | MULTIEQUAL@0x5ab76c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab47c | MULTIEQUAL@0x5ab4d0 |
| pCVar11 | (register, 0x4000, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| pCVar11 | (register, 0x4000, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ab338 | PTRSUB@0x5ab33c, PTRSUB@0x5ab344, PTRSUB@0x5ab344 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ab894 | PTRSUB@0x5ab898, PTRSUB@0x5ab8a0, PTRSUB@0x5ab8a0 |
| uVar20 | (register, 0x4060, 4) | 0x5ab47c | STORE@0x5ab498 |
| pCVar21 | (register, 0x4000, 8) | 0x5ab414 | CALL@0x5ab420 |
| pCVar21 | (register, 0x40a0, 8) | 0x5ab47c | INT_NOTEQUAL@0x5ab6c0, PTRSUB@0x5ab6c4, INT_NOTEQUAL@0x5ab644, PTRSUB@0x5ab648 |
| pCVar21 | (register, 0x40a0, 8) | 0x5ab34c | MULTIEQUAL@0x5ab47c, MULTIEQUAL@0x5ab47c |
| pCVar22 | (unique, 0x10000bb8, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| pCVar22 | (unique, 0x10000c4b, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778 |
| pCVar22 | (register, 0x40a0, 8) | 0x5ab5c0 | MULTIEQUAL@0x5ab5d0 |
| pCVar22 | (register, 0x40a8, 8) | 0x5ab778 | COPY@0x5ab780 |
| pCVar22 | (register, 0x40a8, 8) | 0x5ab5d0 | MULTIEQUAL@0x5ab778 |
| pCVar23 | (register, 0x4008, 8) | 0x5ab3d0 | PTRSUB@0x5ab3d8 |
| pCVar23 | (register, 0x40a8, 8) | 0x5ab7a4 | COPY@0x5ab524, INT_NOTEQUAL@0x5ab590, COPY@0x5ab5ac, PTRSUB@0x5ab5ac, INT_EQUAL@0x5ab56... |
| pCVar23 | (register, 0x40a8, 8) | 0x5ab47c | COPY@0x5ab50c |
| pCVar23 | (register, 0x40a8, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| pCVar23 | (register, 0x40a8, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| pCVar23 | (register, 0x40a8, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| pCVar23 | (register, 0x40b8, 8) | 0x5ab788 | PTRSUB@0x5ab79c |
| lVar17 | (register, 0x4048, 8) | 0x5ab47c | INT_MULT@0x5ab490 |
| lVar17 | (register, 0x4048, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| lVar17 | (register, 0x40a0, 8) | 0x5ab6cc | INT_ADD@0x5ab6cc, INT_ADD@0x5ab724, INT_ADD@0x5ab728 |
| lVar17 | (register, 0x40a0, 8) | 0x5ab650 | INT_ADD@0x5ab650, INT_ADD@0x5ab6a8, INT_ADD@0x5ab6ac |
| uVar18 | (register, 0x4050, 4) | 0x5ab47c | STORE@0x5ab490 |
| lVar19 | (register, 0x4058, 8) | 0x5ab464 | INT_LEFT@0x5ab468 |
| in_x2 | (unique, 0x10000b46, 8) | 0x5ab4d0 | MULTIEQUAL@0x5ab7a4 |
| in_x2 | (unique, 0x10000bd9, 8) | 0x5ab79c | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab5d0 |
| in_x2 | (unique, 0x10000c5c, 8) | 0x5ab638 | MULTIEQUAL@0x5ab778 |
| in_x2 | (register, 0x4010, 8) | 0x5ab554 | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| in_x2 | (register, 0x4010, 8) | 0x5ab73c | MULTIEQUAL@0x5ab79c, MULTIEQUAL@0x5ab638 |
| in_x2 | (register, 0x4010, 8) | 0x5ab6a8 | MULTIEQUAL@0x5ab650, MULTIEQUAL@0x5ab73c |
| in_x2 | (register, 0x4010, 8) | 0x5ab650 | INDIRECT@0x5ab664, MULTIEQUAL@0x5ab6a8 |
| in_x2 | (register, 0x4010, 8) | 0x5ab724 | MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab73c |
| in_x2 | (register, 0x4010, 8) | 0x5ab6cc | INDIRECT@0x5ab6e0, MULTIEQUAL@0x5ab724 |
| in_x2 | (register, 0x4010, 8) | 0x5ab788 | MULTIEQUAL@0x5ab79c |
| in_x2 | (register, 0x4010, 8) | 0x5ab7a4 | PTRSUB@0x5ab604, INDIRECT@0x5ab604, MULTIEQUAL@0x5ab6cc, MULTIEQUAL@0x5ab650, MULTIEQUA... |
| in_x2 | (register, 0x4010, 8) | 0x5ab778 | MULTIEQUAL@0x5ab7a4 |
| in_x2 | (register, 0x4010, 8) | 0x5ab76c | MULTIEQUAL@0x5ab778 |
| in_x2 | (register, 0x4010, 8) | 0x5ab5d0 | INDIRECT@0x5ab5dc, MULTIEQUAL@0x5ab76c |
| in_x2 | (register, 0x4010, 8) | 0x5ab5c0 | INDIRECT@0x5ab5c8 |
| in_x2 | (register, 0x4010, 8) | 0x5ab5b0 | MULTIEQUAL@0x5ab5c0, MULTIEQUAL@0x5ab638 |
| in_x2 | (register, 0x4010, 8) | 0x5ab47c | MULTIEQUAL@0x5ab4d0 |
| in_x2 | (register, 0x4010, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| in_x2 | (register, 0x4010, 8) | 0x5ab45c | MULTIEQUAL@0x5ab464 |
| in_x2 | (register, 0x4010, 8) | 0x5ab34c | INDIRECT@0x5ab350 |
| in_x2 | (register, 0x4010, 8) | 0x5ab440 | MULTIEQUAL@0x5ab47c |
| in_x2 | (register, 0x4010, 8) | 0x5ab324 | MULTIEQUAL@0x5ab34c |
| lVar14 | (register, 0x4040, 8) | 0x5ab47c | INT_MULT@0x5ab48c |
| lVar14 | (register, 0x4040, 8) | 0x5ab464 | MULTIEQUAL@0x5ab47c |
| lVar14 | (register, 0x40d0, 8) | 0x5ab7a4 | INT_MULT@0x5ab7a8, INT_SLESS@0x5ab774, INT_SLESS@0x5ab638, INT_ADD@0x5ab77c |

### SSA Def-Use Graph

Nodes: 783 | Edges: 2114

## Decompiler AST

Nodes: 7117 | Edges: 7116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ab160 | — |
| block_1 | BlockNode | B1 | 0x5ab1b0 | — |
| block_2 | BlockNode | B2 | 0x5ab2d8 | — |
| block_3 | BlockNode | B3 | 0x5ab2e0 | — |
| block_4 | BlockNode | B4 | 0x5ab324 | — |
| block_5 | BlockNode | B5 | 0x5ab338 | — |
| block_6 | BlockNode | B6 | 0x5ab338 | — |
| block_7 | BlockNode | B7 | 0x5ab2e8 | — |
| block_8 | BlockNode | B8 | 0x5ab34c | — |
| block_9 | BlockNode | B9 | 0x5ab3ec | — |
| block_10 | BlockNode | B10 | 0x5ab358 | — |
| block_11 | BlockNode | B11 | 0x5ab438 | — |
| block_12 | BlockNode | B12 | 0x5ab36c | — |
| block_13 | BlockNode | B13 | 0x5ab380 | — |
| block_14 | BlockNode | B14 | 0x5ab440 | — |
| block_15 | BlockNode | B15 | 0x5ab3ac | — |
| block_16 | BlockNode | B16 | 0x5ab1d8 | — |
| block_17 | BlockNode | B17 | 0x5abd00 | — |
| block_18 | BlockNode | B18 | 0x5ab1e4 | — |
| block_19 | BlockNode | B19 | 0x5ab3e0 | — |
| block_20 | BlockNode | B20 | 0x5ab20c | — |
| block_21 | BlockNode | B21 | 0x5ab428 | — |
| block_22 | BlockNode | B22 | 0x5ab220 | — |
| block_23 | BlockNode | B23 | 0x5ab234 | — |
| block_24 | BlockNode | B24 | 0x5ab45c | — |
| block_25 | BlockNode | B25 | 0x5ab25c | — |
| block_26 | BlockNode | B26 | 0x5ab464 | — |
| block_27 | BlockNode | B27 | 0x5ab47c | — |
| block_28 | BlockNode | B28 | 0x5ab4ac | — |
| block_29 | BlockNode | B29 | 0x5ab4d0 | — |
| block_30 | BlockNode | B30 | 0x5ab4d4 | — |
| block_31 | BlockNode | B31 | 0x5ab7a4 | — |
| block_32 | BlockNode | B32 | 0x5ab510 | — |
| block_33 | BlockNode | B33 | 0x5ab5fc | — |
| block_34 | BlockNode | B34 | 0x5ab590 | — |
| block_35 | BlockNode | B35 | 0x5ab6bc | — |
| block_36 | BlockNode | B36 | 0x5ab6c4 | — |
| block_37 | BlockNode | B37 | 0x5ab6cc | — |
| block_38 | BlockNode | B38 | 0x5ab6d4 | — |
| block_39 | BlockNode | B39 | 0x5ab6ec | — |
| block_40 | BlockNode | B40 | 0x5ab700 | — |
| block_41 | BlockNode | B41 | 0x5ab720 | — |
| block_42 | BlockNode | B42 | 0x5ab724 | — |
| block_43 | BlockNode | B43 | 0x5ab594 | — |
| block_44 | BlockNode | B44 | 0x5ab56c | — |
| block_45 | BlockNode | B45 | 0x5ab570 | — |
| block_46 | BlockNode | B46 | 0x5ab5b0 | — |
| block_47 | BlockNode | B47 | 0x5ab62c | — |
| block_48 | BlockNode | B48 | 0x5ab640 | — |
| block_49 | BlockNode | B49 | 0x5ab648 | — |
| block_50 | BlockNode | B50 | 0x5ab650 | — |
| block_51 | BlockNode | B51 | 0x5ab658 | — |
| block_52 | BlockNode | B52 | 0x5ab670 | — |
| block_53 | BlockNode | B53 | 0x5ab684 | — |
| block_54 | BlockNode | B54 | 0x5ab788 | — |
| block_55 | BlockNode | B55 | 0x5ab6a4 | — |
| block_56 | BlockNode | B56 | 0x5ab6a8 | — |
| block_57 | BlockNode | B57 | 0x5ab73c | — |
| block_58 | BlockNode | B58 | 0x5ab528 | — |
| block_59 | BlockNode | B59 | 0x5abb80 | — |
| block_60 | BlockNode | B60 | 0x5ab554 | — |
| block_61 | BlockNode | B61 | 0x5ab79c | — |
| block_62 | BlockNode | B62 | 0x5ab5c0 | — |
| block_63 | BlockNode | B63 | 0x5ab5d0 | — |
| block_64 | BlockNode | B64 | 0x5ab5dc | — |
| block_65 | BlockNode | B65 | 0x5ab61c | — |
| block_66 | BlockNode | B66 | 0x5ab748 | — |
| block_67 | BlockNode | B67 | 0x5ab758 | — |
| block_68 | BlockNode | B68 | 0x5ab764 | — |
| block_69 | BlockNode | B69 | 0x5ab750 | — |
| block_70 | BlockNode | B70 | 0x5ab624 | — |
| block_71 | BlockNode | B71 | 0x5ab5f4 | — |
| block_72 | BlockNode | B72 | 0x5ab76c | — |
| block_73 | BlockNode | B73 | 0x5ab638 | — |
| block_74 | BlockNode | B74 | 0x5ab778 | — |
| block_75 | BlockNode | B75 | 0x5ab7b4 | — |
| block_76 | BlockNode | B76 | 0x5ab870 | — |
| block_77 | BlockNode | B77 | 0x5abcfc | — |
| block_78 | BlockNode | B78 | 0x5ab278 | — |
| block_79 | BlockNode | B79 | 0x5ab298 | — |
| block_80 | BlockNode | B80 | 0x5ab2b0 | — |
| block_81 | BlockNode | B81 | 0x5ab3cc | — |
| block_82 | BlockNode | B82 | 0x5ab2c4 | — |
| block_83 | BlockNode | B83 | 0x5ab3d0 | — |
| block_84 | BlockNode | B84 | 0x5ab304 | — |
| block_85 | BlockNode | B85 | 0x5ab3f8 | — |
| block_86 | BlockNode | B86 | 0x5ab400 | — |
| block_87 | BlockNode | B87 | 0x5ab40c | — |
| block_88 | BlockNode | B88 | 0x5ab884 | — |
| block_89 | BlockNode | B89 | 0x5ab894 | — |
| block_90 | BlockNode | B90 | 0x5ab894 | — |
| block_91 | BlockNode | B91 | 0x5ab314 | — |
| block_92 | BlockNode | B92 | 0x5ab31c | — |
| block_93 | BlockNode | B93 | 0x5ab414 | — |
| block_94 | BlockNode | B94 | 0x5ab8a8 | — |
| block_95 | BlockNode | B95 | 0x5ab8b4 | — |
| block_96 | BlockNode | B96 | 0x5ab910 | — |
| block_97 | BlockNode | B97 | 0x5ab9c8 | — |
| block_98 | BlockNode | B98 | 0x5ab9d0 | — |
| block_99 | BlockNode | B99 | 0x5abab8 | — |
| block_100 | BlockNode | B100 | 0x5ab91c | — |
| block_101 | BlockNode | B101 | 0x5ab9a4 | — |
| block_102 | BlockNode | B102 | 0x5abb08 | — |
| block_103 | BlockNode | B103 | 0x5abba8 | — |
| block_104 | BlockNode | B104 | 0x5abc1c | — |
| block_105 | BlockNode | B105 | 0x5abc34 | — |
| block_106 | BlockNode | B106 | 0x5abc08 | — |
| block_107 | BlockNode | B107 | 0x5ab8c4 | — |
| block_108 | BlockNode | B108 | 0x5ab904 | — |
| block_109 | BlockNode | B109 | 0x5ab9c0 | — |
| block_110 | BlockNode | B110 | 0x5abc48 | — |
| block_111 | BlockNode | B111 | 0x5abb50 | — |
| stmt_0 | StmtNode | store | 0x5ab19c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42340000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ab19c | 1 |
| expr_3 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x3e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ab19c | 2 |
| expr_5 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x3e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ab19c | 3 |
| expr_7 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x3e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ab19c | 4 |
| expr_9 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x3e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ab19c | 5 |
| expr_11 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ab19c | 6 |
| expr_13 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ab19c | 7 |
| expr_15 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ab19c | 8 |
| expr_17 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ab19c | 9 |
| expr_19 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ab19c | 10 |
| expr_21 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ab19c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ab19c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ab19c | 13 |
| expr_27 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ab19c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ab19c | 15 |
| expr_31 | ExprNode | (unique, 0x1000146e, 8) (unique, 0x10001686, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ab19c | 16 |
| expr_33 | ExprNode | (unique, 0x10001686, 8) (ram, 0xcbb208, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ab1a0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ab1a0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ab1a4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff28, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5ab1a8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ab1a8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ab1ac | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5ab1ac | 23 |
| expr_47 | ExprNode | None (ram, 0x5ab278, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ab1c4 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb8a4, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5ab1c8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ab1c8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcbb208, 8), (const, 0x5a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ab1cc | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000168e, 1), (const, 0x7, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ab1cc | 28 |
| expr_57 | ExprNode | (unique, 0x1000168e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ab1d0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5ab1d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5ab2d8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ab1d8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5ab1e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5abd00, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ab1e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ab1e8 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5ab1fc | 35 |
| expr_71 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x100016d3, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x5ab1fc | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ab1fc | 37 |
| expr_75 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x86, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ab1fc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ab1fc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x86, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ab1fc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ab1fc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ab1fc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ab1fc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ab1fc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ab1fc | 45 |
| expr_91 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ab1fc | 46 |
| expr_93 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ab1fc | 47 |
| expr_95 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ab1fc | 48 |
| expr_97 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ab1fc | 49 |
| expr_99 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ab1fc | 50 |
| expr_101 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x86, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ab1fc | 51 |
| expr_103 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ab1fc | 52 |
| expr_105 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ab1fc | 53 |
| expr_107 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ab1fc | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ab1fc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ab1fc | 56 |
| expr_113 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ab1fc | 57 |
| expr_115 | ExprNode | (unique, 0x100016d3, 8) (ram, 0xcbb208, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5ab204 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ab204 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ab204 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ab204 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ab204 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ab204 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ab204 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ab204 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ab204 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ab204 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ab204 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ab204 | 69 |
| expr_139 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ab204 | 70 |
| expr_141 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ab204 | 71 |
| expr_143 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ab204 | 72 |
| expr_145 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ab204 | 73 |
| expr_147 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ab204 | 74 |
| expr_149 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ab204 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ab204 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ab204 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ab204 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ab204 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x89, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ab204 | 80 |
| expr_161 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x89, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ab208 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x5ab208 | 82 |
| expr_165 | ExprNode | None (ram, 0x5ab3e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x5ab210 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ab210 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ab210 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ab210 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ab210 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ab210 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ab210 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ab210 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ab210 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ab210 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ab210 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ab210 | 94 |
| expr_189 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x8e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ab210 | 95 |
| expr_191 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x8e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ab210 | 96 |
| expr_193 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x8e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ab210 | 97 |
| expr_195 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x8e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ab210 | 98 |
| expr_197 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x8e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ab210 | 99 |
| expr_199 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x8e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ab210 | 100 |
| expr_201 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x8e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ab210 | 101 |
| expr_203 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x8e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ab210 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x8e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ab210 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ab210 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ab210 | 105 |
| expr_211 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x8e, 4) | — | — |
| stmt_212 | StmtNode | load | 0x5ab214 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ab214 | 107 |
| expr_215 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ab214 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d5, 8), (const, 0x540, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5ab218 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ab218 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ab21c | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5ab21c | 112 |
| expr_225 | ExprNode | None (ram, 0x5ab428, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x5ab224 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ab224 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x97, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ab224 | 115 |
| expr_231 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x97, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ab224 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x97, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ab224 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x97, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ab224 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x97, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ab224 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x97, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ab224 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ab224 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x97, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ab224 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x97, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ab224 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x97, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ab224 | 124 |
| expr_249 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x97, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ab224 | 125 |
| expr_251 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x97, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ab224 | 126 |
| expr_253 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x97, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ab224 | 127 |
| expr_255 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x97, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ab224 | 128 |
| expr_257 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x97, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ab224 | 129 |
| expr_259 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x97, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ab224 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x97, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ab224 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x97, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ab224 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x97, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ab224 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ab224 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ab224 | 135 |
| expr_271 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x97, 4) | — | — |
| stmt_272 | StmtNode | load | 0x5ab228 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ab228 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ab228 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ed, 8), (const, 0x540, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5ab22c | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ab22c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ab230 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5ab230 | 142 |
| expr_285 | ExprNode | None (ram, 0x5ab42c, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ab230 | 143 |
| expr_287 | ExprNode | (unique, 0x100015a2, 8) (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | call | 0x5ab234 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ab234 | 145 |
| expr_291 | ExprNode | (unique, 0x100016db, 8) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ab234 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x9f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ab234 | 147 |
| expr_295 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x9f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ab234 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x9f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ab234 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x9f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ab234 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x9f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ab234 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x9f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ab234 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ab234 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ab234 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ab234 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ab234 | 156 |
| expr_313 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x9f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ab234 | 157 |
| expr_315 | ExprNode | (ram, 0x98588c, 4) (ram, 0x98588c, 4), (const, 0x9f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ab234 | 158 |
| expr_317 | ExprNode | (ram, 0x985890, 4) (ram, 0x985890, 4), (const, 0x9f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ab234 | 159 |
| expr_319 | ExprNode | (ram, 0x98589c, 4) (ram, 0x98589c, 4), (const, 0x9f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ab234 | 160 |
| expr_321 | ExprNode | (ram, 0x9858a0, 4) (ram, 0x9858a0, 4), (const, 0x9f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ab234 | 161 |
| expr_323 | ExprNode | (ram, 0x9858a4, 4) (ram, 0x9858a4, 4), (const, 0x9f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ab234 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x9f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ab234 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb8a4, 4) (ram, 0xcbb8a4, 4), (const, 0x9f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ab234 | 164 |
| expr_329 | ExprNode | (ram, 0xcbb8a8, 8) (ram, 0xcbb8a8, 8), (const, 0x9f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ab234 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ab234 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ab234 | 167 |
| expr_335 | ExprNode | (ram, 0xd1ff80, 2) (ram, 0xd1ff80, 2), (const, 0x9f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ab234 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (unique, 0x100016db, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ab240 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (unique, 0x100016e3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ab240 | 170 |
| expr_341 | ExprNode | (unique, 0x100016e3, 4) (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ab24c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ab24c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ab258 | 173 |
| expr_347 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5ab258 | 174 |
| expr_349 | ExprNode | None (ram, 0x5ab454, 1), (unique, 0x2b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ab258 | 175 |
| expr_351 | ExprNode | (unique, 0x100015b2, 8) (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ab25c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff28, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ab25c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ab260 | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 4) (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ab264 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ab268 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ab26c | 181 |
| expr_363 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ab270 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x5ab274 | 183 |
| expr_367 | ExprNode | None (ram, 0x5ab464, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ab28c | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (ram, 0xcbb8a4, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x5ab294 | 185 |
| expr_371 | ExprNode | None (ram, 0x5ab304, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x5ab298 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ab298 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (ram, 0xcbb208, 8), (const, 0x28, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ab29c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x10001897, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ab29c | 189 |
| expr_379 | ExprNode | (unique, 0x10001897, 8) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | store | 0x5ab2a0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000189f, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ab2a0 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb8b0, 4) (ram, 0xcbb8b0, 4), (const, 0x40f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ab2a0 | 192 |
| expr_385 | ExprNode | (ram, 0x985888, 4) (ram, 0x985888, 4), (const, 0x40f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ab2a0 | 193 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ab19c | *((unique, 0xc000, 8)) = (const, 0x42340000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42340000, 4) | exact |
| 1 | 0x5ab19c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x3e, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x3e, 4) | inferred |
| 2 | 0x5ab19c | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x3e, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x3e, 4) | inferred |
| 3 | 0x5ab19c | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x3e, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x3e, 4) | inferred |
| 4 | 0x5ab19c | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x3e, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x3e, 4) | inferred |
| 5 | 0x5ab19c | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x3e, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x3e, 4) | inferred |
| 6 | 0x5ab19c | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x3e, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x5ab19c | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x3e, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x3e, 4) | inferred |
| 8 | 0x5ab19c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x3e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x3e, 4) | inferred |
| 9 | 0x5ab19c | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x3e, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x5ab19c | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x3e, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x5ab19c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x5ab19c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x5ab19c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x3e, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x3e, 4) | inferred |
| 14 | 0x5ab19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 15 | 0x5ab19c | (unique, 0x1000146e, 8) = copy((unique, 0x10001686, 8)) | (unique, 0x1000146e, 8) | (unique, 0x10001686, 8) | inferred |
| 16 | 0x5ab19c | (unique, 0x10001686, 8) = cast((ram, 0xcbb208, 8)) | (unique, 0x10001686, 8) | (ram, 0xcbb208, 8) | inferred |
| 17 | 0x5ab1a0 | (stack, 0xffffffffffffff30, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x5ab1a0 | (stack, 0xffffffffffffff38, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 19 | 0x5ab1a4 | (stack, 0xffffffffffffff28, 8) = copy((const, 0xffffffffffffffff, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 20 | 0x5ab1a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x5ab1a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 22 | 0x5ab1ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5ab1ac | if ((unique, 0x31500, 1)) goto (ram, 0x5ab278, 1) |  | (ram, 0x5ab278, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5ab1c4 | (ram, 0xcbb8a4, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb8a4, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5ab1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5ab1c8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcbb208, 8), (const, 0x5a, 8) | inferred |
| 27 | 0x5ab1cc | (unique, 0x24300, 1) = int_and((unique, 0x1000168e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000168e, 1), (const, 0x7, 1) | inferred |
| 28 | 0x5ab1cc | (unique, 0x1000168e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000168e, 1) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x5ab1d0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 30 | 0x5ab1d4 | if ((register, 0x108, 1)) goto (ram, 0x5ab2d8, 1) |  | (ram, 0x5ab2d8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5ab1d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 32 | 0x5ab1e0 | if ((register, 0x108, 1)) goto (ram, 0x5abd00, 1) |  | (ram, 0x5abd00, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5ab1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 34 | 0x5ab1e8 | (register, 0x4010, 8) = copy((const, 0x3, 8)) | (register, 0x4010, 8) | (const, 0x3, 8) | inferred |
| 35 | 0x5ab1fc | (ram, 0x31c100, 8)((unique, 0x100016d3, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x31c100, 8), (unique, 0x100016d3, 8), (unique, 0x23700, 8), ... | inferred |
| 36 | 0x5ab1fc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x86, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x86, 4) | inferred |
| 37 | 0x5ab1fc | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x86, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x86, 4) | inferred |
| 38 | 0x5ab1fc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x86, 4) | inferred |
| 39 | 0x5ab1fc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x86, 4) | inferred |
| 40 | 0x5ab1fc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x86, 4) | inferred |
| 41 | 0x5ab1fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x86, 4) | inferred |
| 42 | 0x5ab1fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x86, 4) | inferred |
| 43 | 0x5ab1fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x86, 4) | inferred |
| 44 | 0x5ab1fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x86, 4) | inferred |
| 45 | 0x5ab1fc | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x86, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x86, 4) | inferred |
| 46 | 0x5ab1fc | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x86, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x86, 4) | inferred |
| 47 | 0x5ab1fc | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x86, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x86, 4) | inferred |
| 48 | 0x5ab1fc | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x86, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x86, 4) | inferred |
| 49 | 0x5ab1fc | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x86, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x86, 4) | inferred |
| 50 | 0x5ab1fc | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x86, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x86, 4) | inferred |
| 51 | 0x5ab1fc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x86, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x86, 4) | inferred |
| 52 | 0x5ab1fc | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x86, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x86, 4) | inferred |
| 53 | 0x5ab1fc | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x86, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x86, 4) | inferred |
| 54 | 0x5ab1fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 55 | 0x5ab1fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 56 | 0x5ab1fc | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x86, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x86, 4) | inferred |
| 57 | 0x5ab1fc | (unique, 0x100016d3, 8) = cast((ram, 0xcbb208, 8)) | (unique, 0x100016d3, 8) | (ram, 0xcbb208, 8) | inferred |
| 58 | 0x5ab204 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 59 | 0x5ab204 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x89, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x89, 4) | inferred |
| 60 | 0x5ab204 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x89, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x89, 4) | inferred |
| 61 | 0x5ab204 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x89, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x89, 4) | inferred |
| 62 | 0x5ab204 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x89, 4) | inferred |
| 63 | 0x5ab204 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | inferred |
| 64 | 0x5ab204 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x89, 4) | inferred |
| 65 | 0x5ab204 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | inferred |
| 66 | 0x5ab204 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | inferred |
| 67 | 0x5ab204 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | inferred |
| 68 | 0x5ab204 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | inferred |
| 69 | 0x5ab204 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x89, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x89, 4) | inferred |
| 70 | 0x5ab204 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x89, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x89, 4) | inferred |
| 71 | 0x5ab204 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x89, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x89, 4) | inferred |
| 72 | 0x5ab204 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x89, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x89, 4) | inferred |
| 73 | 0x5ab204 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x89, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x89, 4) | inferred |
| 74 | 0x5ab204 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x89, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x89, 4) | inferred |
| 75 | 0x5ab204 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x89, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x89, 4) | inferred |
| 76 | 0x5ab204 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x89, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x89, 4) | inferred |
| 77 | 0x5ab204 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x89, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x89, 4) | inferred |
| 78 | 0x5ab204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 79 | 0x5ab204 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89, 4) | inferred |
| 80 | 0x5ab204 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x89, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x89, 4) | inferred |
| 81 | 0x5ab208 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5ab208 | if ((unique, 0x31600, 1)) goto (ram, 0x5ab3e0, 1) |  | (ram, 0x5ab3e0, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x5ab210 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 84 | 0x5ab210 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x8e, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x8e, 4) | inferred |
| 85 | 0x5ab210 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x8e, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x8e, 4) | inferred |
| 86 | 0x5ab210 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x8e, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x5ab210 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x8e, 4) | inferred |
| 88 | 0x5ab210 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8e, 4) | inferred |
| 89 | 0x5ab210 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x8e, 4) | inferred |
| 90 | 0x5ab210 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | inferred |
| 91 | 0x5ab210 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | inferred |
| 92 | 0x5ab210 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8e, 4) | inferred |
| 93 | 0x5ab210 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8e, 4) | inferred |
| 94 | 0x5ab210 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x8e, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x8e, 4) | inferred |
| 95 | 0x5ab210 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x8e, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x8e, 4) | inferred |
| 96 | 0x5ab210 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x8e, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x8e, 4) | inferred |
| 97 | 0x5ab210 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x8e, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x8e, 4) | inferred |
| 98 | 0x5ab210 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x8e, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x8e, 4) | inferred |
| 99 | 0x5ab210 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x8e, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x8e, 4) | inferred |
| 100 | 0x5ab210 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x8e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x8e, 4) | inferred |
| 101 | 0x5ab210 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x8e, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x8e, 4) | inferred |
| 102 | 0x5ab210 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x8e, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x8e, 4) | inferred |
| 103 | 0x5ab210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 104 | 0x5ab210 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 105 | 0x5ab210 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x8e, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x8e, 4) | inferred |
| 106 | 0x5ab214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5ab214 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5ab214 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d5, 8), (const, 0x540, 8) | inferred |
| 109 | 0x5ab218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x5ab218 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 111 | 0x5ab21c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5ab21c | if ((unique, 0x31600, 1)) goto (ram, 0x5ab428, 1) |  | (ram, 0x5ab428, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x5ab224 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 114 | 0x5ab224 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x97, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x97, 4) | inferred |
| 115 | 0x5ab224 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x97, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x97, 4) | inferred |
| 116 | 0x5ab224 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x97, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x97, 4) | inferred |
| 117 | 0x5ab224 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x97, 4) | inferred |
| 118 | 0x5ab224 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x97, 4) | inferred |
| 119 | 0x5ab224 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x97, 4) | inferred |
| 120 | 0x5ab224 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x97, 4) | inferred |
| 121 | 0x5ab224 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x97, 4) | inferred |
| 122 | 0x5ab224 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x97, 4) | inferred |
| 123 | 0x5ab224 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x97, 4) | inferred |
| 124 | 0x5ab224 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x97, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x97, 4) | inferred |
| 125 | 0x5ab224 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x97, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x97, 4) | inferred |
| 126 | 0x5ab224 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x97, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x97, 4) | inferred |
| 127 | 0x5ab224 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x97, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x97, 4) | inferred |
| 128 | 0x5ab224 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x97, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x97, 4) | inferred |
| 129 | 0x5ab224 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x97, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x97, 4) | inferred |
| 130 | 0x5ab224 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x97, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x97, 4) | inferred |
| 131 | 0x5ab224 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x97, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x97, 4) | inferred |
| 132 | 0x5ab224 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x97, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x97, 4) | inferred |
| 133 | 0x5ab224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 134 | 0x5ab224 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 135 | 0x5ab224 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x97, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x97, 4) | inferred |
| 136 | 0x5ab228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x5ab228 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5ab228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ed, 8), (const, 0x540, 8) | inferred |
| 139 | 0x5ab22c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x5ab22c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 141 | 0x5ab230 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5ab230 | if ((unique, 0x31600, 1)) goto (ram, 0x5ab42c, 1) |  | (ram, 0x5ab42c, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x5ab230 | (unique, 0x100015a2, 8) = copy((register, 0x4008, 8)) | (unique, 0x100015a2, 8) | (register, 0x4008, 8) | inferred |
| 144 | 0x5ab234 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 145 | 0x5ab234 | (unique, 0x100016db, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100016db, 8) | (register, 0x4000, 4) | inferred |
| 146 | 0x5ab234 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x9f, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x9f, 4) | inferred |
| 147 | 0x5ab234 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x9f, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x9f, 4) | inferred |
| 148 | 0x5ab234 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x9f, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x9f, 4) | inferred |
| 149 | 0x5ab234 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x9f, 4) | inferred |
| 150 | 0x5ab234 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9f, 4) | inferred |
| 151 | 0x5ab234 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x9f, 4) | inferred |
| 152 | 0x5ab234 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | inferred |
| 153 | 0x5ab234 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | inferred |
| 154 | 0x5ab234 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 155 | 0x5ab234 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 156 | 0x5ab234 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x9f, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x9f, 4) | inferred |
| 157 | 0x5ab234 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x9f, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x9f, 4) | inferred |
| 158 | 0x5ab234 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x9f, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x9f, 4) | inferred |
| 159 | 0x5ab234 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x9f, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x9f, 4) | inferred |
| 160 | 0x5ab234 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x9f, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x9f, 4) | inferred |
| 161 | 0x5ab234 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x9f, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x9f, 4) | inferred |
| 162 | 0x5ab234 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x9f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x9f, 4) | inferred |
| 163 | 0x5ab234 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x9f, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x9f, 4) | inferred |
| 164 | 0x5ab234 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x9f, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x9f, 4) | inferred |
| 165 | 0x5ab234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 166 | 0x5ab234 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 167 | 0x5ab234 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x9f, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x9f, 4) | inferred |
| 168 | 0x5ab234 | (register, 0x4000, 8) = cast((unique, 0x100016db, 8)) | (register, 0x4000, 8) | (unique, 0x100016db, 8) | inferred |
| 169 | 0x5ab240 | (register, 0x5020, 4) = int2float((unique, 0x100016e3, 4)) | (register, 0x5020, 4) | (unique, 0x100016e3, 4) | inferred |
| 170 | 0x5ab240 | (unique, 0x100016e3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100016e3, 4) | (register, 0x4000, 4) | inferred |
| 171 | 0x5ab24c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 172 | 0x5ab24c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 173 | 0x5ab258 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 174 | 0x5ab258 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ab454, 1) |  | (ram, 0x5ab454, 1), (unique, 0x2b00, 1) | inferred |
| 175 | 0x5ab258 | (unique, 0x100015b2, 8) = copy((register, 0x4008, 8)) | (unique, 0x100015b2, 8) | (register, 0x4008, 8) | inferred |
| 176 | 0x5ab25c | (stack, 0xffffffffffffff2c, 4) = subpiece((stack, 0xffffffffffffff28, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff28, 8), (const, 0x4, 8) | inferred |
| 177 | 0x5ab25c | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (const, 0x1, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (const, 0x1, 4) | inferred |
| 178 | 0x5ab260 | (register, 0x40b8, 4) = copy((const, 0x2, 4)) | (register, 0x40b8, 4) | (const, 0x2, 4) | inferred |
| 179 | 0x5ab264 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 180 | 0x5ab268 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 181 | 0x5ab26c | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 182 | 0x5ab270 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 183 | 0x5ab274 | branch((ram, 0x5ab464, 1)) |  | (ram, 0x5ab464, 1) | inferred |
| 184 | 0x5ab28c | (register, 0x108, 1) = int_equal((ram, 0xcbb8a4, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xcbb8a4, 4), (const, 0x1, 4) | inferred |
| 185 | 0x5ab294 | if ((register, 0x108, 1)) goto (ram, 0x5ab304, 1) |  | (ram, 0x5ab304, 1), (register, 0x108, 1) | inferred |
| 186 | 0x5ab298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x5ab298 | (unique, 0xc200, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (ram, 0xcbb208, 8), (const, 0x28, 8) | inferred |
| 188 | 0x5ab29c | (register, 0x4040, 8) = int_and((unique, 0x10001897, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x10001897, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 189 | 0x5ab29c | (unique, 0x10001897, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001897, 8) | (register, 0x4040, 8) | inferred |
| 190 | 0x5ab2a0 | *((unique, 0xc200, 8)) = (unique, 0x1000189f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000189f, 8) | exact |
| 191 | 0x5ab2a0 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x40f, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x40f, 4) | inferred |
| 192 | 0x5ab2a0 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x40f, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x40f, 4) | inferred |
| 193 | 0x5ab2a0 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x40f, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x40f, 4) | inferred |
| 194 | 0x5ab2a0 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x40f, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x40f, 4) | inferred |
| 195 | 0x5ab2a0 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x40f, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x40f, 4) | inferred |
| 196 | 0x5ab2a0 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x40f, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x40f, 4) | inferred |
| 197 | 0x5ab2a0 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x40f, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x40f, 4) | inferred |
| 198 | 0x5ab2a0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x40f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x40f, 4) | inferred |
| 199 | 0x5ab2a0 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x40f, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x40f, 4) | inferred |
| 200 | 0x5ab2a0 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x40f, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x40f, 4) | inferred |
| 201 | 0x5ab2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40f, 4) | inferred |
| 202 | 0x5ab2a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40f, 4) | inferred |
| 203 | 0x5ab2a0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x40f, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x40f, 4) | inferred |
| 204 | 0x5ab2a0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (ram, 0xcbb208, 8), (const, 0x28, 8) | inferred |
| 205 | 0x5ab2a0 | (unique, 0x1000189f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000189f, 8) | (register, 0x4040, 8) | inferred |
| 206 | 0x5ab2a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 207 | 0x5ab2a8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x412, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x412, 4) | inferred |
| 208 | 0x5ab2a8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x412, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x412, 4) | inferred |
| 209 | 0x5ab2a8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x412, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x412, 4) | inferred |
| 210 | 0x5ab2a8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x412, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x412, 4) | inferred |
| 211 | 0x5ab2a8 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x412, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x412, 4) | inferred |
| 212 | 0x5ab2a8 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x412, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x412, 4) | inferred |
| 213 | 0x5ab2a8 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x412, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x412, 4) | inferred |
| 214 | 0x5ab2a8 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x412, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x412, 4) | inferred |
| 215 | 0x5ab2a8 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x412, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x412, 4) | inferred |
| 216 | 0x5ab2a8 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x412, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x412, 4) | inferred |
| 217 | 0x5ab2a8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x412, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x412, 4) | inferred |
| 218 | 0x5ab2a8 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x412, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x412, 4) | inferred |
| 219 | 0x5ab2a8 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x412, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x412, 4) | inferred |
| 220 | 0x5ab2a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x412, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x412, 4) | inferred |
| 221 | 0x5ab2a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x412, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x412, 4) | inferred |
| 222 | 0x5ab2a8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x412, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x412, 4) | inferred |
| 223 | 0x5ab2ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5ab2ac | if ((unique, 0x31600, 1)) goto (ram, 0x5ab3cc, 1) |  | (ram, 0x5ab3cc, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x5ab2b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 226 | 0x5ab2b4 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x417, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x417, 4) | inferred |
| 227 | 0x5ab2b4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x417, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x417, 4) | inferred |
| 228 | 0x5ab2b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x417, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x417, 4) | inferred |
| 229 | 0x5ab2b4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x417, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x417, 4) | inferred |
| 230 | 0x5ab2b4 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x417, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x417, 4) | inferred |
| 231 | 0x5ab2b4 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x417, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x417, 4) | inferred |
| 232 | 0x5ab2b4 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x417, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x417, 4) | inferred |
| 233 | 0x5ab2b4 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x417, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x417, 4) | inferred |
| 234 | 0x5ab2b4 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x417, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x417, 4) | inferred |
| 235 | 0x5ab2b4 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x417, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x417, 4) | inferred |
| 236 | 0x5ab2b4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x417, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x417, 4) | inferred |
| 237 | 0x5ab2b4 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x417, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x417, 4) | inferred |
| 238 | 0x5ab2b4 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x417, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x417, 4) | inferred |
| 239 | 0x5ab2b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x417, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x417, 4) | inferred |
| 240 | 0x5ab2b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x417, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x417, 4) | inferred |
| 241 | 0x5ab2b4 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x417, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x417, 4) | inferred |
| 242 | 0x5ab2b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x5ab2b8 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5ab2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000415, 8), (const, 0x540, 8) | inferred |
| 245 | 0x5ab2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x5ab2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 247 | 0x5ab2c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5ab2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5ab3cc, 1) |  | (ram, 0x5ab3cc, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x5ab2c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 250 | 0x5ab2c8 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x420, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x420, 4) | inferred |
| 251 | 0x5ab2c8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x420, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x420, 4) | inferred |
| 252 | 0x5ab2c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x420, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x420, 4) | inferred |
| 253 | 0x5ab2c8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x420, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x420, 4) | inferred |
| 254 | 0x5ab2c8 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x420, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x420, 4) | inferred |
| 255 | 0x5ab2c8 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x420, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x420, 4) | inferred |
| 256 | 0x5ab2c8 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x420, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x420, 4) | inferred |
| 257 | 0x5ab2c8 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x420, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x420, 4) | inferred |
| 258 | 0x5ab2c8 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x420, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x420, 4) | inferred |
| 259 | 0x5ab2c8 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x420, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x420, 4) | inferred |
| 260 | 0x5ab2c8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x420, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x420, 4) | inferred |
| 261 | 0x5ab2c8 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x420, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x420, 4) | inferred |
| 262 | 0x5ab2c8 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x420, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x420, 4) | inferred |
| 263 | 0x5ab2c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x420, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x420, 4) | inferred |
| 264 | 0x5ab2c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x420, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x420, 4) | inferred |
| 265 | 0x5ab2c8 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x420, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x420, 4) | inferred |
| 266 | 0x5ab2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x5ab2cc | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5ab2cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042d, 8), (const, 0x540, 8) | inferred |
| 269 | 0x5ab2d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x5ab2d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 271 | 0x5ab2d4 | branch((ram, 0x5ab3d0, 1)) |  | (ram, 0x5ab3d0, 1) | inferred |
| 272 | 0x5ab2d8 | (unique, 0x1000168f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000168f, 8) | (const, 0x1b1, 4), (unique, 0x10000d02, 8) | exact |
| 273 | 0x5ab2d8 | (unique, 0xc200, 8) = ptradd((ram, 0xcbb208, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (ram, 0xcbb208, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 274 | 0x5ab2d8 | (unique, 0x1000044d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5ab2d8 | (unique, 0x10000d02, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000d02, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5ab2d8 | (register, 0x4000, 8) = cast((unique, 0x1000168f, 8)) | (register, 0x4000, 8) | (unique, 0x1000168f, 8) | inferred |
| 277 | 0x5ab2dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5ab2dc | if ((unique, 0x31600, 1)) goto (ram, 0x5ab324, 1) |  | (ram, 0x5ab324, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x5ab2e0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x5ab2e0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x356, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x356, 4) | inferred |
| 281 | 0x5ab2e0 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x356, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x356, 4) | inferred |
| 282 | 0x5ab2e0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x356, 4) | inferred |
| 283 | 0x5ab2e0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x356, 4) | inferred |
| 284 | 0x5ab2e0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x356, 4) | inferred |
| 285 | 0x5ab2e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x356, 4) | inferred |
| 286 | 0x5ab2e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x356, 4) | inferred |
| 287 | 0x5ab2e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x356, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x356, 4) | inferred |
| 288 | 0x5ab2e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x356, 4) | inferred |
| 289 | 0x5ab2e0 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x356, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x356, 4) | inferred |
| 290 | 0x5ab2e0 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x356, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x356, 4) | inferred |
| 291 | 0x5ab2e0 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x356, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x356, 4) | inferred |
| 292 | 0x5ab2e0 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x356, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x356, 4) | inferred |
| 293 | 0x5ab2e0 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x356, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x356, 4) | inferred |
| 294 | 0x5ab2e0 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x356, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x356, 4) | inferred |
| 295 | 0x5ab2e0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x356, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x356, 4) | inferred |
| 296 | 0x5ab2e0 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x356, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x356, 4) | inferred |
| 297 | 0x5ab2e0 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x356, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x356, 4) | inferred |
| 298 | 0x5ab2e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x356, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x356, 4) | inferred |
| 299 | 0x5ab2e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x356, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x356, 4) | inferred |
| 300 | 0x5ab2e0 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x356, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x356, 4) | inferred |
| 301 | 0x5ab2e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 302 | 0x5ab2e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ab324, 1) |  | (ram, 0x5ab324, 1), (unique, 0x30c00, 1) | inferred |
| 303 | 0x5ab2e8 | (unique, 0x100016bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100016bf, 8) | (const, 0x1b1, 4), (unique, 0x10000d0a, 8) | exact |
| 304 | 0x5ab2e8 | (unique, 0x100016b7, 8) = (unique, 0x100016af, 8) + (const, 0x5a0, 8) | (unique, 0x100016b7, 8) | (unique, 0x100016af, 8), (const, 0x5a0, 8) | exact |
| 305 | 0x5ab2e8 | (unique, 0x1000045d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5ab2e8 | (unique, 0x10000d0a, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000d0a, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5ab2e8 | (unique, 0x100016af, 8) = cast((unique, 0x1000146e, 8)) | (unique, 0x100016af, 8) | (unique, 0x1000146e, 8) | inferred |
| 308 | 0x5ab2e8 | (unique, 0xc200, 8) = cast((unique, 0x100016b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100016b7, 8) | inferred |
| 309 | 0x5ab2e8 | (register, 0x40a0, 8) = cast((unique, 0x100016bf, 8)) | (register, 0x40a0, 8) | (unique, 0x100016bf, 8) | inferred |
| 310 | 0x5ab2ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 311 | 0x5ab2f0 | (register, 0x4010, 8) = copy((const, 0x3, 8)) | (register, 0x4010, 8) | (const, 0x3, 8) | inferred |
| 312 | 0x5ab2fc | (ram, 0x31c100, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 313 | 0x5ab2fc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x36b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x36b, 4) | inferred |
| 314 | 0x5ab2fc | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x36b, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x36b, 4) | inferred |
| 315 | 0x5ab2fc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x36b, 4) | inferred |
| 316 | 0x5ab2fc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x36b, 4) | inferred |
| 317 | 0x5ab2fc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x36b, 4) | inferred |
| 318 | 0x5ab2fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x36b, 4) | inferred |
| 319 | 0x5ab2fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36b, 4) | inferred |
| 320 | 0x5ab2fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x36b, 4) | inferred |
| 321 | 0x5ab2fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36b, 4) | inferred |
| 322 | 0x5ab2fc | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x36b, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x36b, 4) | inferred |
| 323 | 0x5ab2fc | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x36b, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x36b, 4) | inferred |
| 324 | 0x5ab2fc | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x36b, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x36b, 4) | inferred |
| 325 | 0x5ab2fc | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x36b, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x36b, 4) | inferred |
| 326 | 0x5ab2fc | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x36b, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x36b, 4) | inferred |
| 327 | 0x5ab2fc | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x36b, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x36b, 4) | inferred |
| 328 | 0x5ab2fc | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x36b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x36b, 4) | inferred |
| 329 | 0x5ab2fc | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x36b, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x36b, 4) | inferred |
| 330 | 0x5ab2fc | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x36b, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x36b, 4) | inferred |
| 331 | 0x5ab2fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36b, 4) | inferred |
| 332 | 0x5ab2fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36b, 4) | inferred |
| 333 | 0x5ab2fc | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x36b, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x36b, 4) | inferred |
| 334 | 0x5ab300 | branch((ram, 0x5ab34c, 1)) |  | (ram, 0x5ab34c, 1) | inferred |
| 335 | 0x5ab304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 336 | 0x5ab304 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcbb208, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0xcbb208, 8), (const, 0x5a, 8) | inferred |
| 337 | 0x5ab308 | (unique, 0x24300, 1) = int_and((unique, 0x100018af, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100018af, 1), (const, 0x7, 1) | inferred |
| 338 | 0x5ab308 | (unique, 0x100018af, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100018af, 1) | (unique, 0x4a100, 1) | inferred |
| 339 | 0x5ab30c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 340 | 0x5ab310 | if ((register, 0x108, 1)) goto (ram, 0x5ab3f8, 1) |  | (ram, 0x5ab3f8, 1), (register, 0x108, 1) | inferred |
| 341 | 0x5ab314 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 342 | 0x5ab318 | if ((register, 0x108, 1)) goto (ram, 0x5ab414, 1) |  | (ram, 0x5ab414, 1), (register, 0x108, 1) | inferred |
| 343 | 0x5ab318 | (unique, 0x100014c2, 8) = copy((ram, 0xcbb208, 8)) | (unique, 0x100014c2, 8) | (ram, 0xcbb208, 8) | inferred |
| 344 | 0x5ab324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x5ab324 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 346 | 0x5ab324 | (ram, 0xcbb8b0, 4) = phi((ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | inferred |
| 347 | 0x5ab324 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 348 | 0x5ab324 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 349 | 0x5ab324 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 350 | 0x5ab324 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 351 | 0x5ab324 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 352 | 0x5ab324 | (ram, 0x985888, 4) = phi((ram, 0x985888, 4), (ram, 0x985888, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (ram, 0x985888, 4) | inferred |
| 353 | 0x5ab324 | (ram, 0x98588c, 4) = phi((ram, 0x98588c, 4), (ram, 0x98588c, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (ram, 0x98588c, 4) | inferred |
| 354 | 0x5ab324 | (ram, 0x985890, 4) = phi((ram, 0x985890, 4), (ram, 0x985890, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (ram, 0x985890, 4) | inferred |
| 355 | 0x5ab324 | (ram, 0x98589c, 4) = phi((ram, 0x98589c, 4), (ram, 0x98589c, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (ram, 0x98589c, 4) | inferred |
| 356 | 0x5ab324 | (ram, 0x9858a0, 4) = phi((ram, 0x9858a0, 4), (ram, 0x9858a0, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (ram, 0x9858a0, 4) | inferred |
| 357 | 0x5ab324 | (ram, 0x9858a4, 4) = phi((ram, 0x9858a4, 4), (ram, 0x9858a4, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (ram, 0x9858a4, 4) | inferred |
| 358 | 0x5ab324 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 359 | 0x5ab324 | (ram, 0xcbb8a4, 4) = phi((ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4) | inferred |
| 360 | 0x5ab324 | (ram, 0xcbb8a8, 8) = phi((ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8) | inferred |
| 361 | 0x5ab324 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 362 | 0x5ab324 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 363 | 0x5ab324 | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 364 | 0x5ab324 | (unique, 0x10000475, 8) = ptrsub((unique, 0x10001697, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x10001697, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5ab324 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000475, 8), (const, 0x18, 8) | inferred |
| 366 | 0x5ab324 | (unique, 0x10001697, 8) = cast((unique, 0x1000146e, 8)) | (unique, 0x10001697, 8) | (unique, 0x1000146e, 8) | inferred |
| 367 | 0x5ab328 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000169f, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000169f, 8), (const, 0x0, 8) | inferred |
| 368 | 0x5ab328 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 369 | 0x5ab328 | (unique, 0x1000169f, 8) = cast((unique, 0x1000146e, 8)) | (unique, 0x1000169f, 8) | (unique, 0x1000146e, 8) | inferred |
| 370 | 0x5ab32c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x5ab330 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 372 | 0x5ab334 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5ab338 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 374 | 0x5ab338 | (unique, 0x3b500, 8) = phi((unique, 0x1000148a, 8), (unique, 0x10001492, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000148a, 8), (unique, 0x10001492, 8) | inferred |
| 375 | 0x5ab338 | (unique, 0x1000148a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000148a, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x5ab338 | (unique, 0x10001492, 8) = copy((unique, 0x100016a7, 8)) | (unique, 0x10001492, 8) | (unique, 0x100016a7, 8) | inferred |
| 377 | 0x5ab338 | (unique, 0x100016a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016a7, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x5ab33c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x5ab33c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5ab33c | (unique, 0x10000d22, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x10000d22, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5ab33c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d22, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d22, 8), (const, 0x8, 8) | inferred |

---

[Next part →](CCam_ProcessArrestCamOne_0x5ab160_2.md)