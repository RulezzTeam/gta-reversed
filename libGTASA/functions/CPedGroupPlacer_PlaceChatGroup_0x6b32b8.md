# Function: `PlaceChatGroup`

> **Qualified Name:** `CPedGroupPlacer::PlaceChatGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b32b8` |
| **Signature** | `bool PlaceChatGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupPlacer` |
| **Class** | `CPedGroupPlacer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 452 |
| **Body Range** | `0x6b32b8` .. `0x6b39c7` |

## Function Metadata

**Comment:**

PedGroup.cpp:4240
DWARF DIE: db8fad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PlaceChatGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b32b8
 * Qualified namespace: CPedGroupPlacer
 * Class / struct (namespace): CPedGroupPlacer
 * Signature: bool PlaceChatGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PedCreationDistMultiplier @ 0x32cfb0 | CPopulation
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: ChooseGangOccupation @ 0x31ee90 | CPopulation
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetLeader @ 0x6ab3b8 | CPedGroupMembership
 * CALLEE: Process @ 0x6ab9e4 | CPedGroupMembership
 * CALLEE: Process @ 0x6ae61c | CPedGroupIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: AddFollower @ 0x6ab6a8 | CPedGroupMembership
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool * | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: RpClump * | RpClump
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool[4] | bool[4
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
 * TYPE: CPed *[8] | CPed *[8
 * TYPE: CPedGroupPlacer * | CPedGroupPlacer
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: ePedType | ePedType
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:4240
   DWARF DIE: db8fad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PlaceChatGroup(CPedGroupPlacer * this, ePedType eGroupType, int
   iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType) */

bool __thiscall
CPedGroupPlacer::PlaceChatGroup
          (CPedGroupPlacer *this,ePedType eGroupType,int iGroupSize,CVector *vCentrePos,
          int iDefaultTaskAllocatorType)

{
  CPedGroupIntelligence *this_00;
  CPedGroupMembership *this_01;
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint PedOcc;
  CPlayerPed *pCVar7;
  CPedGroupIntelligence *extraout_x0;
  CPed *pCVar8;
  RpClump *pClump;
  CPedGroupIntelligence *extraout_x0_00;
  CPedGroupIntelligence *extraout_x0_01;
  CPedGroupIntelligence *this_02;
  CPedGroupDefaultTaskAllocator *pCVar9;
  CTaskComplexBeInGroup *pCVar10;
  bool *pbVar11;
  CMatrix *pCVar12;
  long lVar13;
  long lVar14;
  CBaseModelInfo *pCVar15;
  CPedIntelligence *pCVar16;
  CPed **ppCVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float __x;
  float fVar27;
  float fVar28;
  CPed *local_148;
  CPed *local_140;
  CPed *local_138;
  CPed *local_130;
  CPed *local_128;
  CPed *local_120;
  CPed *local_118;
  CPed *local_110;
  CPed *local_108;
  CVector local_100;
  bool local_f4 [4];
  RwV3d local_f0;
  CPed *local_e0 [8];
  
                    /* Unresolved local var: CPed *[8] gangMembers@[DW_OP_breg31(sp): +144]
                       Unresolved local var: float fPedRadius@[???]
                       Unresolved local var: float dTheta@[???]
                       Unresolved local var: float fRadiusSquared@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: int iNoOfSuccessfulPedSpawns@[???]
                       Unresolved local var: int ii@[???]
                       Unresolved local var: CVector vZerothGangMemberPos@[???]
                       Unresolved local var: int iGroupID@[???] */
  if (1 < iGroupSize) {
                    /* Begin: inline int32 AddGroup(void)
                       Unresolved local var: int32 iGroupID@[???] */
    pbVar11 = CPedGroups::ms_activeGroups;
    if (CPedGroups::ms_activeGroups[0]) {
      pbVar11 = CPedGroups::ms_activeGroups + 1;
      if (CPedGroups::ms_activeGroups[1]) {
        pbVar11 = CPedGroups::ms_activeGroups + 2;
        if (CPedGroups::ms_activeGroups[2]) {
          pbVar11 = CPedGroups::ms_activeGroups + 3;
          if (CPedGroups::ms_activeGroups[3]) {
            pbVar11 = CPedGroups::ms_activeGroups + 4;
            if (CPedGroups::ms_activeGroups[4]) {
              pbVar11 = CPedGroups::ms_activeGroups + 5;
              if (CPedGroups::ms_activeGroups[5]) {
                pbVar11 = CPedGroups::ms_activeGroups + 6;
                if (CPedGroups::ms_activeGroups[6]) {
                  pbVar11 = CPedGroups::ms_activeGroups + 7;
                  if (CPedGroups::ms_activeGroups[7]) {
                    return false;
                  }
                  lVar18 = 7;
                  lVar13 = 7;
                }
                else {
                  lVar18 = 6;
                  lVar13 = 6;
                }
              }
              else {
                lVar18 = 5;
                lVar13 = 5;
              }
            }
            else {
              lVar18 = 4;
              lVar13 = 4;
            }
          }
          else {
            lVar18 = 3;
            lVar13 = 3;
          }
        }
        else {
          lVar18 = 2;
          lVar13 = 2;
        }
      }
      else {
        lVar18 = 1;
        lVar13 = 1;
      }
    }
    else {
      lVar18 = 0;
      lVar13 = 0;
    }
                    /* Begin: inline void Flush(CPedGroup * this) */
    *pbVar11 = true;
    CPedGroupMembership::Flush(&CPedGroups::ms_groups[lVar13].m_membership);
    CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[lVar13].m_intelligence);
    CPedGroups::ms_groups[lVar13].m_iGroupCreatedBy = '\0';
    __x = 6.2831855 / (float)iGroupSize;
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(__x);
    fVar21 = SQRT(0.5 / (1.0 - fVar21));
    bVar3 = CCamera::IsSphereVisible(&TheCamera,vCentrePos,fVar21);
    if (bVar3) {
      pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar22 = (vCentrePos->super_RwV3d).x;
      uVar24 = (vCentrePos->super_RwV3d).y;
      pCVar1 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar12->tx;
      }
      uVar25 = (pCVar1->m_translate).super_RwV3d.x;
      uVar26 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar23 = CPopulation::PedCreationDistMultiplier();
      if (SQRT(((float)uVar22 - (float)uVar25) * ((float)uVar22 - (float)uVar25) +
               ((float)uVar24 - (float)uVar26) * ((float)uVar24 - (float)uVar26)) < fVar23 * 42.5) {
        return false;
      }
    }
    bVar3 = CPedPlacement::IsPositionClearForPed
                      (vCentrePos,fVar21,-1,(CEntity **)0x0,'\x01','\x01','\x01');
    if (bVar3) {
      uVar19 = 0;
      iVar20 = 0;
      do {
                    /* Begin: lexical_block_6
                       Unresolved local var: float fRandomTheta@[???]
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float dx@[???]
                       Unresolved local var: float dy@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: float fRandomRadius@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar5 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar6 = rand();
        fVar27 = __x * ((float)iVar5 * 4.656613e-10 * 0.4 + -0.2) + (float)iVar20 * __x;
        fVar28 = fVar21 + ((float)iVar6 * 4.656613e-10 * 0.4 + -0.2) * fVar21;
                    /* Begin: inline float Cos(float f) */
        fVar23 = cosf(fVar27);
        fVar23 = fVar23 * fVar28;
                    /* Begin: inline float Sin(float f) */
        fVar27 = sinf(fVar27);
        fVar27 = fVar27 * fVar28;
        CWorld::FindGroundZFor3DCoord
                  ((vCentrePos->super_RwV3d).x + fVar23,(vCentrePos->super_RwV3d).y + fVar27,
                   (vCentrePos->super_RwV3d).z + 1.0,local_f4,(CEntity **)0x0);
        this_02 = extraout_x0;
        if (local_f4[0] != false) {
                    /* Begin: lexical_block_6_4 - Disjoint
                       Unresolved local var: CEntity *[9] pHitObjects@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float z@[???]
                       Unresolved local var: int iOccupation@[???]
                       Unresolved local var: int l@[???]
                       Unresolved local var: CVector vPedPos@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: bool bHitObject@[???]
                       Unresolved local var: bool bCanSeeZerothGangMember@[???]
                       Unresolved local var: bool bIsSameHeightAsZerothGangMember@[???] */
          local_100.super_RwV3d.z = (vCentrePos->super_RwV3d).z;
          local_100.super_RwV3d.x = fVar23 + (vCentrePos->super_RwV3d).x;
          local_100.super_RwV3d.y = fVar27 + (vCentrePos->super_RwV3d).y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          if (iVar20 == 0) {
            local_f0.y = local_100.super_RwV3d.y;
            local_f0.x = local_100.super_RwV3d.x;
            local_f0.z = local_100.super_RwV3d.z;
          }
          PedOcc = CPopulation::ChooseGangOccupation(eGroupType - PEDTYPE_GANG1);
          this_02 = (CPedGroupIntelligence *)(ulong)PedOcc;
          pCVar15 = CModelInfo::ms_modelInfoPtrs[(int)PedOcc];
          if (pCVar15->m_pRwObject != (RwObject *)0x0) {
            memset(&local_148,0,0x48);
            CPedPlacement::IsPositionClearForPed
                      (&local_100,(pCVar15->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius
                       ,9,(CEntity **)&local_148,'\x01','\x01','\x01');
                    /* Begin: lexical_block_6_4_5 - Disjoint
                       Unresolved local var: CEntity * pHitEntity@[???] */
            lVar13 = (long)(int)uVar19;
            if (local_148 == (CPed *)0x0) {
LAB_006b3600:
              if (local_140 != (CPed *)0x0) {
                if (0 < (int)uVar19) {
                  lVar14 = 0;
                  do {
                    if (local_140 == local_e0[lVar14]) goto LAB_006b3630;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3760;
              }
LAB_006b3630:
              if (local_138 != (CPed *)0x0) {
                if (0 < (int)uVar19) {
                  lVar14 = 0;
                  do {
                    if (local_138 == local_e0[lVar14]) goto LAB_006b3660;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3760;
              }
LAB_006b3660:
              if (local_130 != (CPed *)0x0) {
                if (0 < (int)uVar19) {
                  lVar14 = 0;
                  do {
                    if (local_130 == local_e0[lVar14]) goto LAB_006b3690;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3760;
              }
LAB_006b3690:
              if (local_128 == (CPed *)0x0) {
LAB_006b36c4:
                if (local_120 == (CPed *)0x0) {
LAB_006b36f8:
                  if (local_118 == (CPed *)0x0) {
LAB_006b372c:
                    if (local_110 == (CPed *)0x0) {
LAB_006b3804:
                      bVar3 = local_108 != (CPed *)0x0;
                      if ((local_108 != (CPed *)0x0) && (0 < (int)uVar19)) {
                        lVar14 = 0;
                        do {
                          if (local_108 == local_e0[lVar14]) {
                            bVar3 = false;
                            break;
                          }
                          lVar14 = lVar14 + 1;
                          bVar3 = true;
                        } while (lVar14 < lVar13);
                      }
                    }
                    else {
                      if ((int)uVar19 < 1) goto LAB_006b3760;
                      lVar14 = 0;
                      do {
                        if (local_110 == local_e0[lVar14]) goto LAB_006b3804;
                        lVar14 = lVar14 + 1;
                        bVar3 = true;
                      } while (lVar14 < lVar13);
                    }
                  }
                  else {
                    if ((int)uVar19 < 1) goto LAB_006b3760;
                    lVar14 = 0;
                    do {
                      if (local_118 == local_e0[lVar14]) goto LAB_006b372c;
                      lVar14 = lVar14 + 1;
                      bVar3 = true;
                    } while (lVar14 < lVar13);
                  }
                }
                else {
                  if ((int)uVar19 < 1) goto LAB_006b3760;
                  lVar14 = 0;
                  do {
                    if (local_120 == local_e0[lVar14]) goto LAB_006b36f8;
                    lVar14 = lVar14 + 1;
                    bVar3 = true;
                  } while (lVar14 < lVar13);
                }
              }
              else {
                if ((int)uVar19 < 1) goto LAB_006b3760;
                lVar14 = 0;
                do {
                  if (local_128 == local_e0[lVar14]) goto LAB_006b36c4;
                  lVar14 = lVar14 + 1;
                  bVar3 = true;
                } while (lVar14 < lVar13);
              }
            }
            else {
                    /* Begin: lexical_block_6_4_5_0 - Disjoint
                       Unresolved local var: bool bIsGangMember@[???] */
              if (0 < (int)uVar19) {
                lVar14 = 0;
                do {
                  if (local_148 == local_e0[lVar14]) goto LAB_006b3600;
                  lVar14 = lVar14 + 1;
                } while (lVar14 < lVar13);
              }
LAB_006b3760:
              bVar3 = true;
            }
            if (iVar20 == 0) {
              this_02 = (CPedGroupIntelligence *)0x1;
              bVar2 = true;
              if (!bVar3) goto LAB_006b37b0;
            }
            else {
              bVar4 = CWorld::GetIsLineOfSightClear
                                (&local_100,(CVector *)&local_f0,true,false,false,false,false,false,
                                 false);
              this_02 = (CPedGroupIntelligence *)(ulong)bVar4;
              bVar2 = ABS(local_100.super_RwV3d.z - local_f0.z) < 1.0;
              if (!bVar3 && ((bVar4 ^ 0xffU) & 1) == 0) {
LAB_006b37b0:
                if (bVar2) {
                    /* Begin: lexical_block_6_4_7
                       Unresolved local var: CPed * pNewPed@[???] */
                  pCVar8 = CPopulation::AddPed(eGroupType,PedOcc,&local_100,false);
                  if (pCVar8 == (CPed *)0x0) {
                    CPopulation::RemovePed((CPed *)0x0);
                    this_02 = extraout_x0_01;
                  }
                  else {
                    /* Begin: lexical_block_6_4_7_0
                       Unresolved local var: float fHeading@[???] */
                    local_e0[lVar13] = pCVar8;
                    uVar19 = uVar19 + 1;
                    fVar23 = CGeneral::GetRadianAngleBetweenPoints
                                       ((vCentrePos->super_RwV3d).x,(vCentrePos->super_RwV3d).y,
                                        local_100.super_RwV3d.x,local_100.super_RwV3d.y);
                    pClump = (RpClump *)(pCVar8->super_CPhysical).super_CEntity.m_pRwObject;
                    pCVar8->m_fCurrentHeading = fVar23;
                    pCVar8->m_fDesiredHeading = fVar23;
                    CVisibilityPlugins::SetClumpAlpha(pClump,0);
                    this_02 = extraout_x0_00;
                  }
                }
              }
            }
          }
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != iGroupSize);
      if (0 < (int)uVar19) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CPedGroup * pedGroup@[???]
                       Begin: inline void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this,
                       int iType)
                       Begin: inline void SetDefaultTaskAllocator(CPedGroupIntelligence * this,
                       CPedGroupDefaultTaskAllocator * p) */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
                    /* Begin: inline void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed *
                       pPed) */
        this_00 = &CPedGroups::ms_groups[lVar18].m_intelligence;
        CPedGroups::ms_groups[lVar18].m_intelligence.m_pDefaultTaskAllocator =
             &CPedGroupDefaultTaskAllocators::ms_standStillAllocator.
              super_CPedGroupDefaultTaskAllocator;
        CPedGroupIntelligence::FlushTasks
                  (this_02,CPedGroups::ms_groups[lVar18].m_intelligence.m_defaultPedTaskPairs,
                   (CPed *)0x0);
        pCVar9 = CPedGroups::ms_groups[lVar18].m_intelligence.m_pDefaultTaskAllocator;
        if (pCVar9 != (CPedGroupDefaultTaskAllocator *)0x0) {
          (**pCVar9->_vptr_CPedGroupDefaultTaskAllocator)(pCVar9,this_00->m_pPedGroup,0);
        }
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        this_01 = &CPedGroups::ms_groups[lVar18].m_membership;
        CPedGroupMembership::SetLeader(this_01,local_e0[0]);
                    /* Begin: inline void Process(CPedGroup * this) */
        CPedGroupMembership::Process(this_01);
        CPedGroupIntelligence::Process(this_00);
        pCVar16 = local_e0[0]->m_pPedIntelligence;
        pCVar10 = CTask::operator_new(0x48);
        CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar10,(int)lVar18,true);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)pCVar10,3,false);
        if (1 < (int)uVar19) {
          ppCVar17 = local_e0;
          lVar13 = (ulong)uVar19 - 1;
          do {
            ppCVar17 = ppCVar17 + 1;
            pCVar8 = *ppCVar17;
            CPedGroupMembership::AddFollower(this_01,pCVar8);
                    /* Begin: inline void Process(CPedGroup * this) */
            CPedGroupMembership::Process(this_01);
            CPedGroupIntelligence::Process(this_00);
            pCVar16 = pCVar8->m_pPedIntelligence;
            pCVar10 = CTask::operator_new(0x48);
            CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar10,(int)lVar18,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
            CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)pCVar10,3,false);
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
          return true;
        }
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b32f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1 | `0x6b32f8` | **CBRANCH** | `` | `(ram, 0x6b3990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b3300` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b3308` | **CBRANCH** | `` | `(ram, 0x6b3368, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b3310` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6b3310` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b3314` | **CBRANCH** | `` | `(ram, 0x6b3374, 1), (ram, 0xd8c151, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b331c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b331c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b3320` | **CBRANCH** | `` | `(ram, 0x6b3380, 1), (ram, 0xd8c152, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b3328` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b3328` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b332c` | **CBRANCH** | `` | `(ram, 0x6b338c, 1), (ram, 0xd8c153, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b3334` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b3334` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b3338` | **CBRANCH** | `` | `(ram, 0x6b3398, 1), (ram, 0xd8c154, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b3340` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b3340` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b3344` | **CBRANCH** | `` | `(ram, 0x6b33a4, 1), (ram, 0xd8c155, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b334c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000341, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6b334c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b3350` | **CBRANCH** | `` | `(ram, 0x6b33b0, 1), (ram, 0xd8c156, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b3354` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000349, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b3354` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b3358` | **CBRANCH** | `` | `(ram, 0x6b3990, 1), (ram, 0xd8c157, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b335c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 26 | `0x6b3360` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 27 | `0x6b3364` | **BRANCH** | `` | `(ram, 0x6b33bc, 1)` | Unconditional jump to target address |
| 28 | `0x6b3368` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b336c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x6b3370` | **BRANCH** | `` | `(ram, 0x6b33bc, 1)` | Unconditional jump to target address |
| 31 | `0x6b3374` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 32 | `0x6b3378` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b337c` | **BRANCH** | `` | `(ram, 0x6b33b8, 1)` | Unconditional jump to target address |
| 34 | `0x6b3380` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b3384` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b3388` | **BRANCH** | `` | `(ram, 0x6b33b8, 1)` | Unconditional jump to target address |
| 37 | `0x6b338c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b3390` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 39 | `0x6b3394` | **BRANCH** | `` | `(ram, 0x6b33b8, 1)` | Unconditional jump to target address |
| 40 | `0x6b3398` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b339c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 42 | `0x6b33a0` | **BRANCH** | `` | `(ram, 0x6b33b8, 1)` | Unconditional jump to target address |
| 43 | `0x6b33a4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b33a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b33ac` | **BRANCH** | `` | `(ram, 0x6b33b8, 1)` | Unconditional jump to target address |
| 46 | `0x6b33b0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b33b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b33bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b33bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b33bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b33cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b33cc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b33d8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b33d8` | **PTRADD** | `(unique, 0x10000709, 8)` | `(unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b33d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000709, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b33dc` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b33dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b33dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b33dc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b33e0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b33e0` | **PTRADD** | `(unique, 0x10000719, 8)` | `(unique, 0x100002b1, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6b33e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000719, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b33e4` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b33e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b33e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b33e4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b33f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 117 | `0x6b33f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b33f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b33f4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b33f4` | **PTRADD** | `(unique, 0x10000729, 8)` | `(unique, 0x10000301, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6b33f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000729, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b33f8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5020, 4)` | Floating-point division |
| 130 | `0x6b3400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 131 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b3400` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b3400` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b3400` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b3410` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 156 | `0x6b3418` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 157 | `0x6b341c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 158 | `0x6b3428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000289, 8), (register, 0x4018, 8), (...` | Direct function call |
| 159 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b3428` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b3428` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b3428` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b3428` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b342c` | **CBRANCH** | `` | `(ram, 0x6b347c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6b3434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 186 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b3434` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b3434` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6b3434` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6b3438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x6b3438` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b3438` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b3438` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b3438` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b3438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b343c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b343c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b343c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b343c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b343c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6b3440` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6b3440` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b3440` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6b3440` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6b3440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8)` | Load value from memory address |
| 226 | `0x6b3440` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8)` | Load value from memory address |
| 227 | `0x6b3444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b3448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x6b344c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6b344c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000873, 8), (unique, 0x1000087b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6b344c` | **COPY** | `(unique, 0x10000873, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 232 | `0x6b344c` | **COPY** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000089f, 8)` | Direct copy/assignment of a value |
| 233 | `0x6b344c` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x6b3450` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b3450` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6b3450` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x1000084b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6b3450` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6b3450` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b3450` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b3450` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000853, 8)` | Load value from memory address |
| 241 | `0x6b3450` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8)` | Load value from memory address |
| 242 | `0x6b3454` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100008a7, 4), (unique, 0x100008ab, 4)` | Floating-point subtraction |
| 243 | `0x6b3454` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100008af, 4), (unique, 0x100008b3, 4)` | Floating-point subtraction |
| 244 | `0x6b3454` | **CAST** | `(unique, 0x100008a7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 245 | `0x6b3454` | **CAST** | `(unique, 0x100008ab, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 246 | `0x6b3454` | **CAST** | `(unique, 0x100008af, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 247 | `0x6b3454` | **CAST** | `(unique, 0x100008b3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 248 | `0x6b3458` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x6b3458` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 250 | `0x6b345c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 251 | `0x6b3460` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 252 | `0x6b3464` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32cfb0, 8)` | Direct function call |
| 253 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b3464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b3464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6b3464` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6b3470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 278 | `0x6b3474` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 279 | `0x6b3478` | **CBRANCH** | `` | `(ram, 0x6b3990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6b347c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6b347c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6b3498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (register, 0x4018, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 305 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6b3498` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6b3498` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6b3498` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b349c` | **CBRANCH** | `` | `(ram, 0x6b3990, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6b34c8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x6b34cc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x6b34d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer subtraction |
| 333 | `0x6b34d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 334 | `0x6b34d8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6b34d8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6b34d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6b34d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6b34d8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6b34d8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6b34dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 385 | `0x6b34e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 386 | `0x6b34e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 387 | `0x6b34e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 388 | `0x6b34e8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 389 | `0x6b34ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 390 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6b34ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6b34ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6b34ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6b34f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 415 | `0x6b34f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 416 | `0x6b34f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 417 | `0x6b34fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 418 | `0x6b3500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 419 | `0x6b3504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 420 | `0x6b3504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 421 | `0x6b3508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 422 | `0x6b3508` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 423 | `0x6b3510` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 424 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6b3510` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b3510` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b3510` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6b3514` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 449 | `0x6b351c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 450 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6b351c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6b351c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b351c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6b3520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 475 | `0x6b3520` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 476 | `0x6b3520` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6b3520` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6b3520` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6b3520` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6b3524` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x6b3524` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6b3524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6b3528` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 484 | `0x6b352c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6b3530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 486 | `0x6b3534` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 487 | `0x6b3538` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 488 | `0x6b3540` | **CALL** | `` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 489 | `0x6b3540` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6b3540` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6b3540` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6b3540` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6b3548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 515 | `0x6b3548` | **CBRANCH** | `` | `(ram, 0x6b3858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6b3548` | **COPY** | `(unique, 0x10000883, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 517 | `0x6b354c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 518 | `0x6b354c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 519 | `0x6b354c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6b354c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6b354c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6b354c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6b3550` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8)` | Load value from memory address |
| 524 | `0x6b3550` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6b3550` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6b355c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 527 | `0x6b3560` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point addition |
| 528 | `0x6b356c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 529 | `0x6b356c` | **CBRANCH** | `` | `(ram, 0x6b3580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 530 | `0x6b3574` | **PIECE** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000253, 4), (unique, 0x1000024f, 4)` | Concatenate two values into a larger one |
| 531 | `0x6b3574` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 532 | `0x6b3574` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 533 | `0x6b357c` | **COPY** | `(unique, 0x1000089b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 534 | `0x6b3580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x1000024f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6b3580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x1000089b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6b3584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 537 | `0x6b3584` | **INT_ZEXT** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 538 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6b3584` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5040, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5020, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6b3584` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6b3584` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6b3584` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008b7, 8)` | Type cast without changing bit representation |
| 563 | `0x6b358c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100008bf, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x6b358c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 565 | `0x6b358c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6b358c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000281, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x6b358c` | **CAST** | `(unique, 0x100008bf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 568 | `0x6b3590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x6b3590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6b3594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 571 | `0x6b3594` | **CBRANCH** | `` | `(ram, 0x6b3858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 572 | `0x6b3598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6b35a4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 574 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6b35a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6b35a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6b35a4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6b35a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x6b35a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6b35ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6b35b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6b35b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x6b35b8` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6b35b8` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6b35b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6b35c8` | **CALL** | `` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 607 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6b35c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6b35c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6b35c8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6b35c8` | **CAST** | `(unique, 0x100008c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 632 | `0x6b35d0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100008cb, 4)` | Sign-extend integer to a larger bit-width |
| 633 | `0x6b35d0` | **CAST** | `(unique, 0x100008cb, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 634 | `0x6b35d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 635 | `0x6b35d4` | **CBRANCH** | `` | `(ram, 0x6b3600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6b35dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008cf, 4)` | Signed integer less-than (<) |
| 637 | `0x6b35dc` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 638 | `0x6b35dc` | **CAST** | `(unique, 0x100008cf, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 639 | `0x6b35e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 640 | `0x6b35e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 641 | `0x6b35e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6b35e4` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6b35e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000501, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x6b35e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeb8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 645 | `0x6b35ec` | **CBRANCH** | `` | `(ram, 0x6b3600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 646 | `0x6b35f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 647 | `0x6b35f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 648 | `0x6b35f8` | **CBRANCH** | `` | `(ram, 0x6b35e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6b3604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 650 | `0x6b3604` | **CBRANCH** | `` | `(ram, 0x6b3630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 651 | `0x6b360c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008d3, 4)` | Signed integer less-than (<) |
| 652 | `0x6b360c` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 653 | `0x6b360c` | **CAST** | `(unique, 0x100008d3, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 654 | `0x6b3610` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 655 | `0x6b3614` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 656 | `0x6b3614` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6b3614` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6b3614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000521, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x6b3618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 660 | `0x6b361c` | **CBRANCH** | `` | `(ram, 0x6b3630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x6b3620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 662 | `0x6b3628` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 663 | `0x6b3628` | **CBRANCH** | `` | `(ram, 0x6b3614, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 664 | `0x6b3634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 665 | `0x6b3634` | **CBRANCH** | `` | `(ram, 0x6b3660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 666 | `0x6b363c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008d7, 4)` | Signed integer less-than (<) |
| 667 | `0x6b363c` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 668 | `0x6b363c` | **CAST** | `(unique, 0x100008d7, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 669 | `0x6b3640` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 670 | `0x6b3644` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 671 | `0x6b3644` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6b3644` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6b3644` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000541, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x6b3648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 675 | `0x6b364c` | **CBRANCH** | `` | `(ram, 0x6b3660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x6b3650` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 677 | `0x6b3658` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 678 | `0x6b3658` | **CBRANCH** | `` | `(ram, 0x6b3644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6b3664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 680 | `0x6b3664` | **CBRANCH** | `` | `(ram, 0x6b3690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 681 | `0x6b366c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008db, 4)` | Signed integer less-than (<) |
| 682 | `0x6b366c` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6b366c` | **CAST** | `(unique, 0x100008db, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 684 | `0x6b3670` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 685 | `0x6b3674` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 686 | `0x6b3674` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6b3674` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6b3674` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000561, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x6b3678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 690 | `0x6b367c` | **CBRANCH** | `` | `(ram, 0x6b3690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 691 | `0x6b3680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 692 | `0x6b3688` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 693 | `0x6b3688` | **CBRANCH** | `` | `(ram, 0x6b3674, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6b3694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 695 | `0x6b3694` | **CBRANCH** | `` | `(ram, 0x6b36c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x6b369c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008df, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 697 | `0x6b369c` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 698 | `0x6b369c` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 699 | `0x6b36a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 700 | `0x6b36a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 701 | `0x6b36a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6b36a4` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6b36a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000581, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x6b36a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffed8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 705 | `0x6b36ac` | **CBRANCH** | `` | `(ram, 0x6b36c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 706 | `0x6b36b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 707 | `0x6b36b8` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 708 | `0x6b36bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 709 | `0x6b36bc` | **CBRANCH** | `` | `(ram, 0x6b36a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 710 | `0x6b36c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 711 | `0x6b36c8` | **CBRANCH** | `` | `(ram, 0x6b36f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 712 | `0x6b36d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008e3, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 713 | `0x6b36d0` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 714 | `0x6b36d0` | **CAST** | `(unique, 0x100008e3, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 715 | `0x6b36d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 716 | `0x6b36d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 717 | `0x6b36d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x6b36d8` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6b36d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x6b36dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffee0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 721 | `0x6b36e0` | **CBRANCH** | `` | `(ram, 0x6b36f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 722 | `0x6b36e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 723 | `0x6b36ec` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 724 | `0x6b36f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 725 | `0x6b36f0` | **CBRANCH** | `` | `(ram, 0x6b36d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 726 | `0x6b36fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 727 | `0x6b36fc` | **CBRANCH** | `` | `(ram, 0x6b372c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 728 | `0x6b3704` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008e7, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 729 | `0x6b3704` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 730 | `0x6b3704` | **CAST** | `(unique, 0x100008e7, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 731 | `0x6b3708` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 732 | `0x6b370c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 733 | `0x6b370c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6b370c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6b370c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005c1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x6b3710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffee8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 737 | `0x6b3714` | **CBRANCH** | `` | `(ram, 0x6b372c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 738 | `0x6b3718` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 739 | `0x6b3720` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 740 | `0x6b3724` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 741 | `0x6b3724` | **CBRANCH** | `` | `(ram, 0x6b370c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 742 | `0x6b3730` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 743 | `0x6b3730` | **CBRANCH** | `` | `(ram, 0x6b3804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 744 | `0x6b3738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008eb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 745 | `0x6b3738` | **CBRANCH** | `` | `(ram, 0x6b3760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 746 | `0x6b3738` | **CAST** | `(unique, 0x100008eb, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 747 | `0x6b373c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 748 | `0x6b3740` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 749 | `0x6b3740` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6b3740` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6b3740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005e1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x6b3744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 753 | `0x6b3748` | **CBRANCH** | `` | `(ram, 0x6b3804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 754 | `0x6b374c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 755 | `0x6b3754` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 756 | `0x6b3758` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 757 | `0x6b3758` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 758 | `0x6b3760` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 759 | `0x6b3768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6b376c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6b378c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100008f3, 8), (c...` | Direct function call |
| 762 | `0x6b378c` | **INT_ZEXT** | `(unique, 0x100008fb, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 763 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6b378c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6b378c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6b378c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6b378c` | **CAST** | `(unique, 0x100008f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 788 | `0x6b378c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 789 | `0x6b3798` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point subtraction |
| 790 | `0x6b379c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 791 | `0x6b37a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 792 | `0x6b37a8` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 793 | `0x6b37ac` | **CBRANCH** | `` | `(ram, 0x6b3858, 1), (unique, 0x10000274, 1)` | Conditional branch based on boolean condition |
| 794 | `0x6b37ac` | **INT_EQUAL** | `(unique, 0x10000273, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 795 | `0x6b37ac` | **BOOL_AND** | `(unique, 0x10000274, 1)` | `(unique, 0x10000275, 1), (unique, 0x10000273, 1)` | Boolean AND |
| 796 | `0x6b37ac` | **BOOL_NEGATE** | `(unique, 0x10000275, 1)` | `(unique, 0x1000081e, 1)` | Boolean NOT (logical negation) |
| 797 | `0x6b37ac` | **INT_AND** | `(unique, 0x1000026e, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 798 | `0x6b37b0` | **CBRANCH** | `` | `(ram, 0x6b3858, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 799 | `0x6b37b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6b37b0` | **MULTIEQUAL** | `(unique, 0x100001f2, 1)` | `(register, 0x100, 1), (unique, 0x100001f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6b37b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6b37b0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6b37b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6b37c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (un...` | Direct function call |
| 827 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6b37c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6b37c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6b37c4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6b37cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 852 | `0x6b37cc` | **CBRANCH** | `` | `(ram, 0x6b37fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 853 | `0x6b37d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 854 | `0x6b37d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6b37d0` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6b37d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000619, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x6b37d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8)` | Load value from memory address |
| 858 | `0x6b37d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 859 | `0x6b37d8` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6b37d8` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6b37d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000639, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6b37d8` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6b37dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 864 | `0x6b37e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (st...` | Direct function call |
| 865 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6b37e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6b37e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6b37e0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6b37e4` | **LOAD** | `(unique, 0x10000903, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 890 | `0x6b37e4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6b37e4` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6b37e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000661, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6b37e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 894 | `0x6b37ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 895 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6b37ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6b37ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6b37f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 905 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6b37f0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6b37f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6b37f4` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 915 | `0x6b37f4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6b37f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6b37f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6b37f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6b37f8` | **BRANCH** | `` | `(ram, 0x6b3858, 1)` | Unconditional jump to target address |
| 941 | `0x6b37f8` | **COPY** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 942 | `0x6b37fc` | **CALL** | `` | `(ram, 0x321190, 8), (const, 0x0, 8)` | Direct function call |
| 943 | `0x6b37fc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6b37fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6b37fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6b37fc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6b3800` | **BRANCH** | `` | `(ram, 0x6b3858, 1)` | Unconditional jump to target address |
| 969 | `0x6b3800` | **COPY** | `(unique, 0x10000893, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 970 | `0x6b3808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 971 | `0x6b3810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 972 | `0x6b3810` | **CBRANCH** | `` | `(ram, 0x6b3764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 973 | `0x6b3818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ef, 4)` | Signed integer less-than (<) |
| 974 | `0x6b3818` | **CBRANCH** | `` | `(ram, 0x6b3764, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 975 | `0x6b3818` | **CAST** | `(unique, 0x100008ef, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 976 | `0x6b381c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 977 | `0x6b3820` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 978 | `0x6b3820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x6b3820` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6b3820` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000691, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x6b3824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 982 | `0x6b3828` | **CBRANCH** | `` | `(ram, 0x6b3840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x6b382c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 984 | `0x6b3834` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 985 | `0x6b3838` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 986 | `0x6b3838` | **CBRANCH** | `` | `(ram, 0x6b3820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 987 | `0x6b3840` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 988 | `0x6b3844` | **INT_EQUAL** | `(unique, 0x1000081d, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 989 | `0x6b3844` | **CBRANCH** | `` | `(ram, 0x6b3768, 1), (unique, 0x1000081d, 1)` | Conditional branch based on boolean condition |
| 990 | `0x6b3844` | **MULTIEQUAL** | `(unique, 0x1000081e, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1), (register, 0x108, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x6b3848` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 992 | `0x6b384c` | **COPY** | `(unique, 0x100001f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 993 | `0x6b3854` | **CBRANCH** | `` | `(ram, 0x6b37b0, 1), (unique, 0x1000027f, 1)` | Conditional branch based on boolean condition |
| 994 | `0x6b3854` | **BOOL_NEGATE** | `(unique, 0x1000027f, 1)` | `(unique, 0x1000081e, 1)` | Boolean NOT (logical negation) |
| 995 | `0x6b3858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 996 | `0x6b3858` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000883, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x6b3858` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6b3858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6b3858` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6b385c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 1023 | `0x6b3860` | **CBRANCH** | `` | `(ram, 0x6b34d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x6b3868` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000090b, 4)` | Signed integer less-than (<) |
| 1025 | `0x6b3868` | **CBRANCH** | `` | `(ram, 0x6b3990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x6b3868` | **CAST** | `(unique, 0x1000090b, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 1027 | `0x6b388c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x6b388c` | **PTRADD** | `(unique, 0x10000739, 8)` | `(unique, 0x100002d1, 8), (register, 0x40b0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x6b388c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x6b388c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000741, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x6b3890` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x6b3890` | **PTRADD** | `(unique, 0x10000759, 8)` | `(unique, 0x100002c1, 8), (register, 0x40b0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x6b3890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000759, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6b3894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000090f, 8)` | Store value to memory address |
| 1035 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6b3894` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6b3894` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x6b3894` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0xd8c130, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6b3894` | **PTRADD** | `(unique, 0x10000769, 8)` | `(unique, 0x100002e1, 8), (register, 0x40b0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x6b3894` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x6b3894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000771, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x6b3894` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1049 | `0x6b3898` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1050 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6b3898` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6b3898` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6b389c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1065 | `0x6b389c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x6b389c` | **PTRADD** | `(unique, 0x10000789, 8)` | `(unique, 0x100002f1, 8), (register, 0x40b0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x6b389c` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6b389c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000791, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6b38a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1070 | `0x6b38a0` | **CBRANCH** | `` | `(ram, 0x6b38b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x6b38a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 1072 | `0x6b38a4` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x6b38a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8)` | Load value from memory address |
| 1074 | `0x6b38a8` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x6b38b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1076 | `0x6b38b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1077 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6b38b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6b38b4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x6b38b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x6b38b8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x6b38c4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x6b38c4` | **PTRADD** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000291, 8), (register, 0x40b0, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x6b38c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x6b38d0` | **CALL** | `` | `(ram, 0x6ab3b8, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff20, 8)` | Direct function call |
| 1109 | `0x6b38d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6b38d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6b38d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6b38d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6b38d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6b38d0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6b38d8` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 1123 | `0x6b38d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6b38d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6b38d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6b38d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6b38d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6b38d8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6b38e0` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 1137 | `0x6b38e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6b38e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x6b38e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6b38e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6b38e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6b38e0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6b38e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1151 | `0x6b38e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6b38ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1153 | `0x6b38ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6b38ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6b38ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6b38ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6b38ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6b38ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6b3900` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000219, 4), (...` | Direct function call |
| 1167 | `0x6b3900` | **SUBPIECE** | `(unique, 0x10000219, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1168 | `0x6b3900` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6b3900` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x6b3900` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x6b3900` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6b3900` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6b3900` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6b3904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x6b3914` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000917, 8), (c...` | Direct function call |
| 1183 | `0x6b3914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6b3914` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6b3914` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6b3914` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6b3914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6b3914` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6b3914` | **CAST** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1197 | `0x6b391c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000091f, 4)` | Signed integer less-than (<) |
| 1198 | `0x6b391c` | **CBRANCH** | `` | `(ram, 0x6b3994, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x6b391c` | **CAST** | `(unique, 0x1000091f, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 1200 | `0x6b3920` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 1201 | `0x6b3924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x6b3928` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x6b392c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1204 | `0x6b3930` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1205 | `0x6b3930` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x6b3930` | **MULTIEQUAL** | `(unique, 0x1000023d, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6b3930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x6b3930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6b3930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x6b3930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x6b3930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x6b3930` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x6b393c` | **CALL** | `` | `(ram, 0x6ab6a8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 1221 | `0x6b393c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6b393c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6b393c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6b393c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6b393c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6b393c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6b3944` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 1235 | `0x6b3944` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6b3944` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6b3944` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6b3944` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6b3944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6b3944` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6b394c` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 1249 | `0x6b394c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6b394c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6b394c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6b394c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6b394c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6b394c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6b3950` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1263 | `0x6b3950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6b3958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1265 | `0x6b3958` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6b3958` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6b3958` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6b3958` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6b3958` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6b3958` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6b3968` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x10000219, 4), (...` | Direct function call |
| 1279 | `0x6b3968` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6b3968` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6b3968` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6b3968` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6b3968` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6b3968` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6b396c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x6b397c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000923, 8), (c...` | Direct function call |
| 1294 | `0x6b397c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6b397c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6b397c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6b397c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6b397c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6b397c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6b397c` | **CAST** | `(unique, 0x10000923, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1308 | `0x6b3980` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1309 | `0x6b3984` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1310 | `0x6b3984` | **CBRANCH** | `` | `(ram, 0x6b3930, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x6b3990` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x6b3994` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1320 | `0x6b3994` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1321 | `0x6b3994` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1322 | `0x6b3994` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1323 | `0x6b3994` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1324 | `0x6b3994` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1325 | `0x6b3994` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1326 | `0x6b3994` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1327 | `0x6b39c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1328 | `0x6b39c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1329 | `0x6b39c4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1330 | `0x6b39c4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1331 | `0x6b39c4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1332 | `0x6b39c4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1333 | `0x6b39c4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1334 | `0x6b39c4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1335 | `0x6b39c4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1336 | `0x6b39c4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1337 | `0x6b39c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1338 | `0x6b39c4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1339 | `0x6b39c4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1340 | `0x6b39c4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1341 | `0x6b39c4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1342 | `0x6b39c4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1343 | `0x6b39c4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1344 | `0x6b39c4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1345 | `0x6b39c4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1346 | `0x6b39c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1347 | `0x6b39c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1348 | `0x6b39c4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1349 | `0x6b39c4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1350 | `0x6b39c4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1351 | `0x6b39c4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1352 | `0x6b39c4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1353 | `0x6b39c4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1354 | `0x6b39c4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1355 | `0x6b39c4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1356 | `0x6b39c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1357 | `0x6b39c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1358 | `0x6b39c4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1359 | `0x6b39c4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1360 | `0x6b39c4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1361 | `0x6b39c4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1362 | `0x6b39c4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1363 | `0x6b39c4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1364 | `0x6b39c4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1365 | `0x6b39c4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1366 | `0x6b39c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1367 | `0x6b39c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1368 | `0x6b39c4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1369 | `0x6b39c4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1370 | `0x6b39c4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1371 | `0x6b39c4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1372 | `0x6b39c4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1373 | `0x6b39c4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1374 | `0x6b39c4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1375 | `0x6b39c4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1376 | `0x6b39c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_XOR | Bitwise exclusive OR |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 791 | 5586 | 4795 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 791 | 8631 | 7840 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 5584 | 5585 | 1 |
| uVar19 | (register, 0x40d0, 4) | ? | — | 944 | 8638 | 7694 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 811 | 5589 | 4778 |
| iVar20 | (register, 0x40d8, 4) | ? | — | 397 | 5589 | 5192 |
| iVar20 | (register, 0x40d8, 4) | ? | — | 5588 | 5589 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 185 | 194 | 9 |
| fVar21 | (register, 0x5000, 4) | ? | — | 209 | 423 | 214 |
| uVar22 | (register, 0x5000, 4) | ? | — | 8595 | 8615 | 20 |
| fVar23 | (register, 0x5000, 4) | ? | — | 288 | 296 | 8 |
| fVar23 | (register, 0x5000, 4) | ? | — | 428 | 429 | 1 |
| fVar23 | (register, 0x5000, 4) | ? | — | 796 | 804 | 8 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 429 | 527 | 98 |
| uVar24 | (register, 0x5004, 4) | ? | — | 8596 | 8617 | 21 |
| uVar25 | (register, 0x5020, 4) | ? | — | 8604 | 8616 | 12 |
| uVar26 | (register, 0x5024, 4) | ? | — | 8605 | 8618 | 13 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 139 | 3125 | 2986 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 120 | 3125 | 3005 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 78 | 3125 | 3047 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 115 | 3125 | 3010 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 109 | 3125 | 3016 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 103 | 3125 | 3022 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 97 | 3125 | 3028 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 91 | 3125 | 3034 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 85 | 3125 | 3040 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 228 | 8359 | 8131 |
| lVar13 | (register, 0x4048, 8) | ? | — | 3198 | 8460 | 5262 |
| lVar13 | (register, 0x4048, 8) | ? | — | 130 | 3198 | 3068 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1563 | 3198 | 1635 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1540 | 3198 | 1658 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1543 | 3198 | 1655 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1546 | 3198 | 1652 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1553 | 3198 | 1645 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1556 | 3198 | 1642 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1559 | 3198 | 1639 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 609 | 8428 | 7819 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 999 | 3393 | 2394 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 959 | 3393 | 2434 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 999 | 3393 | 2394 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 643 | 3191 | 2548 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1141 | 3189 | 2048 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1192 | 3187 | 1995 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1243 | 3185 | 1942 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1294 | 3182 | 1888 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1346 | 3180 | 1834 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1398 | 3178 | 1780 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1450 | 3176 | 1726 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1514 | 3172 | 1658 |
| lVar14 | (register, 0x4048, 8) | ? | — | 643 | 8393 | 7750 |
| lVar14 | (register, 0x4048, 8) | ? | — | 624 | 3191 | 2567 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1141 | 8397 | 7256 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1122 | 3189 | 2067 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1192 | 8401 | 7209 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1173 | 3187 | 2014 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1243 | 8405 | 7162 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1224 | 3185 | 1961 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1294 | 8409 | 7115 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1275 | 3182 | 1907 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1346 | 8413 | 7067 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1327 | 3180 | 1853 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1398 | 8417 | 7019 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1379 | 3178 | 1799 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1450 | 8421 | 6971 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1431 | 3176 | 1745 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1514 | 8443 | 6929 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1495 | 3172 | 1677 |
| pCVar15 | (register, 0x4098, 8) | ? | — | 562 | 8483 | 7921 |
| pCVar16 | (register, 0x4098, 8) | ? | — | 907 | 8451 | 7544 |
| pCVar16 | (register, 0x40c0, 8) | ? | — | 974 | 8455 | 7481 |
| ppCVar17 | (unique, 0x23700, 8) | ? | — | 5736 | 8452 | 2716 |
| ppCVar17 | (unique, 0x1000023d, 8) | ? | — | 5736 | 8453 | 2717 |
| ppCVar17 | (register, 0x4098, 8) | ? | — | 962 | 8453 | 7491 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 3388 | 8476 | 5088 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 127 | 3388 | 3261 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1562 | 3388 | 1826 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1537 | 3388 | 1851 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1542 | 3388 | 1846 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1545 | 3388 | 1843 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1550 | 3388 | 1838 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1555 | 3388 | 1833 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 1558 | 3388 | 1830 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2723 | 8610 | 5887 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 754 | 8439 | 7685 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 962 | 8454 | 7492 |
| pClump | (register, 0x4000, 8) | ? | — | 806 | 8634 | 7828 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2729 | 8611 | 5882 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 2727 | 8612 | 5885 |
| this_02 | (unique, 0x10000883, 8) | ? | — | 2742 | 8610 | 5868 |
| this_02 | (unique, 0x1000088b, 8) | ? | — | 2742 | 8611 | 5869 |
| this_02 | (unique, 0x10000893, 8) | ? | — | 2742 | 8612 | 5870 |
| this_02 | (register, 0x4000, 8) | ? | — | 869 | 2742 | 1873 |
| this_02 | (register, 0x4000, 8) | ? | — | 2742 | 8619 | 5877 |
| this_02 | (register, 0x4000, 8) | ? | — | 2742 | 8633 | 5891 |
| this_02 | (register, 0x4000, 8) | ? | — | 2742 | 2745 | 3 |
| this_02 | (register, 0x4000, 8) | ? | — | 1095 | 2745 | 1650 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 871 | 8490 | 7619 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 910 | 8637 | 7727 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 977 | 8639 | 7662 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2049 | 8600 | 6551 |
| pCVar1 | (unique, 0x10000873, 8) | ? | — | 2049 | 8608 | 6559 |
| pCVar1 | (unique, 0x1000087b, 8) | ? | — | 2049 | 8609 | 6560 |
| bVar2 | (unique, 0x100001f2, 1) | ? | — | 739 | 5690 | 4951 |
| bVar2 | (unique, 0x100001f3, 1) | ? | — | 5690 | 5691 | 1 |
| bVar2 | (register, 0x100, 1) | ? | — | 5681 | 5690 | 9 |
| bVar3 | (unique, 0x1000081e, 1) | ? | — | 7888 | 8533 | 645 |
| bVar3 | (register, 0x108, 1) | ? | — | 1474 | 8533 | 7059 |
| bVar3 | (register, 0x4000, 1) | ? | — | 218 | 223 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 328 | 333 | 5 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7902 | 8533 | 631 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7914 | 8533 | 619 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7908 | 8533 | 625 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7910 | 8533 | 623 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7911 | 8533 | 622 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7912 | 8533 | 621 |
| bVar3 | (register, 0x4098, 1) | ? | — | 7913 | 8533 | 620 |
| bVar4 | (register, 0x4000, 1) | ? | — | 692 | 8309 | 7617 |
| iVar5 | (register, 0x4000, 4) | ? | — | 377 | 378 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 396 | 410 | 14 |
| PedOcc | (register, 0x4000, 4) | ? | — | 556 | 8620 | 8064 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 226 | 8349 | 8123 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5953 | 5953 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5953 | 5954 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5954 | 5955 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5955 | 5956 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5956 | 6005 | 49 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5957 | 5958 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5958 | 6005 | 47 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5959 | 6005 | 46 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5959 | 6003 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5960 | 5961 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5960 | 6003 | 43 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5961 | 5962 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5962 | 5963 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5963 | 5964 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5964 | 5998 | 34 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5965 | 5998 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5966 | 5967 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 610 | 6001 | 5391 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5968 | 6001 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5969 | 6001 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5969 | 5971 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5971 | 5972 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5972 | 5998 | 26 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5970 | 5998 | 28 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5998 | 6003 | 5 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6112 | 6112 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6112 | 6113 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6113 | 6114 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6114 | 6115 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6115 | 6164 | 49 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6116 | 6117 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6117 | 6164 | 47 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6118 | 6164 | 46 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6118 | 6162 | 44 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6119 | 6120 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6119 | 6162 | 43 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6120 | 6121 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6121 | 6122 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6122 | 6123 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6123 | 6157 | 34 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6124 | 6157 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6125 | 6126 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 1210 | 6160 | 4950 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6127 | 6160 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6128 | 6160 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6128 | 6130 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6130 | 6131 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6131 | 6157 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6129 | 6157 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6157 | 6162 | 5 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6165 | 6165 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6165 | 6166 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6166 | 6167 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6167 | 6168 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6168 | 6217 | 49 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6169 | 6170 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6170 | 6217 | 47 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6171 | 6217 | 46 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6171 | 6215 | 44 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6172 | 6173 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6172 | 6215 | 43 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6173 | 6174 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6174 | 6175 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6175 | 6176 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6176 | 6210 | 34 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6177 | 6210 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6178 | 6179 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 1261 | 6213 | 4952 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6180 | 6213 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6181 | 6213 | 32 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6181 | 6183 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6183 | 6184 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6184 | 6210 | 26 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6182 | 6210 | 28 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6210 | 6215 | 5 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6006 | 6006 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6006 | 6007 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6007 | 6008 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6008 | 6009 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6009 | 6058 | 49 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6010 | 6011 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6011 | 6058 | 47 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6012 | 6058 | 46 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6012 | 6056 | 44 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6013 | 6014 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6013 | 6056 | 43 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6014 | 6015 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6015 | 6016 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6016 | 6017 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6017 | 6051 | 34 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6018 | 6051 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6019 | 6020 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 1108 | 6054 | 4946 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6021 | 6054 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6022 | 6054 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6022 | 6024 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6024 | 6025 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6025 | 6051 | 26 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6023 | 6051 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6051 | 6056 | 5 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6059 | 6059 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6059 | 6060 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6060 | 6061 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6061 | 6062 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6062 | 6111 | 49 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6063 | 6064 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6064 | 6111 | 47 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6065 | 6111 | 46 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6065 | 6109 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6066 | 6067 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6066 | 6109 | 43 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6067 | 6068 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6068 | 6069 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6069 | 6070 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6070 | 6104 | 34 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6071 | 6104 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6072 | 6073 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 1159 | 6107 | 4948 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6074 | 6107 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6075 | 6107 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6075 | 6077 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6077 | 6078 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6078 | 6104 | 26 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6076 | 6104 | 28 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6104 | 6109 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6324 | 6324 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6324 | 6325 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6325 | 6326 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6326 | 6327 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6327 | 6376 | 49 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6328 | 6329 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6329 | 6376 | 47 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6330 | 6376 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6330 | 6374 | 44 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6331 | 6332 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6331 | 6374 | 43 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6332 | 6333 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6333 | 6334 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6334 | 6335 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6335 | 6369 | 34 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6336 | 6369 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6337 | 6338 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1417 | 6372 | 4955 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6339 | 6372 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6340 | 6372 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6340 | 6342 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6342 | 6343 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6343 | 6369 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6341 | 6369 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6369 | 6374 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6377 | 6377 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6377 | 6378 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6378 | 6379 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6379 | 6380 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6380 | 6429 | 49 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6381 | 6382 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6382 | 6429 | 47 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6383 | 6429 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6383 | 6427 | 44 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6384 | 6385 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6384 | 6427 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6385 | 6386 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6386 | 6387 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6387 | 6388 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6388 | 6422 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6389 | 6422 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6390 | 6391 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1474 | 6425 | 4951 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6392 | 6425 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6393 | 6425 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6393 | 6395 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6395 | 6396 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6396 | 6422 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6394 | 6422 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6422 | 6427 | 5 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6218 | 6218 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6218 | 6219 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6219 | 6220 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6220 | 6221 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6221 | 6270 | 49 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6222 | 6223 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6223 | 6270 | 47 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6224 | 6270 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6224 | 6268 | 44 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6225 | 6226 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6225 | 6268 | 43 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6226 | 6227 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6227 | 6228 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6228 | 6229 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6229 | 6263 | 34 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6230 | 6263 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6231 | 6232 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 1313 | 6266 | 4953 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6233 | 6266 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6234 | 6266 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6234 | 6236 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6236 | 6237 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6237 | 6263 | 26 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6235 | 6263 | 28 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6263 | 6268 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6271 | 6271 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6271 | 6272 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6272 | 6273 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6273 | 6274 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6274 | 6323 | 49 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6275 | 6276 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6276 | 6323 | 47 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6277 | 6323 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6277 | 6321 | 44 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6278 | 6279 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6278 | 6321 | 43 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6279 | 6280 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6280 | 6281 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6281 | 6282 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6282 | 6316 | 34 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6283 | 6316 | 33 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6284 | 6285 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 1365 | 6319 | 4954 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6286 | 6319 | 33 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6287 | 6319 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6287 | 6289 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6289 | 6290 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6290 | 6316 | 26 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6288 | 6316 | 28 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6316 | 6321 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6590 | 6590 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6590 | 6591 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6591 | 6592 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6592 | 6593 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6593 | 6642 | 49 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6594 | 6595 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6595 | 6642 | 47 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6596 | 6642 | 46 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6596 | 6640 | 44 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6597 | 6598 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6597 | 6640 | 43 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6598 | 6599 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6599 | 6600 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6600 | 6601 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 490 | 6635 | 6145 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6602 | 6635 | 33 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6603 | 6604 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6604 | 6638 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6605 | 6638 | 33 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6606 | 6638 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6606 | 6608 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6608 | 6609 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6609 | 6635 | 26 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6607 | 6635 | 28 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6635 | 6640 | 5 |
| local_f0 | (unique, 0x1000024f, 8) | ? | — | 6430 | 6693 | 263 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6643 | 6643 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6643 | 6644 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6644 | 6645 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6645 | 6646 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6646 | 6696 | 50 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6647 | 6648 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6648 | 6696 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6649 | 6696 | 47 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6649 | 6694 | 45 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6650 | 6651 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6650 | 6694 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6651 | 6652 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6652 | 6653 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6653 | 6654 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6654 | 6693 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6655 | 6693 | 38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6655 | 6688 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6656 | 6657 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6657 | 6691 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6658 | 6691 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6659 | 6691 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6659 | 6661 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6661 | 6662 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6662 | 6688 | 26 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6660 | 6688 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6663 | 6694 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6663 | 6692 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6664 | 6692 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6665 | 6692 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6665 | 6666 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6666 | 6667 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6667 | 6668 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6668 | 6669 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6669 | 6670 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6670 | 6689 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6671 | 6689 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6671 | 6672 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6672 | 6673 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6673 | 6674 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6674 | 6675 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6675 | 6676 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6676 | 6689 | 13 |
| local_100 | (register, 0x5020, 4) | ? | — | 499 | 8613 | 8114 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6537 | 6537 | 0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6537 | 6538 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6538 | 6539 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6539 | 6540 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6540 | 6589 | 49 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6541 | 6542 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6542 | 6589 | 47 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6543 | 6589 | 46 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6543 | 6587 | 44 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6544 | 6545 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6544 | 6587 | 43 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6545 | 6546 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6546 | 6547 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6547 | 6548 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6548 | 6582 | 34 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6549 | 6582 | 33 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6550 | 6551 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6551 | 6585 | 34 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 705 | 6585 | 5880 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6553 | 6585 | 32 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6553 | 6555 | 2 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6555 | 6556 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6556 | 6582 | 26 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6554 | 6582 | 28 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6557 | 6587 | 30 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6557 | 6586 | 29 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6558 | 6586 | 28 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6559 | 6586 | 27 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6559 | 6560 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6560 | 6561 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6561 | 6562 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6562 | 6563 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6563 | 6564 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6564 | 6583 | 19 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6565 | 6583 | 18 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6565 | 6566 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6566 | 6567 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6567 | 6568 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6568 | 6569 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6569 | 6570 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6570 | 6583 | 13 |
| __x | (register, 0x5100, 4) | ? | — | 176 | 402 | 226 |
| fVar27 | (register, 0x5000, 4) | ? | — | 438 | 457 | 19 |
| fVar27 | (register, 0x5140, 4) | ? | — | 457 | 532 | 75 |
| fVar27 | (register, 0x5140, 4) | ? | — | 403 | 438 | 35 |
| fVar28 | (register, 0x5160, 4) | ? | — | 423 | 457 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6751 | 6751 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6751 | 6752 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6752 | 6753 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6753 | 6754 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6754 | 6803 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6755 | 6756 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6756 | 6803 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6757 | 6803 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6757 | 6801 | 44 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6758 | 6759 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6758 | 6801 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6759 | 6760 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6760 | 6761 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6761 | 6762 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6762 | 6796 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6763 | 6796 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6764 | 6765 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6765 | 6799 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6766 | 6799 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6767 | 6799 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6767 | 6785 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6769 | 6785 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6769 | 6770 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6770 | 6796 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6768 | 6796 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6771 | 6801 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6771 | 6800 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 6772 | 6800 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 899 | 8450 | 7551 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (unique, 0x23700, 8) | ? | — | 905 | 8467 | 7562 |
| this_01 | (unique, 0x23700, 8) | ? | — | 899 | 8477 | 7578 |
| iGroupSize | (register, 0x4010, 4) | ? | — | 74 | 819 | 745 |
| eGroupType | (register, 0x4008, 4) | ? | — | 367 | 754 | 387 |
| iDefaultTaskAllocatorType | (register, 0x4020, 4) | ? | — | — | — | — |
| vCentrePos | (register, 0x4018, 8) | ? | — | 218 | 8592 | 8374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupPlacer * | 1 |
| iGroupSize | int | 1 |
| eGroupType | ePedType | 1 |
| iDefaultTaskAllocatorType | int | 1 |
| vCentrePos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar19 | (register, 0x40d0, 4) | 0x6b34d8 | CAST@0x6b35d0, CAST@0x6b35dc, CAST@0x6b360c, CAST@0x6b363c, CAST@0x6b366c, CAST@0x6b369... |
| uVar19 | (register, 0x40d0, 4) | 0x6b3858 | MULTIEQUAL@0x6b34d8, CAST@0x6b3868, CAST@0x6b391c, INT_ZEXT@0x6b3920 |
| iVar20 | (register, 0x40d8, 4) | 0x6b34d8 | INT2FLOAT@0x6b34f0, INT_EQUAL@0x6b356c, INT_EQUAL@0x6b3844, INT_ADD@0x6b3858 |
| pbVar11 | (register, 0x4040, 8) | 0x6b33bc | STORE@0x6b33cc |
| lVar13 | (register, 0x4048, 8) | 0x6b33bc | PTRADD@0x6b33d8, PTRADD@0x6b33e0, PTRADD@0x6b33f4 |
| lVar13 | (register, 0x40b8, 8) | 0x6b3930 | INT_ADD@0x6b3980 |
| lVar14 | (register, 0x4048, 8) | 0x6b35e4 | PTRADD@0x6b35e4, INT_ADD@0x6b35f0 |
| lVar14 | (register, 0x4048, 8) | 0x6b3614 | PTRADD@0x6b3614, INT_ADD@0x6b3620 |
| lVar14 | (register, 0x4048, 8) | 0x6b3644 | PTRADD@0x6b3644, INT_ADD@0x6b3650 |
| lVar14 | (register, 0x4048, 8) | 0x6b3674 | PTRADD@0x6b3674, INT_ADD@0x6b3680 |
| lVar14 | (register, 0x4048, 8) | 0x6b36a4 | PTRADD@0x6b36a4, INT_ADD@0x6b36b0 |
| lVar14 | (register, 0x4048, 8) | 0x6b36d8 | PTRADD@0x6b36d8, INT_ADD@0x6b36e4 |
| lVar14 | (register, 0x4048, 8) | 0x6b370c | PTRADD@0x6b370c, INT_ADD@0x6b3718 |
| lVar14 | (register, 0x4048, 8) | 0x6b3740 | PTRADD@0x6b3740, INT_ADD@0x6b374c |
| lVar14 | (register, 0x4048, 8) | 0x6b3820 | PTRADD@0x6b3820, INT_ADD@0x6b382c |
| ppCVar17 | (unique, 0x1000023d, 8) | 0x6b3930 | PTRADD@0x6b3928 |
| lVar18 | (register, 0x40b0, 8) | 0x6b33bc | PTRADD@0x6b388c, PTRADD@0x6b3890, PTRADD@0x6b3894, PTRADD@0x6b389c, PTRADD@0x6b38c4, SU... |
| this_02 | (register, 0x4000, 8) | 0x6b3858 | CALL@0x6b3898 |
| this_02 | (register, 0x4000, 8) | 0x6b37b0 | MULTIEQUAL@0x6b3858 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b344c | PTRSUB@0x6b3450, PTRSUB@0x6b3450 |
| bVar2 | (unique, 0x100001f2, 1) | 0x6b37b0 | CBRANCH@0x6b37b0 |
| bVar3 | (unique, 0x1000081e, 1) | 0x6b3844 | BOOL_NEGATE@0x6b3854, BOOL_NEGATE@0x6b37ac |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b347c | INDIRECT@0x6b3498 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b3858 | MULTIEQUAL@0x6b34d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3580 | INDIRECT@0x6b3584 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8, INDIRECT@0x6b3898 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b38b8 | INDIRECT@0x6b38d0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3930 | INDIRECT@0x6b393c |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b347c | INDIRECT@0x6b3498 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3858 | MULTIEQUAL@0x6b34d8, INDIRECT@0x6b3898 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b38b8 | INDIRECT@0x6b38d0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3930 | INDIRECT@0x6b393c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6b347c | INDIRECT@0x6b3498 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6b34d8 | INDIRECT@0x6b34d8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6b37b0 | INDIRECT@0x6b37c4, MULTIEQUAL@0x6b3858 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6b3858 | MULTIEQUAL@0x6b34d8, INDIRECT@0x6b3898 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6b38b8 | CALL@0x6b38d0, PTRSUB@0x6b38e4 |

### SSA Def-Use Graph

Nodes: 497 | Edges: 1214

## Decompiler AST

Nodes: 2848 | Edges: 2847

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b32b8 | — |
| block_1 | BlockNode | B1 | 0x6b32fc | — |
| block_2 | BlockNode | B2 | 0x6b3368 | — |
| block_3 | BlockNode | B3 | 0x6b330c | — |
| block_4 | BlockNode | B4 | 0x6b3374 | — |
| block_5 | BlockNode | B5 | 0x6b3318 | — |
| block_6 | BlockNode | B6 | 0x6b3380 | — |
| block_7 | BlockNode | B7 | 0x6b3324 | — |
| block_8 | BlockNode | B8 | 0x6b338c | — |
| block_9 | BlockNode | B9 | 0x6b3330 | — |
| block_10 | BlockNode | B10 | 0x6b3398 | — |
| block_11 | BlockNode | B11 | 0x6b333c | — |
| block_12 | BlockNode | B12 | 0x6b33a4 | — |
| block_13 | BlockNode | B13 | 0x6b3348 | — |
| block_14 | BlockNode | B14 | 0x6b3354 | — |
| block_15 | BlockNode | B15 | 0x6b3990 | — |
| block_16 | BlockNode | B16 | 0x6b335c | — |
| block_17 | BlockNode | B17 | 0x6b33b0 | — |
| block_18 | BlockNode | B18 | 0x6b33bc | — |
| block_19 | BlockNode | B19 | 0x6b3430 | — |
| block_20 | BlockNode | B20 | 0x6b344c | — |
| block_21 | BlockNode | B21 | 0x6b344c | — |
| block_22 | BlockNode | B22 | 0x6b3990 | — |
| block_23 | BlockNode | B23 | 0x6b347c | — |
| block_24 | BlockNode | B24 | 0x6b34a0 | — |
| block_25 | BlockNode | B25 | 0x6b34d8 | — |
| block_26 | BlockNode | B26 | 0x6b354c | — |
| block_27 | BlockNode | B27 | 0x6b3570 | — |
| block_28 | BlockNode | B28 | 0x6b3580 | — |
| block_29 | BlockNode | B29 | 0x6b3598 | — |
| block_30 | BlockNode | B30 | 0x6b35d8 | — |
| block_31 | BlockNode | B31 | 0x6b35e0 | — |
| block_32 | BlockNode | B32 | 0x6b35e4 | — |
| block_33 | BlockNode | B33 | 0x6b3600 | — |
| block_34 | BlockNode | B34 | 0x6b3608 | — |
| block_35 | BlockNode | B35 | 0x6b3610 | — |
| block_36 | BlockNode | B36 | 0x6b3614 | — |
| block_37 | BlockNode | B37 | 0x6b3620 | — |
| block_38 | BlockNode | B38 | 0x6b3630 | — |
| block_39 | BlockNode | B39 | 0x6b3638 | — |
| block_40 | BlockNode | B40 | 0x6b3640 | — |
| block_41 | BlockNode | B41 | 0x6b3644 | — |
| block_42 | BlockNode | B42 | 0x6b3650 | — |
| block_43 | BlockNode | B43 | 0x6b3660 | — |
| block_44 | BlockNode | B44 | 0x6b3668 | — |
| block_45 | BlockNode | B45 | 0x6b3670 | — |
| block_46 | BlockNode | B46 | 0x6b3674 | — |
| block_47 | BlockNode | B47 | 0x6b3680 | — |
| block_48 | BlockNode | B48 | 0x6b3690 | — |
| block_49 | BlockNode | B49 | 0x6b3698 | — |
| block_50 | BlockNode | B50 | 0x6b36a0 | — |
| block_51 | BlockNode | B51 | 0x6b36a4 | — |
| block_52 | BlockNode | B52 | 0x6b36c4 | — |
| block_53 | BlockNode | B53 | 0x6b36cc | — |
| block_54 | BlockNode | B54 | 0x6b36d4 | — |
| block_55 | BlockNode | B55 | 0x6b36d8 | — |
| block_56 | BlockNode | B56 | 0x6b36f8 | — |
| block_57 | BlockNode | B57 | 0x6b3700 | — |
| block_58 | BlockNode | B58 | 0x6b3708 | — |
| block_59 | BlockNode | B59 | 0x6b370c | — |
| block_60 | BlockNode | B60 | 0x6b372c | — |
| block_61 | BlockNode | B61 | 0x6b3734 | — |
| block_62 | BlockNode | B62 | 0x6b373c | — |
| block_63 | BlockNode | B63 | 0x6b3740 | — |
| block_64 | BlockNode | B64 | 0x6b3804 | — |
| block_65 | BlockNode | B65 | 0x6b3814 | — |
| block_66 | BlockNode | B66 | 0x6b381c | — |
| block_67 | BlockNode | B67 | 0x6b3820 | — |
| block_68 | BlockNode | B68 | 0x6b3840 | — |
| block_69 | BlockNode | B69 | 0x6b382c | — |
| block_70 | BlockNode | B70 | 0x6b374c | — |
| block_71 | BlockNode | B71 | 0x6b3718 | — |
| block_72 | BlockNode | B72 | 0x6b36e4 | — |
| block_73 | BlockNode | B73 | 0x6b36b0 | — |
| block_74 | BlockNode | B74 | 0x6b35f0 | — |
| block_75 | BlockNode | B75 | 0x6b3760 | — |
| block_76 | BlockNode | B76 | 0x6b3844 | — |
| block_77 | BlockNode | B77 | 0x6b3848 | — |
| block_78 | BlockNode | B78 | 0x6b3768 | — |
| block_79 | BlockNode | B79 | 0x6b37b0 | — |
| block_80 | BlockNode | B80 | 0x6b37b4 | — |
| block_81 | BlockNode | B81 | 0x6b37fc | — |
| block_82 | BlockNode | B82 | 0x6b37d0 | — |
| block_83 | BlockNode | B83 | 0x6b3858 | — |
| block_84 | BlockNode | B84 | 0x6b3864 | — |
| block_85 | BlockNode | B85 | 0x6b386c | — |
| block_86 | BlockNode | B86 | 0x6b38a4 | — |
| block_87 | BlockNode | B87 | 0x6b38b8 | — |
| block_88 | BlockNode | B88 | 0x6b3994 | — |
| block_89 | BlockNode | B89 | 0x6b3920 | — |
| block_90 | BlockNode | B90 | 0x6b3930 | — |
| block_91 | BlockNode | B91 | 0x6b3988 | — |
| block_92 | BlockNode | B92 | 0x6b3990 | — |
| stmt_0 | StmtNode | assignment | 0x6b32f8 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6b32f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b3990, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b3300 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b3308 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b3368, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b3310 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b3310 | 5 |
| expr_11 | ExprNode | (unique, 0x10000319, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6b3314 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b3374, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b331c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b331c | 8 |
| expr_17 | ExprNode | (unique, 0x10000321, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b3320 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b3380, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b3328 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b3328 | 11 |
| expr_23 | ExprNode | (unique, 0x10000329, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b332c | 12 |
| expr_25 | ExprNode | None (ram, 0x6b338c, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b3334 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x10000331, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b3334 | 14 |
| expr_29 | ExprNode | (unique, 0x10000331, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b3338 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b3398, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b3340 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b3340 | 17 |
| expr_35 | ExprNode | (unique, 0x10000339, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b3344 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b33a4, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b334c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x10000341, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b334c | 20 |
| expr_41 | ExprNode | (unique, 0x10000341, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b3350 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b33b0, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b3354 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000349, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b3354 | 23 |
| expr_47 | ExprNode | (unique, 0x10000349, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b3358 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b3990, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b335c | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (const, 0x7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b3360 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b3364 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b33bc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b3368 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b336c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b3370 | 30 |
| expr_61 | ExprNode | None (ram, 0x6b33bc, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b3374 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b3378 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b337c | 33 |
| expr_67 | ExprNode | None (ram, 0x6b33b8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b3380 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b3384 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b3388 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b33b8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b338c | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b3390 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b3394 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b33b8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b3398 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b339c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b33a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b33b8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b33a4 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b33a8 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b33ac | 45 |
| expr_91 | ExprNode | None (ram, 0x6b33b8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b33b0 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b33b4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b33bc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x6b33bc | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x6b33bc | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_102 | StmtNode | store | 0x6b33cc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b33cc | 52 |
| expr_105 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b33cc | 53 |
| expr_107 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b33cc | 54 |
| expr_109 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b33cc | 55 |
| expr_111 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b33cc | 56 |
| expr_113 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b33cc | 57 |
| expr_115 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b33cc | 58 |
| expr_117 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b33cc | 59 |
| expr_119 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x8b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b33d8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a1, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b33d8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000709, 8) (unique, 0x100002a1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6b33d8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000709, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6b33dc | 63 |
| expr_127 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b33dc | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b33dc | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b33dc | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b33dc | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b33dc | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b33dc | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b33dc | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b33dc | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x96, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b33dc | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x96, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b33dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b33dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b33dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b33dc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b33dc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b33dc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b33dc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b33dc | 80 |
| expr_161 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b33dc | 81 |
| expr_163 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b33dc | 82 |
| expr_165 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b33dc | 83 |
| expr_167 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b33dc | 84 |
| expr_169 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b33dc | 85 |
| expr_171 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b33dc | 86 |
| expr_173 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b33dc | 87 |
| expr_175 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b33e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002b1, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b33e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000719, 8) (unique, 0x100002b1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x6b33e0 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000719, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6b33e4 | 91 |
| expr_183 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b33e4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b33e4 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b33e4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b33e4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b33e4 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b33e4 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b33e4 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b33e4 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b33e4 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b33e4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b33e4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b33e4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b33e4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b33e4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b33e4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b33e4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x9f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b33e4 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x9f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b33e4 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x9f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b33e4 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x9f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b33e4 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x9f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b33e4 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x9f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b33e4 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x9f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b33e4 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x9f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b33e4 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x9f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b33f0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_234 | StmtNode | store | 0x6b33f4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b33f4 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xaf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b33f4 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b33f4 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b33f4 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b33f4 | 122 |
| expr_245 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b33f4 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xaf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b33f4 | 124 |
| expr_249 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xaf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b33f4 | 125 |
| expr_251 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xaf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b33f4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000301, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b33f4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000301, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x6b33f4 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000729, 8), (const, 0x498, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b33f8 | 129 |
| expr_259 | ExprNode | (register, 0x5100, 4) (const, 0x40c90fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6b3400 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b3400 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b3400 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b3400 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b3400 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b3400 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b3400 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b3400 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b3400 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b3400 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b3400 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xb9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b3400 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b3400 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b3400 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b3400 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xb9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b3400 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xb9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b3400 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b3400 | 147 |
| expr_295 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xb9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b3400 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xb9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b3400 | 149 |
| expr_299 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xb9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b3400 | 150 |
| expr_301 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xb9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b3400 | 151 |
| expr_303 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xb9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b3400 | 152 |
| expr_305 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xb9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b3400 | 153 |
| expr_307 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xb9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b3400 | 154 |
| expr_309 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xb9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b3410 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b3418 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b341c | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x6b3428 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000289, 8), (register,... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b3428 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b3428 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xda, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b3428 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xda, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b3428 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xda, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b3428 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xda, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b3428 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xda, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b3428 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xda, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b3428 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xda, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b3428 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xda, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b3428 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xda, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b3428 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xda, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b3428 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b3428 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xda, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b3428 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b3428 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xda, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b3428 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xda, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b3428 | 175 |
| expr_351 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xda, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b3428 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xda, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b3428 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xda, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b3428 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xda, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b3428 | 179 |
| expr_359 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xda, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b3428 | 180 |
| expr_361 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xda, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b3428 | 181 |
| expr_363 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xda, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b3428 | 182 |
| expr_365 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xda, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b3428 | 183 |
| expr_367 | ExprNode | (unique, 0x10000289, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6b342c | 184 |
| expr_369 | ExprNode | None (ram, 0x6b347c, 1), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | call | 0x6b3434 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b3434 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b3434 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b3434 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b3434 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b3434 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b3434 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b3434 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b3434 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b3434 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b3434 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b3434 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xe2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b3434 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b3434 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b3434 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b3434 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b3434 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b3434 | 202 |
| expr_405 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xe2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b32f8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x6b32f8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b3990, 1) |  | (ram, 0x6b3990, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x6b3300 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 3 | 0x6b3308 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6b3368, 1) |  | (ram, 0x6b3368, 1), (ram, 0xd8c150, 1) | inferred |
| 4 | 0x6b3310 | (register, 0x4050, 8) = ptradd((unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x6b3310 | (unique, 0x10000319, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000319, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 6 | 0x6b3314 | if ((ram, 0xd8c151, 1)) goto (ram, 0x6b3374, 1) |  | (ram, 0x6b3374, 1), (ram, 0xd8c151, 1) | inferred |
| 7 | 0x6b331c | (register, 0x4050, 8) = ptradd((unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000321, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6b331c | (unique, 0x10000321, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000321, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 9 | 0x6b3320 | if ((ram, 0xd8c152, 1)) goto (ram, 0x6b3380, 1) |  | (ram, 0x6b3380, 1), (ram, 0xd8c152, 1) | inferred |
| 10 | 0x6b3328 | (register, 0x4050, 8) = ptradd((unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6b3328 | (unique, 0x10000329, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000329, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 12 | 0x6b332c | if ((ram, 0xd8c153, 1)) goto (ram, 0x6b338c, 1) |  | (ram, 0x6b338c, 1), (ram, 0xd8c153, 1) | inferred |
| 13 | 0x6b3334 | (register, 0x4050, 8) = ptradd((unique, 0x10000331, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000331, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6b3334 | (unique, 0x10000331, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000331, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 15 | 0x6b3338 | if ((ram, 0xd8c154, 1)) goto (ram, 0x6b3398, 1) |  | (ram, 0x6b3398, 1), (ram, 0xd8c154, 1) | inferred |
| 16 | 0x6b3340 | (register, 0x4050, 8) = ptradd((unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6b3340 | (unique, 0x10000339, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000339, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 18 | 0x6b3344 | if ((ram, 0xd8c155, 1)) goto (ram, 0x6b33a4, 1) |  | (ram, 0x6b33a4, 1), (ram, 0xd8c155, 1) | inferred |
| 19 | 0x6b334c | (register, 0x4050, 8) = ptradd((unique, 0x10000341, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000341, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6b334c | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 21 | 0x6b3350 | if ((ram, 0xd8c156, 1)) goto (ram, 0x6b33b0, 1) |  | (ram, 0x6b33b0, 1), (ram, 0xd8c156, 1) | inferred |
| 22 | 0x6b3354 | (register, 0x4040, 8) = ptradd((unique, 0x10000349, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000349, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6b3354 | (unique, 0x10000349, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000349, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 24 | 0x6b3358 | if ((ram, 0xd8c157, 1)) goto (ram, 0x6b3990, 1) |  | (ram, 0x6b3990, 1), (ram, 0xd8c157, 1) | inferred |
| 25 | 0x6b335c | (register, 0x40b0, 8) = copy((const, 0x7, 8)) | (register, 0x40b0, 8) | (const, 0x7, 8) | inferred |
| 26 | 0x6b3360 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 27 | 0x6b3364 | branch((ram, 0x6b33bc, 1)) |  | (ram, 0x6b33bc, 1) | inferred |
| 28 | 0x6b3368 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6b336c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x6b3370 | branch((ram, 0x6b33bc, 1)) |  | (ram, 0x6b33bc, 1) | inferred |
| 31 | 0x6b3374 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 32 | 0x6b3378 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x6b337c | branch((ram, 0x6b33b8, 1)) |  | (ram, 0x6b33b8, 1) | inferred |
| 34 | 0x6b3380 | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x6b3384 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 36 | 0x6b3388 | branch((ram, 0x6b33b8, 1)) |  | (ram, 0x6b33b8, 1) | inferred |
| 37 | 0x6b338c | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 38 | 0x6b3390 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 39 | 0x6b3394 | branch((ram, 0x6b33b8, 1)) |  | (ram, 0x6b33b8, 1) | inferred |
| 40 | 0x6b3398 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 41 | 0x6b339c | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 42 | 0x6b33a0 | branch((ram, 0x6b33b8, 1)) |  | (ram, 0x6b33b8, 1) | inferred |
| 43 | 0x6b33a4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x6b33a8 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 45 | 0x6b33ac | branch((ram, 0x6b33b8, 1)) |  | (ram, 0x6b33b8, 1) | inferred |
| 46 | 0x6b33b0 | (register, 0x40b0, 8) = copy((const, 0x6, 8)) | (register, 0x40b0, 8) | (const, 0x6, 8) | inferred |
| 47 | 0x6b33b4 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 48 | 0x6b33bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8)... | inferred |
| 49 | 0x6b33bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 50 | 0x6b33bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 51 | 0x6b33cc | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 52 | 0x6b33cc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x8b, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x8b, 4) | inferred |
| 53 | 0x6b33cc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x8b, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x8b, 4) | inferred |
| 54 | 0x6b33cc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x8b, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x8b, 4) | inferred |
| 55 | 0x6b33cc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x8b, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x8b, 4) | inferred |
| 56 | 0x6b33cc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x8b, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x8b, 4) | inferred |
| 57 | 0x6b33cc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x8b, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x8b, 4) | inferred |
| 58 | 0x6b33cc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x8b, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x8b, 4) | inferred |
| 59 | 0x6b33cc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x8b, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x8b, 4) | inferred |
| 60 | 0x6b33d8 | (unique, 0x100002a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100002a1, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 61 | 0x6b33d8 | (unique, 0x10000709, 8) = ptradd((unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000709, 8) | (unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 62 | 0x6b33d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000709, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6b33dc | (ram, 0x6aaee8, 8)((unique, 0x23700, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6b33dc | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4) | inferred |
| 65 | 0x6b33dc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x96, 4) | inferred |
| 66 | 0x6b33dc | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x96, 4) | inferred |
| 67 | 0x6b33dc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x96, 4) | inferred |
| 68 | 0x6b33dc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x96, 4) | inferred |
| 69 | 0x6b33dc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | inferred |
| 70 | 0x6b33dc | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x96, 4) | inferred |
| 71 | 0x6b33dc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x96, 4) | inferred |
| 72 | 0x6b33dc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x96, 4) | inferred |
| 73 | 0x6b33dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | inferred |
| 74 | 0x6b33dc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | inferred |
| 75 | 0x6b33dc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | inferred |
| 76 | 0x6b33dc | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x96, 4) | inferred |
| 77 | 0x6b33dc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x96, 4) | inferred |
| 78 | 0x6b33dc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | inferred |
| 79 | 0x6b33dc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x96, 4) | inferred |
| 80 | 0x6b33dc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x96, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x96, 4) | inferred |
| 81 | 0x6b33dc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x96, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x96, 4) | inferred |
| 82 | 0x6b33dc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x96, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x96, 4) | inferred |
| 83 | 0x6b33dc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x96, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x96, 4) | inferred |
| 84 | 0x6b33dc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x96, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x96, 4) | inferred |
| 85 | 0x6b33dc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x96, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x96, 4) | inferred |
| 86 | 0x6b33dc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x96, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x96, 4) | inferred |
| 87 | 0x6b33dc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x96, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x96, 4) | inferred |
| 88 | 0x6b33e0 | (unique, 0x100002b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100002b1, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 89 | 0x6b33e0 | (unique, 0x10000719, 8) = ptradd((unique, 0x100002b1, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000719, 8) | (unique, 0x100002b1, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 90 | 0x6b33e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000719, 8), (const, 0x60, 8) | inferred |
| 91 | 0x6b33e4 | (ram, 0x6acacc, 8)((unique, 0x23700, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6b33e4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x6b33e4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x6b33e4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4) | inferred |
| 95 | 0x6b33e4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4) | inferred |
| 96 | 0x6b33e4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | inferred |
| 97 | 0x6b33e4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4) | inferred |
| 98 | 0x6b33e4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4) | inferred |
| 99 | 0x6b33e4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4) | inferred |
| 100 | 0x6b33e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4) | inferred |
| 101 | 0x6b33e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x9f, 4) | inferred |
| 102 | 0x6b33e4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x9f, 4) | inferred |
| 103 | 0x6b33e4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x9f, 4) | inferred |
| 104 | 0x6b33e4 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4) | inferred |
| 105 | 0x6b33e4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9f, 4) | inferred |
| 106 | 0x6b33e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | inferred |
| 107 | 0x6b33e4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9f, 4) | inferred |
| 108 | 0x6b33e4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x9f, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x9f, 4) | inferred |
| 109 | 0x6b33e4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x9f, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x9f, 4) | inferred |
| 110 | 0x6b33e4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x9f, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x9f, 4) | inferred |
| 111 | 0x6b33e4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x9f, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x9f, 4) | inferred |
| 112 | 0x6b33e4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x9f, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x9f, 4) | inferred |
| 113 | 0x6b33e4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x9f, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x9f, 4) | inferred |
| 114 | 0x6b33e4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x9f, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x9f, 4) | inferred |
| 115 | 0x6b33e4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x9f, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x9f, 4) | inferred |
| 116 | 0x6b33f0 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 117 | 0x6b33f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 118 | 0x6b33f4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xaf, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xaf, 4) | inferred |
| 119 | 0x6b33f4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xaf, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xaf, 4) | inferred |
| 120 | 0x6b33f4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xaf, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xaf, 4) | inferred |
| 121 | 0x6b33f4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xaf, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xaf, 4) | inferred |
| 122 | 0x6b33f4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xaf, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xaf, 4) | inferred |
| 123 | 0x6b33f4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xaf, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xaf, 4) | inferred |
| 124 | 0x6b33f4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xaf, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xaf, 4) | inferred |
| 125 | 0x6b33f4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xaf, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xaf, 4) | inferred |
| 126 | 0x6b33f4 | (unique, 0x10000301, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000301, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 127 | 0x6b33f4 | (unique, 0x10000729, 8) = ptradd((unique, 0x10000301, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000301, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 128 | 0x6b33f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000729, 8), (const, 0x498, 8) | inferred |
| 129 | 0x6b33f8 | (register, 0x5100, 4) = float_div((const, 0x40c90fdb, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (const, 0x40c90fdb, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x6b3400 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 131 | 0x6b3400 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4) | inferred |
| 132 | 0x6b3400 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4) | inferred |
| 133 | 0x6b3400 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4) | inferred |
| 134 | 0x6b3400 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4) | inferred |
| 135 | 0x6b3400 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4) | inferred |
| 136 | 0x6b3400 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4) | inferred |
| 137 | 0x6b3400 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4) | inferred |
| 138 | 0x6b3400 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4) | inferred |
| 139 | 0x6b3400 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4) | inferred |
| 140 | 0x6b3400 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb9, 4) | inferred |
| 141 | 0x6b3400 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb9, 4) | inferred |
| 142 | 0x6b3400 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb9, 4) | inferred |
| 143 | 0x6b3400 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4) | inferred |
| 144 | 0x6b3400 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xb9, 4) | inferred |
| 145 | 0x6b3400 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb9, 4) | inferred |
| 146 | 0x6b3400 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb9, 4) | inferred |
| 147 | 0x6b3400 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xb9, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xb9, 4) | inferred |
| 148 | 0x6b3400 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xb9, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xb9, 4) | inferred |
| 149 | 0x6b3400 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xb9, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xb9, 4) | inferred |
| 150 | 0x6b3400 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xb9, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xb9, 4) | inferred |
| 151 | 0x6b3400 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xb9, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xb9, 4) | inferred |
| 152 | 0x6b3400 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xb9, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xb9, 4) | inferred |
| 153 | 0x6b3400 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xb9, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xb9, 4) | inferred |
| 154 | 0x6b3400 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xb9, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xb9, 4) | inferred |
| 155 | 0x6b3410 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x6b3418 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x6b341c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x6b3428 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000289, 8), (register, 0x4018, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000289, 8), (register, 0x4018, 8),... | inferred |
| 159 | 0x6b3428 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4) | inferred |
| 160 | 0x6b3428 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xda, 4) | inferred |
| 161 | 0x6b3428 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xda, 4) | inferred |
| 162 | 0x6b3428 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xda, 4) | inferred |
| 163 | 0x6b3428 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xda, 4) | inferred |
| 164 | 0x6b3428 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xda, 4) | inferred |
| 165 | 0x6b3428 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xda, 4) | inferred |
| 166 | 0x6b3428 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xda, 4) | inferred |
| 167 | 0x6b3428 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xda, 4) | inferred |
| 168 | 0x6b3428 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xda, 4) | inferred |
| 169 | 0x6b3428 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xda, 4) | inferred |
| 170 | 0x6b3428 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | inferred |
| 171 | 0x6b3428 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xda, 4) | inferred |
| 172 | 0x6b3428 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xda, 4) | inferred |
| 173 | 0x6b3428 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xda, 4) | inferred |
| 174 | 0x6b3428 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xda, 4) | inferred |
| 175 | 0x6b3428 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xda, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xda, 4) | inferred |
| 176 | 0x6b3428 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xda, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xda, 4) | inferred |
| 177 | 0x6b3428 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xda, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xda, 4) | inferred |
| 178 | 0x6b3428 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xda, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xda, 4) | inferred |
| 179 | 0x6b3428 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xda, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xda, 4) | inferred |
| 180 | 0x6b3428 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xda, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xda, 4) | inferred |
| 181 | 0x6b3428 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xda, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xda, 4) | inferred |
| 182 | 0x6b3428 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xda, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xda, 4) | inferred |
| 183 | 0x6b3428 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 184 | 0x6b342c | if ((register, 0x4000, 1)) goto (ram, 0x6b347c, 1) |  | (ram, 0x6b347c, 1), (register, 0x4000, 1) | inferred |
| 185 | 0x6b3434 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 186 | 0x6b3434 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4) | inferred |
| 187 | 0x6b3434 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4) | inferred |
| 188 | 0x6b3434 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4) | inferred |
| 189 | 0x6b3434 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4) | inferred |
| 190 | 0x6b3434 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4) | inferred |
| 191 | 0x6b3434 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4) | inferred |
| 192 | 0x6b3434 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4) | inferred |
| 193 | 0x6b3434 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4) | inferred |
| 194 | 0x6b3434 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4) | inferred |
| 195 | 0x6b3434 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe2, 4) | inferred |
| 196 | 0x6b3434 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe2, 4) | inferred |
| 197 | 0x6b3434 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | inferred |
| 198 | 0x6b3434 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4) | inferred |
| 199 | 0x6b3434 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe2, 4) | inferred |
| 200 | 0x6b3434 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | inferred |
| 201 | 0x6b3434 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe2, 4) | inferred |
| 202 | 0x6b3434 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xe2, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xe2, 4) | inferred |
| 203 | 0x6b3434 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xe2, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xe2, 4) | inferred |
| 204 | 0x6b3434 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xe2, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xe2, 4) | inferred |
| 205 | 0x6b3434 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xe2, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xe2, 4) | inferred |
| 206 | 0x6b3434 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xe2, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xe2, 4) | inferred |
| 207 | 0x6b3434 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xe2, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xe2, 4) | inferred |
| 208 | 0x6b3434 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xe2, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xe2, 4) | inferred |
| 209 | 0x6b3434 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xe2, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xe2, 4) | inferred |
| 210 | 0x6b3438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x6b3438 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6b3438 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6b3438 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6b3438 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b3438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x18, 8) | inferred |
| 216 | 0x6b343c | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6b343c | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6b343c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6b343c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6b343c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 221 | 0x6b3440 | (unique, 0x10000823, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6b3440 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6b3440 | (unique, 0x10000833, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6b3440 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x4, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000833, 8), (const, 0x4, 8) | inferred |
| 225 | 0x6b3440 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000082b, 8) | exact |
| 226 | 0x6b3440 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000083b, 8) | exact |
| 227 | 0x6b3444 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 228 | 0x6b3448 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6b344c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x6b344c | (unique, 0x3b500, 8) = phi((unique, 0x10000873, 8), (unique, 0x1000087b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000873, 8), (unique, 0x1000087b, 8) | inferred |
| 231 | 0x6b344c | (unique, 0x10000873, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000873, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x6b344c | (unique, 0x1000087b, 8) = copy((unique, 0x1000089f, 8)) | (unique, 0x1000087b, 8) | (unique, 0x1000089f, 8) | inferred |
| 233 | 0x6b344c | (unique, 0x1000089f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089f, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x6b3450 | (unique, 0x10000843, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6b3450 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6b3450 | (unique, 0x10000853, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x1000084b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6b3450 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6b3450 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6b3450 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x4, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6b3450 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000853, 8) | exact |
| 241 | 0x6b3450 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000086b, 8) | exact |
| 242 | 0x6b3454 | (register, 0x5000, 4) = float_sub((unique, 0x100008a7, 4), (unique, 0x100008ab, 4)) | (register, 0x5000, 4) | (unique, 0x100008a7, 4), (unique, 0x100008ab, 4) | inferred |
| 243 | 0x6b3454 | (register, 0x5004, 4) = float_sub((unique, 0x100008af, 4), (unique, 0x100008b3, 4)) | (register, 0x5004, 4) | (unique, 0x100008af, 4), (unique, 0x100008b3, 4) | inferred |
| 244 | 0x6b3454 | (unique, 0x100008a7, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008a7, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x6b3454 | (unique, 0x100008ab, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008ab, 4) | (register, 0x5020, 4) | inferred |
| 246 | 0x6b3454 | (unique, 0x100008af, 4) = cast((register, 0x5004, 4)) | (unique, 0x100008af, 4) | (register, 0x5004, 4) | inferred |
| 247 | 0x6b3454 | (unique, 0x100008b3, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008b3, 4) | (register, 0x5024, 4) | inferred |
| 248 | 0x6b3458 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x6b3458 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 250 | 0x6b345c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 251 | 0x6b3460 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 252 | 0x6b3464 | (register, 0x5000, 4) = (ram, 0x32cfb0, 8)() | (register, 0x5000, 4) | (ram, 0x32cfb0, 8) | inferred |
| 253 | 0x6b3464 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4) | inferred |
| 254 | 0x6b3464 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x120, 4) | inferred |
| 255 | 0x6b3464 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x120, 4) | inferred |
| 256 | 0x6b3464 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x120, 4) | inferred |
| 257 | 0x6b3464 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x120, 4) | inferred |
| 258 | 0x6b3464 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x120, 4) | inferred |
| 259 | 0x6b3464 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x120, 4) | inferred |
| 260 | 0x6b3464 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x120, 4) | inferred |
| 261 | 0x6b3464 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x120, 4) | inferred |
| 262 | 0x6b3464 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x120, 4) | inferred |
| 263 | 0x6b3464 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x120, 4) | inferred |
| 264 | 0x6b3464 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x120, 4) | inferred |
| 265 | 0x6b3464 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x120, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x120, 4) | inferred |
| 266 | 0x6b3464 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x120, 4) | inferred |
| 267 | 0x6b3464 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x120, 4) | inferred |
| 268 | 0x6b3464 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x120, 4) | inferred |
| 269 | 0x6b3464 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x120, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x120, 4) | inferred |
| 270 | 0x6b3464 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x120, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x120, 4) | inferred |
| 271 | 0x6b3464 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x120, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x120, 4) | inferred |
| 272 | 0x6b3464 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x120, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x120, 4) | inferred |
| 273 | 0x6b3464 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x120, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x120, 4) | inferred |
| 274 | 0x6b3464 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x120, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x120, 4) | inferred |
| 275 | 0x6b3464 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x120, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x120, 4) | inferred |
| 276 | 0x6b3464 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x120, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x120, 4) | inferred |
| 277 | 0x6b3470 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x422a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x422a0000, 4) | inferred |
| 278 | 0x6b3474 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x6b3478 | if ((register, 0x100, 1)) goto (ram, 0x6b3990, 1) |  | (ram, 0x6b3990, 1), (register, 0x100, 1) | inferred |
| 280 | 0x6b347c | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 281 | 0x6b347c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 282 | 0x6b347c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 283 | 0x6b347c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 284 | 0x6b347c | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 285 | 0x6b347c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 286 | 0x6b347c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 287 | 0x6b347c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 288 | 0x6b347c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 289 | 0x6b347c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 290 | 0x6b347c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 291 | 0x6b347c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 292 | 0x6b347c | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 293 | 0x6b347c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 294 | 0x6b347c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 295 | 0x6b347c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 296 | 0x6b347c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 297 | 0x6b347c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 298 | 0x6b347c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 299 | 0x6b347c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 300 | 0x6b347c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 301 | 0x6b347c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 302 | 0x6b347c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 303 | 0x6b347c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 304 | 0x6b3498 | (register, 0x4000, 1) = (ram, 0x330450, 8)((register, 0x4018, 8), (register, 0x5000, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (register, 0x4018, 8), (register, 0x5000, 4), (... | inferred |
| 305 | 0x6b3498 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4) | inferred |
| 306 | 0x6b3498 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x148, 4) | inferred |
| 307 | 0x6b3498 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x148, 4) | inferred |
| 308 | 0x6b3498 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x148, 4) | inferred |
| 309 | 0x6b3498 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x148, 4) | inferred |
| 310 | 0x6b3498 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x148, 4) | inferred |
| 311 | 0x6b3498 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x148, 4) | inferred |
| 312 | 0x6b3498 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x148, 4) | inferred |
| 313 | 0x6b3498 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x148, 4) | inferred |
| 314 | 0x6b3498 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x148, 4) | inferred |
| 315 | 0x6b3498 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x148, 4) | inferred |
| 316 | 0x6b3498 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x148, 4) | inferred |
| 317 | 0x6b3498 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x148, 4) | inferred |
| 318 | 0x6b3498 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x148, 4) | inferred |
| 319 | 0x6b3498 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x148, 4) | inferred |
| 320 | 0x6b3498 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x148, 4) | inferred |
| 321 | 0x6b3498 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x148, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x148, 4) | inferred |
| 322 | 0x6b3498 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x148, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x148, 4) | inferred |
| 323 | 0x6b3498 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x148, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x148, 4) | inferred |
| 324 | 0x6b3498 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x148, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x148, 4) | inferred |
| 325 | 0x6b3498 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x148, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x148, 4) | inferred |
| 326 | 0x6b3498 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x148, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x148, 4) | inferred |
| 327 | 0x6b3498 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x148, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x148, 4) | inferred |
| 328 | 0x6b3498 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x148, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x148, 4) | inferred |
| 329 | 0x6b349c | if ((register, 0x4000, 1)) goto (ram, 0x6b3990, 1) |  | (ram, 0x6b3990, 1), (register, 0x4000, 1) | inferred |
| 330 | 0x6b34c8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x6b34cc | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x6b34d0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 333 | 0x6b34d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 334 | 0x6b34d8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 335 | 0x6b34d8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 336 | 0x6b34d8 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x179, 4) | inferred |
| 337 | 0x6b34d8 | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 338 | 0x6b34d8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x179, 4) | inferred |
| 339 | 0x6b34d8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 340 | 0x6b34d8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x179, 4) | inferred |
| 341 | 0x6b34d8 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 342 | 0x6b34d8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x179, 4) | inferred |
| 343 | 0x6b34d8 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 344 | 0x6b34d8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x179, 4) | inferred |
| 345 | 0x6b34d8 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 346 | 0x6b34d8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x179, 4) | inferred |
| 347 | 0x6b34d8 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 348 | 0x6b34d8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x179, 4) | inferred |
| 349 | 0x6b34d8 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 350 | 0x6b34d8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x179, 4) | inferred |
| 351 | 0x6b34d8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 352 | 0x6b34d8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x179, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x179, 4) | inferred |
| 353 | 0x6b34d8 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 354 | 0x6b34d8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x179, 4) | inferred |
| 355 | 0x6b34d8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 356 | 0x6b34d8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x179, 4) | inferred |
| 357 | 0x6b34d8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 358 | 0x6b34d8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x179, 4) | inferred |
| 359 | 0x6b34d8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 360 | 0x6b34d8 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x179, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x179, 4) | inferred |
| 361 | 0x6b34d8 | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 362 | 0x6b34d8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x179, 4) | inferred |
| 363 | 0x6b34d8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 364 | 0x6b34d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x179, 4) | inferred |
| 365 | 0x6b34d8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 366 | 0x6b34d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x179, 4) | inferred |
| 367 | 0x6b34d8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 368 | 0x6b34d8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x179, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x179, 4) | inferred |
| 369 | 0x6b34d8 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 370 | 0x6b34d8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x179, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x179, 4) | inferred |
| 371 | 0x6b34d8 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 372 | 0x6b34d8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x179, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x179, 4) | inferred |
| 373 | 0x6b34d8 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 374 | 0x6b34d8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x179, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x179, 4) | inferred |
| 375 | 0x6b34d8 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 376 | 0x6b34d8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x179, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x179, 4) | inferred |
| 377 | 0x6b34d8 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 378 | 0x6b34d8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x179, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x179, 4) | inferred |
| 379 | 0x6b34d8 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 380 | 0x6b34d8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x179, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x179, 4) | inferred |
| 381 | 0x6b34d8 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 382 | 0x6b34d8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x179, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x179, 4) | inferred |
| 383 | 0x6b34d8 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 384 | 0x6b34dc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 385 | 0x6b34e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 386 | 0x6b34e4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 387 | 0x6b34e4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 388 | 0x6b34e8 | (register, 0x5140, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 389 | 0x6b34ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 390 | 0x6b34ec | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x18c, 4) | inferred |
| 391 | 0x6b34ec | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x18c, 4) | inferred |
| 392 | 0x6b34ec | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x18c, 4) | inferred |
| 393 | 0x6b34ec | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x18c, 4) | inferred |
| 394 | 0x6b34ec | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x18c, 4) | inferred |
| 395 | 0x6b34ec | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x18c, 4) | inferred |
| 396 | 0x6b34ec | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x18c, 4) | inferred |
| 397 | 0x6b34ec | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x18c, 4) | inferred |
| 398 | 0x6b34ec | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x18c, 4) | inferred |
| 399 | 0x6b34ec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x18c, 4) | inferred |
| 400 | 0x6b34ec | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x18c, 4) | inferred |
| 401 | 0x6b34ec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x18c, 4) | inferred |
| 402 | 0x6b34ec | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x18c, 4) | inferred |
| 403 | 0x6b34ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x18c, 4) | inferred |
| 404 | 0x6b34ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x18c, 4) | inferred |
| 405 | 0x6b34ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x18c, 4) | inferred |
| 406 | 0x6b34ec | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x18c, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x18c, 4) | inferred |
| 407 | 0x6b34ec | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x18c, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x18c, 4) | inferred |
| 408 | 0x6b34ec | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x18c, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x18c, 4) | inferred |
| 409 | 0x6b34ec | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x18c, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x18c, 4) | inferred |
| 410 | 0x6b34ec | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x18c, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x18c, 4) | inferred |
| 411 | 0x6b34ec | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x18c, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x18c, 4) | inferred |
| 412 | 0x6b34ec | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x18c, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x18c, 4) | inferred |
| 413 | 0x6b34ec | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x18c, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x18c, 4) | inferred |
| 414 | 0x6b34f0 | (register, 0x5020, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5020, 4) | (register, 0x40d8, 4) | inferred |
| 415 | 0x6b34f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 416 | 0x6b34f4 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 417 | 0x6b34fc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 418 | 0x6b3500 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 419 | 0x6b3504 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 420 | 0x6b3504 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 421 | 0x6b3508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 422 | 0x6b3508 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 423 | 0x6b3510 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 424 | 0x6b3510 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1ac, 4) | inferred |
| 425 | 0x6b3510 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4) | inferred |
| 426 | 0x6b3510 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1ac, 4) | inferred |
| 427 | 0x6b3510 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4) | inferred |
| 428 | 0x6b3510 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1ac, 4) | inferred |
| 429 | 0x6b3510 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1ac, 4) | inferred |
| 430 | 0x6b3510 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1ac, 4) | inferred |
| 431 | 0x6b3510 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1ac, 4) | inferred |
| 432 | 0x6b3510 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1ac, 4) | inferred |
| 433 | 0x6b3510 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1ac, 4) | inferred |
| 434 | 0x6b3510 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1ac, 4) | inferred |
| 435 | 0x6b3510 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1ac, 4) | inferred |
| 436 | 0x6b3510 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x1ac, 4) | inferred |
| 437 | 0x6b3510 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1ac, 4) | inferred |
| 438 | 0x6b3510 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ac, 4) | inferred |
| 439 | 0x6b3510 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ac, 4) | inferred |
| 440 | 0x6b3510 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1ac, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1ac, 4) | inferred |
| 441 | 0x6b3510 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1ac, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1ac, 4) | inferred |
| 442 | 0x6b3510 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1ac, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1ac, 4) | inferred |
| 443 | 0x6b3510 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1ac, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1ac, 4) | inferred |
| 444 | 0x6b3510 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1ac, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1ac, 4) | inferred |
| 445 | 0x6b3510 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1ac, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1ac, 4) | inferred |
| 446 | 0x6b3510 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1ac, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1ac, 4) | inferred |
| 447 | 0x6b3510 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1ac, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1ac, 4) | inferred |
| 448 | 0x6b3514 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 449 | 0x6b351c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 450 | 0x6b351c | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1b6, 4) | inferred |
| 451 | 0x6b351c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1b6, 4) | inferred |
| 452 | 0x6b351c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1b6, 4) | inferred |
| 453 | 0x6b351c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1b6, 4) | inferred |
| 454 | 0x6b351c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1b6, 4) | inferred |
| 455 | 0x6b351c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1b6, 4) | inferred |
| 456 | 0x6b351c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1b6, 4) | inferred |
| 457 | 0x6b351c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1b6, 4) | inferred |
| 458 | 0x6b351c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4) | inferred |
| 459 | 0x6b351c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b6, 4) | inferred |
| 460 | 0x6b351c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b6, 4) | inferred |
| 461 | 0x6b351c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b6, 4) | inferred |
| 462 | 0x6b351c | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x1b6, 4) | inferred |
| 463 | 0x6b351c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4) | inferred |
| 464 | 0x6b351c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b6, 4) | inferred |
| 465 | 0x6b351c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b6, 4) | inferred |
| 466 | 0x6b351c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1b6, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1b6, 4) | inferred |
| 467 | 0x6b351c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1b6, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1b6, 4) | inferred |
| 468 | 0x6b351c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1b6, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1b6, 4) | inferred |
| 469 | 0x6b351c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1b6, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1b6, 4) | inferred |
| 470 | 0x6b351c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1b6, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1b6, 4) | inferred |
| 471 | 0x6b351c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1b6, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1b6, 4) | inferred |
| 472 | 0x6b351c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1b6, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1b6, 4) | inferred |
| 473 | 0x6b351c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1b6, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1b6, 4) | inferred |
| 474 | 0x6b3520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007c2, 8) | exact |
| 475 | 0x6b3520 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 476 | 0x6b3520 | (unique, 0x10000461, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 477 | 0x6b3520 | (unique, 0x10000469, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 478 | 0x6b3520 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 479 | 0x6b3520 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 480 | 0x6b3524 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x6b3524 | (unique, 0x10000481, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6b3524 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000481, 8), (const, 0x8, 8) | inferred |
| 483 | 0x6b3528 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 484 | 0x6b352c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 485 | 0x6b3530 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 486 | 0x6b3534 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 487 | 0x6b3538 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 488 | 0x6b3540 | (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 489 | 0x6b3540 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1e6, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1e6, 4) | inferred |
| 490 | 0x6b3540 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1e6, 4) | inferred |
| 491 | 0x6b3540 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1e6, 4) | inferred |
| 492 | 0x6b3540 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1e6, 4) | inferred |
| 493 | 0x6b3540 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1e6, 4) | inferred |
| 494 | 0x6b3540 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1e6, 4) | inferred |
| 495 | 0x6b3540 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1e6, 4) | inferred |
| 496 | 0x6b3540 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1e6, 4) | inferred |
| 497 | 0x6b3540 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1e6, 4) | inferred |
| 498 | 0x6b3540 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1e6, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1e6, 4) | inferred |
| 499 | 0x6b3540 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 93 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x6b32b8\n0x6b32f8"]
    BB1["Block 1\n0x6b32fc\n0x6b3308"]
    BB2["Block 2\n0x6b3368\n0x6b3370"]
    BB3["Block 3\n0x6b330c\n0x6b3314"]
    BB4["Block 4\n0x6b3374\n0x6b337c"]
    BB5["Block 5\n0x6b3318\n0x6b3320"]
    BB6["Block 6\n0x6b3380\n0x6b3388"]
    BB7["Block 7\n0x6b3324\n0x6b332c"]
    BB8["Block 8\n0x6b338c\n0x6b3394"]
    BB9["Block 9\n0x6b3330\n0x6b3338"]
    BB10["Block 10\n0x6b3398\n0x6b33a0"]
    BB11["Block 11\n0x6b333c\n0x6b3344"]
    BB12["Block 12\n0x6b33a4\n0x6b33ac"]
    BB13["Block 13\n0x6b3348\n0x6b3350"]
    BB14["Block 14\n0x6b3354\n0x6b3358"]
    BB15["Block 15\n0x6b3990\n0x6b39c4"]
    BB16["Block 16\n0x6b335c\n0x6b3364"]
    BB17["Block 17\n0x6b33b0\n0x6b33b4"]
    BB18["Block 18\n0x6b33bc\n0x6b342c"]
    BB19["Block 19\n0x6b3430\n0x6b344c"]
    BB20["Block 20\n0x6b344c\n0x6b344c"]
    BB21["Block 21\n0x6b344c\n0x6b3478"]
    BB22["Block 22\n0x6b3990\n0x6b39c4"]
    BB23["Block 23\n0x6b347c\n0x6b349c"]
    BB24["Block 24\n0x6b34a0\n0x6b34d4"]
    BB25["Block 25\n0x6b34d8\n0x6b3548"]
    BB26["Block 26\n0x6b354c\n0x6b356c"]
    BB27["Block 27\n0x6b3570\n0x6b357c"]
    BB28["Block 28\n0x6b3580\n0x6b3594"]
    BB29["Block 29\n0x6b3598\n0x6b35d4"]
    BB30["Block 30\n0x6b35d8\n0x6b35dc"]
    BB31["Block 31\n0x6b35e0\n0x6b35e0"]
    BB32["Block 32\n0x6b35e4\n0x6b35ec"]
    BB33["Block 33\n0x6b3600\n0x6b3604"]
    BB34["Block 34\n0x6b3608\n0x6b360c"]
    BB35["Block 35\n0x6b3610\n0x6b3610"]
    BB36["Block 36\n0x6b3614\n0x6b361c"]
    BB37["Block 37\n0x6b3620\n0x6b3628"]
    BB38["Block 38\n0x6b3630\n0x6b3634"]
    BB39["Block 39\n0x6b3638\n0x6b363c"]
    BB40["Block 40\n0x6b3640\n0x6b3640"]
    BB41["Block 41\n0x6b3644\n0x6b364c"]
    BB42["Block 42\n0x6b3650\n0x6b3658"]
    BB43["Block 43\n0x6b3660\n0x6b3664"]
    BB44["Block 44\n0x6b3668\n0x6b366c"]
    BB45["Block 45\n0x6b3670\n0x6b3670"]
    BB46["Block 46\n0x6b3674\n0x6b367c"]
    BB47["Block 47\n0x6b3680\n0x6b3688"]
    BB48["Block 48\n0x6b3690\n0x6b3694"]
    BB49["Block 49\n0x6b3698\n0x6b369c"]
    BB50["Block 50\n0x6b36a0\n0x6b36a0"]
    BB51["Block 51\n0x6b36a4\n0x6b36ac"]
    BB52["Block 52\n0x6b36c4\n0x6b36c8"]
    BB53["Block 53\n0x6b36cc\n0x6b36d0"]
    BB54["Block 54\n0x6b36d4\n0x6b36d4"]
    BB55["Block 55\n0x6b36d8\n0x6b36e0"]
    BB56["Block 56\n0x6b36f8\n0x6b36fc"]
    BB57["Block 57\n0x6b3700\n0x6b3704"]
    BB58["Block 58\n0x6b3708\n0x6b3708"]
    BB59["Block 59\n0x6b370c\n0x6b3714"]
    BB60["Block 60\n0x6b372c\n0x6b3730"]
    BB61["Block 61\n0x6b3734\n0x6b3738"]
    BB62["Block 62\n0x6b373c\n0x6b373c"]
    BB63["Block 63\n0x6b3740\n0x6b3748"]
    BB64["Block 64\n0x6b3804\n0x6b3810"]
    BB65["Block 65\n0x6b3814\n0x6b3818"]
    BB66["Block 66\n0x6b381c\n0x6b381c"]
    BB67["Block 67\n0x6b3820\n0x6b3828"]
    BB68["Block 68\n0x6b3840\n0x6b3844"]
    BB69["Block 69\n0x6b382c\n0x6b3838"]
    BB70["Block 70\n0x6b374c\n0x6b3758"]
    BB71["Block 71\n0x6b3718\n0x6b3724"]
    BB72["Block 72\n0x6b36e4\n0x6b36f0"]
    BB73["Block 73\n0x6b36b0\n0x6b36bc"]
    BB74["Block 74\n0x6b35f0\n0x6b35f8"]
    BB75["Block 75\n0x6b3760\n0x6b3760"]
    BB76["Block 76\n0x6b3844\n0x6b3844"]
    BB77["Block 77\n0x6b3848\n0x6b3854"]
    BB78["Block 78\n0x6b3768\n0x6b37ac"]
    BB79["Block 79\n0x6b37b0\n0x6b37b0"]
    BB80["Block 80\n0x6b37b4\n0x6b37cc"]
    BB81["Block 81\n0x6b37fc\n0x6b3800"]
    BB82["Block 82\n0x6b37d0\n0x6b37f8"]
    BB83["Block 83\n0x6b3858\n0x6b3860"]
    BB84["Block 84\n0x6b3864\n0x6b3868"]
    BB85["Block 85\n0x6b386c\n0x6b38a0"]
    BB86["Block 86\n0x6b38a4\n0x6b38b4"]
    BB87["Block 87\n0x6b38b8\n0x6b391c"]
    BB88["Block 88\n0x6b3994\n0x6b39c4"]
    BB89["Block 89\n0x6b3920\n0x6b392c"]
    BB90["Block 90\n0x6b3930\n0x6b3984"]
    BB91["Block 91\n0x6b3988\n0x6b39c4"]
    BB92["Block 92\n0x6b3990\n0x6b39c4"]
    BB0 -->|"branch false"| BB92
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB92
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB92
    BB23 -->|"branch false"| BB92
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB83
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB83
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB75
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB74
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB75
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB75
    BB37 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB75
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB75
    BB42 -->|"branch true"| BB41
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB75
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB75
    BB47 -->|"branch true"| BB46
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB75
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB73
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB75
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB72
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB75
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB75
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB70
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB76
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB76
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB67
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB63
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB59
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB55
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB51
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB32
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB83
    BB77 -->|"branch true"| BB79
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB25
    BB84 -->|"branch false"| BB92
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB90
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b32b8 | 0x6b32f8 | 0 | 2 |
| 1 | 0x6b32fc | 0x6b3308 | 1 | 2 |
| 2 | 0x6b3368 | 0x6b3370 | 1 | 1 |
| 3 | 0x6b330c | 0x6b3314 | 1 | 2 |
| 4 | 0x6b3374 | 0x6b337c | 1 | 1 |
| 5 | 0x6b3318 | 0x6b3320 | 1 | 2 |
| 6 | 0x6b3380 | 0x6b3388 | 1 | 1 |
| 7 | 0x6b3324 | 0x6b332c | 1 | 2 |
| 8 | 0x6b338c | 0x6b3394 | 1 | 1 |
| 9 | 0x6b3330 | 0x6b3338 | 1 | 2 |
| 10 | 0x6b3398 | 0x6b33a0 | 1 | 1 |
| 11 | 0x6b333c | 0x6b3344 | 1 | 2 |
| 12 | 0x6b33a4 | 0x6b33ac | 1 | 1 |
| 13 | 0x6b3348 | 0x6b3350 | 1 | 2 |
| 14 | 0x6b3354 | 0x6b3358 | 1 | 2 |
| 15 | 0x6b3990 | 0x6b39c4 | 1 | 0 |
| 16 | 0x6b335c | 0x6b3364 | 1 | 1 |
| 17 | 0x6b33b0 | 0x6b33b4 | 1 | 1 |
| 18 | 0x6b33bc | 0x6b342c | 8 | 2 |
| 19 | 0x6b3430 | 0x6b344c | 1 | 2 |
| 20 | 0x6b344c | 0x6b344c | 1 | 1 |
| 21 | 0x6b344c | 0x6b3478 | 2 | 2 |
| 22 | 0x6b3990 | 0x6b39c4 | 1 | 0 |
| 23 | 0x6b347c | 0x6b349c | 2 | 2 |
| 24 | 0x6b34a0 | 0x6b34d4 | 1 | 1 |
| 25 | 0x6b34d8 | 0x6b3548 | 2 | 2 |
| 26 | 0x6b354c | 0x6b356c | 1 | 2 |
| 27 | 0x6b3570 | 0x6b357c | 1 | 1 |
| 28 | 0x6b3580 | 0x6b3594 | 2 | 2 |
| 29 | 0x6b3598 | 0x6b35d4 | 1 | 2 |
| 30 | 0x6b35d8 | 0x6b35dc | 1 | 2 |
| 31 | 0x6b35e0 | 0x6b35e0 | 1 | 1 |
| 32 | 0x6b35e4 | 0x6b35ec | 2 | 2 |
| 33 | 0x6b3600 | 0x6b3604 | 2 | 2 |
| 34 | 0x6b3608 | 0x6b360c | 1 | 2 |
| 35 | 0x6b3610 | 0x6b3610 | 1 | 1 |
| 36 | 0x6b3614 | 0x6b361c | 2 | 2 |
| 37 | 0x6b3620 | 0x6b3628 | 1 | 2 |
| 38 | 0x6b3630 | 0x6b3634 | 2 | 2 |
| 39 | 0x6b3638 | 0x6b363c | 1 | 2 |
| 40 | 0x6b3640 | 0x6b3640 | 1 | 1 |
| 41 | 0x6b3644 | 0x6b364c | 2 | 2 |
| 42 | 0x6b3650 | 0x6b3658 | 1 | 2 |
| 43 | 0x6b3660 | 0x6b3664 | 2 | 2 |
| 44 | 0x6b3668 | 0x6b366c | 1 | 2 |
| 45 | 0x6b3670 | 0x6b3670 | 1 | 1 |
| 46 | 0x6b3674 | 0x6b367c | 2 | 2 |
| 47 | 0x6b3680 | 0x6b3688 | 1 | 2 |
| 48 | 0x6b3690 | 0x6b3694 | 2 | 2 |
| 49 | 0x6b3698 | 0x6b369c | 1 | 2 |
| 50 | 0x6b36a0 | 0x6b36a0 | 1 | 1 |
| 51 | 0x6b36a4 | 0x6b36ac | 2 | 2 |
| 52 | 0x6b36c4 | 0x6b36c8 | 2 | 2 |
| 53 | 0x6b36cc | 0x6b36d0 | 1 | 2 |
| 54 | 0x6b36d4 | 0x6b36d4 | 1 | 1 |
| 55 | 0x6b36d8 | 0x6b36e0 | 2 | 2 |
| 56 | 0x6b36f8 | 0x6b36fc | 2 | 2 |
| 57 | 0x6b3700 | 0x6b3704 | 1 | 2 |
| 58 | 0x6b3708 | 0x6b3708 | 1 | 1 |
| 59 | 0x6b370c | 0x6b3714 | 2 | 2 |
| 60 | 0x6b372c | 0x6b3730 | 2 | 2 |
| 61 | 0x6b3734 | 0x6b3738 | 1 | 2 |
| 62 | 0x6b373c | 0x6b373c | 1 | 1 |
| 63 | 0x6b3740 | 0x6b3748 | 2 | 2 |
| 64 | 0x6b3804 | 0x6b3810 | 2 | 2 |
| 65 | 0x6b3814 | 0x6b3818 | 1 | 2 |
| 66 | 0x6b381c | 0x6b381c | 1 | 1 |
| 67 | 0x6b3820 | 0x6b3828 | 2 | 2 |
| 68 | 0x6b3840 | 0x6b3844 | 1 | 1 |
| 69 | 0x6b382c | 0x6b3838 | 1 | 2 |
| 70 | 0x6b374c | 0x6b3758 | 1 | 2 |
| 71 | 0x6b3718 | 0x6b3724 | 1 | 2 |
| 72 | 0x6b36e4 | 0x6b36f0 | 1 | 2 |
| 73 | 0x6b36b0 | 0x6b36bc | 1 | 2 |
| 74 | 0x6b35f0 | 0x6b35f8 | 1 | 2 |
| 75 | 0x6b3760 | 0x6b3760 | 12 | 1 |
| 76 | 0x6b3844 | 0x6b3844 | 9 | 2 |
| 77 | 0x6b3848 | 0x6b3854 | 1 | 2 |
| 78 | 0x6b3768 | 0x6b37ac | 1 | 2 |
| 79 | 0x6b37b0 | 0x6b37b0 | 2 | 2 |
| 80 | 0x6b37b4 | 0x6b37cc | 1 | 2 |
| 81 | 0x6b37fc | 0x6b3800 | 1 | 1 |
| 82 | 0x6b37d0 | 0x6b37f8 | 1 | 1 |
| 83 | 0x6b3858 | 0x6b3860 | 7 | 2 |
| 84 | 0x6b3864 | 0x6b3868 | 1 | 2 |
| 85 | 0x6b386c | 0x6b38a0 | 1 | 2 |
| 86 | 0x6b38a4 | 0x6b38b4 | 1 | 1 |
| 87 | 0x6b38b8 | 0x6b391c | 2 | 2 |
| 88 | 0x6b3994 | 0x6b39c4 | 1 | 0 |
| 89 | 0x6b3920 | 0x6b392c | 1 | 1 |
| 90 | 0x6b3930 | 0x6b3984 | 2 | 2 |
| 91 | 0x6b3988 | 0x6b39c4 | 1 | 0 |
| 92 | 0x6b3990 | 0x6b39c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 99 | **Edges:** 160

```mermaid
flowchart TD
    BB0["Block 0\n0x6b32b8\n0x6b32fb"]
    BB1["Block 1\n0x6b32fc\n0x6b330b"]
    BB2["Block 2\n0x6b330c\n0x6b3317"]
    BB3["Block 3\n0x6b3318\n0x6b3323"]
    BB4["Block 4\n0x6b3324\n0x6b332f"]
    BB5["Block 5\n0x6b3330\n0x6b333b"]
    BB6["Block 6\n0x6b333c\n0x6b3347"]
    BB7["Block 7\n0x6b3348\n0x6b3353"]
    BB8["Block 8\n0x6b3354\n0x6b335b"]
    BB9["Block 9\n0x6b335c\n0x6b3367"]
    BB10["Block 10\n0x6b3368\n0x6b3373"]
    BB11["Block 11\n0x6b3374\n0x6b337f"]
    BB12["Block 12\n0x6b3380\n0x6b338b"]
    BB13["Block 13\n0x6b338c\n0x6b3397"]
    BB14["Block 14\n0x6b3398\n0x6b33a3"]
    BB15["Block 15\n0x6b33a4\n0x6b33af"]
    BB16["Block 16\n0x6b33b0\n0x6b33b7"]
    BB17["Block 17\n0x6b33b8\n0x6b33bb"]
    BB18["Block 18\n0x6b33bc\n0x6b342f"]
    BB19["Block 19\n0x6b3430\n0x6b347b"]
    BB20["Block 20\n0x6b347c\n0x6b349f"]
    BB21["Block 21\n0x6b34a0\n0x6b34d7"]
    BB22["Block 22\n0x6b34d8\n0x6b354b"]
    BB23["Block 23\n0x6b354c\n0x6b356f"]
    BB24["Block 24\n0x6b3570\n0x6b357f"]
    BB25["Block 25\n0x6b3580\n0x6b3597"]
    BB26["Block 26\n0x6b3598\n0x6b35d7"]
    BB27["Block 27\n0x6b35d8\n0x6b35df"]
    BB28["Block 28\n0x6b35e0\n0x6b35e3"]
    BB29["Block 29\n0x6b35e4\n0x6b35ef"]
    BB30["Block 30\n0x6b35f0\n0x6b35fb"]
    BB31["Block 31\n0x6b35fc\n0x6b35ff"]
    BB32["Block 32\n0x6b3600\n0x6b3607"]
    BB33["Block 33\n0x6b3608\n0x6b360f"]
    BB34["Block 34\n0x6b3610\n0x6b3613"]
    BB35["Block 35\n0x6b3614\n0x6b361f"]
    BB36["Block 36\n0x6b3620\n0x6b362b"]
    BB37["Block 37\n0x6b362c\n0x6b362f"]
    BB38["Block 38\n0x6b3630\n0x6b3637"]
    BB39["Block 39\n0x6b3638\n0x6b363f"]
    BB40["Block 40\n0x6b3640\n0x6b3643"]
    BB41["Block 41\n0x6b3644\n0x6b364f"]
    BB42["Block 42\n0x6b3650\n0x6b365b"]
    BB43["Block 43\n0x6b365c\n0x6b365f"]
    BB44["Block 44\n0x6b3660\n0x6b3667"]
    BB45["Block 45\n0x6b3668\n0x6b366f"]
    BB46["Block 46\n0x6b3670\n0x6b3673"]
    BB47["Block 47\n0x6b3674\n0x6b367f"]
    BB48["Block 48\n0x6b3680\n0x6b368b"]
    BB49["Block 49\n0x6b368c\n0x6b368f"]
    BB50["Block 50\n0x6b3690\n0x6b3697"]
    BB51["Block 51\n0x6b3698\n0x6b369f"]
    BB52["Block 52\n0x6b36a0\n0x6b36a3"]
    BB53["Block 53\n0x6b36a4\n0x6b36af"]
    BB54["Block 54\n0x6b36b0\n0x6b36bf"]
    BB55["Block 55\n0x6b36c0\n0x6b36c3"]
    BB56["Block 56\n0x6b36c4\n0x6b36cb"]
    BB57["Block 57\n0x6b36cc\n0x6b36d3"]
    BB58["Block 58\n0x6b36d4\n0x6b36d7"]
    BB59["Block 59\n0x6b36d8\n0x6b36e3"]
    BB60["Block 60\n0x6b36e4\n0x6b36f3"]
    BB61["Block 61\n0x6b36f4\n0x6b36f7"]
    BB62["Block 62\n0x6b36f8\n0x6b36ff"]
    BB63["Block 63\n0x6b3700\n0x6b3707"]
    BB64["Block 64\n0x6b3708\n0x6b370b"]
    BB65["Block 65\n0x6b370c\n0x6b3717"]
    BB66["Block 66\n0x6b3718\n0x6b3727"]
    BB67["Block 67\n0x6b3728\n0x6b372b"]
    BB68["Block 68\n0x6b372c\n0x6b3733"]
    BB69["Block 69\n0x6b3734\n0x6b373b"]
    BB70["Block 70\n0x6b373c\n0x6b373f"]
    BB71["Block 71\n0x6b3740\n0x6b374b"]
    BB72["Block 72\n0x6b374c\n0x6b375b"]
    BB73["Block 73\n0x6b375c\n0x6b375f"]
    BB74["Block 74\n0x6b3760\n0x6b3763"]
    BB75["Block 75\n0x6b3764\n0x6b3767"]
    BB76["Block 76\n0x6b3768\n0x6b37af"]
    BB77["Block 77\n0x6b37b0\n0x6b37b3"]
    BB78["Block 78\n0x6b37b4\n0x6b37cf"]
    BB79["Block 79\n0x6b37d0\n0x6b37fb"]
    BB80["Block 80\n0x6b37fc\n0x6b3803"]
    BB81["Block 81\n0x6b3804\n0x6b3813"]
    BB82["Block 82\n0x6b3814\n0x6b381b"]
    BB83["Block 83\n0x6b381c\n0x6b381f"]
    BB84["Block 84\n0x6b3820\n0x6b382b"]
    BB85["Block 85\n0x6b382c\n0x6b383b"]
    BB86["Block 86\n0x6b383c\n0x6b383f"]
    BB87["Block 87\n0x6b3840\n0x6b3847"]
    BB88["Block 88\n0x6b3848\n0x6b3857"]
    BB89["Block 89\n0x6b3858\n0x6b3863"]
    BB90["Block 90\n0x6b3864\n0x6b386b"]
    BB91["Block 91\n0x6b386c\n0x6b38a3"]
    BB92["Block 92\n0x6b38a4\n0x6b38b7"]
    BB93["Block 93\n0x6b38b8\n0x6b391f"]
    BB94["Block 94\n0x6b3920\n0x6b392f"]
    BB95["Block 95\n0x6b3930\n0x6b3987"]
    BB96["Block 96\n0x6b3988\n0x6b398f"]
    BB97["Block 97\n0x6b3990\n0x6b3993"]
    BB98["Block 98\n0x6b3994\n0x6b39c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB97
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB97
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB97
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB97
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB89
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB89
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB74
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB74
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB74
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB74
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB74
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB74
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB74
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB74
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB74
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB75
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB74
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB75
    BB62 -->|"CONDITIONAL JUMP"| BB68
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB74
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB65
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB75
    BB68 -->|"CONDITIONAL JUMP"| BB81
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB81
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB71
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB88
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB89
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB89
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB89
    BB80 -->|"UNCONDITIONAL JUMP"| BB89
    BB81 -->|"CONDITIONAL JUMP"| BB75
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB75
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB75
    BB87 -->|"CONDITIONAL JUMP"| BB76
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB77
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB22
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB97
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB98
    BB97 -->|"FALL THROUGH"| BB98
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b32b8 | 0x6b32fb | 17 |
| 1 | 0x6b32fc | 0x6b330b | 4 |
| 2 | 0x6b330c | 0x6b3317 | 3 |
| 3 | 0x6b3318 | 0x6b3323 | 3 |
| 4 | 0x6b3324 | 0x6b332f | 3 |
| 5 | 0x6b3330 | 0x6b333b | 3 |
| 6 | 0x6b333c | 0x6b3347 | 3 |
| 7 | 0x6b3348 | 0x6b3353 | 3 |
| 8 | 0x6b3354 | 0x6b335b | 2 |
| 9 | 0x6b335c | 0x6b3367 | 3 |
| 10 | 0x6b3368 | 0x6b3373 | 3 |
| 11 | 0x6b3374 | 0x6b337f | 3 |
| 12 | 0x6b3380 | 0x6b338b | 3 |
| 13 | 0x6b338c | 0x6b3397 | 3 |
| 14 | 0x6b3398 | 0x6b33a3 | 3 |
| 15 | 0x6b33a4 | 0x6b33af | 3 |
| 16 | 0x6b33b0 | 0x6b33b7 | 2 |
| 17 | 0x6b33b8 | 0x6b33bb | 1 |
| 18 | 0x6b33bc | 0x6b342f | 29 |
| 19 | 0x6b3430 | 0x6b347b | 19 |
| 20 | 0x6b347c | 0x6b349f | 9 |
| 21 | 0x6b34a0 | 0x6b34d7 | 14 |
| 22 | 0x6b34d8 | 0x6b354b | 29 |
| 23 | 0x6b354c | 0x6b356f | 9 |
| 24 | 0x6b3570 | 0x6b357f | 4 |
| 25 | 0x6b3580 | 0x6b3597 | 6 |
| 26 | 0x6b3598 | 0x6b35d7 | 16 |
| 27 | 0x6b35d8 | 0x6b35df | 2 |
| 28 | 0x6b35e0 | 0x6b35e3 | 1 |
| 29 | 0x6b35e4 | 0x6b35ef | 3 |
| 30 | 0x6b35f0 | 0x6b35fb | 3 |
| 31 | 0x6b35fc | 0x6b35ff | 1 |
| 32 | 0x6b3600 | 0x6b3607 | 2 |
| 33 | 0x6b3608 | 0x6b360f | 2 |
| 34 | 0x6b3610 | 0x6b3613 | 1 |
| 35 | 0x6b3614 | 0x6b361f | 3 |
| 36 | 0x6b3620 | 0x6b362b | 3 |
| 37 | 0x6b362c | 0x6b362f | 1 |
| 38 | 0x6b3630 | 0x6b3637 | 2 |
| 39 | 0x6b3638 | 0x6b363f | 2 |
| 40 | 0x6b3640 | 0x6b3643 | 1 |
| 41 | 0x6b3644 | 0x6b364f | 3 |
| 42 | 0x6b3650 | 0x6b365b | 3 |
| 43 | 0x6b365c | 0x6b365f | 1 |
| 44 | 0x6b3660 | 0x6b3667 | 2 |
| 45 | 0x6b3668 | 0x6b366f | 2 |
| 46 | 0x6b3670 | 0x6b3673 | 1 |
| 47 | 0x6b3674 | 0x6b367f | 3 |
| 48 | 0x6b3680 | 0x6b368b | 3 |
| 49 | 0x6b368c | 0x6b368f | 1 |
| 50 | 0x6b3690 | 0x6b3697 | 2 |
| 51 | 0x6b3698 | 0x6b369f | 2 |
| 52 | 0x6b36a0 | 0x6b36a3 | 1 |
| 53 | 0x6b36a4 | 0x6b36af | 3 |
| 54 | 0x6b36b0 | 0x6b36bf | 4 |
| 55 | 0x6b36c0 | 0x6b36c3 | 1 |
| 56 | 0x6b36c4 | 0x6b36cb | 2 |
| 57 | 0x6b36cc | 0x6b36d3 | 2 |
| 58 | 0x6b36d4 | 0x6b36d7 | 1 |
| 59 | 0x6b36d8 | 0x6b36e3 | 3 |
| 60 | 0x6b36e4 | 0x6b36f3 | 4 |
| 61 | 0x6b36f4 | 0x6b36f7 | 1 |
| 62 | 0x6b36f8 | 0x6b36ff | 2 |
| 63 | 0x6b3700 | 0x6b3707 | 2 |
| 64 | 0x6b3708 | 0x6b370b | 1 |
| 65 | 0x6b370c | 0x6b3717 | 3 |
| 66 | 0x6b3718 | 0x6b3727 | 4 |
| 67 | 0x6b3728 | 0x6b372b | 1 |
| 68 | 0x6b372c | 0x6b3733 | 2 |
| 69 | 0x6b3734 | 0x6b373b | 2 |
| 70 | 0x6b373c | 0x6b373f | 1 |
| 71 | 0x6b3740 | 0x6b374b | 3 |
| 72 | 0x6b374c | 0x6b375b | 4 |
| 73 | 0x6b375c | 0x6b375f | 1 |
| 74 | 0x6b3760 | 0x6b3763 | 1 |
| 75 | 0x6b3764 | 0x6b3767 | 1 |
| 76 | 0x6b3768 | 0x6b37af | 18 |
| 77 | 0x6b37b0 | 0x6b37b3 | 1 |
| 78 | 0x6b37b4 | 0x6b37cf | 7 |
| 79 | 0x6b37d0 | 0x6b37fb | 11 |
| 80 | 0x6b37fc | 0x6b3803 | 2 |
| 81 | 0x6b3804 | 0x6b3813 | 4 |
| 82 | 0x6b3814 | 0x6b381b | 2 |
| 83 | 0x6b381c | 0x6b381f | 1 |
| 84 | 0x6b3820 | 0x6b382b | 3 |
| 85 | 0x6b382c | 0x6b383b | 4 |
| 86 | 0x6b383c | 0x6b383f | 1 |
| 87 | 0x6b3840 | 0x6b3847 | 2 |
| 88 | 0x6b3848 | 0x6b3857 | 4 |
| 89 | 0x6b3858 | 0x6b3863 | 3 |
| 90 | 0x6b3864 | 0x6b386b | 2 |
| 91 | 0x6b386c | 0x6b38a3 | 14 |
| 92 | 0x6b38a4 | 0x6b38b7 | 5 |
| 93 | 0x6b38b8 | 0x6b391f | 26 |
| 94 | 0x6b3920 | 0x6b392f | 4 |
| 95 | 0x6b3930 | 0x6b3987 | 22 |
| 96 | 0x6b3988 | 0x6b398f | 2 |
| 97 | 0x6b3990 | 0x6b3993 | 1 |
| 98 | 0x6b3994 | 0x6b39c7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 16 |
| 13 | 17 |
| 1 | 18 |
| 18 | 19 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 60 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 63 | 70 |
| 59 | 71 |
| 55 | 72 |
| 51 | 73 |
| 32 | 74 |
| 29 | 75 |
| 29 | 76 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 25 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupPlacer * |
| parameter | iGroupSize | int |
| parameter | eGroupType | ePedType |
| parameter | iDefaultTaskAllocatorType | int |
| parameter | vCentrePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cfb0, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6ab3b8, 8) |
| call_arg | callee: (ram, 0x6ab9e4, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceChatGroup["PlaceChatGroup"]
    PlaceGroup_caller["PlaceGroup"]
    PlaceGroup_caller --> PlaceChatGroup
    Flush_callee["Flush"]
    PlaceChatGroup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    PlaceChatGroup -->|"call"| Flush_callee
    cosf_callee["cosf"]
    PlaceChatGroup -->|"call"| cosf_callee
    IsSphereVisible_callee["IsSphereVisible"]
    PlaceChatGroup -->|"call"| IsSphereVisible_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlaceChatGroup -->|"call"| FindPlayerPed_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    PlaceChatGroup -->|"call"| PedCreationDistMultiplier_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceChatGroup -->|"call"| IsPositionClearForPed_callee
    rand_callee["rand"]
    PlaceChatGroup -->|"call"| rand_callee
    rand_callee["rand"]
    PlaceChatGroup -->|"call"| rand_callee
    cosf_callee["cosf"]
    PlaceChatGroup -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PlaceChatGroup -->|"call"| sinf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceChatGroup -->|"call"| FindGroundZFor3DCoord_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    PlaceChatGroup -->|"call"| ChooseGangOccupation_callee
    memset_callee["memset"]
    PlaceChatGroup -->|"call"| memset_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceChatGroup -->|"call"| IsPositionClearForPed_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PlaceChatGroup -->|"call"| GetIsLineOfSightClear_callee
    AddPed_callee["AddPed"]
    PlaceChatGroup -->|"call"| AddPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlaceChatGroup -->|"call"| GetRadianAngleBetweenPoints_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PlaceChatGroup -->|"call"| SetClumpAlpha_callee
    RemovePed_callee["RemovePed"]
    PlaceChatGroup -->|"call"| RemovePed_callee
    FlushTasks_callee["FlushTasks"]
    PlaceChatGroup -->|"call"| FlushTasks_callee
    None_callee[""]
    PlaceChatGroup --->|"indirect"| None_callee
    SetLeader_callee["SetLeader"]
    PlaceChatGroup -->|"call"| SetLeader_callee
    Process_callee["Process"]
    PlaceChatGroup -->|"call"| Process_callee
    Process_callee["Process"]
    PlaceChatGroup -->|"call"| Process_callee
    operator_new_callee["operator_new"]
    PlaceChatGroup -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    PlaceChatGroup -->|"call"| CTaskComplexBeInGroup_callee
    SetTask_callee["SetTask"]
    PlaceChatGroup -->|"call"| SetTask_callee
    AddFollower_callee["AddFollower"]
    PlaceChatGroup -->|"call"| AddFollower_callee
    Process_callee["Process"]
    PlaceChatGroup -->|"call"| Process_callee
    Process_callee["Process"]
    PlaceChatGroup -->|"call"| Process_callee
    operator_new_callee["operator_new"]
    PlaceChatGroup -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    PlaceChatGroup -->|"call"| CTaskComplexBeInGroup_callee
    SetTask_callee["SetTask"]
    PlaceChatGroup -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x6b2d38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b33dc` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b33e4` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b3400` | No | Yes | cosf |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6b3428` | No | Yes | IsSphereVisible |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b3434` | No | Yes | FindPlayerPed |
| `PedCreationDistMultiplier` | `CPopulation` | `0x32cfb0` | `0x6b3464` | No | Yes | PedCreationDistMultiplier |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6b3498` | No | Yes | IsPositionClearForPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b34d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b34ec` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b3510` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b351c` | No | Yes | sinf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6b3540` | No | Yes | FindGroundZFor3DCoord |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6b3584` | No | Yes | ChooseGangOccupation |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6b35a4` | No | Yes | memset |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6b35c8` | No | Yes | IsPositionClearForPed |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b378c` | No | Yes | GetIsLineOfSightClear |
| `AddPed` | `CPopulation` | `0x329540` | `0x6b37c4` | No | Yes | AddPed |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6b37e0` | No | Yes | GetRadianAngleBetweenPoints |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6b37f4` | No | Yes | SetClumpAlpha |
| `RemovePed` | `CPopulation` | `0x321190` | `0x6b37fc` | No | Yes | RemovePed |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6b3898` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b38b4` | Yes | No |  |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` | `0x6b38d0` | No | No |  |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b38d8` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b38e0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6b38ec` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6b3900` | No | Yes | CTaskComplexBeInGroup |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b3914` | No | Yes | SetTask |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` | `0x6b393c` | No | No |  |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b3944` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b394c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6b3958` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6b3968` | No | Yes | CTaskComplexBeInGroup |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b397c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d788` | — | — | INDIRECTION | No | Yes |
| `0x8e5508` | — | — | DATA | No | Yes |
| `0x6b2d48` | CPedGroupPlacer::PlaceGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedGroupPlacer`

```mermaid
classDiagram
    class CPedGroupPlacer {
        undefined ?
        PlaceGroup()
        PlaceGroup()
        PlaceFormationGroup()
        PlaceChatGroup()
        PlaceRandomGroup()
    }
    note "No inheritance relations found"
```

