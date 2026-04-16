# Function: `PlaceRandomGroup`

> **Qualified Name:** `CPedGroupPlacer::PlaceRandomGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b39c8` |
| **Signature** | `bool PlaceRandomGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupPlacer` |
| **Class** | `CPedGroupPlacer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 456 |
| **Body Range** | `0x6b39c8` .. `0x6b40e7` |

## Function Metadata

**Comment:**

PedGroup.cpp:4450
DWARF DIE: db9689
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PlaceRandomGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b39c8
 * Qualified namespace: CPedGroupPlacer
 * Class / struct (namespace): CPedGroupPlacer
 * Signature: bool PlaceRandomGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType)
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
 * CALLEE: AddFollower @ 0x6ab6a8 | CPedGroupMembership
 * CALLEE: SetLeader @ 0x6ab3b8 | CPedGroupMembership
 * CALLEE: Process @ 0x6ab9e4 | CPedGroupMembership
 * CALLEE: Process @ 0x6ae61c | CPedGroupIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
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
 * TYPE: bool[4] | bool[4
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: bool * | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: RpClump * | RpClump
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CPedGroupPlacer * | CPedGroupPlacer
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* PedGroup.cpp:4450
   DWARF DIE: db9689
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PlaceRandomGroup(CPedGroupPlacer * this, ePedType eGroupType, int
   iGroupSize, CVector * vCentrePos, int iDefaultTaskAllocatorType) */

bool __thiscall
CPedGroupPlacer::PlaceRandomGroup
          (CPedGroupPlacer *this,ePedType eGroupType,int iGroupSize,CVector *vCentrePos,
          int iDefaultTaskAllocatorType)

{
  CPedGroupMembership *this_00;
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  CPlayerPed *pCVar8;
  CPedGroupIntelligence *extraout_x0;
  CPed *pCVar9;
  RpClump *pClump;
  CPedGroupIntelligence *extraout_x0_00;
  CPedGroupIntelligence *extraout_x0_01;
  CPedGroupIntelligence *this_01;
  CPedGroupDefaultTaskAllocator *pCVar10;
  CTaskComplexWanderGang *this_02;
  CTaskComplexBeInGroup *this_03;
  bool *pbVar11;
  CMatrix *pCVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  CBaseModelInfo *pCVar16;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  CPedIntelligence *pCVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float __x;
  float fVar27;
  float fVar28;
  CEntity *local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  CVector local_100;
  bool local_f4 [4];
  RwV3d local_f0;
  long local_e0 [8];
  
                    /* Unresolved local var: CPed *[8] gangMembers@[DW_OP_breg31(sp): +128]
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
                  lVar15 = 7;
                  lVar13 = 7;
                }
                else {
                  lVar15 = 6;
                  lVar13 = 6;
                }
              }
              else {
                lVar15 = 5;
                lVar13 = 5;
              }
            }
            else {
              lVar15 = 4;
              lVar13 = 4;
            }
          }
          else {
            lVar15 = 3;
            lVar13 = 3;
          }
        }
        else {
          lVar15 = 2;
          lVar13 = 2;
        }
      }
      else {
        lVar15 = 1;
        lVar13 = 1;
      }
    }
    else {
      lVar15 = 0;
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
      pCVar8 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar22 = (vCentrePos->super_RwV3d).x;
      uVar24 = (vCentrePos->super_RwV3d).y;
      pCVar1 = &(pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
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
      uVar18 = 0;
      iVar19 = 0;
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
        fVar27 = __x * ((float)iVar5 * 4.656613e-10 * 0.4 + -0.2) + (float)iVar19 * __x;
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
        this_01 = extraout_x0;
        if (local_f4[0] != false) {
                    /* Begin: lexical_block_6_4 - Disjoint
                       Unresolved local var: CEntity *[9] pHitObjects@[DW_OP_breg31(sp): +24]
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
          if (iVar19 == 0) {
            local_f0.y = local_100.super_RwV3d.y;
            local_f0.x = local_100.super_RwV3d.x;
            local_f0.z = local_100.super_RwV3d.z;
          }
          uVar7 = CPopulation::ChooseGangOccupation(eGroupType - PEDTYPE_GANG1);
          this_01 = (CPedGroupIntelligence *)(ulong)uVar7;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar16 = CModelInfo::ms_modelInfoPtrs[(int)uVar7];
          if (pCVar16->m_pRwObject != (RwObject *)0x0) {
            memset(&local_148,0,0x48);
            CPedPlacement::IsPositionClearForPed
                      (&local_100,(pCVar16->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius
                       ,9,&local_148,'\x01','\x01','\x01');
                    /* Begin: lexical_block_6_4_5 - Disjoint
                       Unresolved local var: CEntity * pHitEntity@[???] */
            lVar13 = (long)(int)uVar18;
            if (local_148 == (CEntity *)0x0) {
LAB_006b3d0c:
              if (local_140 != 0) {
                if (0 < (int)uVar18) {
                  lVar14 = 0;
                  do {
                    if (local_140 == local_e0[lVar14]) goto LAB_006b3d3c;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3e6c;
              }
LAB_006b3d3c:
              if (local_138 != 0) {
                if (0 < (int)uVar18) {
                  lVar14 = 0;
                  do {
                    if (local_138 == local_e0[lVar14]) goto LAB_006b3d6c;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3e6c;
              }
LAB_006b3d6c:
              if (local_130 != 0) {
                if (0 < (int)uVar18) {
                  lVar14 = 0;
                  do {
                    if (local_130 == local_e0[lVar14]) goto LAB_006b3d9c;
                    lVar14 = lVar14 + 1;
                  } while (lVar14 < lVar13);
                }
                goto LAB_006b3e6c;
              }
LAB_006b3d9c:
              if (local_128 == 0) {
LAB_006b3dd0:
                if (local_120 == 0) {
LAB_006b3e04:
                  if (local_118 == 0) {
LAB_006b3e38:
                    if (local_110 == 0) {
LAB_006b3f10:
                      bVar3 = local_108 != 0;
                      if ((local_108 != 0) && (0 < (int)uVar18)) {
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
                      if ((int)uVar18 < 1) goto LAB_006b3e6c;
                      lVar14 = 0;
                      do {
                        if (local_110 == local_e0[lVar14]) goto LAB_006b3f10;
                        lVar14 = lVar14 + 1;
                        bVar3 = true;
                      } while (lVar14 < lVar13);
                    }
                  }
                  else {
                    if ((int)uVar18 < 1) goto LAB_006b3e6c;
                    lVar14 = 0;
                    do {
                      if (local_118 == local_e0[lVar14]) goto LAB_006b3e38;
                      lVar14 = lVar14 + 1;
                      bVar3 = true;
                    } while (lVar14 < lVar13);
                  }
                }
                else {
                  if ((int)uVar18 < 1) goto LAB_006b3e6c;
                  lVar14 = 0;
                  do {
                    if (local_120 == local_e0[lVar14]) goto LAB_006b3e04;
                    lVar14 = lVar14 + 1;
                    bVar3 = true;
                  } while (lVar14 < lVar13);
                }
              }
              else {
                if ((int)uVar18 < 1) goto LAB_006b3e6c;
                lVar14 = 0;
                do {
                  if (local_128 == local_e0[lVar14]) goto LAB_006b3dd0;
                  lVar14 = lVar14 + 1;
                  bVar3 = true;
                } while (lVar14 < lVar13);
              }
            }
            else {
                    /* Begin: lexical_block_6_4_5_0 - Disjoint
                       Unresolved local var: bool bIsGangMember@[???] */
              if (0 < (int)uVar18) {
                lVar14 = 0;
                do {
                  if (local_148 == (CEntity *)local_e0[lVar14]) goto LAB_006b3d0c;
                  lVar14 = lVar14 + 1;
                } while (lVar14 < lVar13);
              }
LAB_006b3e6c:
              bVar3 = true;
            }
            if (iVar19 == 0) {
              this_01 = (CPedGroupIntelligence *)0x1;
              bVar2 = true;
              if (!bVar3) goto LAB_006b3ebc;
            }
            else {
              bVar4 = CWorld::GetIsLineOfSightClear
                                (&local_100,(CVector *)&local_f0,true,false,false,false,false,false,
                                 false);
              this_01 = (CPedGroupIntelligence *)(ulong)bVar4;
              bVar2 = ABS(local_100.super_RwV3d.z - local_f0.z) < 1.0;
              if (!bVar3 && ((bVar4 ^ 0xffU) & 1) == 0) {
LAB_006b3ebc:
                if (bVar2) {
                    /* Begin: lexical_block_6_4_7
                       Unresolved local var: CPed * pNewPed@[???] */
                  pCVar9 = CPopulation::AddPed(eGroupType,uVar7,&local_100,false);
                  if (pCVar9 == (CPed *)0x0) {
                    CPopulation::RemovePed((CPed *)0x0);
                    this_01 = extraout_x0_01;
                  }
                  else {
                    /* Begin: lexical_block_6_4_7_0
                       Unresolved local var: float fHeading@[???] */
                    local_e0[lVar13] = (long)pCVar9;
                    uVar18 = uVar18 + 1;
                    fVar23 = CGeneral::GetRadianAngleBetweenPoints
                                       ((vCentrePos->super_RwV3d).x,(vCentrePos->super_RwV3d).y,
                                        local_100.super_RwV3d.x,local_100.super_RwV3d.y);
                    pClump = (RpClump *)(pCVar9->super_CPhysical).super_CEntity.m_pRwObject;
                    pCVar9->m_fCurrentHeading = fVar23;
                    pCVar9->m_fDesiredHeading = fVar23;
                    CVisibilityPlugins::SetClumpAlpha(pClump,0);
                    this_01 = extraout_x0_00;
                  }
                }
              }
            }
          }
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 != iGroupSize);
      if (0 < (int)uVar18) {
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
        CPedGroups::ms_groups[lVar15].m_intelligence.m_pDefaultTaskAllocator =
             &CPedGroupDefaultTaskAllocators::ms_randomAllocator.super_CPedGroupDefaultTaskAllocator
        ;
        CPedGroupIntelligence::FlushTasks
                  (this_01,CPedGroups::ms_groups[lVar15].m_intelligence.m_defaultPedTaskPairs,
                   (CPed *)0x0);
        pCVar10 = CPedGroups::ms_groups[lVar15].m_intelligence.m_pDefaultTaskAllocator;
        if (pCVar10 != (CPedGroupDefaultTaskAllocator *)0x0) {
          (**pCVar10->_vptr_CPedGroupDefaultTaskAllocator)
                    (pCVar10,CPedGroups::ms_groups[lVar15].m_intelligence.m_pPedGroup,0);
        }
        uVar17 = 0;
        this_00 = &CPedGroups::ms_groups[lVar15].m_membership;
        do {
          pCVar9 = (CPed *)local_e0[uVar17];
          if (uVar17 == 0) {
            CPedGroupMembership::SetLeader(this_00,pCVar9);
          }
          else {
            CPedGroupMembership::AddFollower(this_00,pCVar9);
          }
                    /* Begin: inline void Process(CPedGroup * this) */
          CPedGroupMembership::Process(this_00);
          CPedGroupIntelligence::Process(&CPedGroups::ms_groups[lVar15].m_intelligence);
          pCVar20 = pCVar9->m_pPedIntelligence;
          this_02 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar7 = rand();
          CTaskComplexWanderGang::CTaskComplexWanderGang
                    (this_02,4,(UINT8)(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 8.0),5000,true
                     ,0.5);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar20->m_taskManager,(CTask *)this_02,4,false);
          pCVar20 = pCVar9->m_pPedIntelligence;
          this_03 = CTask::operator_new(0x48);
          CTaskComplexBeInGroup::CTaskComplexBeInGroup(this_03,(int)lVar15,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar20->m_taskManager,(CTask *)this_03,3,false);
          uVar17 = uVar17 + 1;
        } while (uVar18 != uVar17);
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
| 0 | `0x6b3a08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1 | `0x6b3a08` | **CBRANCH** | `` | `(ram, 0x6b40b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b3a10` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b3a18` | **CBRANCH** | `` | `(ram, 0x6b3a78, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b3a20` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100002eb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6b3a20` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b3a24` | **CBRANCH** | `` | `(ram, 0x6b3a84, 1), (ram, 0xd8c151, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b3a2c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100002f3, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b3a2c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b3a30` | **CBRANCH** | `` | `(ram, 0x6b3a90, 1), (ram, 0xd8c152, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b3a38` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100002fb, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b3a38` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b3a3c` | **CBRANCH** | `` | `(ram, 0x6b3a9c, 1), (ram, 0xd8c153, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b3a44` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b3a44` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b3a48` | **CBRANCH** | `` | `(ram, 0x6b3aa8, 1), (ram, 0xd8c154, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b3a50` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000030b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b3a50` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b3a54` | **CBRANCH** | `` | `(ram, 0x6b3ab4, 1), (ram, 0xd8c155, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b3a5c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000313, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6b3a5c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b3a60` | **CBRANCH** | `` | `(ram, 0x6b3ac0, 1), (ram, 0xd8c156, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b3a64` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000031b, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b3a64` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b3a68` | **CBRANCH** | `` | `(ram, 0x6b40b0, 1), (ram, 0xd8c157, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b3a6c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 26 | `0x6b3a70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 27 | `0x6b3a74` | **BRANCH** | `` | `(ram, 0x6b3acc, 1)` | Unconditional jump to target address |
| 28 | `0x6b3a78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b3a7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x6b3a80` | **BRANCH** | `` | `(ram, 0x6b3acc, 1)` | Unconditional jump to target address |
| 31 | `0x6b3a84` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 32 | `0x6b3a88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b3a8c` | **BRANCH** | `` | `(ram, 0x6b3ac8, 1)` | Unconditional jump to target address |
| 34 | `0x6b3a90` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b3a94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b3a98` | **BRANCH** | `` | `(ram, 0x6b3ac8, 1)` | Unconditional jump to target address |
| 37 | `0x6b3a9c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b3aa0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 39 | `0x6b3aa4` | **BRANCH** | `` | `(ram, 0x6b3ac8, 1)` | Unconditional jump to target address |
| 40 | `0x6b3aa8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b3aac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 42 | `0x6b3ab0` | **BRANCH** | `` | `(ram, 0x6b3ac8, 1)` | Unconditional jump to target address |
| 43 | `0x6b3ab4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b3ab8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b3abc` | **BRANCH** | `` | `(ram, 0x6b3ac8, 1)` | Unconditional jump to target address |
| 46 | `0x6b3ac0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b3ac4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b3acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b3acc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b3acc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b3adc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b3adc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b3ae8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b3ae8` | **PTRADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x10000273, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b3ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b3aec` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b3aec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b3aec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b3aec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b3af0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b3af0` | **PTRADD** | `(unique, 0x10000703, 8)` | `(unique, 0x10000283, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6b3af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000703, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b3af4` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x23700, 8)` | Direct function call |
| 91 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b3af4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b3af4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b3af4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b3b00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 115 | `0x6b3b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6b3b04` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b3b04` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b3b04` | **PTRADD** | `(unique, 0x10000713, 8)` | `(unique, 0x100002d3, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6b3b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000713, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b3b08` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5020, 4)` | Floating-point division |
| 128 | `0x6b3b10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 129 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b3b10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b3b10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b3b10` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b3b20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 153 | `0x6b3b28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 154 | `0x6b3b2c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 155 | `0x6b3b38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000025b, 8), (register, 0x4018, 8), (...` | Direct function call |
| 156 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b3b38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6b3b38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b3b38` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b3b38` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b3b3c` | **CBRANCH** | `` | `(ram, 0x6b3b8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6b3b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 182 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b3b44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b3b44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6b3b44` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6b3b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x6b3b48` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b3b48` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b3b48` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6b3b48` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b3b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6b3b4c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6b3b4c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b3b4c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6b3b4c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b3b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6b3b50` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6b3b50` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b3b50` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b3b50` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b3b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000811, 8)` | Load value from memory address |
| 221 | `0x6b3b50` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 222 | `0x6b3b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b3b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x6b3b5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6b3b5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000859, 8), (unique, 0x10000861, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6b3b5c` | **COPY** | `(unique, 0x10000859, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 227 | `0x6b3b5c` | **COPY** | `(unique, 0x10000861, 8)` | `(unique, 0x10000885, 8)` | Direct copy/assignment of a value |
| 228 | `0x6b3b5c` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6b3b60` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6b3b60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000839, 8)` | Load value from memory address |
| 236 | `0x6b3b60` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000851, 8)` | Load value from memory address |
| 237 | `0x6b3b64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000088d, 4), (unique, 0x10000891, 4)` | Floating-point subtraction |
| 238 | `0x6b3b64` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000895, 4), (unique, 0x10000899, 4)` | Floating-point subtraction |
| 239 | `0x6b3b64` | **CAST** | `(unique, 0x1000088d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 240 | `0x6b3b64` | **CAST** | `(unique, 0x10000891, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 241 | `0x6b3b64` | **CAST** | `(unique, 0x10000895, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 242 | `0x6b3b64` | **CAST** | `(unique, 0x10000899, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 243 | `0x6b3b68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x6b3b68` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 245 | `0x6b3b6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 246 | `0x6b3b70` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 247 | `0x6b3b74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32cfb0, 8)` | Direct function call |
| 248 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b3b74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b3b74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6b3b74` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6b3b80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 272 | `0x6b3b84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 273 | `0x6b3b88` | **CBRANCH** | `` | `(ram, 0x6b40b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6b3b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6b3b8c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6b3ba8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (register, 0x4018, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 298 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6b3ba8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6b3ba8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6b3bac` | **CBRANCH** | `` | `(ram, 0x6b40b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6b3bcc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x6b3bd0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x6b3bd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer subtraction |
| 325 | `0x6b3bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 326 | `0x6b3bdc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6b3bdc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6b3bdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6b3bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6b3bdc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6b3bdc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6b3be0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 375 | `0x6b3be4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 376 | `0x6b3be8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 377 | `0x6b3be8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 378 | `0x6b3bec` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 379 | `0x6b3bf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 380 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6b3bf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b3bf0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b3bf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 404 | `0x6b3bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 405 | `0x6b3bf8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 406 | `0x6b3c00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 407 | `0x6b3c04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 408 | `0x6b3c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 409 | `0x6b3c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 410 | `0x6b3c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 411 | `0x6b3c0c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 412 | `0x6b3c14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 413 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6b3c14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6b3c14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6b3c14` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6b3c18` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 437 | `0x6b3c20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 438 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6b3c20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6b3c20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6b3c20` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6b3c24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 462 | `0x6b3c24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 463 | `0x6b3c24` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6b3c24` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6b3c24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6b3c24` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6b3c28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x6b3c28` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6b3c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000453, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6b3c2c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 471 | `0x6b3c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6b3c34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 473 | `0x6b3c38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 474 | `0x6b3c3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 475 | `0x6b3c44` | **CALL** | `` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 476 | `0x6b3c44` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6b3c44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6b3c44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6b3c44` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6b3c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 501 | `0x6b3c4c` | **CBRANCH** | `` | `(ram, 0x6b3f64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 502 | `0x6b3c4c` | **COPY** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 503 | `0x6b3c50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 504 | `0x6b3c50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 505 | `0x6b3c50` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6b3c50` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6b3c50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6b3c50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6b3c54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8)` | Load value from memory address |
| 510 | `0x6b3c54` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6b3c54` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6b3c60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 513 | `0x6b3c64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point addition |
| 514 | `0x6b3c70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 515 | `0x6b3c70` | **CBRANCH** | `` | `(ram, 0x6b3c84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6b3c78` | **PIECE** | `(unique, 0x10000222, 8)` | `(unique, 0x10000226, 4), (unique, 0x10000222, 4)` | Concatenate two values into a larger one |
| 517 | `0x6b3c78` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 518 | `0x6b3c78` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 519 | `0x6b3c80` | **COPY** | `(unique, 0x10000881, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 520 | `0x6b3c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x10000222, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6b3c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10000881, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6b3c88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 523 | `0x6b3c88` | **INT_ZEXT** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 524 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b3c88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5040, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5020, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6b3c88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6b3c88` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6b3c88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 548 | `0x6b3c98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100008a5, 4)` | Sign-extend integer to a larger bit-width |
| 549 | `0x6b3c98` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x6b3c98` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6b3c98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000253, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x6b3c98` | **CAST** | `(unique, 0x100008a5, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 553 | `0x6b3c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x6b3c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6b3ca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 556 | `0x6b3ca0` | **CBRANCH** | `` | `(ram, 0x6b3f64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6b3ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6b3cb0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 559 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6b3cb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6b3cb0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6b3cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x6b3cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6b3cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6b3cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6b3cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x6b3cc4` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6b3cc4` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6b3cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6b3cd4` | **CALL** | `` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 591 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6b3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b3cd4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6b3cdc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100008a9, 4)` | Sign-extend integer to a larger bit-width |
| 615 | `0x6b3cdc` | **CAST** | `(unique, 0x100008a9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 616 | `0x6b3ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 617 | `0x6b3ce0` | **CBRANCH** | `` | `(ram, 0x6b3d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x6b3ce8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ad, 4)` | Signed integer less-than (<) |
| 619 | `0x6b3ce8` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6b3ce8` | **CAST** | `(unique, 0x100008ad, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 621 | `0x6b3cec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 622 | `0x6b3cf0` | **LOAD** | `(unique, 0x100008b1, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 623 | `0x6b3cf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6b3cf0` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6b3cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d3, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6b3cf0` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100008b1, 8)` | Type cast without changing bit representation |
| 627 | `0x6b3cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeb8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 628 | `0x6b3cf8` | **CBRANCH** | `` | `(ram, 0x6b3d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x6b3cfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 630 | `0x6b3d04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 631 | `0x6b3d04` | **CBRANCH** | `` | `(ram, 0x6b3cf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 632 | `0x6b3d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 633 | `0x6b3d10` | **CBRANCH** | `` | `(ram, 0x6b3d3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 634 | `0x6b3d18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008b9, 4)` | Signed integer less-than (<) |
| 635 | `0x6b3d18` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6b3d18` | **CAST** | `(unique, 0x100008b9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 637 | `0x6b3d1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 638 | `0x6b3d20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 639 | `0x6b3d20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6b3d20` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6b3d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004f3, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x6b3d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 643 | `0x6b3d28` | **CBRANCH** | `` | `(ram, 0x6b3d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x6b3d2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 645 | `0x6b3d34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 646 | `0x6b3d34` | **CBRANCH** | `` | `(ram, 0x6b3d20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 647 | `0x6b3d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 648 | `0x6b3d40` | **CBRANCH** | `` | `(ram, 0x6b3d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6b3d48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008bd, 4)` | Signed integer less-than (<) |
| 650 | `0x6b3d48` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 651 | `0x6b3d48` | **CAST** | `(unique, 0x100008bd, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 652 | `0x6b3d4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 653 | `0x6b3d50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 654 | `0x6b3d50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6b3d50` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6b3d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000513, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x6b3d54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 658 | `0x6b3d58` | **CBRANCH** | `` | `(ram, 0x6b3d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 659 | `0x6b3d5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 660 | `0x6b3d64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 661 | `0x6b3d64` | **CBRANCH** | `` | `(ram, 0x6b3d50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 662 | `0x6b3d70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 663 | `0x6b3d70` | **CBRANCH** | `` | `(ram, 0x6b3d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 664 | `0x6b3d78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008c1, 4)` | Signed integer less-than (<) |
| 665 | `0x6b3d78` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 666 | `0x6b3d78` | **CAST** | `(unique, 0x100008c1, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 667 | `0x6b3d7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 668 | `0x6b3d80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 669 | `0x6b3d80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6b3d80` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6b3d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x6b3d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 673 | `0x6b3d88` | **CBRANCH** | `` | `(ram, 0x6b3d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6b3d8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 675 | `0x6b3d94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 676 | `0x6b3d94` | **CBRANCH** | `` | `(ram, 0x6b3d80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 677 | `0x6b3da0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 678 | `0x6b3da0` | **CBRANCH** | `` | `(ram, 0x6b3dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6b3da8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008c5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 680 | `0x6b3da8` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 681 | `0x6b3da8` | **CAST** | `(unique, 0x100008c5, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 682 | `0x6b3dac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 683 | `0x6b3db0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 684 | `0x6b3db0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6b3db0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6b3db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000553, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x6b3db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffed8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 688 | `0x6b3db8` | **CBRANCH** | `` | `(ram, 0x6b3dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x6b3dbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 690 | `0x6b3dc4` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 691 | `0x6b3dc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 692 | `0x6b3dc8` | **CBRANCH** | `` | `(ram, 0x6b3db0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 693 | `0x6b3dd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 694 | `0x6b3dd4` | **CBRANCH** | `` | `(ram, 0x6b3e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 695 | `0x6b3ddc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008c9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 696 | `0x6b3ddc` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6b3ddc` | **CAST** | `(unique, 0x100008c9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 698 | `0x6b3de0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 699 | `0x6b3de4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 700 | `0x6b3de4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6b3de4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6b3de4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000573, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x6b3de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffee0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 704 | `0x6b3dec` | **CBRANCH** | `` | `(ram, 0x6b3e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x6b3df0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 706 | `0x6b3df8` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 707 | `0x6b3dfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 708 | `0x6b3dfc` | **CBRANCH** | `` | `(ram, 0x6b3de4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 709 | `0x6b3e08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 710 | `0x6b3e08` | **CBRANCH** | `` | `(ram, 0x6b3e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 711 | `0x6b3e10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008cd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 712 | `0x6b3e10` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 713 | `0x6b3e10` | **CAST** | `(unique, 0x100008cd, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 714 | `0x6b3e14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 715 | `0x6b3e18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 716 | `0x6b3e18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6b3e18` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6b3e18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000593, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x6b3e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffee8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 720 | `0x6b3e20` | **CBRANCH** | `` | `(ram, 0x6b3e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x6b3e24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 722 | `0x6b3e2c` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 723 | `0x6b3e30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 724 | `0x6b3e30` | **CBRANCH** | `` | `(ram, 0x6b3e18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 725 | `0x6b3e3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 726 | `0x6b3e3c` | **CBRANCH** | `` | `(ram, 0x6b3f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6b3e44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008d1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 728 | `0x6b3e44` | **CBRANCH** | `` | `(ram, 0x6b3e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 729 | `0x6b3e44` | **CAST** | `(unique, 0x100008d1, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 730 | `0x6b3e48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 731 | `0x6b3e4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 732 | `0x6b3e4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6b3e4c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6b3e4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b3, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x6b3e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 736 | `0x6b3e54` | **CBRANCH** | `` | `(ram, 0x6b3f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x6b3e58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 738 | `0x6b3e60` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 739 | `0x6b3e64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 740 | `0x6b3e64` | **CBRANCH** | `` | `(ram, 0x6b3e4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 741 | `0x6b3e6c` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 742 | `0x6b3e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6b3e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6b3e98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x100008d9, 8), (c...` | Direct function call |
| 745 | `0x6b3e98` | **INT_ZEXT** | `(unique, 0x100008e1, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 746 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6b3e98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6b3e98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6b3e98` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6b3e98` | **CAST** | `(unique, 0x100008d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 770 | `0x6b3e98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008e1, 8)` | Type cast without changing bit representation |
| 771 | `0x6b3ea4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point subtraction |
| 772 | `0x6b3ea8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 773 | `0x6b3eac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 774 | `0x6b3eb4` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 775 | `0x6b3eb8` | **CBRANCH** | `` | `(ram, 0x6b3f64, 1), (unique, 0x10000247, 1)` | Conditional branch based on boolean condition |
| 776 | `0x6b3eb8` | **INT_EQUAL** | `(unique, 0x10000246, 1)` | `(unique, 0x10000241, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 777 | `0x6b3eb8` | **BOOL_AND** | `(unique, 0x10000247, 1)` | `(unique, 0x10000248, 1), (unique, 0x10000246, 1)` | Boolean AND |
| 778 | `0x6b3eb8` | **BOOL_NEGATE** | `(unique, 0x10000248, 1)` | `(unique, 0x10000807, 1)` | Boolean NOT (logical negation) |
| 779 | `0x6b3eb8` | **INT_AND** | `(unique, 0x10000241, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 780 | `0x6b3ebc` | **CBRANCH** | `` | `(ram, 0x6b3f64, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 781 | `0x6b3ebc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6b3ebc` | **MULTIEQUAL** | `(unique, 0x100001e9, 1)` | `(register, 0x100, 1), (unique, 0x100001ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6b3ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6b3ebc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6b3ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6b3ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (un...` | Direct function call |
| 808 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6b3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6b3ed0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6b3ed8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 832 | `0x6b3ed8` | **CBRANCH** | `` | `(ram, 0x6b3f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x6b3edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100008e9, 8)` | Store value to memory address |
| 834 | `0x6b3edc` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x6b3edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005eb, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x6b3edc` | **CAST** | `(unique, 0x100008e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 837 | `0x6b3ee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8)` | Load value from memory address |
| 838 | `0x6b3ee4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 839 | `0x6b3ee4` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6b3ee4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6b3ee4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6b3ee4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x6b3ee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 844 | `0x6b3eec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (st...` | Direct function call |
| 845 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6b3eec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6b3eec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6b3eec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6b3ef0` | **LOAD** | `(unique, 0x100008f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x6b3ef0` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6b3ef0` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6b3ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000633, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6b3ef0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008f1, 8)` | Type cast without changing bit representation |
| 873 | `0x6b3ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 874 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6b3ef8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6b3ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x6b3efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 884 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6b3efc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6b3efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6b3f00` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 894 | `0x6b3f00` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6b3f00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6b3f00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6b3f00` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6b3f04` | **BRANCH** | `` | `(ram, 0x6b3f64, 1)` | Unconditional jump to target address |
| 919 | `0x6b3f04` | **COPY** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 920 | `0x6b3f08` | **CALL** | `` | `(ram, 0x321190, 8), (const, 0x0, 8)` | Direct function call |
| 921 | `0x6b3f08` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6b3f08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6b3f08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6b3f08` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6b3f0c` | **BRANCH** | `` | `(ram, 0x6b3f64, 1)` | Unconditional jump to target address |
| 946 | `0x6b3f0c` | **COPY** | `(unique, 0x10000879, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 947 | `0x6b3f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 948 | `0x6b3f1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 949 | `0x6b3f1c` | **CBRANCH** | `` | `(ram, 0x6b3e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 950 | `0x6b3f24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008d5, 4)` | Signed integer less-than (<) |
| 951 | `0x6b3f24` | **CBRANCH** | `` | `(ram, 0x6b3e70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 952 | `0x6b3f24` | **CAST** | `(unique, 0x100008d5, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 953 | `0x6b3f28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 954 | `0x6b3f2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 955 | `0x6b3f2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6b3f2c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6b3f2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000663, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x6b3f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffef8, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 959 | `0x6b3f34` | **CBRANCH** | `` | `(ram, 0x6b3f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 960 | `0x6b3f38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 961 | `0x6b3f40` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 962 | `0x6b3f44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 963 | `0x6b3f44` | **CBRANCH** | `` | `(ram, 0x6b3f2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 964 | `0x6b3f4c` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 965 | `0x6b3f50` | **INT_EQUAL** | `(unique, 0x10000806, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 966 | `0x6b3f50` | **CBRANCH** | `` | `(ram, 0x6b3e74, 1), (unique, 0x10000806, 1)` | Conditional branch based on boolean condition |
| 967 | `0x6b3f50` | **MULTIEQUAL** | `(unique, 0x10000807, 1)` | `(register, 0x40e0, 1), (register, 0x40e0, 1), (register, 0x108, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x6b3f54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 969 | `0x6b3f58` | **COPY** | `(unique, 0x100001ea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 970 | `0x6b3f60` | **CBRANCH** | `` | `(ram, 0x6b3ebc, 1), (unique, 0x10000251, 1)` | Conditional branch based on boolean condition |
| 971 | `0x6b3f60` | **BOOL_NEGATE** | `(unique, 0x10000251, 1)` | `(unique, 0x10000807, 1)` | Boolean NOT (logical negation) |
| 972 | `0x6b3f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 973 | `0x6b3f64` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000869, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x6b3f64` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x6b3f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x6b3f64` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x6b3f68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 999 | `0x6b3f6c` | **CBRANCH** | `` | `(ram, 0x6b3bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x6b3f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008f9, 4)` | Signed integer less-than (<) |
| 1001 | `0x6b3f74` | **CBRANCH** | `` | `(ram, 0x6b40b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x6b3f74` | **CAST** | `(unique, 0x100008f9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 1003 | `0x6b3f94` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x6b3f94` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x100002a3, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x6b3f94` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x6b3f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000072b, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6b3f98` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6b3f98` | **PTRADD** | `(unique, 0x10000743, 8)` | `(unique, 0x10000293, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x6b3f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000743, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x6b3f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008fd, 8)` | Store value to memory address |
| 1011 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6b3f9c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6b3f9c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x6b3f9c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xd8c140, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x6b3f9c` | **PTRADD** | `(unique, 0x10000753, 8)` | `(unique, 0x100002b3, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1022 | `0x6b3f9c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000753, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6b3f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x6b3f9c` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1025 | `0x6b3fa0` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1026 | `0x6b3fa0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6b3fa0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6b3fa0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6b3fa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6b3fa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6b3fa0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6b3fa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x6b3fa4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6b3fa4` | **PTRADD** | `(unique, 0x10000773, 8)` | `(unique, 0x100002c3, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x6b3fa4` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x6b3fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x6b3fa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1045 | `0x6b3fa8` | **CBRANCH** | `` | `(ram, 0x6b3fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x6b3fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 1047 | `0x6b3fac` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x6b3fb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 1049 | `0x6b3fb0` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x6b3fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1051 | `0x6b3fbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1052 | `0x6b3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6b3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6b3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6b3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6b3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6b3fbc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6b3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x6b3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x6b3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x6b3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x6b3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x6b3fc0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x6b3fe0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1079 | `0x6b3fe4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6b3fe4` | **PTRADD** | `(unique, 0x10000793, 8)` | `(unique, 0x10000263, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x6b3fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000793, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x6b3fe8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 1083 | `0x6b3ff4` | **LOAD** | `(unique, 0x10000905, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1084 | `0x6b3ff4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x6b3ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x6b3ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x6b3ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x6b3ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x6b3ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x6b3ff4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x6b3ff4` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x6b3ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006bb, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x6b3ff4` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000905, 8)` | Type cast without changing bit representation |
| 1101 | `0x6b4000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1102 | `0x6b4000` | **CBRANCH** | `` | `(ram, 0x6b400c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x6b4004` | **CALL** | `` | `(ram, 0x6ab6a8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 1104 | `0x6b4004` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6b4004` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6b4004` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6b4004` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6b4004` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6b4004` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6b4008` | **BRANCH** | `` | `(ram, 0x6b4010, 1)` | Unconditional jump to target address |
| 1118 | `0x6b400c` | **CALL** | `` | `(ram, 0x6ab3b8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 1119 | `0x6b400c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6b400c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6b400c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6b400c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6b400c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6b400c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6b4010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x6b4010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x6b4010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x6b4010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x6b4010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x6b4010` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x6b4014` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 1146 | `0x6b4014` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6b4014` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6b4014` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6b4014` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6b4014` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6b4014` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x6b401c` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 1160 | `0x6b401c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6b401c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6b401c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6b401c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6b401c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6b401c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6b4020` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1174 | `0x6b4020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6b4028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1176 | `0x6b4028` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6b4028` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6b4028` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6b4028` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6b4028` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6b4028` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6b4030` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1190 | `0x6b4030` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6b4030` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6b4030` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6b4030` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6b4030` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6b4030` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6b4034` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1204 | `0x6b4038` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1205 | `0x6b403c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1206 | `0x6b4040` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1207 | `0x6b4040` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1208 | `0x6b4058` | **CALL** | `` | `(ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 1209 | `0x6b4058` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1210 | `0x6b4058` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6b4058` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6b4058` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6b4058` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6b4058` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6b4058` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6b405c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6b406c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000090d, 8), (c...` | Direct function call |
| 1225 | `0x6b406c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6b406c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6b406c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6b406c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6b406c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6b406c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6b406c` | **CAST** | `(unique, 0x1000090d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1239 | `0x6b4070` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x6b4070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6b4078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1242 | `0x6b4078` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6b4078` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6b4078` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6b4078` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6b4078` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6b4078` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6b4088` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1256 | `0x6b4088` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1257 | `0x6b4088` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6b4088` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6b4088` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6b4088` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6b4088` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6b4088` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6b408c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x6b409c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000915, 8), (c...` | Direct function call |
| 1272 | `0x6b409c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6b409c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6b409c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6b409c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6b409c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6b409c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6b409c` | **CAST** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1286 | `0x6b40a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1287 | `0x6b40a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1288 | `0x6b40a8` | **CBRANCH** | `` | `(ram, 0x6b3ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x6b40b0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x6b40b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1298 | `0x6b40b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1299 | `0x6b40b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1300 | `0x6b40b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1301 | `0x6b40b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1302 | `0x6b40b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1303 | `0x6b40b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1304 | `0x6b40b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1305 | `0x6b40e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1306 | `0x6b40e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1307 | `0x6b40e4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1308 | `0x6b40e4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1309 | `0x6b40e4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1310 | `0x6b40e4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1311 | `0x6b40e4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1312 | `0x6b40e4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1313 | `0x6b40e4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1314 | `0x6b40e4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1315 | `0x6b40e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1316 | `0x6b40e4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1317 | `0x6b40e4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1318 | `0x6b40e4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1319 | `0x6b40e4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1320 | `0x6b40e4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1321 | `0x6b40e4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1322 | `0x6b40e4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1323 | `0x6b40e4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1324 | `0x6b40e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1325 | `0x6b40e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1326 | `0x6b40e4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1327 | `0x6b40e4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1328 | `0x6b40e4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1329 | `0x6b40e4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1330 | `0x6b40e4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1331 | `0x6b40e4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1332 | `0x6b40e4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1333 | `0x6b40e4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1334 | `0x6b40e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1335 | `0x6b40e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1336 | `0x6b40e4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1337 | `0x6b40e4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1338 | `0x6b40e4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1339 | `0x6b40e4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1340 | `0x6b40e4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1341 | `0x6b40e4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1342 | `0x6b40e4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1343 | `0x6b40e4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1344 | `0x6b40e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5965 | 5965 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5965 | 5966 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5966 | 5967 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5967 | 5968 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5968 | 6017 | 49 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5969 | 5970 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5970 | 6017 | 47 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5971 | 6017 | 46 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5971 | 6015 | 44 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5972 | 5973 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5972 | 6015 | 43 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5973 | 5974 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5974 | 5975 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5975 | 5976 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5976 | 6009 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5977 | 6009 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5978 | 5979 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 608 | 6013 | 5405 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5980 | 6013 | 33 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5981 | 6013 | 32 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5981 | 5983 | 2 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5983 | 5984 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5984 | 6009 | 25 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 5982 | 6009 | 27 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 6009 | 6015 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6018 | 6018 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6018 | 6019 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6019 | 6020 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6020 | 6021 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6021 | 6070 | 49 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6022 | 6023 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6023 | 6070 | 47 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6024 | 6070 | 46 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6024 | 6068 | 44 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6025 | 6026 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6025 | 6068 | 43 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6026 | 6027 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6027 | 6028 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6028 | 6029 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6029 | 6062 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6030 | 6062 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6031 | 6032 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 1131 | 6066 | 4935 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6033 | 6066 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6034 | 6066 | 32 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6034 | 6036 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6036 | 6037 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6037 | 6062 | 25 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6035 | 6062 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 6062 | 6068 | 6 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6177 | 6177 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6177 | 6178 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6178 | 6179 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6179 | 6180 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6180 | 6229 | 49 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6181 | 6182 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6182 | 6229 | 47 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6183 | 6229 | 46 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6183 | 6227 | 44 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6184 | 6185 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6184 | 6227 | 43 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6185 | 6186 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6186 | 6187 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6187 | 6188 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6188 | 6221 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6189 | 6221 | 32 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6190 | 6191 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 1284 | 6225 | 4941 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6192 | 6225 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6193 | 6225 | 32 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6193 | 6195 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6195 | 6196 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6196 | 6221 | 25 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6194 | 6221 | 27 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 6221 | 6227 | 6 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6230 | 6230 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6230 | 6231 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6231 | 6232 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6232 | 6233 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6233 | 6282 | 49 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6234 | 6235 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6235 | 6282 | 47 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6236 | 6282 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6236 | 6280 | 44 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6237 | 6238 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6237 | 6280 | 43 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6238 | 6239 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6239 | 6240 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6240 | 6241 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6241 | 6274 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6242 | 6274 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6243 | 6244 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 1336 | 6278 | 4942 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6245 | 6278 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6246 | 6278 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6246 | 6248 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6248 | 6249 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6249 | 6274 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6247 | 6274 | 27 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 6274 | 6280 | 6 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6071 | 6071 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6071 | 6072 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6072 | 6073 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6073 | 6074 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6074 | 6123 | 49 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6075 | 6076 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6076 | 6123 | 47 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6077 | 6123 | 46 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6077 | 6121 | 44 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6078 | 6079 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6078 | 6121 | 43 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6079 | 6080 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6080 | 6081 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6081 | 6082 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6082 | 6115 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6083 | 6115 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6084 | 6085 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 1182 | 6119 | 4937 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6086 | 6119 | 33 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6087 | 6119 | 32 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6087 | 6089 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6089 | 6090 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6090 | 6115 | 25 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6088 | 6115 | 27 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 6115 | 6121 | 6 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6124 | 6124 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6124 | 6125 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6125 | 6126 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6126 | 6127 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6127 | 6176 | 49 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6128 | 6129 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6129 | 6176 | 47 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6130 | 6176 | 46 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6130 | 6174 | 44 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6131 | 6132 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6131 | 6174 | 43 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6132 | 6133 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6133 | 6134 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6134 | 6135 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6135 | 6168 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6136 | 6168 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6137 | 6138 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 1233 | 6172 | 4939 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6139 | 6172 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6140 | 6172 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6140 | 6142 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6142 | 6143 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6143 | 6168 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6141 | 6168 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6168 | 6174 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6389 | 6389 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6389 | 6390 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6390 | 6391 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6391 | 6392 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6392 | 6441 | 49 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6393 | 6394 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6394 | 6441 | 47 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6395 | 6441 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6395 | 6439 | 44 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6396 | 6397 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6396 | 6439 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6397 | 6398 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6398 | 6399 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6399 | 6400 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6400 | 6433 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6401 | 6433 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6402 | 6403 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1497 | 6437 | 4940 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6404 | 6437 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6405 | 6437 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6405 | 6407 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6407 | 6408 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6408 | 6433 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6406 | 6433 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 6433 | 6439 | 6 |
| local_100 | (register, 0x5020, 4) | ? | — | 494 | 8550 | 8056 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6549 | 6549 | 0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6549 | 6550 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6550 | 6551 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6551 | 6552 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6552 | 6601 | 49 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6553 | 6554 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6554 | 6601 | 47 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6555 | 6601 | 46 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6555 | 6599 | 44 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6556 | 6557 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6556 | 6599 | 43 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6557 | 6558 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6558 | 6559 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6559 | 6560 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6560 | 6593 | 33 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6561 | 6593 | 32 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6562 | 6563 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6563 | 6597 | 34 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 703 | 6597 | 5894 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6565 | 6597 | 32 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6565 | 6567 | 2 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6567 | 6568 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6568 | 6593 | 25 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6566 | 6593 | 27 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6569 | 6599 | 30 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6569 | 6598 | 29 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6570 | 6598 | 28 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6594 | 6598 | 4 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6571 | 6594 | 23 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6572 | 6596 | 24 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6571 | 6596 | 25 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6573 | 6596 | 23 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6573 | 6574 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6574 | 6575 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6575 | 6576 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6576 | 6577 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6577 | 6578 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6578 | 6579 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6579 | 6580 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6580 | 6581 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 6581 | 6594 | 13 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6283 | 6283 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6283 | 6284 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6284 | 6285 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6285 | 6286 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6286 | 6335 | 49 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6287 | 6288 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6288 | 6335 | 47 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6289 | 6335 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6289 | 6333 | 44 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6290 | 6291 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6290 | 6333 | 43 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6291 | 6292 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6292 | 6293 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6293 | 6294 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6294 | 6327 | 33 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6295 | 6327 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6296 | 6297 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 1388 | 6331 | 4943 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6298 | 6331 | 33 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6299 | 6331 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6299 | 6301 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6301 | 6302 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6302 | 6327 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6300 | 6327 | 27 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 6327 | 6333 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6336 | 6336 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6336 | 6337 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6337 | 6338 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6338 | 6339 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6339 | 6388 | 49 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6340 | 6341 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6341 | 6388 | 47 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6342 | 6388 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6342 | 6386 | 44 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6343 | 6344 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6343 | 6386 | 43 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6344 | 6345 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6345 | 6346 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6346 | 6347 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6347 | 6380 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6348 | 6380 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6349 | 6350 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1440 | 6384 | 4944 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6351 | 6384 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6352 | 6384 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6352 | 6354 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6354 | 6355 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6355 | 6380 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6353 | 6380 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6380 | 6386 | 6 |
| local_f0 | (unique, 0x10000222, 8) | ? | — | 6442 | 6705 | 263 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6655 | 6655 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6655 | 6656 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6656 | 6657 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6657 | 6658 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6658 | 6708 | 50 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6659 | 6660 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6660 | 6708 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6661 | 6708 | 47 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6661 | 6706 | 45 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6662 | 6663 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6662 | 6706 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6663 | 6664 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6664 | 6665 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6665 | 6666 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6666 | 6705 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6667 | 6705 | 38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6667 | 6699 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6668 | 6669 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6669 | 6703 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6670 | 6703 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6671 | 6703 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6671 | 6673 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6673 | 6674 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6674 | 6699 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6672 | 6699 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6675 | 6706 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6675 | 6704 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6676 | 6704 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6700 | 6704 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6677 | 6700 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6678 | 6702 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6677 | 6702 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6679 | 6702 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6679 | 6680 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6680 | 6681 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6681 | 6682 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6682 | 6683 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6683 | 6684 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6684 | 6685 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6685 | 6686 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6686 | 6687 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 6687 | 6700 | 13 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6602 | 6602 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6602 | 6603 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6603 | 6604 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6604 | 6605 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6605 | 6654 | 49 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6606 | 6607 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6607 | 6654 | 47 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6608 | 6654 | 46 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6608 | 6652 | 44 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6609 | 6610 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6609 | 6652 | 43 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6610 | 6611 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6611 | 6612 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6612 | 6613 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 485 | 6646 | 6161 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6614 | 6646 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6615 | 6616 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6616 | 6650 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6617 | 6650 | 33 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6618 | 6650 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6618 | 6620 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6620 | 6621 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6621 | 6646 | 25 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6619 | 6646 | 27 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | ? | — | 6646 | 6652 | 6 |
| this_02 | (register, 0x4000, 8) | ? | — | 938 | 8576 | 7638 |
| this_03 | (register, 0x4000, 8) | ? | — | 984 | 8577 | 7593 |
| this_01 | (unique, 0x10000869, 8) | ? | — | 2777 | 8547 | 5770 |
| this_01 | (unique, 0x10000871, 8) | ? | — | 2777 | 8548 | 5771 |
| this_01 | (unique, 0x10000879, 8) | ? | — | 2777 | 8549 | 5772 |
| this_01 | (register, 0x4000, 8) | ? | — | 865 | 2777 | 1912 |
| this_01 | (register, 0x4000, 8) | ? | — | 2777 | 8556 | 5779 |
| this_01 | (register, 0x4000, 8) | ? | — | 2777 | 8570 | 5793 |
| this_01 | (register, 0x4000, 8) | ? | — | 2777 | 2781 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 1118 | 2781 | 1663 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 867 | 8450 | 7583 |
| lVar13 | (register, 0x4048, 8) | ? | — | 3241 | 8420 | 5179 |
| lVar13 | (register, 0x4048, 8) | ? | — | 130 | 3241 | 3111 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1586 | 3241 | 1655 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1563 | 3241 | 1678 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1566 | 3241 | 1675 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1569 | 3241 | 1672 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1576 | 3241 | 1665 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1579 | 3241 | 1662 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1582 | 3241 | 1659 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 607 | 8385 | 7778 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 641 | 3233 | 2592 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1164 | 3231 | 2067 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1215 | 3229 | 2014 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1266 | 3227 | 1961 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1317 | 3224 | 1907 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1369 | 3222 | 1853 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1421 | 3220 | 1799 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1473 | 3218 | 1745 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1537 | 3214 | 1677 |
| lVar14 | (register, 0x4048, 8) | ? | — | 641 | 8350 | 7709 |
| lVar14 | (register, 0x4048, 8) | ? | — | 622 | 3233 | 2611 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1164 | 8354 | 7190 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1145 | 3231 | 2086 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1215 | 8358 | 7143 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1196 | 3229 | 2033 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1266 | 8362 | 7096 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1247 | 3227 | 1980 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1317 | 8366 | 7049 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1298 | 3224 | 1926 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1369 | 8370 | 7001 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1350 | 3222 | 1872 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1421 | 8374 | 6953 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1402 | 3220 | 1818 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1473 | 8378 | 6905 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1454 | 3218 | 1764 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1537 | 8400 | 6863 |
| lVar14 | (register, 0x4048, 8) | ? | — | 1518 | 3214 | 1696 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 139 | 3168 | 3029 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 120 | 3168 | 3048 |
| pbVar11 | (register, 0x4040, 8) | ? | — | 78 | 3168 | 3090 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 115 | 3168 | 3053 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 109 | 3168 | 3059 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 103 | 3168 | 3065 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 97 | 3168 | 3071 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 91 | 3168 | 3077 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 85 | 3168 | 3083 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 228 | 8316 | 8088 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 226 | 8306 | 8080 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2759 | 8547 | 5788 |
| iVar6 | (register, 0x4000, 4) | ? | — | 391 | 405 | 14 |
| uVar7 | (register, 0x4000, 4) | ? | — | 551 | 8557 | 8006 |
| uVar7 | (register, 0x4000, 4) | ? | — | 941 | 942 | 1 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2765 | 8548 | 5783 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 2763 | 8549 | 5786 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 752 | 8571 | 7819 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 926 | 8575 | 7649 |
| pClump | (register, 0x4000, 8) | ? | — | 804 | 8572 | 7768 |
| this_00 | (unique, 0x23700, 8) | ? | — | 926 | 8437 | 7511 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2079 | 8537 | 6458 |
| pCVar1 | (unique, 0x10000859, 8) | ? | — | 2079 | 8545 | 6466 |
| pCVar1 | (unique, 0x10000861, 8) | ? | — | 2079 | 8546 | 6467 |
| bVar4 | (register, 0x4000, 1) | ? | — | 690 | 8266 | 7576 |
| iVar5 | (register, 0x4000, 4) | ? | — | 372 | 373 | 1 |
| bVar2 | (unique, 0x100001e9, 1) | ? | — | 737 | 5750 | 5013 |
| bVar2 | (unique, 0x100001ea, 1) | ? | — | 5750 | 5751 | 1 |
| bVar2 | (register, 0x100, 1) | ? | — | 5741 | 5750 | 9 |
| bVar3 | (unique, 0x10000807, 1) | ? | — | 7847 | 8473 | 626 |
| bVar3 | (register, 0x108, 1) | ? | — | 1497 | 8473 | 6976 |
| bVar3 | (register, 0x4000, 1) | ? | — | 218 | 223 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 328 | 333 | 5 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7859 | 8473 | 614 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7871 | 8473 | 602 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7865 | 8473 | 608 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7867 | 8473 | 606 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7868 | 8473 | 605 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7869 | 8473 | 604 |
| bVar3 | (register, 0x40e0, 1) | ? | — | 7870 | 8473 | 603 |
| uVar25 | (register, 0x5020, 4) | ? | — | 8541 | 8553 | 12 |
| uVar26 | (register, 0x5024, 4) | ? | — | 8542 | 8555 | 13 |
| fVar23 | (register, 0x5000, 4) | ? | — | 288 | 296 | 8 |
| fVar23 | (register, 0x5000, 4) | ? | — | 423 | 424 | 1 |
| fVar23 | (register, 0x5000, 4) | ? | — | 794 | 802 | 8 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 424 | 522 | 98 |
| uVar24 | (register, 0x5004, 4) | ? | — | 8533 | 8554 | 21 |
| fVar28 | (register, 0x5160, 4) | ? | — | 418 | 452 | 34 |
| __x | (register, 0x5100, 4) | ? | — | 176 | 397 | 221 |
| fVar27 | (register, 0x5000, 4) | ? | — | 433 | 452 | 19 |
| fVar27 | (register, 0x5140, 4) | ? | — | 452 | 527 | 75 |
| fVar27 | (register, 0x5140, 4) | ? | — | 398 | 433 | 35 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 1009 | 3428 | 2419 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 923 | 8411 | 7488 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 899 | 3428 | 2529 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 789 | 5646 | 4857 |
| uVar18 | (register, 0x40d0, 4) | ? | — | 789 | 8568 | 7779 |
| uVar18 | (register, 0x40d0, 4) | ? | — | 5644 | 5645 | 1 |
| uVar18 | (register, 0x40d0, 4) | ? | — | 907 | 8573 | 7666 |
| lVar15 | (register, 0x4098, 8) | ? | — | 2794 | 8436 | 5642 |
| lVar15 | (register, 0x4098, 8) | ? | — | 127 | 3399 | 3272 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1585 | 3399 | 1814 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1560 | 3399 | 1839 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1565 | 3399 | 1834 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1568 | 3399 | 1831 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1573 | 3399 | 1826 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1578 | 3399 | 1821 |
| lVar15 | (register, 0x4098, 8) | ? | — | 1581 | 3399 | 1818 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 560 | 8443 | 7883 |
| fVar21 | (register, 0x5000, 4) | ? | — | 185 | 194 | 9 |
| fVar21 | (register, 0x5000, 4) | ? | — | 209 | 418 | 209 |
| uVar22 | (register, 0x5000, 4) | ? | — | 8532 | 8552 | 20 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 809 | 5649 | 4840 |
| iVar19 | (register, 0x40d8, 4) | ? | — | 392 | 5649 | 5257 |
| iVar19 | (register, 0x40d8, 4) | ? | — | 5648 | 5649 | 1 |
| pCVar20 | (register, 0x40c0, 8) | ? | — | 981 | 8415 | 7434 |
| pCVar20 | (register, 0x40e0, 8) | ? | — | 935 | 8413 | 7478 |
| iGroupSize | (register, 0x4010, 4) | ? | — | 74 | 817 | 743 |
| eGroupType | (register, 0x4008, 4) | ? | — | 362 | 752 | 390 |
| iDefaultTaskAllocatorType | (register, 0x4020, 4) | ? | — | — | — | — |
| vCentrePos | (register, 0x4018, 8) | ? | — | 218 | 8529 | 8311 |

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
| bVar4 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc, INDIRECT@0x6b3fa0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3fc0 | MULTIEQUAL@0x6b3ff4 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b3ff4 | INDIRECT@0x6b400c, INDIRECT@0x6b4004 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6b4010 | INDIRECT@0x6b4014 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3c84 | INDIRECT@0x6b3c88 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc, INDIRECT@0x6b3fa0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3fc0 | MULTIEQUAL@0x6b3ff4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b3ff4 | INDIRECT@0x6b400c, INDIRECT@0x6b4004 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6b4010 | INDIRECT@0x6b4014 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b3b8c | INDIRECT@0x6b3ba8 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b3bdc | INDIRECT@0x6b3bdc |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b3ebc | INDIRECT@0x6b3ed0, MULTIEQUAL@0x6b3f64 |
| local_f4 | (stack, 0xffffffffffffff0c, 1) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc |
| this_01 | (register, 0x4000, 8) | 0x6b3f64 | CALL@0x6b3fa0 |
| this_01 | (register, 0x4000, 8) | 0x6b3ebc | MULTIEQUAL@0x6b3f64 |
| lVar13 | (register, 0x4048, 8) | 0x6b3acc | PTRADD@0x6b3ae8, PTRADD@0x6b3af0, PTRADD@0x6b3b04 |
| lVar14 | (register, 0x4048, 8) | 0x6b3cf0 | PTRADD@0x6b3cf0, INT_ADD@0x6b3cfc |
| lVar14 | (register, 0x4048, 8) | 0x6b3d20 | PTRADD@0x6b3d20, INT_ADD@0x6b3d2c |
| lVar14 | (register, 0x4048, 8) | 0x6b3d50 | PTRADD@0x6b3d50, INT_ADD@0x6b3d5c |
| lVar14 | (register, 0x4048, 8) | 0x6b3d80 | PTRADD@0x6b3d80, INT_ADD@0x6b3d8c |
| lVar14 | (register, 0x4048, 8) | 0x6b3db0 | PTRADD@0x6b3db0, INT_ADD@0x6b3dbc |
| lVar14 | (register, 0x4048, 8) | 0x6b3de4 | PTRADD@0x6b3de4, INT_ADD@0x6b3df0 |
| lVar14 | (register, 0x4048, 8) | 0x6b3e18 | PTRADD@0x6b3e18, INT_ADD@0x6b3e24 |
| lVar14 | (register, 0x4048, 8) | 0x6b3e4c | PTRADD@0x6b3e4c, INT_ADD@0x6b3e58 |
| lVar14 | (register, 0x4048, 8) | 0x6b3f2c | PTRADD@0x6b3f2c, INT_ADD@0x6b3f38 |
| pbVar11 | (register, 0x4040, 8) | 0x6b3acc | STORE@0x6b3adc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b3b5c | PTRSUB@0x6b3b60, PTRSUB@0x6b3b60 |
| bVar2 | (unique, 0x100001e9, 1) | 0x6b3ebc | CBRANCH@0x6b3ebc |
| bVar3 | (unique, 0x10000807, 1) | 0x6b3f50 | BOOL_NEGATE@0x6b3f60, BOOL_NEGATE@0x6b3eb8 |
| uVar17 | (register, 0x40c8, 8) | 0x6b3ff4 | PTRADD@0x6b3ff4, INT_EQUAL@0x6b4000, INT_ADD@0x6b40a0 |
| uVar18 | (register, 0x40d0, 4) | 0x6b3bdc | CAST@0x6b3cdc, CAST@0x6b3ce8, CAST@0x6b3d18, CAST@0x6b3d48, CAST@0x6b3d78, CAST@0x6b3da... |
| uVar18 | (register, 0x40d0, 4) | 0x6b3f64 | MULTIEQUAL@0x6b3bdc, CAST@0x6b3f74, INT_ZEXT@0x6b3fe8 |
| lVar15 | (register, 0x4098, 8) | 0x6b3acc | PTRADD@0x6b3f94, PTRADD@0x6b3f98, PTRADD@0x6b3f9c, PTRADD@0x6b3fa4, PTRADD@0x6b3fe4, SU... |
| iVar19 | (register, 0x40d8, 4) | 0x6b3bdc | INT2FLOAT@0x6b3bf4, INT_EQUAL@0x6b3c70, INT_EQUAL@0x6b3f50, INT_ADD@0x6b3f64 |

### SSA Def-Use Graph

Nodes: 465 | Edges: 1141

## Decompiler AST

Nodes: 2785 | Edges: 2784

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b39c8 | — |
| block_1 | BlockNode | B1 | 0x6b3a0c | — |
| block_2 | BlockNode | B2 | 0x6b3a78 | — |
| block_3 | BlockNode | B3 | 0x6b3a1c | — |
| block_4 | BlockNode | B4 | 0x6b3a84 | — |
| block_5 | BlockNode | B5 | 0x6b3a28 | — |
| block_6 | BlockNode | B6 | 0x6b3a90 | — |
| block_7 | BlockNode | B7 | 0x6b3a34 | — |
| block_8 | BlockNode | B8 | 0x6b3a9c | — |
| block_9 | BlockNode | B9 | 0x6b3a40 | — |
| block_10 | BlockNode | B10 | 0x6b3aa8 | — |
| block_11 | BlockNode | B11 | 0x6b3a4c | — |
| block_12 | BlockNode | B12 | 0x6b3ab4 | — |
| block_13 | BlockNode | B13 | 0x6b3a58 | — |
| block_14 | BlockNode | B14 | 0x6b3a64 | — |
| block_15 | BlockNode | B15 | 0x6b40b0 | — |
| block_16 | BlockNode | B16 | 0x6b3a6c | — |
| block_17 | BlockNode | B17 | 0x6b3ac0 | — |
| block_18 | BlockNode | B18 | 0x6b3acc | — |
| block_19 | BlockNode | B19 | 0x6b3b40 | — |
| block_20 | BlockNode | B20 | 0x6b3b5c | — |
| block_21 | BlockNode | B21 | 0x6b3b5c | — |
| block_22 | BlockNode | B22 | 0x6b40b0 | — |
| block_23 | BlockNode | B23 | 0x6b3b8c | — |
| block_24 | BlockNode | B24 | 0x6b3bb0 | — |
| block_25 | BlockNode | B25 | 0x6b3bdc | — |
| block_26 | BlockNode | B26 | 0x6b3c50 | — |
| block_27 | BlockNode | B27 | 0x6b3c74 | — |
| block_28 | BlockNode | B28 | 0x6b3c84 | — |
| block_29 | BlockNode | B29 | 0x6b3ca4 | — |
| block_30 | BlockNode | B30 | 0x6b3ce4 | — |
| block_31 | BlockNode | B31 | 0x6b3cec | — |
| block_32 | BlockNode | B32 | 0x6b3cf0 | — |
| block_33 | BlockNode | B33 | 0x6b3d0c | — |
| block_34 | BlockNode | B34 | 0x6b3d14 | — |
| block_35 | BlockNode | B35 | 0x6b3d1c | — |
| block_36 | BlockNode | B36 | 0x6b3d20 | — |
| block_37 | BlockNode | B37 | 0x6b3d2c | — |
| block_38 | BlockNode | B38 | 0x6b3d3c | — |
| block_39 | BlockNode | B39 | 0x6b3d44 | — |
| block_40 | BlockNode | B40 | 0x6b3d4c | — |
| block_41 | BlockNode | B41 | 0x6b3d50 | — |
| block_42 | BlockNode | B42 | 0x6b3d5c | — |
| block_43 | BlockNode | B43 | 0x6b3d6c | — |
| block_44 | BlockNode | B44 | 0x6b3d74 | — |
| block_45 | BlockNode | B45 | 0x6b3d7c | — |
| block_46 | BlockNode | B46 | 0x6b3d80 | — |
| block_47 | BlockNode | B47 | 0x6b3d8c | — |
| block_48 | BlockNode | B48 | 0x6b3d9c | — |
| block_49 | BlockNode | B49 | 0x6b3da4 | — |
| block_50 | BlockNode | B50 | 0x6b3dac | — |
| block_51 | BlockNode | B51 | 0x6b3db0 | — |
| block_52 | BlockNode | B52 | 0x6b3dd0 | — |
| block_53 | BlockNode | B53 | 0x6b3dd8 | — |
| block_54 | BlockNode | B54 | 0x6b3de0 | — |
| block_55 | BlockNode | B55 | 0x6b3de4 | — |
| block_56 | BlockNode | B56 | 0x6b3e04 | — |
| block_57 | BlockNode | B57 | 0x6b3e0c | — |
| block_58 | BlockNode | B58 | 0x6b3e14 | — |
| block_59 | BlockNode | B59 | 0x6b3e18 | — |
| block_60 | BlockNode | B60 | 0x6b3e38 | — |
| block_61 | BlockNode | B61 | 0x6b3e40 | — |
| block_62 | BlockNode | B62 | 0x6b3e48 | — |
| block_63 | BlockNode | B63 | 0x6b3e4c | — |
| block_64 | BlockNode | B64 | 0x6b3f10 | — |
| block_65 | BlockNode | B65 | 0x6b3f20 | — |
| block_66 | BlockNode | B66 | 0x6b3f28 | — |
| block_67 | BlockNode | B67 | 0x6b3f2c | — |
| block_68 | BlockNode | B68 | 0x6b3f4c | — |
| block_69 | BlockNode | B69 | 0x6b3f38 | — |
| block_70 | BlockNode | B70 | 0x6b3e58 | — |
| block_71 | BlockNode | B71 | 0x6b3e24 | — |
| block_72 | BlockNode | B72 | 0x6b3df0 | — |
| block_73 | BlockNode | B73 | 0x6b3dbc | — |
| block_74 | BlockNode | B74 | 0x6b3cfc | — |
| block_75 | BlockNode | B75 | 0x6b3e6c | — |
| block_76 | BlockNode | B76 | 0x6b3f50 | — |
| block_77 | BlockNode | B77 | 0x6b3f54 | — |
| block_78 | BlockNode | B78 | 0x6b3e74 | — |
| block_79 | BlockNode | B79 | 0x6b3ebc | — |
| block_80 | BlockNode | B80 | 0x6b3ec0 | — |
| block_81 | BlockNode | B81 | 0x6b3f08 | — |
| block_82 | BlockNode | B82 | 0x6b3edc | — |
| block_83 | BlockNode | B83 | 0x6b3f64 | — |
| block_84 | BlockNode | B84 | 0x6b3f70 | — |
| block_85 | BlockNode | B85 | 0x6b3f78 | — |
| block_86 | BlockNode | B86 | 0x6b3fac | — |
| block_87 | BlockNode | B87 | 0x6b3fc0 | — |
| block_88 | BlockNode | B88 | 0x6b3ff4 | — |
| block_89 | BlockNode | B89 | 0x6b400c | — |
| block_90 | BlockNode | B90 | 0x6b4004 | — |
| block_91 | BlockNode | B91 | 0x6b4010 | — |
| block_92 | BlockNode | B92 | 0x6b40b4 | — |
| block_93 | BlockNode | B93 | 0x6b40b0 | — |
| stmt_0 | StmtNode | assignment | 0x6b3a08 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6b3a08 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b40b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b3a10 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b3a18 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b3a78, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b3a20 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x100002eb, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b3a20 | 5 |
| expr_11 | ExprNode | (unique, 0x100002eb, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6b3a24 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b3a84, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b3a2c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x100002f3, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b3a2c | 8 |
| expr_17 | ExprNode | (unique, 0x100002f3, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b3a30 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b3a90, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b3a38 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x100002fb, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b3a38 | 11 |
| expr_23 | ExprNode | (unique, 0x100002fb, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b3a3c | 12 |
| expr_25 | ExprNode | None (ram, 0x6b3a9c, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b3a44 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x10000303, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b3a44 | 14 |
| expr_29 | ExprNode | (unique, 0x10000303, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b3a48 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b3aa8, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b3a50 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x1000030b, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b3a50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b3a54 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b3ab4, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b3a5c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x10000313, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b3a5c | 20 |
| expr_41 | ExprNode | (unique, 0x10000313, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b3a60 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b3ac0, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b3a64 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000031b, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b3a64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000031b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b3a68 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b40b0, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b3a6c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b3a70 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b3a74 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b3acc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b3a78 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b3a7c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b3a80 | 30 |
| expr_61 | ExprNode | None (ram, 0x6b3acc, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b3a84 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b3a88 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b3a8c | 33 |
| expr_67 | ExprNode | None (ram, 0x6b3ac8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b3a90 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b3a94 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b3a98 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b3ac8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b3a9c | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b3aa0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b3aa4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b3ac8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b3aa8 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 8) (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b3aac | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b3ab0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b3ac8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b3ab4 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b3ab8 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b3abc | 45 |
| expr_91 | ExprNode | None (ram, 0x6b3ac8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b3ac0 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b3ac4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b3acc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x6b3acc | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x6b3acc | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_102 | StmtNode | store | 0x6b3adc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b3adc | 52 |
| expr_105 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b3adc | 53 |
| expr_107 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b3adc | 54 |
| expr_109 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b3adc | 55 |
| expr_111 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b3adc | 56 |
| expr_113 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b3adc | 57 |
| expr_115 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b3adc | 58 |
| expr_117 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b3adc | 59 |
| expr_119 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x8b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b3ae8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000273, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b3ae8 | 61 |
| expr_123 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x10000273, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6b3ae8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006f3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6b3aec | 63 |
| expr_127 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b3aec | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b3aec | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b3aec | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b3aec | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b3aec | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b3aec | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b3aec | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b3aec | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x96, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b3aec | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x96, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b3aec | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b3aec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b3aec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b3aec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b3aec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b3aec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b3aec | 79 |
| expr_159 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b3aec | 80 |
| expr_161 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b3aec | 81 |
| expr_163 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b3aec | 82 |
| expr_165 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b3aec | 83 |
| expr_167 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b3aec | 84 |
| expr_169 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b3aec | 85 |
| expr_171 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b3aec | 86 |
| expr_173 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b3af0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000283, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b3af0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000703, 8) (unique, 0x10000283, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x6b3af0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000703, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6b3af4 | 90 |
| expr_181 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b3af4 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b3af4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b3af4 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b3af4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b3af4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b3af4 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b3af4 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b3af4 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b3af4 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b3af4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b3af4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b3af4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b3af4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b3af4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b3af4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b3af4 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x9f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b3af4 | 107 |
| expr_215 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x9f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b3af4 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x9f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b3af4 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x9f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b3af4 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x9f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b3af4 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x9f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b3af4 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x9f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b3af4 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x9f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b3b00 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6b3b04 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b3b04 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b3b04 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b3b04 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xaf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b3b04 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b3b04 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b3b04 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b3b04 | 122 |
| expr_245 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xaf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b3b04 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xaf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b3b04 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d3, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b3b04 | 125 |
| expr_251 | ExprNode | (unique, 0x10000713, 8) (unique, 0x100002d3, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x6b3b04 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000713, 8), (const, 0x498, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b3b08 | 127 |
| expr_255 | ExprNode | (register, 0x5100, 4) (const, 0x40c90fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | call | 0x6b3b10 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b3b10 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b3b10 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b3b10 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b3b10 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b3b10 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b3b10 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b3b10 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b3b10 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b3b10 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b3b10 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xb9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b3b10 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xb9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b3b10 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b3b10 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b3b10 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xb9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b3b10 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xb9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b3b10 | 144 |
| expr_289 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xb9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b3b10 | 145 |
| expr_291 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xb9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b3b10 | 146 |
| expr_293 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xb9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b3b10 | 147 |
| expr_295 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xb9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b3b10 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xb9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b3b10 | 149 |
| expr_299 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xb9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b3b10 | 150 |
| expr_301 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xb9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b3b10 | 151 |
| expr_303 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xb9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b3b20 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b3b28 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b3b2c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | call | 0x6b3b38 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000025b, 8), (register,... | — | — |
| stmt_312 | StmtNode | assignment | 0x6b3b38 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b3b38 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xda, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b3b38 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xda, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b3b38 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xda, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b3b38 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xda, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b3b38 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xda, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b3b38 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xda, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b3b38 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xda, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b3b38 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xda, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b3b38 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xda, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b3b38 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xda, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b3b38 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b3b38 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xda, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b3b38 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xda, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b3b38 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xda, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b3b38 | 171 |
| expr_343 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xda, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b3b38 | 172 |
| expr_345 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b3b38 | 173 |
| expr_347 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xda, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b3b38 | 174 |
| expr_349 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xda, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b3b38 | 175 |
| expr_351 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xda, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b3b38 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xda, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b3b38 | 177 |
| expr_355 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xda, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b3b38 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xda, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b3b38 | 179 |
| expr_359 | ExprNode | (unique, 0x1000025b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x6b3b3c | 180 |
| expr_361 | ExprNode | None (ram, 0x6b3b8c, 1), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | call | 0x6b3b44 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b3b44 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b3b44 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b3b44 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b3b44 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b3b44 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b3b44 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b3b44 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b3b44 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b3b44 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b3b44 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b3b44 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xe2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b3b44 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b3b44 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff0c, 1) (stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b3b44 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b3b44 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b3b44 | 197 |
| expr_395 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xe2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b3b44 | 198 |
| expr_397 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xe2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b3b44 | 199 |
| expr_399 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xe2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b3b44 | 200 |
| expr_401 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xe2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b3b44 | 201 |
| expr_403 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xe2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b3b44 | 202 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b3a08 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x6b3a08 | if ((unique, 0x2400, 1)) goto (ram, 0x6b40b0, 1) |  | (ram, 0x6b40b0, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x6b3a10 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 3 | 0x6b3a18 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6b3a78, 1) |  | (ram, 0x6b3a78, 1), (ram, 0xd8c150, 1) | inferred |
| 4 | 0x6b3a20 | (register, 0x4050, 8) = ptradd((unique, 0x100002eb, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x100002eb, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x6b3a20 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 6 | 0x6b3a24 | if ((ram, 0xd8c151, 1)) goto (ram, 0x6b3a84, 1) |  | (ram, 0x6b3a84, 1), (ram, 0xd8c151, 1) | inferred |
| 7 | 0x6b3a2c | (register, 0x4050, 8) = ptradd((unique, 0x100002f3, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x100002f3, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6b3a2c | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 9 | 0x6b3a30 | if ((ram, 0xd8c152, 1)) goto (ram, 0x6b3a90, 1) |  | (ram, 0x6b3a90, 1), (ram, 0xd8c152, 1) | inferred |
| 10 | 0x6b3a38 | (register, 0x4050, 8) = ptradd((unique, 0x100002fb, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x100002fb, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6b3a38 | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 12 | 0x6b3a3c | if ((ram, 0xd8c153, 1)) goto (ram, 0x6b3a9c, 1) |  | (ram, 0x6b3a9c, 1), (ram, 0xd8c153, 1) | inferred |
| 13 | 0x6b3a44 | (register, 0x4050, 8) = ptradd((unique, 0x10000303, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000303, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6b3a44 | (unique, 0x10000303, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000303, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 15 | 0x6b3a48 | if ((ram, 0xd8c154, 1)) goto (ram, 0x6b3aa8, 1) |  | (ram, 0x6b3aa8, 1), (ram, 0xd8c154, 1) | inferred |
| 16 | 0x6b3a50 | (register, 0x4050, 8) = ptradd((unique, 0x1000030b, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000030b, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6b3a50 | (unique, 0x1000030b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000030b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 18 | 0x6b3a54 | if ((ram, 0xd8c155, 1)) goto (ram, 0x6b3ab4, 1) |  | (ram, 0x6b3ab4, 1), (ram, 0xd8c155, 1) | inferred |
| 19 | 0x6b3a5c | (register, 0x4050, 8) = ptradd((unique, 0x10000313, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000313, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6b3a5c | (unique, 0x10000313, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000313, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 21 | 0x6b3a60 | if ((ram, 0xd8c156, 1)) goto (ram, 0x6b3ac0, 1) |  | (ram, 0x6b3ac0, 1), (ram, 0xd8c156, 1) | inferred |
| 22 | 0x6b3a64 | (register, 0x4040, 8) = ptradd((unique, 0x1000031b, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000031b, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6b3a64 | (unique, 0x1000031b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000031b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 24 | 0x6b3a68 | if ((ram, 0xd8c157, 1)) goto (ram, 0x6b40b0, 1) |  | (ram, 0x6b40b0, 1), (ram, 0xd8c157, 1) | inferred |
| 25 | 0x6b3a6c | (register, 0x4098, 8) = copy((const, 0x7, 8)) | (register, 0x4098, 8) | (const, 0x7, 8) | inferred |
| 26 | 0x6b3a70 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 27 | 0x6b3a74 | branch((ram, 0x6b3acc, 1)) |  | (ram, 0x6b3acc, 1) | inferred |
| 28 | 0x6b3a78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6b3a7c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x6b3a80 | branch((ram, 0x6b3acc, 1)) |  | (ram, 0x6b3acc, 1) | inferred |
| 31 | 0x6b3a84 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 32 | 0x6b3a88 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x6b3a8c | branch((ram, 0x6b3ac8, 1)) |  | (ram, 0x6b3ac8, 1) | inferred |
| 34 | 0x6b3a90 | (register, 0x4098, 8) = copy((const, 0x2, 8)) | (register, 0x4098, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x6b3a94 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 36 | 0x6b3a98 | branch((ram, 0x6b3ac8, 1)) |  | (ram, 0x6b3ac8, 1) | inferred |
| 37 | 0x6b3a9c | (register, 0x4098, 8) = copy((const, 0x3, 8)) | (register, 0x4098, 8) | (const, 0x3, 8) | inferred |
| 38 | 0x6b3aa0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 39 | 0x6b3aa4 | branch((ram, 0x6b3ac8, 1)) |  | (ram, 0x6b3ac8, 1) | inferred |
| 40 | 0x6b3aa8 | (register, 0x4098, 8) = copy((const, 0x4, 8)) | (register, 0x4098, 8) | (const, 0x4, 8) | inferred |
| 41 | 0x6b3aac | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 42 | 0x6b3ab0 | branch((ram, 0x6b3ac8, 1)) |  | (ram, 0x6b3ac8, 1) | inferred |
| 43 | 0x6b3ab4 | (register, 0x4098, 8) = copy((const, 0x5, 8)) | (register, 0x4098, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x6b3ab8 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 45 | 0x6b3abc | branch((ram, 0x6b3ac8, 1)) |  | (ram, 0x6b3ac8, 1) | inferred |
| 46 | 0x6b3ac0 | (register, 0x4098, 8) = copy((const, 0x6, 8)) | (register, 0x4098, 8) | (const, 0x6, 8) | inferred |
| 47 | 0x6b3ac4 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 48 | 0x6b3acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8)... | inferred |
| 49 | 0x6b3acc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 50 | 0x6b3acc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 51 | 0x6b3adc | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 52 | 0x6b3adc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x8b, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x8b, 4) | inferred |
| 53 | 0x6b3adc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x8b, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x8b, 4) | inferred |
| 54 | 0x6b3adc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x8b, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x8b, 4) | inferred |
| 55 | 0x6b3adc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x8b, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x8b, 4) | inferred |
| 56 | 0x6b3adc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x8b, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x8b, 4) | inferred |
| 57 | 0x6b3adc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x8b, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x8b, 4) | inferred |
| 58 | 0x6b3adc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x8b, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x8b, 4) | inferred |
| 59 | 0x6b3adc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x8b, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x8b, 4) | inferred |
| 60 | 0x6b3ae8 | (unique, 0x10000273, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000273, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 61 | 0x6b3ae8 | (unique, 0x100006f3, 8) = ptradd((unique, 0x10000273, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x10000273, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 62 | 0x6b3ae8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6b3aec | (ram, 0x6aaee8, 8)((unique, 0x23700, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6b3aec | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x96, 4) | inferred |
| 65 | 0x6b3aec | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x96, 4) | inferred |
| 66 | 0x6b3aec | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x96, 4) | inferred |
| 67 | 0x6b3aec | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x96, 4) | inferred |
| 68 | 0x6b3aec | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x96, 4) | inferred |
| 69 | 0x6b3aec | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | inferred |
| 70 | 0x6b3aec | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x96, 4) | inferred |
| 71 | 0x6b3aec | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x96, 4) | inferred |
| 72 | 0x6b3aec | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x96, 4) | inferred |
| 73 | 0x6b3aec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | inferred |
| 74 | 0x6b3aec | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | inferred |
| 75 | 0x6b3aec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | inferred |
| 76 | 0x6b3aec | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x96, 4) | inferred |
| 77 | 0x6b3aec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x96, 4) | inferred |
| 78 | 0x6b3aec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | inferred |
| 79 | 0x6b3aec | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x96, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x96, 4) | inferred |
| 80 | 0x6b3aec | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x96, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x96, 4) | inferred |
| 81 | 0x6b3aec | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x96, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x96, 4) | inferred |
| 82 | 0x6b3aec | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x96, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x96, 4) | inferred |
| 83 | 0x6b3aec | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x96, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x96, 4) | inferred |
| 84 | 0x6b3aec | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x96, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x96, 4) | inferred |
| 85 | 0x6b3aec | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x96, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x96, 4) | inferred |
| 86 | 0x6b3aec | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x96, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x96, 4) | inferred |
| 87 | 0x6b3af0 | (unique, 0x10000283, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000283, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 88 | 0x6b3af0 | (unique, 0x10000703, 8) = ptradd((unique, 0x10000283, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000703, 8) | (unique, 0x10000283, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 89 | 0x6b3af0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000703, 8), (const, 0x60, 8) | inferred |
| 90 | 0x6b3af4 | (ram, 0x6acacc, 8)((unique, 0x23700, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x6b3af4 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x9f, 4) | inferred |
| 92 | 0x6b3af4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x6b3af4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x6b3af4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4) | inferred |
| 95 | 0x6b3af4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | inferred |
| 96 | 0x6b3af4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4) | inferred |
| 97 | 0x6b3af4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4) | inferred |
| 98 | 0x6b3af4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x9f, 4) | inferred |
| 99 | 0x6b3af4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x9f, 4) | inferred |
| 100 | 0x6b3af4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x9f, 4) | inferred |
| 101 | 0x6b3af4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x9f, 4) | inferred |
| 102 | 0x6b3af4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x9f, 4) | inferred |
| 103 | 0x6b3af4 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x9f, 4) | inferred |
| 104 | 0x6b3af4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9f, 4) | inferred |
| 105 | 0x6b3af4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | inferred |
| 106 | 0x6b3af4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x9f, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x9f, 4) | inferred |
| 107 | 0x6b3af4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x9f, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x9f, 4) | inferred |
| 108 | 0x6b3af4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x9f, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x9f, 4) | inferred |
| 109 | 0x6b3af4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x9f, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x9f, 4) | inferred |
| 110 | 0x6b3af4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x9f, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x9f, 4) | inferred |
| 111 | 0x6b3af4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x9f, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x9f, 4) | inferred |
| 112 | 0x6b3af4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x9f, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x9f, 4) | inferred |
| 113 | 0x6b3af4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x9f, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x9f, 4) | inferred |
| 114 | 0x6b3b00 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 115 | 0x6b3b04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 116 | 0x6b3b04 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xaf, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xaf, 4) | inferred |
| 117 | 0x6b3b04 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xaf, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xaf, 4) | inferred |
| 118 | 0x6b3b04 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xaf, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xaf, 4) | inferred |
| 119 | 0x6b3b04 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xaf, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xaf, 4) | inferred |
| 120 | 0x6b3b04 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xaf, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xaf, 4) | inferred |
| 121 | 0x6b3b04 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xaf, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xaf, 4) | inferred |
| 122 | 0x6b3b04 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xaf, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xaf, 4) | inferred |
| 123 | 0x6b3b04 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xaf, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xaf, 4) | inferred |
| 124 | 0x6b3b04 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 125 | 0x6b3b04 | (unique, 0x10000713, 8) = ptradd((unique, 0x100002d3, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000713, 8) | (unique, 0x100002d3, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 126 | 0x6b3b04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000713, 8), (const, 0x498, 8) | inferred |
| 127 | 0x6b3b08 | (register, 0x5100, 4) = float_div((const, 0x40c90fdb, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (const, 0x40c90fdb, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x6b3b10 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 129 | 0x6b3b10 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xb9, 4) | inferred |
| 130 | 0x6b3b10 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xb9, 4) | inferred |
| 131 | 0x6b3b10 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xb9, 4) | inferred |
| 132 | 0x6b3b10 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xb9, 4) | inferred |
| 133 | 0x6b3b10 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xb9, 4) | inferred |
| 134 | 0x6b3b10 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xb9, 4) | inferred |
| 135 | 0x6b3b10 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4) | inferred |
| 136 | 0x6b3b10 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xb9, 4) | inferred |
| 137 | 0x6b3b10 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xb9, 4) | inferred |
| 138 | 0x6b3b10 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb9, 4) | inferred |
| 139 | 0x6b3b10 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb9, 4) | inferred |
| 140 | 0x6b3b10 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb9, 4) | inferred |
| 141 | 0x6b3b10 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xb9, 4) | inferred |
| 142 | 0x6b3b10 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xb9, 4) | inferred |
| 143 | 0x6b3b10 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb9, 4) | inferred |
| 144 | 0x6b3b10 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xb9, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xb9, 4) | inferred |
| 145 | 0x6b3b10 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xb9, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xb9, 4) | inferred |
| 146 | 0x6b3b10 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xb9, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xb9, 4) | inferred |
| 147 | 0x6b3b10 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xb9, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xb9, 4) | inferred |
| 148 | 0x6b3b10 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xb9, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xb9, 4) | inferred |
| 149 | 0x6b3b10 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xb9, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xb9, 4) | inferred |
| 150 | 0x6b3b10 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xb9, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xb9, 4) | inferred |
| 151 | 0x6b3b10 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xb9, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xb9, 4) | inferred |
| 152 | 0x6b3b20 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x6b3b28 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x6b3b2c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x6b3b38 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000025b, 8), (register, 0x4018, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000025b, 8), (register, 0x4018, 8),... | inferred |
| 156 | 0x6b3b38 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xda, 4) | inferred |
| 157 | 0x6b3b38 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xda, 4) | inferred |
| 158 | 0x6b3b38 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xda, 4) | inferred |
| 159 | 0x6b3b38 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xda, 4) | inferred |
| 160 | 0x6b3b38 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xda, 4) | inferred |
| 161 | 0x6b3b38 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xda, 4) | inferred |
| 162 | 0x6b3b38 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xda, 4) | inferred |
| 163 | 0x6b3b38 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xda, 4) | inferred |
| 164 | 0x6b3b38 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xda, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xda, 4) | inferred |
| 165 | 0x6b3b38 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xda, 4) | inferred |
| 166 | 0x6b3b38 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xda, 4) | inferred |
| 167 | 0x6b3b38 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xda, 4) | inferred |
| 168 | 0x6b3b38 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xda, 4) | inferred |
| 169 | 0x6b3b38 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xda, 4) | inferred |
| 170 | 0x6b3b38 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xda, 4) | inferred |
| 171 | 0x6b3b38 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xda, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xda, 4) | inferred |
| 172 | 0x6b3b38 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xda, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xda, 4) | inferred |
| 173 | 0x6b3b38 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xda, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xda, 4) | inferred |
| 174 | 0x6b3b38 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xda, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xda, 4) | inferred |
| 175 | 0x6b3b38 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xda, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xda, 4) | inferred |
| 176 | 0x6b3b38 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xda, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xda, 4) | inferred |
| 177 | 0x6b3b38 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xda, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xda, 4) | inferred |
| 178 | 0x6b3b38 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xda, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xda, 4) | inferred |
| 179 | 0x6b3b38 | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 180 | 0x6b3b3c | if ((register, 0x4000, 1)) goto (ram, 0x6b3b8c, 1) |  | (ram, 0x6b3b8c, 1), (register, 0x4000, 1) | inferred |
| 181 | 0x6b3b44 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 182 | 0x6b3b44 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0xe2, 4) | inferred |
| 183 | 0x6b3b44 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4) | inferred |
| 184 | 0x6b3b44 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xe2, 4) | inferred |
| 185 | 0x6b3b44 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xe2, 4) | inferred |
| 186 | 0x6b3b44 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0xe2, 4) | inferred |
| 187 | 0x6b3b44 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xe2, 4) | inferred |
| 188 | 0x6b3b44 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xe2, 4) | inferred |
| 189 | 0x6b3b44 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xe2, 4) | inferred |
| 190 | 0x6b3b44 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xe2, 4) | inferred |
| 191 | 0x6b3b44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe2, 4) | inferred |
| 192 | 0x6b3b44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe2, 4) | inferred |
| 193 | 0x6b3b44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe2, 4) | inferred |
| 194 | 0x6b3b44 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0xe2, 4) | inferred |
| 195 | 0x6b3b44 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe2, 4) | inferred |
| 196 | 0x6b3b44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | inferred |
| 197 | 0x6b3b44 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xe2, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xe2, 4) | inferred |
| 198 | 0x6b3b44 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xe2, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xe2, 4) | inferred |
| 199 | 0x6b3b44 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xe2, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xe2, 4) | inferred |
| 200 | 0x6b3b44 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xe2, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xe2, 4) | inferred |
| 201 | 0x6b3b44 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xe2, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xe2, 4) | inferred |
| 202 | 0x6b3b44 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xe2, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xe2, 4) | inferred |
| 203 | 0x6b3b44 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xe2, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xe2, 4) | inferred |
| 204 | 0x6b3b44 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xe2, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xe2, 4) | inferred |
| 205 | 0x6b3b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x6b3b48 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6b3b48 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6b3b48 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6b3b48 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6b3b48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x18, 8) | inferred |
| 211 | 0x6b3b4c | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6b3b4c | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6b3b4c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6b3b4c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b3b4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6b3b50 | (unique, 0x10000809, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6b3b50 | (unique, 0x10000811, 8) = ptrsub((unique, 0x10000809, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000809, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6b3b50 | (unique, 0x10000819, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000819, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6b3b50 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x4, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x4, 8) | inferred |
| 220 | 0x6b3b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000811, 8) | exact |
| 221 | 0x6b3b50 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000821, 8) | exact |
| 222 | 0x6b3b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 223 | 0x6b3b58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6b3b5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 225 | 0x6b3b5c | (unique, 0x3b500, 8) = phi((unique, 0x10000859, 8), (unique, 0x10000861, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000859, 8), (unique, 0x10000861, 8) | inferred |
| 226 | 0x6b3b5c | (unique, 0x10000859, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000859, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x6b3b5c | (unique, 0x10000861, 8) = copy((unique, 0x10000885, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000885, 8) | inferred |
| 228 | 0x6b3b5c | (unique, 0x10000885, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000885, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x6b3b60 | (unique, 0x10000829, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000829, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6b3b60 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000829, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6b3b60 | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6b3b60 | (unique, 0x10000841, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6b3b60 | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6b3b60 | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x4, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000849, 8), (const, 0x4, 8) | inferred |
| 235 | 0x6b3b60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000839, 8) | exact |
| 236 | 0x6b3b60 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000851, 8) | exact |
| 237 | 0x6b3b64 | (register, 0x5000, 4) = float_sub((unique, 0x1000088d, 4), (unique, 0x10000891, 4)) | (register, 0x5000, 4) | (unique, 0x1000088d, 4), (unique, 0x10000891, 4) | inferred |
| 238 | 0x6b3b64 | (register, 0x5004, 4) = float_sub((unique, 0x10000895, 4), (unique, 0x10000899, 4)) | (register, 0x5004, 4) | (unique, 0x10000895, 4), (unique, 0x10000899, 4) | inferred |
| 239 | 0x6b3b64 | (unique, 0x1000088d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000088d, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x6b3b64 | (unique, 0x10000891, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000891, 4) | (register, 0x5020, 4) | inferred |
| 241 | 0x6b3b64 | (unique, 0x10000895, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000895, 4) | (register, 0x5004, 4) | inferred |
| 242 | 0x6b3b64 | (unique, 0x10000899, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000899, 4) | (register, 0x5024, 4) | inferred |
| 243 | 0x6b3b68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x6b3b68 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 245 | 0x6b3b6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 246 | 0x6b3b70 | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 247 | 0x6b3b74 | (register, 0x5000, 4) = (ram, 0x32cfb0, 8)() | (register, 0x5000, 4) | (ram, 0x32cfb0, 8) | inferred |
| 248 | 0x6b3b74 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x120, 4) | inferred |
| 249 | 0x6b3b74 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x120, 4) | inferred |
| 250 | 0x6b3b74 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x120, 4) | inferred |
| 251 | 0x6b3b74 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x120, 4) | inferred |
| 252 | 0x6b3b74 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x120, 4) | inferred |
| 253 | 0x6b3b74 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x120, 4) | inferred |
| 254 | 0x6b3b74 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x120, 4) | inferred |
| 255 | 0x6b3b74 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x120, 4) | inferred |
| 256 | 0x6b3b74 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x120, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x120, 4) | inferred |
| 257 | 0x6b3b74 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x120, 4) | inferred |
| 258 | 0x6b3b74 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x120, 4) | inferred |
| 259 | 0x6b3b74 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x120, 4) | inferred |
| 260 | 0x6b3b74 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x120, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x120, 4) | inferred |
| 261 | 0x6b3b74 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x120, 4) | inferred |
| 262 | 0x6b3b74 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x120, 4) | inferred |
| 263 | 0x6b3b74 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x120, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x120, 4) | inferred |
| 264 | 0x6b3b74 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x120, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x120, 4) | inferred |
| 265 | 0x6b3b74 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x120, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x120, 4) | inferred |
| 266 | 0x6b3b74 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x120, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x120, 4) | inferred |
| 267 | 0x6b3b74 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x120, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x120, 4) | inferred |
| 268 | 0x6b3b74 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x120, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x120, 4) | inferred |
| 269 | 0x6b3b74 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x120, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x120, 4) | inferred |
| 270 | 0x6b3b74 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x120, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x120, 4) | inferred |
| 271 | 0x6b3b80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x422a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x422a0000, 4) | inferred |
| 272 | 0x6b3b84 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x6b3b88 | if ((register, 0x100, 1)) goto (ram, 0x6b40b0, 1) |  | (ram, 0x6b40b0, 1), (register, 0x100, 1) | inferred |
| 274 | 0x6b3b8c | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 275 | 0x6b3b8c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 276 | 0x6b3b8c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 277 | 0x6b3b8c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 278 | 0x6b3b8c | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 279 | 0x6b3b8c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 280 | 0x6b3b8c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 281 | 0x6b3b8c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 282 | 0x6b3b8c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 283 | 0x6b3b8c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 284 | 0x6b3b8c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 285 | 0x6b3b8c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 286 | 0x6b3b8c | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 287 | 0x6b3b8c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 288 | 0x6b3b8c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 289 | 0x6b3b8c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 290 | 0x6b3b8c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 291 | 0x6b3b8c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 292 | 0x6b3b8c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 293 | 0x6b3b8c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 294 | 0x6b3b8c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 295 | 0x6b3b8c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 296 | 0x6b3b8c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 297 | 0x6b3ba8 | (register, 0x4000, 1) = (ram, 0x330450, 8)((register, 0x4018, 8), (register, 0x5000, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (register, 0x4018, 8), (register, 0x5000, 4), (... | inferred |
| 298 | 0x6b3ba8 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x148, 4) | inferred |
| 299 | 0x6b3ba8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x148, 4) | inferred |
| 300 | 0x6b3ba8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x148, 4) | inferred |
| 301 | 0x6b3ba8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x148, 4) | inferred |
| 302 | 0x6b3ba8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x148, 4) | inferred |
| 303 | 0x6b3ba8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x148, 4) | inferred |
| 304 | 0x6b3ba8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x148, 4) | inferred |
| 305 | 0x6b3ba8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x148, 4) | inferred |
| 306 | 0x6b3ba8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x148, 4) | inferred |
| 307 | 0x6b3ba8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x148, 4) | inferred |
| 308 | 0x6b3ba8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x148, 4) | inferred |
| 309 | 0x6b3ba8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x148, 4) | inferred |
| 310 | 0x6b3ba8 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x148, 4) | inferred |
| 311 | 0x6b3ba8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x148, 4) | inferred |
| 312 | 0x6b3ba8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x148, 4) | inferred |
| 313 | 0x6b3ba8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x148, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x148, 4) | inferred |
| 314 | 0x6b3ba8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x148, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x148, 4) | inferred |
| 315 | 0x6b3ba8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x148, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x148, 4) | inferred |
| 316 | 0x6b3ba8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x148, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x148, 4) | inferred |
| 317 | 0x6b3ba8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x148, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x148, 4) | inferred |
| 318 | 0x6b3ba8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x148, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x148, 4) | inferred |
| 319 | 0x6b3ba8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x148, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x148, 4) | inferred |
| 320 | 0x6b3ba8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x148, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x148, 4) | inferred |
| 321 | 0x6b3bac | if ((register, 0x4000, 1)) goto (ram, 0x6b40b0, 1) |  | (ram, 0x6b40b0, 1), (register, 0x4000, 1) | inferred |
| 322 | 0x6b3bcc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 323 | 0x6b3bd0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x6b3bd4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 325 | 0x6b3bdc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 326 | 0x6b3bdc | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 327 | 0x6b3bdc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 328 | 0x6b3bdc | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x174, 4) | inferred |
| 329 | 0x6b3bdc | (stack, 0xfffffffffffffeb8, 8) = phi((stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8) | inferred |
| 330 | 0x6b3bdc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x174, 4) | inferred |
| 331 | 0x6b3bdc | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 332 | 0x6b3bdc | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x174, 4) | inferred |
| 333 | 0x6b3bdc | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 334 | 0x6b3bdc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x174, 4) | inferred |
| 335 | 0x6b3bdc | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 336 | 0x6b3bdc | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x174, 4) | inferred |
| 337 | 0x6b3bdc | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 338 | 0x6b3bdc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x174, 4) | inferred |
| 339 | 0x6b3bdc | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 340 | 0x6b3bdc | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x174, 4) | inferred |
| 341 | 0x6b3bdc | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 342 | 0x6b3bdc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x174, 4) | inferred |
| 343 | 0x6b3bdc | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 344 | 0x6b3bdc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x174, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x174, 4) | inferred |
| 345 | 0x6b3bdc | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 346 | 0x6b3bdc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x174, 4) | inferred |
| 347 | 0x6b3bdc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 348 | 0x6b3bdc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x174, 4) | inferred |
| 349 | 0x6b3bdc | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 350 | 0x6b3bdc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x174, 4) | inferred |
| 351 | 0x6b3bdc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 352 | 0x6b3bdc | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x174, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x174, 4) | inferred |
| 353 | 0x6b3bdc | (stack, 0xffffffffffffff0c, 1) = phi((stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1) | inferred |
| 354 | 0x6b3bdc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x174, 4) | inferred |
| 355 | 0x6b3bdc | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 356 | 0x6b3bdc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x174, 4) | inferred |
| 357 | 0x6b3bdc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 358 | 0x6b3bdc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x174, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x174, 4) | inferred |
| 359 | 0x6b3bdc | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 360 | 0x6b3bdc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x174, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x174, 4) | inferred |
| 361 | 0x6b3bdc | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 362 | 0x6b3bdc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x174, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x174, 4) | inferred |
| 363 | 0x6b3bdc | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 364 | 0x6b3bdc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x174, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x174, 4) | inferred |
| 365 | 0x6b3bdc | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 366 | 0x6b3bdc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x174, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x174, 4) | inferred |
| 367 | 0x6b3bdc | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 368 | 0x6b3bdc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x174, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x174, 4) | inferred |
| 369 | 0x6b3bdc | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 370 | 0x6b3bdc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x174, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x174, 4) | inferred |
| 371 | 0x6b3bdc | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 372 | 0x6b3bdc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x174, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x174, 4) | inferred |
| 373 | 0x6b3bdc | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 374 | 0x6b3be0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 375 | 0x6b3be4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 376 | 0x6b3be8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 377 | 0x6b3be8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 378 | 0x6b3bec | (register, 0x5140, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x6b3bf0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 380 | 0x6b3bf0 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x187, 4) | inferred |
| 381 | 0x6b3bf0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x187, 4) | inferred |
| 382 | 0x6b3bf0 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x187, 4) | inferred |
| 383 | 0x6b3bf0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x187, 4) | inferred |
| 384 | 0x6b3bf0 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x187, 4) | inferred |
| 385 | 0x6b3bf0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x187, 4) | inferred |
| 386 | 0x6b3bf0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x187, 4) | inferred |
| 387 | 0x6b3bf0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x187, 4) | inferred |
| 388 | 0x6b3bf0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x187, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x187, 4) | inferred |
| 389 | 0x6b3bf0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x187, 4) | inferred |
| 390 | 0x6b3bf0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x187, 4) | inferred |
| 391 | 0x6b3bf0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x187, 4) | inferred |
| 392 | 0x6b3bf0 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x187, 4) | inferred |
| 393 | 0x6b3bf0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x187, 4) | inferred |
| 394 | 0x6b3bf0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x187, 4) | inferred |
| 395 | 0x6b3bf0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x187, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x187, 4) | inferred |
| 396 | 0x6b3bf0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x187, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x187, 4) | inferred |
| 397 | 0x6b3bf0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x187, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x187, 4) | inferred |
| 398 | 0x6b3bf0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x187, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x187, 4) | inferred |
| 399 | 0x6b3bf0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x187, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x187, 4) | inferred |
| 400 | 0x6b3bf0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x187, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x187, 4) | inferred |
| 401 | 0x6b3bf0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x187, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x187, 4) | inferred |
| 402 | 0x6b3bf0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x187, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x187, 4) | inferred |
| 403 | 0x6b3bf4 | (register, 0x5020, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5020, 4) | (register, 0x40d8, 4) | inferred |
| 404 | 0x6b3bf8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 405 | 0x6b3bf8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 406 | 0x6b3c00 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 407 | 0x6b3c04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 408 | 0x6b3c08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 409 | 0x6b3c08 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 410 | 0x6b3c0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x6b3c0c | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 412 | 0x6b3c14 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 413 | 0x6b3c14 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1a7, 4) | inferred |
| 414 | 0x6b3c14 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1a7, 4) | inferred |
| 415 | 0x6b3c14 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1a7, 4) | inferred |
| 416 | 0x6b3c14 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1a7, 4) | inferred |
| 417 | 0x6b3c14 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1a7, 4) | inferred |
| 418 | 0x6b3c14 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1a7, 4) | inferred |
| 419 | 0x6b3c14 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1a7, 4) | inferred |
| 420 | 0x6b3c14 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1a7, 4) | inferred |
| 421 | 0x6b3c14 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1a7, 4) | inferred |
| 422 | 0x6b3c14 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a7, 4) | inferred |
| 423 | 0x6b3c14 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1a7, 4) | inferred |
| 424 | 0x6b3c14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1a7, 4) | inferred |
| 425 | 0x6b3c14 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x1a7, 4) | inferred |
| 426 | 0x6b3c14 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1a7, 4) | inferred |
| 427 | 0x6b3c14 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1a7, 4) | inferred |
| 428 | 0x6b3c14 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1a7, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1a7, 4) | inferred |
| 429 | 0x6b3c14 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1a7, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1a7, 4) | inferred |
| 430 | 0x6b3c14 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1a7, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1a7, 4) | inferred |
| 431 | 0x6b3c14 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1a7, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1a7, 4) | inferred |
| 432 | 0x6b3c14 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1a7, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1a7, 4) | inferred |
| 433 | 0x6b3c14 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1a7, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1a7, 4) | inferred |
| 434 | 0x6b3c14 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1a7, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1a7, 4) | inferred |
| 435 | 0x6b3c14 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1a7, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1a7, 4) | inferred |
| 436 | 0x6b3c18 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 437 | 0x6b3c20 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 438 | 0x6b3c20 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1b1, 4) | inferred |
| 439 | 0x6b3c20 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4) | inferred |
| 440 | 0x6b3c20 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1b1, 4) | inferred |
| 441 | 0x6b3c20 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4) | inferred |
| 442 | 0x6b3c20 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1b1, 4) | inferred |
| 443 | 0x6b3c20 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4) | inferred |
| 444 | 0x6b3c20 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1b1, 4) | inferred |
| 445 | 0x6b3c20 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4) | inferred |
| 446 | 0x6b3c20 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1b1, 4) | inferred |
| 447 | 0x6b3c20 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4) | inferred |
| 448 | 0x6b3c20 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4) | inferred |
| 449 | 0x6b3c20 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4) | inferred |
| 450 | 0x6b3c20 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x1b1, 4) | inferred |
| 451 | 0x6b3c20 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1b1, 4) | inferred |
| 452 | 0x6b3c20 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b1, 4) | inferred |
| 453 | 0x6b3c20 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1b1, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1b1, 4) | inferred |
| 454 | 0x6b3c20 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1b1, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1b1, 4) | inferred |
| 455 | 0x6b3c20 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1b1, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1b1, 4) | inferred |
| 456 | 0x6b3c20 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1b1, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1b1, 4) | inferred |
| 457 | 0x6b3c20 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1b1, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1b1, 4) | inferred |
| 458 | 0x6b3c20 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1b1, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1b1, 4) | inferred |
| 459 | 0x6b3c20 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1b1, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1b1, 4) | inferred |
| 460 | 0x6b3c20 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1b1, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1b1, 4) | inferred |
| 461 | 0x6b3c24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 462 | 0x6b3c24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 463 | 0x6b3c24 | (unique, 0x10000433, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6b3c24 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6b3c24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | inferred |
| 466 | 0x6b3c24 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 467 | 0x6b3c28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x6b3c28 | (unique, 0x10000453, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6b3c28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000453, 8), (const, 0x8, 8) | inferred |
| 470 | 0x6b3c2c | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 471 | 0x6b3c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 472 | 0x6b3c34 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 473 | 0x6b3c38 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 474 | 0x6b3c3c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 475 | 0x6b3c44 | (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 476 | 0x6b3c44 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1e1, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1e1, 4) | inferred |
| 477 | 0x6b3c44 | (stack, 0xfffffffffffffeb8, 8) = indirect((stack, 0xfffffffffffffeb8, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffeb8, 8) | (stack, 0xfffffffffffffeb8, 8), (const, 0x1e1, 4) | inferred |
| 478 | 0x6b3c44 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1e1, 4) | inferred |
| 479 | 0x6b3c44 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1e1, 4) | inferred |
| 480 | 0x6b3c44 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1e1, 4) | inferred |
| 481 | 0x6b3c44 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1e1, 4) | inferred |
| 482 | 0x6b3c44 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1e1, 4) | inferred |
| 483 | 0x6b3c44 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1e1, 4) | inferred |
| 484 | 0x6b3c44 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1e1, 4) | inferred |
| 485 | 0x6b3c44 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1e1, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1e1, 4) | inferred |
| 486 | 0x6b3c44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e1, 4) | inferred |
| 487 | 0x6b3c44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1e1, 4) | inferred |
| 488 | 0x6b3c44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e1, 4) | inferred |
| 489 | 0x6b3c44 | (stack, 0xffffffffffffff0c, 1) = indirect((stack, 0xffffffffffffff0c, 1), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff0c, 1) | (stack, 0xffffffffffffff0c, 1), (const, 0x1e1, 4) | inferred |
| 490 | 0x6b3c44 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1e1, 4) | inferred |
| 491 | 0x6b3c44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e1, 4) | inferred |
| 492 | 0x6b3c44 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1e1, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1e1, 4) | inferred |
| 493 | 0x6b3c44 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1e1, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1e1, 4) | inferred |
| 494 | 0x6b3c44 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1e1, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1e1, 4) | inferred |
| 495 | 0x6b3c44 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1e1, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1e1, 4) | inferred |
| 496 | 0x6b3c44 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1e1, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1e1, 4) | inferred |
| 497 | 0x6b3c44 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1e1, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1e1, 4) | inferred |
| 498 | 0x6b3c44 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1e1, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1e1, 4) | inferred |
| 499 | 0x6b3c44 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1e1, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1e1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 94 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x6b39c8\n0x6b3a08"]
    BB1["Block 1\n0x6b3a0c\n0x6b3a18"]
    BB2["Block 2\n0x6b3a78\n0x6b3a80"]
    BB3["Block 3\n0x6b3a1c\n0x6b3a24"]
    BB4["Block 4\n0x6b3a84\n0x6b3a8c"]
    BB5["Block 5\n0x6b3a28\n0x6b3a30"]
    BB6["Block 6\n0x6b3a90\n0x6b3a98"]
    BB7["Block 7\n0x6b3a34\n0x6b3a3c"]
    BB8["Block 8\n0x6b3a9c\n0x6b3aa4"]
    BB9["Block 9\n0x6b3a40\n0x6b3a48"]
    BB10["Block 10\n0x6b3aa8\n0x6b3ab0"]
    BB11["Block 11\n0x6b3a4c\n0x6b3a54"]
    BB12["Block 12\n0x6b3ab4\n0x6b3abc"]
    BB13["Block 13\n0x6b3a58\n0x6b3a60"]
    BB14["Block 14\n0x6b3a64\n0x6b3a68"]
    BB15["Block 15\n0x6b40b0\n0x6b40e4"]
    BB16["Block 16\n0x6b3a6c\n0x6b3a74"]
    BB17["Block 17\n0x6b3ac0\n0x6b3ac4"]
    BB18["Block 18\n0x6b3acc\n0x6b3b3c"]
    BB19["Block 19\n0x6b3b40\n0x6b3b5c"]
    BB20["Block 20\n0x6b3b5c\n0x6b3b5c"]
    BB21["Block 21\n0x6b3b5c\n0x6b3b88"]
    BB22["Block 22\n0x6b40b0\n0x6b40e4"]
    BB23["Block 23\n0x6b3b8c\n0x6b3bac"]
    BB24["Block 24\n0x6b3bb0\n0x6b3bd8"]
    BB25["Block 25\n0x6b3bdc\n0x6b3c4c"]
    BB26["Block 26\n0x6b3c50\n0x6b3c70"]
    BB27["Block 27\n0x6b3c74\n0x6b3c80"]
    BB28["Block 28\n0x6b3c84\n0x6b3ca0"]
    BB29["Block 29\n0x6b3ca4\n0x6b3ce0"]
    BB30["Block 30\n0x6b3ce4\n0x6b3ce8"]
    BB31["Block 31\n0x6b3cec\n0x6b3cec"]
    BB32["Block 32\n0x6b3cf0\n0x6b3cf8"]
    BB33["Block 33\n0x6b3d0c\n0x6b3d10"]
    BB34["Block 34\n0x6b3d14\n0x6b3d18"]
    BB35["Block 35\n0x6b3d1c\n0x6b3d1c"]
    BB36["Block 36\n0x6b3d20\n0x6b3d28"]
    BB37["Block 37\n0x6b3d2c\n0x6b3d34"]
    BB38["Block 38\n0x6b3d3c\n0x6b3d40"]
    BB39["Block 39\n0x6b3d44\n0x6b3d48"]
    BB40["Block 40\n0x6b3d4c\n0x6b3d4c"]
    BB41["Block 41\n0x6b3d50\n0x6b3d58"]
    BB42["Block 42\n0x6b3d5c\n0x6b3d64"]
    BB43["Block 43\n0x6b3d6c\n0x6b3d70"]
    BB44["Block 44\n0x6b3d74\n0x6b3d78"]
    BB45["Block 45\n0x6b3d7c\n0x6b3d7c"]
    BB46["Block 46\n0x6b3d80\n0x6b3d88"]
    BB47["Block 47\n0x6b3d8c\n0x6b3d94"]
    BB48["Block 48\n0x6b3d9c\n0x6b3da0"]
    BB49["Block 49\n0x6b3da4\n0x6b3da8"]
    BB50["Block 50\n0x6b3dac\n0x6b3dac"]
    BB51["Block 51\n0x6b3db0\n0x6b3db8"]
    BB52["Block 52\n0x6b3dd0\n0x6b3dd4"]
    BB53["Block 53\n0x6b3dd8\n0x6b3ddc"]
    BB54["Block 54\n0x6b3de0\n0x6b3de0"]
    BB55["Block 55\n0x6b3de4\n0x6b3dec"]
    BB56["Block 56\n0x6b3e04\n0x6b3e08"]
    BB57["Block 57\n0x6b3e0c\n0x6b3e10"]
    BB58["Block 58\n0x6b3e14\n0x6b3e14"]
    BB59["Block 59\n0x6b3e18\n0x6b3e20"]
    BB60["Block 60\n0x6b3e38\n0x6b3e3c"]
    BB61["Block 61\n0x6b3e40\n0x6b3e44"]
    BB62["Block 62\n0x6b3e48\n0x6b3e48"]
    BB63["Block 63\n0x6b3e4c\n0x6b3e54"]
    BB64["Block 64\n0x6b3f10\n0x6b3f1c"]
    BB65["Block 65\n0x6b3f20\n0x6b3f24"]
    BB66["Block 66\n0x6b3f28\n0x6b3f28"]
    BB67["Block 67\n0x6b3f2c\n0x6b3f34"]
    BB68["Block 68\n0x6b3f4c\n0x6b3f50"]
    BB69["Block 69\n0x6b3f38\n0x6b3f44"]
    BB70["Block 70\n0x6b3e58\n0x6b3e64"]
    BB71["Block 71\n0x6b3e24\n0x6b3e30"]
    BB72["Block 72\n0x6b3df0\n0x6b3dfc"]
    BB73["Block 73\n0x6b3dbc\n0x6b3dc8"]
    BB74["Block 74\n0x6b3cfc\n0x6b3d04"]
    BB75["Block 75\n0x6b3e6c\n0x6b3e6c"]
    BB76["Block 76\n0x6b3f50\n0x6b3f50"]
    BB77["Block 77\n0x6b3f54\n0x6b3f60"]
    BB78["Block 78\n0x6b3e74\n0x6b3eb8"]
    BB79["Block 79\n0x6b3ebc\n0x6b3ebc"]
    BB80["Block 80\n0x6b3ec0\n0x6b3ed8"]
    BB81["Block 81\n0x6b3f08\n0x6b3f0c"]
    BB82["Block 82\n0x6b3edc\n0x6b3f04"]
    BB83["Block 83\n0x6b3f64\n0x6b3f6c"]
    BB84["Block 84\n0x6b3f70\n0x6b3f74"]
    BB85["Block 85\n0x6b3f78\n0x6b3fa8"]
    BB86["Block 86\n0x6b3fac\n0x6b3fbc"]
    BB87["Block 87\n0x6b3fc0\n0x6b3ff0"]
    BB88["Block 88\n0x6b3ff4\n0x6b4000"]
    BB89["Block 89\n0x6b400c\n0x6b400c"]
    BB90["Block 90\n0x6b4004\n0x6b4008"]
    BB91["Block 91\n0x6b4010\n0x6b40a8"]
    BB92["Block 92\n0x6b40b4\n0x6b40e4"]
    BB93["Block 93\n0x6b40b0\n0x6b40e4"]
    BB0 -->|"branch false"| BB93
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
    BB14 -->|"branch true"| BB93
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB93
    BB23 -->|"branch false"| BB93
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
    BB84 -->|"branch false"| BB93
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b39c8 | 0x6b3a08 | 0 | 2 |
| 1 | 0x6b3a0c | 0x6b3a18 | 1 | 2 |
| 2 | 0x6b3a78 | 0x6b3a80 | 1 | 1 |
| 3 | 0x6b3a1c | 0x6b3a24 | 1 | 2 |
| 4 | 0x6b3a84 | 0x6b3a8c | 1 | 1 |
| 5 | 0x6b3a28 | 0x6b3a30 | 1 | 2 |
| 6 | 0x6b3a90 | 0x6b3a98 | 1 | 1 |
| 7 | 0x6b3a34 | 0x6b3a3c | 1 | 2 |
| 8 | 0x6b3a9c | 0x6b3aa4 | 1 | 1 |
| 9 | 0x6b3a40 | 0x6b3a48 | 1 | 2 |
| 10 | 0x6b3aa8 | 0x6b3ab0 | 1 | 1 |
| 11 | 0x6b3a4c | 0x6b3a54 | 1 | 2 |
| 12 | 0x6b3ab4 | 0x6b3abc | 1 | 1 |
| 13 | 0x6b3a58 | 0x6b3a60 | 1 | 2 |
| 14 | 0x6b3a64 | 0x6b3a68 | 1 | 2 |
| 15 | 0x6b40b0 | 0x6b40e4 | 1 | 0 |
| 16 | 0x6b3a6c | 0x6b3a74 | 1 | 1 |
| 17 | 0x6b3ac0 | 0x6b3ac4 | 1 | 1 |
| 18 | 0x6b3acc | 0x6b3b3c | 8 | 2 |
| 19 | 0x6b3b40 | 0x6b3b5c | 1 | 2 |
| 20 | 0x6b3b5c | 0x6b3b5c | 1 | 1 |
| 21 | 0x6b3b5c | 0x6b3b88 | 2 | 2 |
| 22 | 0x6b40b0 | 0x6b40e4 | 1 | 0 |
| 23 | 0x6b3b8c | 0x6b3bac | 2 | 2 |
| 24 | 0x6b3bb0 | 0x6b3bd8 | 1 | 1 |
| 25 | 0x6b3bdc | 0x6b3c4c | 2 | 2 |
| 26 | 0x6b3c50 | 0x6b3c70 | 1 | 2 |
| 27 | 0x6b3c74 | 0x6b3c80 | 1 | 1 |
| 28 | 0x6b3c84 | 0x6b3ca0 | 2 | 2 |
| 29 | 0x6b3ca4 | 0x6b3ce0 | 1 | 2 |
| 30 | 0x6b3ce4 | 0x6b3ce8 | 1 | 2 |
| 31 | 0x6b3cec | 0x6b3cec | 1 | 1 |
| 32 | 0x6b3cf0 | 0x6b3cf8 | 2 | 2 |
| 33 | 0x6b3d0c | 0x6b3d10 | 2 | 2 |
| 34 | 0x6b3d14 | 0x6b3d18 | 1 | 2 |
| 35 | 0x6b3d1c | 0x6b3d1c | 1 | 1 |
| 36 | 0x6b3d20 | 0x6b3d28 | 2 | 2 |
| 37 | 0x6b3d2c | 0x6b3d34 | 1 | 2 |
| 38 | 0x6b3d3c | 0x6b3d40 | 2 | 2 |
| 39 | 0x6b3d44 | 0x6b3d48 | 1 | 2 |
| 40 | 0x6b3d4c | 0x6b3d4c | 1 | 1 |
| 41 | 0x6b3d50 | 0x6b3d58 | 2 | 2 |
| 42 | 0x6b3d5c | 0x6b3d64 | 1 | 2 |
| 43 | 0x6b3d6c | 0x6b3d70 | 2 | 2 |
| 44 | 0x6b3d74 | 0x6b3d78 | 1 | 2 |
| 45 | 0x6b3d7c | 0x6b3d7c | 1 | 1 |
| 46 | 0x6b3d80 | 0x6b3d88 | 2 | 2 |
| 47 | 0x6b3d8c | 0x6b3d94 | 1 | 2 |
| 48 | 0x6b3d9c | 0x6b3da0 | 2 | 2 |
| 49 | 0x6b3da4 | 0x6b3da8 | 1 | 2 |
| 50 | 0x6b3dac | 0x6b3dac | 1 | 1 |
| 51 | 0x6b3db0 | 0x6b3db8 | 2 | 2 |
| 52 | 0x6b3dd0 | 0x6b3dd4 | 2 | 2 |
| 53 | 0x6b3dd8 | 0x6b3ddc | 1 | 2 |
| 54 | 0x6b3de0 | 0x6b3de0 | 1 | 1 |
| 55 | 0x6b3de4 | 0x6b3dec | 2 | 2 |
| 56 | 0x6b3e04 | 0x6b3e08 | 2 | 2 |
| 57 | 0x6b3e0c | 0x6b3e10 | 1 | 2 |
| 58 | 0x6b3e14 | 0x6b3e14 | 1 | 1 |
| 59 | 0x6b3e18 | 0x6b3e20 | 2 | 2 |
| 60 | 0x6b3e38 | 0x6b3e3c | 2 | 2 |
| 61 | 0x6b3e40 | 0x6b3e44 | 1 | 2 |
| 62 | 0x6b3e48 | 0x6b3e48 | 1 | 1 |
| 63 | 0x6b3e4c | 0x6b3e54 | 2 | 2 |
| 64 | 0x6b3f10 | 0x6b3f1c | 2 | 2 |
| 65 | 0x6b3f20 | 0x6b3f24 | 1 | 2 |
| 66 | 0x6b3f28 | 0x6b3f28 | 1 | 1 |
| 67 | 0x6b3f2c | 0x6b3f34 | 2 | 2 |
| 68 | 0x6b3f4c | 0x6b3f50 | 1 | 1 |
| 69 | 0x6b3f38 | 0x6b3f44 | 1 | 2 |
| 70 | 0x6b3e58 | 0x6b3e64 | 1 | 2 |
| 71 | 0x6b3e24 | 0x6b3e30 | 1 | 2 |
| 72 | 0x6b3df0 | 0x6b3dfc | 1 | 2 |
| 73 | 0x6b3dbc | 0x6b3dc8 | 1 | 2 |
| 74 | 0x6b3cfc | 0x6b3d04 | 1 | 2 |
| 75 | 0x6b3e6c | 0x6b3e6c | 12 | 1 |
| 76 | 0x6b3f50 | 0x6b3f50 | 9 | 2 |
| 77 | 0x6b3f54 | 0x6b3f60 | 1 | 2 |
| 78 | 0x6b3e74 | 0x6b3eb8 | 1 | 2 |
| 79 | 0x6b3ebc | 0x6b3ebc | 2 | 2 |
| 80 | 0x6b3ec0 | 0x6b3ed8 | 1 | 2 |
| 81 | 0x6b3f08 | 0x6b3f0c | 1 | 1 |
| 82 | 0x6b3edc | 0x6b3f04 | 1 | 1 |
| 83 | 0x6b3f64 | 0x6b3f6c | 7 | 2 |
| 84 | 0x6b3f70 | 0x6b3f74 | 1 | 2 |
| 85 | 0x6b3f78 | 0x6b3fa8 | 1 | 2 |
| 86 | 0x6b3fac | 0x6b3fbc | 1 | 1 |
| 87 | 0x6b3fc0 | 0x6b3ff0 | 2 | 1 |
| 88 | 0x6b3ff4 | 0x6b4000 | 2 | 2 |
| 89 | 0x6b400c | 0x6b400c | 1 | 1 |
| 90 | 0x6b4004 | 0x6b4008 | 1 | 1 |
| 91 | 0x6b4010 | 0x6b40a8 | 2 | 2 |
| 92 | 0x6b40b4 | 0x6b40e4 | 1 | 0 |
| 93 | 0x6b40b0 | 0x6b40e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 101 | **Edges:** 162

```mermaid
flowchart TD
    BB0["Block 0\n0x6b39c8\n0x6b3a0b"]
    BB1["Block 1\n0x6b3a0c\n0x6b3a1b"]
    BB2["Block 2\n0x6b3a1c\n0x6b3a27"]
    BB3["Block 3\n0x6b3a28\n0x6b3a33"]
    BB4["Block 4\n0x6b3a34\n0x6b3a3f"]
    BB5["Block 5\n0x6b3a40\n0x6b3a4b"]
    BB6["Block 6\n0x6b3a4c\n0x6b3a57"]
    BB7["Block 7\n0x6b3a58\n0x6b3a63"]
    BB8["Block 8\n0x6b3a64\n0x6b3a6b"]
    BB9["Block 9\n0x6b3a6c\n0x6b3a77"]
    BB10["Block 10\n0x6b3a78\n0x6b3a83"]
    BB11["Block 11\n0x6b3a84\n0x6b3a8f"]
    BB12["Block 12\n0x6b3a90\n0x6b3a9b"]
    BB13["Block 13\n0x6b3a9c\n0x6b3aa7"]
    BB14["Block 14\n0x6b3aa8\n0x6b3ab3"]
    BB15["Block 15\n0x6b3ab4\n0x6b3abf"]
    BB16["Block 16\n0x6b3ac0\n0x6b3ac7"]
    BB17["Block 17\n0x6b3ac8\n0x6b3acb"]
    BB18["Block 18\n0x6b3acc\n0x6b3b3f"]
    BB19["Block 19\n0x6b3b40\n0x6b3b8b"]
    BB20["Block 20\n0x6b3b8c\n0x6b3baf"]
    BB21["Block 21\n0x6b3bb0\n0x6b3bdb"]
    BB22["Block 22\n0x6b3bdc\n0x6b3c4f"]
    BB23["Block 23\n0x6b3c50\n0x6b3c73"]
    BB24["Block 24\n0x6b3c74\n0x6b3c83"]
    BB25["Block 25\n0x6b3c84\n0x6b3ca3"]
    BB26["Block 26\n0x6b3ca4\n0x6b3ce3"]
    BB27["Block 27\n0x6b3ce4\n0x6b3ceb"]
    BB28["Block 28\n0x6b3cec\n0x6b3cef"]
    BB29["Block 29\n0x6b3cf0\n0x6b3cfb"]
    BB30["Block 30\n0x6b3cfc\n0x6b3d07"]
    BB31["Block 31\n0x6b3d08\n0x6b3d0b"]
    BB32["Block 32\n0x6b3d0c\n0x6b3d13"]
    BB33["Block 33\n0x6b3d14\n0x6b3d1b"]
    BB34["Block 34\n0x6b3d1c\n0x6b3d1f"]
    BB35["Block 35\n0x6b3d20\n0x6b3d2b"]
    BB36["Block 36\n0x6b3d2c\n0x6b3d37"]
    BB37["Block 37\n0x6b3d38\n0x6b3d3b"]
    BB38["Block 38\n0x6b3d3c\n0x6b3d43"]
    BB39["Block 39\n0x6b3d44\n0x6b3d4b"]
    BB40["Block 40\n0x6b3d4c\n0x6b3d4f"]
    BB41["Block 41\n0x6b3d50\n0x6b3d5b"]
    BB42["Block 42\n0x6b3d5c\n0x6b3d67"]
    BB43["Block 43\n0x6b3d68\n0x6b3d6b"]
    BB44["Block 44\n0x6b3d6c\n0x6b3d73"]
    BB45["Block 45\n0x6b3d74\n0x6b3d7b"]
    BB46["Block 46\n0x6b3d7c\n0x6b3d7f"]
    BB47["Block 47\n0x6b3d80\n0x6b3d8b"]
    BB48["Block 48\n0x6b3d8c\n0x6b3d97"]
    BB49["Block 49\n0x6b3d98\n0x6b3d9b"]
    BB50["Block 50\n0x6b3d9c\n0x6b3da3"]
    BB51["Block 51\n0x6b3da4\n0x6b3dab"]
    BB52["Block 52\n0x6b3dac\n0x6b3daf"]
    BB53["Block 53\n0x6b3db0\n0x6b3dbb"]
    BB54["Block 54\n0x6b3dbc\n0x6b3dcb"]
    BB55["Block 55\n0x6b3dcc\n0x6b3dcf"]
    BB56["Block 56\n0x6b3dd0\n0x6b3dd7"]
    BB57["Block 57\n0x6b3dd8\n0x6b3ddf"]
    BB58["Block 58\n0x6b3de0\n0x6b3de3"]
    BB59["Block 59\n0x6b3de4\n0x6b3def"]
    BB60["Block 60\n0x6b3df0\n0x6b3dff"]
    BB61["Block 61\n0x6b3e00\n0x6b3e03"]
    BB62["Block 62\n0x6b3e04\n0x6b3e0b"]
    BB63["Block 63\n0x6b3e0c\n0x6b3e13"]
    BB64["Block 64\n0x6b3e14\n0x6b3e17"]
    BB65["Block 65\n0x6b3e18\n0x6b3e23"]
    BB66["Block 66\n0x6b3e24\n0x6b3e33"]
    BB67["Block 67\n0x6b3e34\n0x6b3e37"]
    BB68["Block 68\n0x6b3e38\n0x6b3e3f"]
    BB69["Block 69\n0x6b3e40\n0x6b3e47"]
    BB70["Block 70\n0x6b3e48\n0x6b3e4b"]
    BB71["Block 71\n0x6b3e4c\n0x6b3e57"]
    BB72["Block 72\n0x6b3e58\n0x6b3e67"]
    BB73["Block 73\n0x6b3e68\n0x6b3e6b"]
    BB74["Block 74\n0x6b3e6c\n0x6b3e6f"]
    BB75["Block 75\n0x6b3e70\n0x6b3e73"]
    BB76["Block 76\n0x6b3e74\n0x6b3ebb"]
    BB77["Block 77\n0x6b3ebc\n0x6b3ebf"]
    BB78["Block 78\n0x6b3ec0\n0x6b3edb"]
    BB79["Block 79\n0x6b3edc\n0x6b3f07"]
    BB80["Block 80\n0x6b3f08\n0x6b3f0f"]
    BB81["Block 81\n0x6b3f10\n0x6b3f1f"]
    BB82["Block 82\n0x6b3f20\n0x6b3f27"]
    BB83["Block 83\n0x6b3f28\n0x6b3f2b"]
    BB84["Block 84\n0x6b3f2c\n0x6b3f37"]
    BB85["Block 85\n0x6b3f38\n0x6b3f47"]
    BB86["Block 86\n0x6b3f48\n0x6b3f4b"]
    BB87["Block 87\n0x6b3f4c\n0x6b3f53"]
    BB88["Block 88\n0x6b3f54\n0x6b3f63"]
    BB89["Block 89\n0x6b3f64\n0x6b3f6f"]
    BB90["Block 90\n0x6b3f70\n0x6b3f77"]
    BB91["Block 91\n0x6b3f78\n0x6b3fab"]
    BB92["Block 92\n0x6b3fac\n0x6b3fbf"]
    BB93["Block 93\n0x6b3fc0\n0x6b3ff3"]
    BB94["Block 94\n0x6b3ff4\n0x6b4003"]
    BB95["Block 95\n0x6b4004\n0x6b400b"]
    BB96["Block 96\n0x6b400c\n0x6b400f"]
    BB97["Block 97\n0x6b4010\n0x6b40ab"]
    BB98["Block 98\n0x6b40ac\n0x6b40af"]
    BB99["Block 99\n0x6b40b0\n0x6b40b3"]
    BB100["Block 100\n0x6b40b4\n0x6b40e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB99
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
    BB8 -->|"CONDITIONAL JUMP"| BB99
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
    BB19 -->|"CONDITIONAL JUMP"| BB99
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB99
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
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB97
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB94
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB100
    BB99 -->|"FALL THROUGH"| BB100
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b39c8 | 0x6b3a0b | 17 |
| 1 | 0x6b3a0c | 0x6b3a1b | 4 |
| 2 | 0x6b3a1c | 0x6b3a27 | 3 |
| 3 | 0x6b3a28 | 0x6b3a33 | 3 |
| 4 | 0x6b3a34 | 0x6b3a3f | 3 |
| 5 | 0x6b3a40 | 0x6b3a4b | 3 |
| 6 | 0x6b3a4c | 0x6b3a57 | 3 |
| 7 | 0x6b3a58 | 0x6b3a63 | 3 |
| 8 | 0x6b3a64 | 0x6b3a6b | 2 |
| 9 | 0x6b3a6c | 0x6b3a77 | 3 |
| 10 | 0x6b3a78 | 0x6b3a83 | 3 |
| 11 | 0x6b3a84 | 0x6b3a8f | 3 |
| 12 | 0x6b3a90 | 0x6b3a9b | 3 |
| 13 | 0x6b3a9c | 0x6b3aa7 | 3 |
| 14 | 0x6b3aa8 | 0x6b3ab3 | 3 |
| 15 | 0x6b3ab4 | 0x6b3abf | 3 |
| 16 | 0x6b3ac0 | 0x6b3ac7 | 2 |
| 17 | 0x6b3ac8 | 0x6b3acb | 1 |
| 18 | 0x6b3acc | 0x6b3b3f | 29 |
| 19 | 0x6b3b40 | 0x6b3b8b | 19 |
| 20 | 0x6b3b8c | 0x6b3baf | 9 |
| 21 | 0x6b3bb0 | 0x6b3bdb | 11 |
| 22 | 0x6b3bdc | 0x6b3c4f | 29 |
| 23 | 0x6b3c50 | 0x6b3c73 | 9 |
| 24 | 0x6b3c74 | 0x6b3c83 | 4 |
| 25 | 0x6b3c84 | 0x6b3ca3 | 8 |
| 26 | 0x6b3ca4 | 0x6b3ce3 | 16 |
| 27 | 0x6b3ce4 | 0x6b3ceb | 2 |
| 28 | 0x6b3cec | 0x6b3cef | 1 |
| 29 | 0x6b3cf0 | 0x6b3cfb | 3 |
| 30 | 0x6b3cfc | 0x6b3d07 | 3 |
| 31 | 0x6b3d08 | 0x6b3d0b | 1 |
| 32 | 0x6b3d0c | 0x6b3d13 | 2 |
| 33 | 0x6b3d14 | 0x6b3d1b | 2 |
| 34 | 0x6b3d1c | 0x6b3d1f | 1 |
| 35 | 0x6b3d20 | 0x6b3d2b | 3 |
| 36 | 0x6b3d2c | 0x6b3d37 | 3 |
| 37 | 0x6b3d38 | 0x6b3d3b | 1 |
| 38 | 0x6b3d3c | 0x6b3d43 | 2 |
| 39 | 0x6b3d44 | 0x6b3d4b | 2 |
| 40 | 0x6b3d4c | 0x6b3d4f | 1 |
| 41 | 0x6b3d50 | 0x6b3d5b | 3 |
| 42 | 0x6b3d5c | 0x6b3d67 | 3 |
| 43 | 0x6b3d68 | 0x6b3d6b | 1 |
| 44 | 0x6b3d6c | 0x6b3d73 | 2 |
| 45 | 0x6b3d74 | 0x6b3d7b | 2 |
| 46 | 0x6b3d7c | 0x6b3d7f | 1 |
| 47 | 0x6b3d80 | 0x6b3d8b | 3 |
| 48 | 0x6b3d8c | 0x6b3d97 | 3 |
| 49 | 0x6b3d98 | 0x6b3d9b | 1 |
| 50 | 0x6b3d9c | 0x6b3da3 | 2 |
| 51 | 0x6b3da4 | 0x6b3dab | 2 |
| 52 | 0x6b3dac | 0x6b3daf | 1 |
| 53 | 0x6b3db0 | 0x6b3dbb | 3 |
| 54 | 0x6b3dbc | 0x6b3dcb | 4 |
| 55 | 0x6b3dcc | 0x6b3dcf | 1 |
| 56 | 0x6b3dd0 | 0x6b3dd7 | 2 |
| 57 | 0x6b3dd8 | 0x6b3ddf | 2 |
| 58 | 0x6b3de0 | 0x6b3de3 | 1 |
| 59 | 0x6b3de4 | 0x6b3def | 3 |
| 60 | 0x6b3df0 | 0x6b3dff | 4 |
| 61 | 0x6b3e00 | 0x6b3e03 | 1 |
| 62 | 0x6b3e04 | 0x6b3e0b | 2 |
| 63 | 0x6b3e0c | 0x6b3e13 | 2 |
| 64 | 0x6b3e14 | 0x6b3e17 | 1 |
| 65 | 0x6b3e18 | 0x6b3e23 | 3 |
| 66 | 0x6b3e24 | 0x6b3e33 | 4 |
| 67 | 0x6b3e34 | 0x6b3e37 | 1 |
| 68 | 0x6b3e38 | 0x6b3e3f | 2 |
| 69 | 0x6b3e40 | 0x6b3e47 | 2 |
| 70 | 0x6b3e48 | 0x6b3e4b | 1 |
| 71 | 0x6b3e4c | 0x6b3e57 | 3 |
| 72 | 0x6b3e58 | 0x6b3e67 | 4 |
| 73 | 0x6b3e68 | 0x6b3e6b | 1 |
| 74 | 0x6b3e6c | 0x6b3e6f | 1 |
| 75 | 0x6b3e70 | 0x6b3e73 | 1 |
| 76 | 0x6b3e74 | 0x6b3ebb | 18 |
| 77 | 0x6b3ebc | 0x6b3ebf | 1 |
| 78 | 0x6b3ec0 | 0x6b3edb | 7 |
| 79 | 0x6b3edc | 0x6b3f07 | 11 |
| 80 | 0x6b3f08 | 0x6b3f0f | 2 |
| 81 | 0x6b3f10 | 0x6b3f1f | 4 |
| 82 | 0x6b3f20 | 0x6b3f27 | 2 |
| 83 | 0x6b3f28 | 0x6b3f2b | 1 |
| 84 | 0x6b3f2c | 0x6b3f37 | 3 |
| 85 | 0x6b3f38 | 0x6b3f47 | 4 |
| 86 | 0x6b3f48 | 0x6b3f4b | 1 |
| 87 | 0x6b3f4c | 0x6b3f53 | 2 |
| 88 | 0x6b3f54 | 0x6b3f63 | 4 |
| 89 | 0x6b3f64 | 0x6b3f6f | 3 |
| 90 | 0x6b3f70 | 0x6b3f77 | 2 |
| 91 | 0x6b3f78 | 0x6b3fab | 13 |
| 92 | 0x6b3fac | 0x6b3fbf | 5 |
| 93 | 0x6b3fc0 | 0x6b3ff3 | 13 |
| 94 | 0x6b3ff4 | 0x6b4003 | 4 |
| 95 | 0x6b4004 | 0x6b400b | 2 |
| 96 | 0x6b400c | 0x6b400f | 1 |
| 97 | 0x6b4010 | 0x6b40ab | 39 |
| 98 | 0x6b40ac | 0x6b40af | 1 |
| 99 | 0x6b40b0 | 0x6b40b3 | 1 |
| 100 | 0x6b40b4 | 0x6b40e7 | 13 |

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
| 88 | 89 |
| 88 | 90 |
| 88 | 91 |
| 91 | 92 |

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
| call_arg | callee: (ram, 0x6ab6a8, 8) |
| call_arg | callee: (ram, 0x6ab3b8, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceRandomGroup["PlaceRandomGroup"]
    PlaceGroup_caller["PlaceGroup"]
    PlaceGroup_caller --> PlaceRandomGroup
    Flush_callee["Flush"]
    PlaceRandomGroup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    PlaceRandomGroup -->|"call"| Flush_callee
    cosf_callee["cosf"]
    PlaceRandomGroup -->|"call"| cosf_callee
    IsSphereVisible_callee["IsSphereVisible"]
    PlaceRandomGroup -->|"call"| IsSphereVisible_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlaceRandomGroup -->|"call"| FindPlayerPed_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    PlaceRandomGroup -->|"call"| PedCreationDistMultiplier_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceRandomGroup -->|"call"| IsPositionClearForPed_callee
    rand_callee["rand"]
    PlaceRandomGroup -->|"call"| rand_callee
    rand_callee["rand"]
    PlaceRandomGroup -->|"call"| rand_callee
    cosf_callee["cosf"]
    PlaceRandomGroup -->|"call"| cosf_callee
    sinf_callee["sinf"]
    PlaceRandomGroup -->|"call"| sinf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceRandomGroup -->|"call"| FindGroundZFor3DCoord_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    PlaceRandomGroup -->|"call"| ChooseGangOccupation_callee
    memset_callee["memset"]
    PlaceRandomGroup -->|"call"| memset_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceRandomGroup -->|"call"| IsPositionClearForPed_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PlaceRandomGroup -->|"call"| GetIsLineOfSightClear_callee
    AddPed_callee["AddPed"]
    PlaceRandomGroup -->|"call"| AddPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlaceRandomGroup -->|"call"| GetRadianAngleBetweenPoints_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PlaceRandomGroup -->|"call"| SetClumpAlpha_callee
    RemovePed_callee["RemovePed"]
    PlaceRandomGroup -->|"call"| RemovePed_callee
    FlushTasks_callee["FlushTasks"]
    PlaceRandomGroup -->|"call"| FlushTasks_callee
    None_callee[""]
    PlaceRandomGroup --->|"indirect"| None_callee
    AddFollower_callee["AddFollower"]
    PlaceRandomGroup -->|"call"| AddFollower_callee
    SetLeader_callee["SetLeader"]
    PlaceRandomGroup -->|"call"| SetLeader_callee
    Process_callee["Process"]
    PlaceRandomGroup -->|"call"| Process_callee
    Process_callee["Process"]
    PlaceRandomGroup -->|"call"| Process_callee
    operator_new_callee["operator_new"]
    PlaceRandomGroup -->|"call"| operator_new_callee
    rand_callee["rand"]
    PlaceRandomGroup -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    PlaceRandomGroup -->|"call"| CTaskComplexWanderGang_callee
    SetTask_callee["SetTask"]
    PlaceRandomGroup -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    PlaceRandomGroup -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    PlaceRandomGroup -->|"call"| CTaskComplexBeInGroup_callee
    SetTask_callee["SetTask"]
    PlaceRandomGroup -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x6b2d38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b3aec` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b3af4` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b3b10` | No | Yes | cosf |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6b3b38` | No | Yes | IsSphereVisible |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b3b44` | No | Yes | FindPlayerPed |
| `PedCreationDistMultiplier` | `CPopulation` | `0x32cfb0` | `0x6b3b74` | No | Yes | PedCreationDistMultiplier |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6b3ba8` | No | Yes | IsPositionClearForPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b3bdc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b3bf0` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6b3c14` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6b3c20` | No | Yes | sinf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6b3c44` | No | Yes | FindGroundZFor3DCoord |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6b3c88` | No | Yes | ChooseGangOccupation |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6b3cb0` | No | Yes | memset |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6b3cd4` | No | Yes | IsPositionClearForPed |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b3e98` | No | Yes | GetIsLineOfSightClear |
| `AddPed` | `CPopulation` | `0x329540` | `0x6b3ed0` | No | Yes | AddPed |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6b3eec` | No | Yes | GetRadianAngleBetweenPoints |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6b3f00` | No | Yes | SetClumpAlpha |
| `RemovePed` | `CPopulation` | `0x321190` | `0x6b3f08` | No | Yes | RemovePed |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6b3fa0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b3fbc` | Yes | No |  |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` | `0x6b4004` | No | No |  |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` | `0x6b400c` | No | No |  |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b4014` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b401c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6b4028` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b4030` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x6b4058` | No | Yes | CTaskComplexWanderGang |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b406c` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6b4078` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6b4088` | No | Yes | CTaskComplexBeInGroup |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b409c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d790` | — | — | INDIRECTION | No | Yes |
| `0x8e5550` | — | — | DATA | No | Yes |
| `0x6b2d58` | CPedGroupPlacer::PlaceGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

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

