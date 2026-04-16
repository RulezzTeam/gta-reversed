# Function: `PlaceFormationGroup`

> **Qualified Name:** `CPedGroupPlacer::PlaceFormationGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2d64` |
| **Signature** | `bool PlaceFormationGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupPlacer` |
| **Class** | `CPedGroupPlacer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 341 |
| **Body Range** | `0x6b2d64` .. `0x6b32b7` |

## Function Metadata

**Comment:**

PedGroup.cpp:4088
DWARF DIE: db8865
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PlaceFormationGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2d64
 * Qualified namespace: CPedGroupPlacer
 * Class / struct (namespace): CPedGroupPlacer
 * Signature: bool PlaceFormationGroup(CPedGroupPlacer * this, ePedType eGroupType, int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PedCreationDistMultiplier @ 0x32cfb0 | CPopulation
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: ChooseGangOccupation @ 0x31ee90 | CPopulation
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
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
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: CPedGroupPlacer * | CPedGroupPlacer
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ePedType | ePedType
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
 * TYPE: CVector * | CVector
 * TYPE: bool[4] | bool[4
 * TYPE: undefined1[68] | undefined1[68
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:4088
   DWARF DIE: db8865
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PlaceFormationGroup(CPedGroupPlacer * this, ePedType eGroupType,
   int iGroupSize, CVector * vLeaderPos, int iDefaultTaskAllocatorType) */

bool __thiscall
CPedGroupPlacer::PlaceFormationGroup
          (CPedGroupPlacer *this,ePedType eGroupType,int iGroupSize,CVector *vLeaderPos,
          int iDefaultTaskAllocatorType)

{
  CPedGroupIntelligence *this_00;
  CPedGroupMembership *this_01;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  undefined8 uVar3;
  bool bVar4;
  UInt32 PedOcc;
  uint PedOcc_00;
  CPlayerPed *pCVar5;
  CPed *pCVar6;
  CPed *extraout_x0;
  CPed *pPed;
  CPed *extraout_x0_00;
  CPedGroupDefaultTaskAllocator *pCVar8;
  CTaskComplexBeInGroup *pCVar9;
  bool *pbVar10;
  CMatrix *pCVar11;
  long lVar12;
  CMatrix *pCVar13;
  long lVar14;
  undefined8 *puVar15;
  CPedIntelligence *pCVar16;
  float *pfVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float x;
  uint local_f0;
  bool local_ec [4];
  CVector local_e8;
  undefined1[68] local_d8 [68];
  bool local_94 [4];
  CPed *pCVar7;
  
                    /* Unresolved local var: CPed *[8] gangMembers@[DW_OP_breg31(sp): +40]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: int iLeaderOccupation@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CPed * pLeaderPed@[???]
                       Unresolved local var: int iNoOfSuccessfulPedSpawns@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iGroupID@[???] */
                    /* Begin: inline int32 AddGroup(void)
                       Unresolved local var: int32 iGroupID@[???] */
  pbVar10 = CPedGroups::ms_activeGroups;
  if (CPedGroups::ms_activeGroups[0]) {
    pbVar10 = CPedGroups::ms_activeGroups + 1;
    if (CPedGroups::ms_activeGroups[1]) {
      pbVar10 = CPedGroups::ms_activeGroups + 2;
      if (CPedGroups::ms_activeGroups[2]) {
        pbVar10 = CPedGroups::ms_activeGroups + 3;
        if (CPedGroups::ms_activeGroups[3]) {
          pbVar10 = CPedGroups::ms_activeGroups + 4;
          if (CPedGroups::ms_activeGroups[4]) {
            pbVar10 = CPedGroups::ms_activeGroups + 5;
            if (CPedGroups::ms_activeGroups[5]) {
              pbVar10 = CPedGroups::ms_activeGroups + 6;
              if (CPedGroups::ms_activeGroups[6]) {
                pbVar10 = CPedGroups::ms_activeGroups + 7;
                if (CPedGroups::ms_activeGroups[7]) {
                  return false;
                }
                lVar14 = 7;
                lVar12 = 7;
              }
              else {
                lVar14 = 6;
                lVar12 = 6;
              }
            }
            else {
              lVar14 = 5;
              lVar12 = 5;
            }
          }
          else {
            lVar14 = 4;
            lVar12 = 4;
          }
        }
        else {
          lVar14 = 3;
          lVar12 = 3;
        }
      }
      else {
        lVar14 = 2;
        lVar12 = 2;
      }
    }
    else {
      lVar14 = 1;
      lVar12 = 1;
    }
  }
  else {
    lVar14 = 0;
    lVar12 = 0;
  }
                    /* Begin: inline void Flush(CPedGroup * this) */
  *pbVar10 = true;
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[lVar12].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[lVar12].m_intelligence);
  CPedGroups::ms_groups[lVar12].m_iGroupCreatedBy = '\0';
  bVar4 = CCamera::IsSphereVisible(&TheCamera,vLeaderPos,3.0);
  if (bVar4) {
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar18 = (vLeaderPos->super_RwV3d).x;
    uVar20 = (vLeaderPos->super_RwV3d).y;
    pCVar1 = &(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    uVar21 = (pCVar1->m_translate).super_RwV3d.x;
    uVar23 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar19 = CPopulation::PedCreationDistMultiplier();
    if (SQRT(((float)uVar18 - (float)uVar21) * ((float)uVar18 - (float)uVar21) +
             ((float)uVar20 - (float)uVar23) * ((float)uVar20 - (float)uVar23)) < fVar19 * 42.5) {
      return false;
    }
  }
  bVar4 = CPedPlacement::IsPositionClearForPed
                    (vLeaderPos,3.0,-1,(CEntity **)0x0,'\x01','\x01','\x01');
  if ((bVar4) &&
     (fVar19 = CWorld::FindGroundZFor3DCoord
                         ((vLeaderPos->super_RwV3d).x,(vLeaderPos->super_RwV3d).y,
                          (vLeaderPos->super_RwV3d).z + 1.0,local_94,(CEntity **)0x0),
     local_94[0] != false)) {
    fVar25 = (vLeaderPos->super_RwV3d).z;
    PedOcc = CPopulation::ChooseGangOccupation(eGroupType - PEDTYPE_GANG1);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (CModelInfo::ms_modelInfoPtrs[(int)PedOcc]->m_pRwObject != (RwObject *)0x0) {
      local_d8._0_4_ = (vLeaderPos->super_RwV3d).x;
      local_d8._4_4_ = (vLeaderPos->super_RwV3d).y;
      if (fVar25 <= fVar19 + 1.0) {
        fVar25 = fVar19 + 1.0;
      }
      local_d8._8_4_ = fVar25;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      pCVar6 = CPopulation::AddPed(eGroupType,PedOcc,(CVector *)local_d8,false);
      if (pCVar6 != (CPed *)0x0) {
        local_d8._0_8_ = pCVar6;
        if (iGroupSize < 2) {
          local_f0 = 1;
        }
        else {
          pCVar1 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          pfVar17 = &CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[1].y;
          lVar12 = (ulong)(uint)iGroupSize - 1;
          local_f0 = 1;
          do {
            PedOcc_00 = CPopulation::ChooseGangOccupation(eGroupType - PEDTYPE_GANG1);
            pCVar7 = (CPed *)(ulong)PedOcc_00;
                    /* Begin: inline RwObject * GetRwObject(CBaseModelInfo * this) */
            if (CModelInfo::ms_modelInfoPtrs[(int)PedOcc_00]->m_pRwObject != (RwObject *)0x0) {
              local_e8.super_RwV3d.x = (vLeaderPos->super_RwV3d).x;
              local_e8.super_RwV3d.y = (vLeaderPos->super_RwV3d).y;
              local_e8.super_RwV3d.z = fVar25;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              pPed = CPopulation::AddPed(eGroupType,PedOcc_00,&local_e8,false);
              pCVar7 = (CPed *)0x0;
              if (pPed != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar13 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
                pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pCVar2 = pCVar1;
                if (pCVar13 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar13->tx;
                }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                fVar24 = ((CVector2D *)(pfVar17 + -1))->x + (pCVar2->m_translate).super_RwV3d.x;
                fVar22 = *pfVar17 + (pCVar2->m_translate).super_RwV3d.y;
                fVar19 = (pCVar2->m_translate).super_RwV3d.z + 0.0;
                if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                  (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.x = fVar24;
                  (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.y = fVar22;
                  (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                  super_RwV3d.z = fVar19;
                  pCVar11 = (CMatrix *)0x0;
                }
                else {
                  pCVar11->tx = fVar24;
                  ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar22;
                  ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar19;
                  pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar11 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar11->tx;
                }
                fVar24 = (pCVar2->m_translate).super_RwV3d.y;
                fVar19 = (pCVar2->m_translate).super_RwV3d.z;
                x = (pCVar2->m_translate).super_RwV3d.x;
                fVar22 = CWorld::FindGroundZFor3DCoord
                                   (x,fVar24,fVar19 + 1.0,local_ec,(CEntity **)0x0);
                if (local_ec[0] != false) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar11 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                  if (fVar19 <= fVar22 + 1.0) {
                    fVar19 = fVar22 + 1.0;
                  }
                  pCVar2 = pCVar1;
                  if (pCVar11 != (CMatrix *)0x0) {
                    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
                  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                  if ((ABS(fVar19 - (pCVar2->m_translate).super_RwV3d.z) <= 1.0) &&
                     (local_e8.super_RwV3d.x = x, local_e8.super_RwV3d.y = fVar24,
                     local_e8.super_RwV3d.z = fVar19,
                     bVar4 = CWorld::GetIsLineOfSightClear
                                       (&local_e8,&pCVar2->m_translate,true,false,false,false,false,
                                        false,false), bVar4)) {
                    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CPed * pNewPed@[???]
                       Unresolved local var: int iOccupation@[???]
                       Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: float fNewPedZ@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: CVector vPedPos@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: CVector2D * vOffset2D@[???]
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                       Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate
                      .super_RwV3d.x = x;
                      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate
                      .super_RwV3d.y = fVar24;
                      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate
                      .super_RwV3d.z = fVar19;
                    }
                    else {
                      pCVar11->tx = x;
                      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar24;
                      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar19;
                    }
                    *(CPed **)(local_d8 + ((long)(int)local_f0 * 2 + -2) * 4 + 8) = pPed;
                    local_f0 = local_f0 + 1;
                    CVisibilityPlugins::SetClumpAlpha
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
                    pCVar7 = extraout_x0;
                    goto LAB_006b314c;
                  }
                }
                CPopulation::RemovePed(pPed);
                pCVar7 = extraout_x0_00;
              }
            }
LAB_006b314c:
            lVar12 = lVar12 + -1;
            pfVar17 = pfVar17 + 2;
          } while (lVar12 != 0);
          pCVar6 = pCVar7;
          if ((int)local_f0 < 1) {
            return false;
          }
        }
                    /* Begin: lexical_block_8
                       Unresolved local var: CPedGroup * pedGroup@[???]
                       Begin: inline void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this,
                       int iType)
                       Begin: inline void SetDefaultTaskAllocator(CPedGroupIntelligence * this,
                       CPedGroupDefaultTaskAllocator * p) */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
                    /* Begin: inline void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed *
                       pPed) */
        this_00 = &CPedGroups::ms_groups[lVar14].m_intelligence;
        CPedGroups::ms_groups[lVar14].m_intelligence.m_pDefaultTaskAllocator =
             &CPedGroupDefaultTaskAllocators::ms_followAnyMeansAllocator.
              super_CPedGroupDefaultTaskAllocator;
        CPedGroupIntelligence::FlushTasks
                  ((CPedGroupIntelligence *)pCVar6,
                   CPedGroups::ms_groups[lVar14].m_intelligence.m_defaultPedTaskPairs,(CPed *)0x0);
        pCVar8 = CPedGroups::ms_groups[lVar14].m_intelligence.m_pDefaultTaskAllocator;
        if (pCVar8 != (CPedGroupDefaultTaskAllocator *)0x0) {
          (**pCVar8->_vptr_CPedGroupDefaultTaskAllocator)(pCVar8,this_00->m_pPedGroup,0);
        }
        uVar3 = local_d8._0_8_;
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        this_01 = &CPedGroups::ms_groups[lVar14].m_membership;
        CPedGroupMembership::SetLeader(this_01,(CPed *)local_d8._0_8_);
                    /* Begin: inline void Process(CPedGroup * this) */
        CPedGroupMembership::Process(this_01);
        CPedGroupIntelligence::Process(this_00);
        pCVar16 = *(CPedIntelligence **)(uVar3 + 0x538);
        pCVar9 = CTask::operator_new(0x48);
        CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar9,(int)lVar14,true);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)pCVar9,3,false);
        if (1 < (int)local_f0) {
          puVar15 = (undefined8 *)local_d8;
          lVar12 = (ulong)local_f0 - 1;
          do {
            puVar15 = puVar15 + 1;
            pCVar6 = (CPed *)*puVar15;
            CPedGroupMembership::AddFollower(this_01,pCVar6);
                    /* Begin: inline void Process(CPedGroup * this) */
            CPedGroupMembership::Process(this_01);
            CPedGroupIntelligence::Process(this_00);
            pCVar16 = pCVar6->m_pPedIntelligence;
            pCVar9 = CTask::operator_new(0x48);
            CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar9,(int)lVar14,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
            CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)pCVar9,3,false);
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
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
| 0 | `0x6b2d94` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b2d9c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000d08, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6b2d9c` | **CAST** | `(unique, 0x10000d08, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3 | `0x6b2da8` | **CBRANCH** | `` | `(ram, 0x6b2e08, 1), (ram, 0xd8c150, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b2db0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6b2db0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b2db4` | **CBRANCH** | `` | `(ram, 0x6b2e14, 1), (ram, 0xd8c151, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b2dbc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000259, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b2dbc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b2dc0` | **CBRANCH** | `` | `(ram, 0x6b2e20, 1), (ram, 0xd8c152, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b2dc8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b2dc8` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b2dcc` | **CBRANCH** | `` | `(ram, 0x6b2e2c, 1), (ram, 0xd8c153, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b2dd4` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b2dd4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b2dd8` | **CBRANCH** | `` | `(ram, 0x6b2e38, 1), (ram, 0xd8c154, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b2de0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000271, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b2de0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b2de4` | **CBRANCH** | `` | `(ram, 0x6b2e44, 1), (ram, 0xd8c155, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b2dec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000279, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6b2dec` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b2df0` | **CBRANCH** | `` | `(ram, 0x6b2e50, 1), (ram, 0xd8c156, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b2df4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b2df4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b2df8` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (ram, 0xd8c157, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b2dfc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 26 | `0x6b2e00` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 27 | `0x6b2e04` | **BRANCH** | `` | `(ram, 0x6b2e5c, 1)` | Unconditional jump to target address |
| 28 | `0x6b2e08` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6b2e0c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x6b2e10` | **BRANCH** | `` | `(ram, 0x6b2e5c, 1)` | Unconditional jump to target address |
| 31 | `0x6b2e14` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 32 | `0x6b2e18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b2e1c` | **BRANCH** | `` | `(ram, 0x6b2e58, 1)` | Unconditional jump to target address |
| 34 | `0x6b2e20` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b2e24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b2e28` | **BRANCH** | `` | `(ram, 0x6b2e58, 1)` | Unconditional jump to target address |
| 37 | `0x6b2e2c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b2e30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 39 | `0x6b2e34` | **BRANCH** | `` | `(ram, 0x6b2e58, 1)` | Unconditional jump to target address |
| 40 | `0x6b2e38` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 41 | `0x6b2e3c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 42 | `0x6b2e40` | **BRANCH** | `` | `(ram, 0x6b2e58, 1)` | Unconditional jump to target address |
| 43 | `0x6b2e44` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b2e48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b2e4c` | **BRANCH** | `` | `(ram, 0x6b2e58, 1)` | Unconditional jump to target address |
| 46 | `0x6b2e50` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b2e54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b2e5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b2e5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b2e5c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b2e6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b2e6c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b2e78` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b2e78` | **PTRADD** | `(unique, 0x10000a99, 8)` | `(unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b2e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a99, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b2e7c` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x6b2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b2e7c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b2e80` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b2e80` | **PTRADD** | `(unique, 0x10000aa9, 8)` | `(unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6b2e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa9, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b2e84` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x6b2e84` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b2e84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b2e84` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b2e84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b2e84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b2e84` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b2e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b2e88` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b2e88` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b2e88` | **PTRADD** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000239, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6b2e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab9, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b2e9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100001c1, 8), (register, 0x4018, 8), (...` | Direct function call |
| 107 | `0x6b2e9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b2e9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b2e9c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b2e9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b2e9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b2e9c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b2e9c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6b2ea0` | **CBRANCH** | `` | `(ram, 0x6b2ef0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6b2ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 123 | `0x6b2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6b2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b2ea8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b2eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6b2eac` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b2eac` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6b2eac` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b2eac` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b2eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6b2eb0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b2eb0` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6b2eb0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b2eb0` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b2eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b2eb4` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b2eb4` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6b2eb4` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b2eb4` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b2eb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 152 | `0x6b2eb4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8)` | Load value from memory address |
| 153 | `0x6b2eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b2ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6b2ec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6b2ec0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6b2ec0` | **COPY** | `(unique, 0x10000c9c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x6b2ec0` | **COPY** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000d0c, 8)` | Direct copy/assignment of a value |
| 159 | `0x6b2ec0` | **CAST** | `(unique, 0x10000d0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000c14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6b2ec4` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b2ec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8)` | Load value from memory address |
| 167 | `0x6b2ec4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8)` | Load value from memory address |
| 168 | `0x6b2ec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000d14, 4), (unique, 0x10000d18, 4)` | Floating-point subtraction |
| 169 | `0x6b2ec8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000d1c, 4), (unique, 0x10000d20, 4)` | Floating-point subtraction |
| 170 | `0x6b2ec8` | **CAST** | `(unique, 0x10000d14, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 171 | `0x6b2ec8` | **CAST** | `(unique, 0x10000d18, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 172 | `0x6b2ec8` | **CAST** | `(unique, 0x10000d1c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 173 | `0x6b2ec8` | **CAST** | `(unique, 0x10000d20, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 174 | `0x6b2ecc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 175 | `0x6b2ecc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 176 | `0x6b2ed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 177 | `0x6b2ed4` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 178 | `0x6b2ed8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32cfb0, 8)` | Direct function call |
| 179 | `0x6b2ed8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b2ed8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b2ed8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b2ed8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b2ed8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6b2ed8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b2ee4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 193 | `0x6b2ee8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 194 | `0x6b2eec` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6b2ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6b2ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6b2ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6b2ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6b2ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6b2ef0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6b2f0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (register, 0x4018, 8), (const, 0x40400000, 4), (c...` | Direct function call |
| 209 | `0x6b2f0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6b2f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6b2f0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6b2f0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b2f0c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b2f0c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b2f10` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6b2f14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x6b2f14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x6b2f14` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6b2f14` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6b2f14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b2f14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6b2f18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b59, 8)` | Load value from memory address |
| 230 | `0x6b2f18` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b2f18` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6b2f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b2f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 234 | `0x6b2f2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 235 | `0x6b2f2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6b2f2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6b2f2c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6b2f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6b2f2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b2f2c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b2f38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x6b2f38` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6b2f3c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x6b2f3c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b2f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6b2f40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer subtraction |
| 254 | `0x6b2f48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 255 | `0x6b2f48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6b2f48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6b2f48` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b2f48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b2f48` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b2f58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d24, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x6b2f58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x6b2f58` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6b2f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x6b2f58` | **CAST** | `(unique, 0x10000d24, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 272 | `0x6b2f5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x6b2f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6b2f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x6b2f60` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6b2f64` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6b2f64` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6b2f64` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6b2f64` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6b2f64` | **PIECE** | `(unique, 0x10000199, 8)` | `(unique, 0x1000019d, 4), (unique, 0x10000199, 4)` | Concatenate two values into a larger one |
| 281 | `0x6b2f64` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8)` | Load value from memory address |
| 282 | `0x6b2f64` | **LOAD** | `(unique, 0x1000019d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8)` | Load value from memory address |
| 283 | `0x6b2f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 284 | `0x6b2f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 285 | `0x6b2f6c` | **CBRANCH** | `` | `(ram, 0x6b2f70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6b2f6c` | **COPY** | `(unique, 0x10000cc4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 287 | `0x6b2f6c` | **COPY** | `(unique, 0x10000cc8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 288 | `0x6b2f70` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000cc4, 4), (unique, 0x10000cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6b2f70` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6b2f70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d28, 8)` | Type cast without changing bit representation |
| 291 | `0x6b2f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (un...` | Direct function call |
| 292 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000199, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6b2f88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000cfc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6b2f88` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6b2f88` | **COPY** | `(unique, 0x10000cfc, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 307 | `0x6b2f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x6b2f90` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6b2f9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 310 | `0x6b2f9c` | **CBRANCH** | `` | `(ram, 0x6b2fc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6b2f9c` | **COPY** | `(unique, 0x10000d00, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 312 | `0x6b2fac` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6b2fac` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6b2fac` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6b2fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6b2fb8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6b2fb8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6b2fb8` | **PTRADD** | `(unique, 0x10000409, 8)` | `(unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6b2fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6b2fbc` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 321 | `0x6b2fc0` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 322 | `0x6b2fc4` | **BRANCH** | `` | `(ram, 0x6b2ffc, 1)` | Unconditional jump to target address |
| 323 | `0x6b2fc8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 324 | `0x6b2fcc` | **BRANCH** | `` | `(ram, 0x6b316c, 1)` | Unconditional jump to target address |
| 325 | `0x6b2fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd1, 8), (register, 0x5120, 4)` | Store value to memory address |
| 326 | `0x6b2fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 327 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6b2fd0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6b2fd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000471, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6b2fd0` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000b69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6b2fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 358 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6b2fd4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6b2fd4` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6b2fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6b2fd8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6b2fe4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d6c, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x6b2fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d70, 8), (register, 0x4000, 8)` | Store value to memory address |
| 383 | `0x6b2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6b2fe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6b2fe4` | **INT_MULT** | `(unique, 0x10000549, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 386 | `0x6b2fe4` | **INT_ADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 387 | `0x6b2fe4` | **INT_MULT** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Integer multiplication |
| 388 | `0x6b2fe4` | **INT_ADD** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000b49, 8), (const, 0x8, 8)` | Integer addition |
| 389 | `0x6b2fe4` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6b2fe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b81, 8), (unique, 0x10000b79, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6b2fe4` | **CAST** | `(unique, 0x10000d6c, 4)` | `(stack, 0xffffffffffffff10, 4)` | Type cast without changing bit representation |
| 392 | `0x6b2fe4` | **CAST** | `(unique, 0x10000d70, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 393 | `0x6b2fe8` | **LOAD** | `(unique, 0x10000d78, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x6b2fe8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6b2fe8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6b2fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000571, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6b2fe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d78, 8)` | Type cast without changing bit representation |
| 398 | `0x6b2fec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x6b2ff4` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 400 | `0x6b2ff4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6b2ff4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6b2ff4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6b2ff8` | **BRANCH** | `` | `(ram, 0x6b314c, 1)` | Unconditional jump to target address |
| 416 | `0x6b2ff8` | **COPY** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 417 | `0x6b2ffc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6b2ffc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000d00, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6b2ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6b2ffc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6b3000` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee90, 8), (unique, 0x78c00, 4)` | Direct function call |
| 435 | `0x6b3000` | **INT_ZEXT** | `(unique, 0x10000d30, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6b3000` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6b3000` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6b3000` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d30, 8)` | Type cast without changing bit representation |
| 451 | `0x6b3008` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d38, 4)` | Sign-extend integer to a larger bit-width |
| 452 | `0x6b3008` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 453 | `0x6b3008` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6b3008` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6b3008` | **CAST** | `(unique, 0x10000d38, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 456 | `0x6b300c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x6b300c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6b3010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 459 | `0x6b3010` | **CBRANCH** | `` | `(ram, 0x6b314c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6b3014` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 461 | `0x6b3014` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 462 | `0x6b3014` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6b3014` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6b3014` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000599, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6b3014` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6b3018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6b3030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (un...` | Direct function call |
| 468 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x47c00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x48000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000cdc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6b3030` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6b3030` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6b3030` | **COPY** | `(unique, 0x10000cdc, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 483 | `0x6b3038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x6b3038` | **CBRANCH** | `` | `(ram, 0x6b314c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x6b3038` | **COPY** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 486 | `0x6b303c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x6b303c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6b303c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6b303c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6b303c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6b3040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8)` | Load value from memory address |
| 492 | `0x6b3040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 493 | `0x6b3040` | **PTRADD** | `(unique, 0x10000d3c, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6b3040` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6b3040` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d3c, 8)` | Type cast without changing bit representation |
| 496 | `0x6b3044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x6b3044` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6b3044` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6b3044` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6b3044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000619, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6b3048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6b304c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 503 | `0x6b3050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6b3050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c8c, 8), (unique, 0x10000c94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6b3050` | **COPY** | `(unique, 0x10000c8c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 506 | `0x6b3050` | **COPY** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000d44, 8)` | Direct copy/assignment of a value |
| 507 | `0x6b3050` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 508 | `0x6b3054` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd9, 8)` | Load value from memory address |
| 509 | `0x6b3054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 510 | `0x6b3054` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6b3054` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6b3054` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6b3054` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000651, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6b3054` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6b3054` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6b3058` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x6b3058` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6b3058` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6b3058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6b305c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 521 | `0x6b3060` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 522 | `0x6b3064` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 523 | `0x6b3068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 524 | `0x6b3068` | **CBRANCH** | `` | `(ram, 0x6b3088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x6b306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 526 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6b306c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6b306c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6b3070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x6b3070` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6b3070` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6b3070` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6b3070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6b3074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 541 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6b3074` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6b3074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6b3078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x6b3078` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6b3078` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6b3078` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6b3078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6b307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 556 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6b307c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6b307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6b3080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x6b3080` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6b3080` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6b3080` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6b3080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000739, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6b3084` | **BRANCH** | `` | `(ram, 0x6b3090, 1)` | Unconditional jump to target address |
| 571 | `0x6b3088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8), (register, 0x5040, 4)` | Store value to memory address |
| 572 | `0x6b3088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 573 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6b3088` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6b3088` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6b3088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000799, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6b3088` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100007a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6b3088` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6b3088` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6b3088` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6b3088` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6b308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 604 | `0x6b308c` | **COPY** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 605 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6b308c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6b308c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6b308c` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6b308c` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6b308c` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000819, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6b308c` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6b308c` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6b308c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000849, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6b3090` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100001a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6b3090` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6b3090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6b3094` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6b3094` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6b3094` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6b3094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x6b3098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 635 | `0x6b309c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6b309c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c7c, 8), (unique, 0x10000c84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6b309c` | **COPY** | `(unique, 0x10000c7c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 638 | `0x6b309c` | **COPY** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000d4c, 8)` | Direct copy/assignment of a value |
| 639 | `0x6b309c` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 640 | `0x6b30a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 641 | `0x6b30a0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 642 | `0x6b30a0` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6b30a0` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6b30a0` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6b30a0` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6b30a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6b30a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6b30a4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be9, 8)` | Load value from memory address |
| 649 | `0x6b30a4` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6b30a4` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6b30a4` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000bb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6b30a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6b30b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 654 | `0x6b30bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 655 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6b30bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6b30bc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6b30c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 670 | `0x6b30c4` | **CBRANCH** | `` | `(ram, 0x6b3144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 671 | `0x6b30c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x6b30c8` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6b30c8` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6b30c8` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6b30c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000921, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6b30cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 677 | `0x6b30d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 678 | `0x6b30d0` | **CBRANCH** | `` | `(ram, 0x6b30d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6b30d0` | **COPY** | `(unique, 0x10000ccc, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 680 | `0x6b30d0` | **COPY** | `(unique, 0x10000cd0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 681 | `0x6b30d4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6b30d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6b30d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x6b30dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x6b30dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c6c, 8), (unique, 0x10000c74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6b30dc` | **COPY** | `(unique, 0x10000c6c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 687 | `0x6b30dc` | **COPY** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000d54, 8)` | Direct copy/assignment of a value |
| 688 | `0x6b30dc` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 689 | `0x6b30e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000951, 8)` | Load value from memory address |
| 690 | `0x6b30e0` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6b30e0` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000941, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6b30e0` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x6b30e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 694 | `0x6b30e8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 695 | `0x6b30f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 696 | `0x6b30f0` | **CBRANCH** | `` | `(ram, 0x6b3144, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6b30f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6b311c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10000d64, 8), (c...` | Direct function call |
| 699 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000cd4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000cd8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000ce0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6b311c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6b311c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6b311c` | **COPY** | `(unique, 0x10000cd4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 714 | `0x6b311c` | **COPY** | `(unique, 0x10000cd8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 715 | `0x6b311c` | **COPY** | `(unique, 0x10000ce0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 716 | `0x6b311c` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x6b3120` | **CBRANCH** | `` | `(ram, 0x6b3144, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 718 | `0x6b3124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x6b3124` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x6b3124` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6b3124` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6b3124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000991, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x6b3128` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 724 | `0x6b3128` | **CBRANCH** | `` | `(ram, 0x6b2fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 725 | `0x6b312c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 726 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6b312c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6b312c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6b3130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 736 | `0x6b3130` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x6b3130` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6b3130` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6b3130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6b3134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 741 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6b3134` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6b3134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6b3138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 751 | `0x6b3138` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6b3138` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6b3138` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6b3138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a11, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x6b313c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 756 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6b313c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6b313c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6b3140` | **BRANCH** | `` | `(ram, 0x6b2fd8, 1)` | Unconditional jump to target address |
| 766 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6b3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6b3144` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6b3148` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 781 | `0x6b3148` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6b3148` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6b3148` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6b3148` | **COPY** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 797 | `0x6b314c` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 798 | `0x6b314c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100001a1, 8), (unique, 0x10000cac, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 1)` | `(stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6b314c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6b314c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6b3150` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x6b3154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 816 | `0x6b3154` | **CBRANCH** | `` | `(ram, 0x6b2ffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 817 | `0x6b3168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d80, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 818 | `0x6b3168` | **CBRANCH** | `` | `(ram, 0x6b3284, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 819 | `0x6b3168` | **COPY** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 820 | `0x6b3168` | **COPY** | `(unique, 0x10000cec, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 821 | `0x6b3168` | **CAST** | `(unique, 0x10000d80, 4)` | `(stack, 0xffffffffffffff10, 4)` | Type cast without changing bit representation |
| 822 | `0x6b316c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000cbc, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6b316c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6b316c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6b316c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6b316c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6b316c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000cec, 8), (unique, 0x10000d00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6b316c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x6b316c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x6b317c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6b317c` | **PTRADD** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x6b317c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac9, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6b317c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad1, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6b3184` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6b3184` | **PTRADD** | `(unique, 0x10000ae9, 8)` | `(unique, 0x100001f9, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x6b3184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae9, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6b3188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d84, 8)` | Store value to memory address |
| 845 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6b3188` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6b3188` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x6b3188` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xd8c120, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x6b3188` | **PTRADD** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x6b3188` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af9, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6b3188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b01, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6b3188` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 859 | `0x6b318c` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (unique, 0x10000d8c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 860 | `0x6b318c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6b318c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6b318c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6b318c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6b318c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6b318c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6b318c` | **CAST** | `(unique, 0x10000d8c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 874 | `0x6b3190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 875 | `0x6b3190` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6b3190` | **PTRADD** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000229, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x6b3190` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b19, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6b3190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b21, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x6b3194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 880 | `0x6b3194` | **CBRANCH** | `` | `(ram, 0x6b31ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 881 | `0x6b3198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc9, 8)` | Load value from memory address |
| 882 | `0x6b3198` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x6b319c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 884 | `0x6b319c` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x6b31a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 886 | `0x6b31a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 887 | `0x6b31a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6b31a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6b31a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6b31a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6b31a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6b31a8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6b31ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6b31ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x6b31ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6b31ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6b31ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6b31ac` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6b31ac` | **COPY** | `(unique, 0x10000c64, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 914 | `0x6b31b8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x6b31b8` | **PTRADD** | `(unique, 0x10000b39, 8)` | `(unique, 0x100001c9, 8), (register, 0x4098, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x6b31b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b39, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x6b31c4` | **CALL** | `` | `(ram, 0x6ab3b8, 8), (unique, 0x23700, 8), (unique, 0x10000d94, 8)` | Direct function call |
| 918 | `0x6b31c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6b31c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6b31c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6b31c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6b31c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6b31c4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6b31c4` | **CAST** | `(unique, 0x10000d94, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 932 | `0x6b31cc` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 933 | `0x6b31cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6b31cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6b31cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6b31cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6b31cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6b31cc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6b31d4` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 947 | `0x6b31d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6b31d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6b31d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6b31d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6b31d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6b31d4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6b31d8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 961 | `0x6b31d8` | **INT_ADD** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000c64, 8), (const, 0x538, 8)` | Integer addition |
| 962 | `0x6b31d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d9c, 8)` | Type cast without changing bit representation |
| 963 | `0x6b31e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 964 | `0x6b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6b31e0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6b31f4` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 978 | `0x6b31f4` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 979 | `0x6b31f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6b31f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6b31f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6b31f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6b31f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6b31f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6b31f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6b3208` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000da4, 8), (c...` | Direct function call |
| 994 | `0x6b3208` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6b3208` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6b3208` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6b3208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6b3208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6b3208` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6b3208` | **CAST** | `(unique, 0x10000da4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1008 | `0x6b3210` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000dac, 4)` | Signed integer less-than (<) |
| 1009 | `0x6b3210` | **CBRANCH** | `` | `(ram, 0x6b3288, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x6b3210` | **CAST** | `(unique, 0x10000dac, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 1011 | `0x6b3214` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 1012 | `0x6b3218` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x6b3218` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000db0, 8)` | Type cast without changing bit representation |
| 1014 | `0x6b321c` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000176, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x6b3220` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1016 | `0x6b3224` | **LOAD** | `(unique, 0x10000db8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1017 | `0x6b3224` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6b3224` | **MULTIEQUAL** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6b3224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6b3224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6b3224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6b3224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6b3224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6b3224` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x6b3224` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000db8, 8)` | Type cast without changing bit representation |
| 1033 | `0x6b3230` | **CALL** | `` | `(ram, 0x6ab6a8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 1034 | `0x6b3230` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6b3230` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6b3230` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6b3230` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6b3230` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6b3230` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6b3238` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 1048 | `0x6b3238` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6b3238` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6b3238` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6b3238` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6b3238` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x6b3238` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x6b3240` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 1062 | `0x6b3240` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x6b3240` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6b3240` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6b3240` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6b3240` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6b3240` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6b3244` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1076 | `0x6b3244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x6b324c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1078 | `0x6b324c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6b324c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6b324c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x6b324c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6b324c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6b324c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6b325c` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1092 | `0x6b325c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6b325c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6b325c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6b325c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6b325c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6b325c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6b3260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x6b3270` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000dc0, 8), (c...` | Direct function call |
| 1107 | `0x6b3270` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6b3270` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6b3270` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6b3270` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6b3270` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6b3270` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6b3270` | **CAST** | `(unique, 0x10000dc0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1121 | `0x6b3274` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1122 | `0x6b3278` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1123 | `0x6b3278` | **CBRANCH** | `` | `(ram, 0x6b3224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x6b3284` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x6b3288` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1133 | `0x6b3288` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1134 | `0x6b3288` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1135 | `0x6b3288` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1136 | `0x6b3288` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1137 | `0x6b3288` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1138 | `0x6b3288` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1139 | `0x6b3288` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1140 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1141 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1142 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1143 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1144 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1145 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1146 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1147 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1148 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1149 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1150 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1151 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1152 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1153 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1154 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1155 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1156 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1157 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1158 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1159 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1160 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1161 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1162 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1163 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1164 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1165 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1166 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1167 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1168 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1169 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1170 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1171 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1172 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1173 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1174 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1175 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1176 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1177 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1178 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1179 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1180 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1181 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1182 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1183 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1184 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1185 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1186 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1187 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1188 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1189 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1190 | `0x6b32b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1191 | `0x6b32b4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 1192 | `0x6b32b4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 1193 | `0x6b32b4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 1194 | `0x6b32b4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 1195 | `0x6b32b4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 1196 | `0x6b32b4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 1197 | `0x6b32b4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 1198 | `0x6b32b4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 1199 | `0x6b32b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ABS | Floating-point absolute value |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 880 | 6246 | 5366 |
| this_01 | (unique, 0x23700, 8) | ? | — | 874 | 6256 | 5382 |
| uVar3 | (unique, 0x10000c64, 8) | ? | — | 6229 | 6420 | 191 |
| bVar4 | (register, 0x4000, 1) | ? | — | 157 | 162 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 266 | 271 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 737 | 742 | 5 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6022 | 6425 | 403 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1402 | 6407 | 5005 |
| pCVar1 | (unique, 0x10000c9c, 8) | ? | — | 1402 | 6427 | 5025 |
| pCVar1 | (unique, 0x10000ca4, 8) | ? | — | 1402 | 6428 | 5026 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1397 | 6101 | 4704 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1396 | 6182 | 4786 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1393 | 6460 | 5067 |
| pCVar2 | (unique, 0x10000c6c, 8) | ? | — | 1393 | 6421 | 5028 |
| pCVar2 | (unique, 0x10000c74, 8) | ? | — | 1393 | 6422 | 5029 |
| pCVar2 | (unique, 0x10000c7c, 8) | ? | — | 1396 | 6423 | 5027 |
| pCVar2 | (unique, 0x10000c84, 8) | ? | — | 1396 | 6424 | 5028 |
| pCVar2 | (unique, 0x10000c8c, 8) | ? | — | 1397 | 6425 | 5028 |
| pCVar2 | (unique, 0x10000c94, 8) | ? | — | 1397 | 6426 | 5029 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 165 | 5990 | 5825 |
| pCVar6 | (unique, 0x10000cbc, 8) | ? | — | 1918 | 6431 | 4513 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1918 | 6466 | 4548 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 387 | 6444 | 6057 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 941 | 6472 | 5531 |
| PedOcc | (register, 0x4000, 4) | ? | — | 328 | 6451 | 6123 |
| PedOcc_00 | (register, 0x4000, 4) | ? | — | 436 | 6454 | 6018 |
| pPed | (register, 0x4000, 8) | ? | — | 475 | 6214 | 5739 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 1898 | 6430 | 4532 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1899 | 6429 | 4530 |
| pCVar7 | (unique, 0x100001a1, 8) | ? | — | 1912 | 5492 | 3580 |
| pCVar7 | (unique, 0x10000cac, 8) | ? | — | 1912 | 6429 | 4517 |
| pCVar7 | (unique, 0x10000cb4, 8) | ? | — | 1912 | 6430 | 4518 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1912 | 6431 | 4519 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1912 | 6453 | 4541 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| x | (register, 0x5120, 4) | ? | — | 605 | 6436 | 5831 |
| fVar24 | (register, 0x5040, 4) | ? | — | 534 | 1067 | 533 |
| fVar24 | (register, 0x5100, 4) | ? | — | 593 | 6437 | 5844 |
| fVar25 | (unique, 0x10000cc4, 4) | ? | — | 4289 | 6432 | 2143 |
| fVar25 | (unique, 0x10000cc8, 4) | ? | — | 4289 | 6433 | 2144 |
| fVar25 | (register, 0x5120, 4) | ? | — | 319 | 6432 | 6113 |
| fVar25 | (register, 0x5160, 4) | ? | — | 4289 | 6443 | 2154 |
| iGroupSize | (register, 0x4010, 4) | ? | — | 403 | 6445 | 6042 |
| eGroupType | (register, 0x4008, 4) | ? | — | 324 | 475 | 151 |
| iDefaultTaskAllocatorType | (register, 0x4020, 4) | ? | — | — | — | — |
| local_e8 | (unique, 0x47c00, 4) | ? | — | 448 | 4509 | 4061 |
| local_e8 | (unique, 0x10000cd4, 4) | ? | — | 4511 | 6436 | 1925 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4499 | 4499 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4499 | 4500 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4500 | 4501 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4501 | 4538 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4502 | 4503 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4503 | 4538 | 35 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4504 | 4538 | 34 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4504 | 4505 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4505 | 4506 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4506 | 4507 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4507 | 4536 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4513 | 4530 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4508 | 4534 | 26 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4508 | 4530 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4509 | 4530 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4510 | 4531 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4511 | 4531 | 20 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4512 | 4531 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4512 | 4530 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4530 | 4536 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4514 | 4536 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4514 | 4537 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4515 | 4537 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4516 | 4537 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4516 | 4517 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4517 | 4518 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4518 | 4519 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4519 | 4520 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4520 | 4521 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4521 | 4532 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4522 | 4532 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4522 | 4523 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4523 | 4524 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4524 | 4525 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4525 | 4526 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4526 | 4527 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4527 | 4532 | 5 |
| vLeaderPos | (register, 0x4018, 8) | ? | — | 157 | 6415 | 6258 |
| local_f0 | (unique, 0x22f00, 4) | ? | — | 781 | 4450 | 3669 |
| local_f0 | (register, 0x40d0, 4) | ? | — | 919 | 6470 | 5551 |
| local_f0 | (register, 0x40d0, 4) | ? | — | 4359 | 4360 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 432 | 4454 | 4022 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 781 | 6461 | 5680 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4359 | 6464 | 2105 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4459 | 4459 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4459 | 4460 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4460 | 4461 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4461 | 4498 | 37 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4462 | 4463 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4463 | 4498 | 35 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4464 | 4498 | 34 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4464 | 4465 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4465 | 4466 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4466 | 4467 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4467 | 4494 | 27 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4473 | 4490 | 17 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4468 | 4494 | 26 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4468 | 4490 | 22 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4469 | 4490 | 21 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 634 | 4491 | 3857 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4471 | 4491 | 20 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4472 | 4491 | 19 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4472 | 4490 | 18 |
| local_ec | (stack, 0xffffffffffffff14, 1) | ? | — | 4490 | 4494 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4703 | 4703 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4703 | 4704 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4704 | 4705 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4705 | 4742 | 37 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4706 | 4707 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4707 | 4742 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4708 | 4742 | 34 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4708 | 4709 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 316 | 4709 | 4393 |
| local_d8 | (unique, 0x10000199, 8) | ? | — | 4631 | 6417 | 1786 |
| local_d8 | (unique, 0x10000cec, 8) | ? | — | 4660 | 6441 | 1781 |
| local_d8 | (unique, 0x10000d00, 8) | ? | — | 4658 | 6444 | 1786 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4631 | 4631 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4637 | 4652 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4637 | 4654 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4632 | 4658 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4632 | 4654 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4633 | 4654 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4634 | 4655 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4635 | 4655 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4636 | 4655 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4636 | 4654 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4654 | 6441 | 1787 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4638 | 4660 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4638 | 4661 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4639 | 4661 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4640 | 6467 | 1827 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4640 | 4641 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4641 | 4642 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4642 | 4643 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4643 | 4644 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4644 | 4645 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4645 | 4656 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4646 | 4656 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4646 | 4647 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4647 | 4648 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4648 | 4649 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4649 | 4650 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4650 | 4651 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 4651 | 4656 | 5 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 122 | 2266 | 2144 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 103 | 2266 | 2163 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 58 | 2266 | 2208 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 98 | 2266 | 2168 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 92 | 2266 | 2174 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 86 | 2266 | 2180 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 80 | 2266 | 2186 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 74 | 2266 | 2192 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 68 | 2266 | 2198 |
| pCVar11 | (unique, 0x100001a9, 8) | ? | — | 2259 | 5493 | 3234 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 167 | 6000 | 5833 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 494 | 6106 | 5612 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 583 | 6164 | 5581 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 562 | 2259 | 1697 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 637 | 6191 | 5554 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 744 | 6205 | 5461 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 846 | 6273 | 5427 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 885 | 6469 | 5584 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 952 | 6473 | 5521 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1927 | 6255 | 4328 |
| lVar14 | (register, 0x4098, 8) | ? | — | 110 | 2403 | 2293 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1101 | 2403 | 1302 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1076 | 2403 | 1327 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1081 | 2403 | 1322 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1084 | 2403 | 1319 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1089 | 2403 | 1314 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1094 | 2403 | 1309 |
| lVar14 | (register, 0x4098, 8) | ? | — | 1097 | 2403 | 1306 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 4378 | 6471 | 2093 |
| puVar15 | (unique, 0x10000176, 8) | ? | — | 4378 | 6232 | 1854 |
| puVar15 | (register, 0x40b8, 8) | ? | — | 937 | 6232 | 5295 |
| lVar12 | (register, 0x4048, 8) | ? | — | 2315 | 6239 | 3924 |
| lVar12 | (register, 0x4048, 8) | ? | — | 113 | 2315 | 2202 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1102 | 2315 | 1213 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1079 | 2315 | 1236 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1082 | 2315 | 1233 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1085 | 2315 | 1230 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1092 | 2315 | 1223 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1095 | 2315 | 1220 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1098 | 2315 | 1217 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 974 | 2428 | 1454 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 934 | 2428 | 1494 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 974 | 2428 | 1454 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 790 | 2435 | 1645 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 430 | 2435 | 2005 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 790 | 2435 | 1645 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 480 | 6094 | 5614 |
| uVar18 | (register, 0x5000, 4) | ? | — | 6402 | 6447 | 45 |
| fVar19 | (unique, 0x10000ccc, 4) | ? | — | 4333 | 6434 | 2101 |
| fVar19 | (unique, 0x10000cd0, 4) | ? | — | 4333 | 6435 | 2102 |
| fVar19 | (register, 0x5000, 4) | ? | — | 227 | 235 | 8 |
| fVar19 | (register, 0x5000, 4) | ? | — | 309 | 350 | 41 |
| fVar19 | (register, 0x5000, 4) | ? | — | 544 | 1071 | 527 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 682 | 6439 | 5757 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 599 | 6434 | 5835 |
| pCVar16 | (register, 0x40c0, 8) | ? | — | 882 | 6230 | 5348 |
| pCVar16 | (register, 0x40c8, 8) | ? | — | 949 | 6234 | 5285 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 2445 | 6026 | 3581 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 2445 | 6222 | 3777 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 488 | 6222 | 5734 |
| fVar22 | (register, 0x5000, 4) | ? | — | 630 | 638 | 8 |
| fVar22 | (register, 0x5020, 4) | ? | — | 539 | 1069 | 530 |
| uVar23 | (register, 0x5024, 4) | ? | — | 6412 | 6450 | 38 |
| uVar20 | (register, 0x5004, 4) | ? | — | 6403 | 6449 | 46 |
| uVar21 | (register, 0x5020, 4) | ? | — | 6411 | 6448 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupPlacer * | 1 |
| iGroupSize | int | 1 |
| eGroupType | ePedType | 1 |
| iDefaultTaskAllocatorType | int | 1 |
| vLeaderPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b2ec0 | PTRSUB@0x6b2ec4, PTRSUB@0x6b2ec4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b3050 | PTRSUB@0x6b3054, PTRSUB@0x6b3054, PTRSUB@0x6b3058 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b309c | PTRSUB@0x6b30a0, PTRSUB@0x6b30a0, PTRSUB@0x6b30a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b30dc | PTRSUB@0x6b30e0, PTRSUB@0x6b311c |
| pCVar6 | (register, 0x4000, 8) | 0x6b316c | CAST@0x6b318c |
| pCVar7 | (register, 0x4000, 8) | 0x6b314c | COPY@0x6b3168 |
| fVar25 | (register, 0x5160, 4) | 0x6b2f70 | COPY@0x6b2f88, COPY@0x6b3030 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b2ef0 | INDIRECT@0x6b2f0c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b2ffc | INDIRECT@0x6b3000 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b3144 | INDIRECT@0x6b3148 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b314c | MULTIEQUAL@0x6b2ffc, MULTIEQUAL@0x6b316c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b316c | INDIRECT@0x6b318c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b31ac | INDIRECT@0x6b31c4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x6b3224 | INDIRECT@0x6b3230 |
| local_f0 | (register, 0x40d0, 4) | 0x6b316c | CAST@0x6b3210, INT_ZEXT@0x6b3214 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b2ffc | CAST@0x6b2fe4, INT_ADD@0x6b2fec, MULTIEQUAL@0x6b314c, MULTIEQUAL@0x6b314c, MULTIEQUAL@0... |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x6b314c | MULTIEQUAL@0x6b2ffc, CAST@0x6b3168, MULTIEQUAL@0x6b316c |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x6b2ef0 | INDIRECT@0x6b2f0c |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x6b2ffc | INDIRECT@0x6b3000 |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x6b3144 | INDIRECT@0x6b3148 |
| local_ec | (stack, 0xffffffffffffff14, 1) | 0x6b314c | MULTIEQUAL@0x6b2ffc |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x6b2ef0 | INDIRECT@0x6b2f0c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b2ffc | INDIRECT@0x6b3000 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b3144 | INDIRECT@0x6b3148 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b314c | MULTIEQUAL@0x6b2ffc, COPY@0x6b3168 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b316c | INDIRECT@0x6b318c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b31ac | COPY@0x6b31ac, CAST@0x6b31c4, INDIRECT@0x6b31c4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x6b3224 | INDIRECT@0x6b3230 |
| pbVar10 | (register, 0x4040, 8) | 0x6b2e5c | STORE@0x6b2e6c |
| pCVar11 | (register, 0x4040, 8) | 0x6b3090 | PTRSUB@0x6b3090, INT_NOTEQUAL@0x6b3098 |
| lVar14 | (register, 0x4098, 8) | 0x6b2e5c | PTRADD@0x6b317c, PTRADD@0x6b3184, PTRADD@0x6b3188, PTRADD@0x6b3190, PTRADD@0x6b31b8, SU... |
| puVar15 | (unique, 0x10000176, 8) | 0x6b3224 | PTRADD@0x6b321c |
| lVar12 | (register, 0x4048, 8) | 0x6b2e5c | PTRADD@0x6b2e78, PTRADD@0x6b2e80, PTRADD@0x6b2e88 |
| lVar12 | (register, 0x40c0, 8) | 0x6b3224 | INT_ADD@0x6b3274 |
| lVar12 | (register, 0x40c8, 8) | 0x6b2ffc | INT_ADD@0x6b314c |
| fVar19 | (register, 0x51a0, 4) | 0x6b30d4 | FLOAT_SUB@0x6b30e4, COPY@0x6b311c, STORE@0x6b2fd4, STORE@0x6b313c |
| pfVar17 | (register, 0x40d0, 8) | 0x6b2ffc | PTRADD@0x6b3040, LOAD@0x6b3040, PTRADD@0x6b3150 |

### SSA Def-Use Graph

Nodes: 216 | Edges: 544

## Decompiler AST

Nodes: 2464 | Edges: 2463

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2d64 | — |
| block_1 | BlockNode | B1 | 0x6b2e08 | — |
| block_2 | BlockNode | B2 | 0x6b2dac | — |
| block_3 | BlockNode | B3 | 0x6b2e14 | — |
| block_4 | BlockNode | B4 | 0x6b2db8 | — |
| block_5 | BlockNode | B5 | 0x6b2e20 | — |
| block_6 | BlockNode | B6 | 0x6b2dc4 | — |
| block_7 | BlockNode | B7 | 0x6b2e2c | — |
| block_8 | BlockNode | B8 | 0x6b2dd0 | — |
| block_9 | BlockNode | B9 | 0x6b2e38 | — |
| block_10 | BlockNode | B10 | 0x6b2ddc | — |
| block_11 | BlockNode | B11 | 0x6b2e44 | — |
| block_12 | BlockNode | B12 | 0x6b2de8 | — |
| block_13 | BlockNode | B13 | 0x6b2e50 | — |
| block_14 | BlockNode | B14 | 0x6b2df4 | — |
| block_15 | BlockNode | B15 | 0x6b3284 | — |
| block_16 | BlockNode | B16 | 0x6b2dfc | — |
| block_17 | BlockNode | B17 | 0x6b2e5c | — |
| block_18 | BlockNode | B18 | 0x6b2ea4 | — |
| block_19 | BlockNode | B19 | 0x6b2ec0 | — |
| block_20 | BlockNode | B20 | 0x6b2ec0 | — |
| block_21 | BlockNode | B21 | 0x6b3284 | — |
| block_22 | BlockNode | B22 | 0x6b2ef0 | — |
| block_23 | BlockNode | B23 | 0x6b2f14 | — |
| block_24 | BlockNode | B24 | 0x6b2f3c | — |
| block_25 | BlockNode | B25 | 0x6b2f64 | — |
| block_26 | BlockNode | B26 | 0x6b2f6c | — |
| block_27 | BlockNode | B27 | 0x6b2f70 | — |
| block_28 | BlockNode | B28 | 0x6b2f94 | — |
| block_29 | BlockNode | B29 | 0x6b2fc8 | — |
| block_30 | BlockNode | B30 | 0x6b2fa0 | — |
| block_31 | BlockNode | B31 | 0x6b2ffc | — |
| block_32 | BlockNode | B32 | 0x6b3014 | — |
| block_33 | BlockNode | B33 | 0x6b303c | — |
| block_34 | BlockNode | B34 | 0x6b3050 | — |
| block_35 | BlockNode | B35 | 0x6b3050 | — |
| block_36 | BlockNode | B36 | 0x6b3088 | — |
| block_37 | BlockNode | B37 | 0x6b306c | — |
| block_38 | BlockNode | B38 | 0x6b3090 | — |
| block_39 | BlockNode | B39 | 0x6b309c | — |
| block_40 | BlockNode | B40 | 0x6b309c | — |
| block_41 | BlockNode | B41 | 0x6b30c8 | — |
| block_42 | BlockNode | B42 | 0x6b30d0 | — |
| block_43 | BlockNode | B43 | 0x6b30d4 | — |
| block_44 | BlockNode | B44 | 0x6b30dc | — |
| block_45 | BlockNode | B45 | 0x6b30dc | — |
| block_46 | BlockNode | B46 | 0x6b30f4 | — |
| block_47 | BlockNode | B47 | 0x6b3124 | — |
| block_48 | BlockNode | B48 | 0x6b2fd0 | — |
| block_49 | BlockNode | B49 | 0x6b312c | — |
| block_50 | BlockNode | B50 | 0x6b2fd8 | — |
| block_51 | BlockNode | B51 | 0x6b3144 | — |
| block_52 | BlockNode | B52 | 0x6b314c | — |
| block_53 | BlockNode | B53 | 0x6b3158 | — |
| block_54 | BlockNode | B54 | 0x6b3284 | — |
| block_55 | BlockNode | B55 | 0x6b316c | — |
| block_56 | BlockNode | B56 | 0x6b3198 | — |
| block_57 | BlockNode | B57 | 0x6b31ac | — |
| block_58 | BlockNode | B58 | 0x6b3288 | — |
| block_59 | BlockNode | B59 | 0x6b3214 | — |
| block_60 | BlockNode | B60 | 0x6b3224 | — |
| block_61 | BlockNode | B61 | 0x6b327c | — |
| block_62 | BlockNode | B62 | 0x6b3284 | — |
| stmt_0 | StmtNode | assignment | 0x6b2d94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2d9c | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000d08, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2d9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000d08, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b2da8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b2e08, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2db0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2db0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000251, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6b2db4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b2e14, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2dbc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x10000259, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2dbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b2dc0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b2e20, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2dc8 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b2dc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000261, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b2dcc | 12 |
| expr_25 | ExprNode | None (ram, 0x6b2e2c, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2dd4 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x10000269, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2dd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000269, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b2dd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b2e38, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2de0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x10000271, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2de0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000271, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b2de4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b2e44, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2dec | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x10000279, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2dec | 20 |
| expr_41 | ExprNode | (unique, 0x10000279, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b2df0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b2e50, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2df4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b2df4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000281, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b2df8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b3284, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b2dfc | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b2e00 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b2e04 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b2e5c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b2e08 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b2e0c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b2e10 | 30 |
| expr_61 | ExprNode | None (ram, 0x6b2e5c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2e14 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2e18 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b2e1c | 33 |
| expr_67 | ExprNode | None (ram, 0x6b2e58, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2e20 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b2e24 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b2e28 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b2e58, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2e2c | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2e30 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b2e34 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b2e58, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b2e38 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 8) (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b2e3c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b2e40 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b2e58, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b2e44 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2e48 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6b2e4c | 45 |
| expr_91 | ExprNode | None (ram, 0x6b2e58, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2e50 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2e54 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2e5c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x6b2e5c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2e5c | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_102 | StmtNode | store | 0x6b2e6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2e6c | 52 |
| expr_105 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2e6c | 53 |
| expr_107 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2e6c | 54 |
| expr_109 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2e6c | 55 |
| expr_111 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b2e6c | 56 |
| expr_113 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b2e6c | 57 |
| expr_115 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b2e6c | 58 |
| expr_117 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b2e6c | 59 |
| expr_119 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b2e78 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b2e78 | 61 |
| expr_123 | ExprNode | (unique, 0x10000a99, 8) (unique, 0x100001d9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6b2e78 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a99, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6b2e7c | 63 |
| expr_127 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b2e7c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b2e7c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b2e7c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b2e7c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x85, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b2e7c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2e7c | 69 |
| expr_139 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2e7c | 70 |
| expr_141 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2e7c | 71 |
| expr_143 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2e7c | 72 |
| expr_145 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2e7c | 73 |
| expr_147 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2e7c | 74 |
| expr_149 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2e7c | 75 |
| expr_151 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b2e7c | 76 |
| expr_153 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2e80 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2e80 | 78 |
| expr_157 | ExprNode | (unique, 0x10000aa9, 8) (unique, 0x100001e9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x6b2e80 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000aa9, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6b2e84 | 80 |
| expr_161 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2e84 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x8e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b2e84 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b2e84 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b2e84 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b2e84 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b2e84 | 86 |
| expr_173 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b2e84 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b2e84 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b2e84 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b2e84 | 90 |
| expr_181 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b2e84 | 91 |
| expr_183 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b2e84 | 92 |
| expr_185 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b2e84 | 93 |
| expr_187 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | store | 0x6b2e88 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b2e88 | 95 |
| expr_191 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b2e88 | 96 |
| expr_193 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b2e88 | 97 |
| expr_195 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b2e88 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b2e88 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b2e88 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x92, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b2e88 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x92, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b2e88 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x92, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b2e88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000239, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b2e88 | 104 |
| expr_209 | ExprNode | (unique, 0x10000ab9, 8) (unique, 0x10000239, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x6b2e88 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ab9, 8), (const, 0x498, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6b2e9c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100001c1, 8), (register,... | — | — |
| stmt_214 | StmtNode | assignment | 0x6b2e9c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b2e9c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b2e9c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b2e9c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x9d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b2e9c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b2e9c | 112 |
| expr_225 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x9d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b2e9c | 113 |
| expr_227 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x9d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b2e9c | 114 |
| expr_229 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x9d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b2e9c | 115 |
| expr_231 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x9d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b2e9c | 116 |
| expr_233 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x9d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b2e9c | 117 |
| expr_235 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x9d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b2e9c | 118 |
| expr_237 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x9d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b2e9c | 119 |
| expr_239 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x9d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b2e9c | 120 |
| expr_241 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6b2ea0 | 121 |
| expr_243 | ExprNode | None (ram, 0x6b2ef0, 1), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | call | 0x6b2ea8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b2ea8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b2ea8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xa5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b2ea8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b2ea8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b2ea8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b2ea8 | 128 |
| expr_257 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xa5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b2ea8 | 129 |
| expr_259 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b2ea8 | 130 |
| expr_261 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xa5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b2ea8 | 131 |
| expr_263 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xa5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b2ea8 | 132 |
| expr_265 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xa5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b2ea8 | 133 |
| expr_267 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xa5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b2ea8 | 134 |
| expr_269 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b2ea8 | 135 |
| expr_271 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xa5, 4) | — | — |
| stmt_272 | StmtNode | load | 0x6b2eac | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b2eac | 137 |
| expr_275 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b2eac | 138 |
| expr_277 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b2eac | 139 |
| expr_279 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b2eac | 140 |
| expr_281 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b2eac | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d9, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b2eb0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b2eb0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b2eb0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b2eb0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b2eb0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000321, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b2eb4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000bf4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b2eb4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000bfc, 8) (unique, 0x10000bf4, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b2eb4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000c04, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b2eb4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000c0c, 8) (unique, 0x10000c04, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6b2eb4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000bfc, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6b2eb4 | 152 |
| expr_305 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000c0c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b2eb8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b2ebc | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6b2ec0 | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b2ec0 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b2ec0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c9c, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b2ec0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000ca4, 8) (unique, 0x10000d0c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b2ec0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000d0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b2ec4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000c14, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b2ec4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000c1c, 8) (unique, 0x10000c14, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b2ec4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000c24, 8) (unique, 0x10000c1c, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b2ec4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000c2c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b2ec4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000c34, 8) (unique, 0x10000c2c, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b2ec4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000c3c, 8) (unique, 0x10000c34, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6b2ec4 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c24, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6b2ec4 | 167 |
| expr_335 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000c3c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b2ec8 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (unique, 0x10000d14, 4), (unique, 0x10000d18, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b2ec8 | 169 |
| expr_339 | ExprNode | (register, 0x5004, 4) (unique, 0x10000d1c, 4), (unique, 0x10000d20, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b2ec8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000d14, 4) (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b2ec8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000d18, 4) (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b2ec8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000d1c, 4) (register, 0x5004, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b2ec8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000d20, 4) (register, 0x5024, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b2ecc | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b2ecc | 175 |
| expr_351 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b2ed0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b2ed4 | 177 |
| expr_355 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | call | 0x6b2ed8 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (ram, 0x32cfb0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b2ed8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0xe3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b2ed8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b2ed8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xe3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b2ed8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b2ed8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0xe3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b2ed8 | 184 |
| expr_369 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b2ed8 | 185 |
| expr_371 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b2ed8 | 186 |
| expr_373 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b2ed8 | 187 |
| expr_375 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0xe3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b2ed8 | 188 |
| expr_377 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0xe3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b2ed8 | 189 |
| expr_379 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0xe3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b2ed8 | 190 |
| expr_381 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0xe3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b2ed8 | 191 |
| expr_383 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0xe3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b2ee4 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x422a0000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b2ee8 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6b2eec | 194 |
| expr_389 | ExprNode | None (ram, 0x6b3284, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b2ef0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6b2ef0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6b2ef0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6b2ef0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6b2ef0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6b2ef0 | 200 |
| expr_401 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b2ef0 | 201 |
| expr_403 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b2ef0 | 202 |
| expr_405 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b2ef0 | 203 |
| expr_407 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b2ef0 | 204 |
| expr_409 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b2ef0 | 205 |
| expr_411 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b2ef0 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b2ef0 | 207 |
| expr_415 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6b2f0c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x330450, 8), (register, 0x4018, 8), (const, 0x40... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b2f0c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff14, 1) (stack, 0xffffffffffffff14, 1), (const, 0x10a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b2f0c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x10a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b2f0c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b2f0c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x10a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b2f0c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x10a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b2f0c | 214 |
| expr_429 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x10a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b2f0c | 215 |
| expr_431 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x10a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b2f0c | 216 |
| expr_433 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x10a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b2f0c | 217 |
| expr_435 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x10a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2d94 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 1 | 0x6b2d9c | (register, 0x40b8, 8) = int_zext((unique, 0x10000d08, 4)) | (register, 0x40b8, 8) | (unique, 0x10000d08, 4) | inferred |
| 2 | 0x6b2d9c | (unique, 0x10000d08, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d08, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x6b2da8 | if ((ram, 0xd8c150, 1)) goto (ram, 0x6b2e08, 1) |  | (ram, 0x6b2e08, 1), (ram, 0xd8c150, 1) | inferred |
| 4 | 0x6b2db0 | (register, 0x4050, 8) = ptradd((unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x6b2db0 | (unique, 0x10000251, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000251, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 6 | 0x6b2db4 | if ((ram, 0xd8c151, 1)) goto (ram, 0x6b2e14, 1) |  | (ram, 0x6b2e14, 1), (ram, 0xd8c151, 1) | inferred |
| 7 | 0x6b2dbc | (register, 0x4050, 8) = ptradd((unique, 0x10000259, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000259, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6b2dbc | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 9 | 0x6b2dc0 | if ((ram, 0xd8c152, 1)) goto (ram, 0x6b2e20, 1) |  | (ram, 0x6b2e20, 1), (ram, 0xd8c152, 1) | inferred |
| 10 | 0x6b2dc8 | (register, 0x4050, 8) = ptradd((unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6b2dc8 | (unique, 0x10000261, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000261, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 12 | 0x6b2dcc | if ((ram, 0xd8c153, 1)) goto (ram, 0x6b2e2c, 1) |  | (ram, 0x6b2e2c, 1), (ram, 0xd8c153, 1) | inferred |
| 13 | 0x6b2dd4 | (register, 0x4050, 8) = ptradd((unique, 0x10000269, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000269, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6b2dd4 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 15 | 0x6b2dd8 | if ((ram, 0xd8c154, 1)) goto (ram, 0x6b2e38, 1) |  | (ram, 0x6b2e38, 1), (ram, 0xd8c154, 1) | inferred |
| 16 | 0x6b2de0 | (register, 0x4050, 8) = ptradd((unique, 0x10000271, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000271, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6b2de0 | (unique, 0x10000271, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000271, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 18 | 0x6b2de4 | if ((ram, 0xd8c155, 1)) goto (ram, 0x6b2e44, 1) |  | (ram, 0x6b2e44, 1), (ram, 0xd8c155, 1) | inferred |
| 19 | 0x6b2dec | (register, 0x4050, 8) = ptradd((unique, 0x10000279, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000279, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6b2dec | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 21 | 0x6b2df0 | if ((ram, 0xd8c156, 1)) goto (ram, 0x6b2e50, 1) |  | (ram, 0x6b2e50, 1), (ram, 0xd8c156, 1) | inferred |
| 22 | 0x6b2df4 | (register, 0x4040, 8) = ptradd((unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6b2df4 | (unique, 0x10000281, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000281, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 24 | 0x6b2df8 | if ((ram, 0xd8c157, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (ram, 0xd8c157, 1) | inferred |
| 25 | 0x6b2dfc | (register, 0x4098, 8) = copy((const, 0x7, 8)) | (register, 0x4098, 8) | (const, 0x7, 8) | inferred |
| 26 | 0x6b2e00 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 27 | 0x6b2e04 | branch((ram, 0x6b2e5c, 1)) |  | (ram, 0x6b2e5c, 1) | inferred |
| 28 | 0x6b2e08 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6b2e0c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x6b2e10 | branch((ram, 0x6b2e5c, 1)) |  | (ram, 0x6b2e5c, 1) | inferred |
| 31 | 0x6b2e14 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 32 | 0x6b2e18 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x6b2e1c | branch((ram, 0x6b2e58, 1)) |  | (ram, 0x6b2e58, 1) | inferred |
| 34 | 0x6b2e20 | (register, 0x4098, 8) = copy((const, 0x2, 8)) | (register, 0x4098, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x6b2e24 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 36 | 0x6b2e28 | branch((ram, 0x6b2e58, 1)) |  | (ram, 0x6b2e58, 1) | inferred |
| 37 | 0x6b2e2c | (register, 0x4098, 8) = copy((const, 0x3, 8)) | (register, 0x4098, 8) | (const, 0x3, 8) | inferred |
| 38 | 0x6b2e30 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 39 | 0x6b2e34 | branch((ram, 0x6b2e58, 1)) |  | (ram, 0x6b2e58, 1) | inferred |
| 40 | 0x6b2e38 | (register, 0x4098, 8) = copy((const, 0x4, 8)) | (register, 0x4098, 8) | (const, 0x4, 8) | inferred |
| 41 | 0x6b2e3c | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 42 | 0x6b2e40 | branch((ram, 0x6b2e58, 1)) |  | (ram, 0x6b2e58, 1) | inferred |
| 43 | 0x6b2e44 | (register, 0x4098, 8) = copy((const, 0x5, 8)) | (register, 0x4098, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x6b2e48 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 45 | 0x6b2e4c | branch((ram, 0x6b2e58, 1)) |  | (ram, 0x6b2e58, 1) | inferred |
| 46 | 0x6b2e50 | (register, 0x4098, 8) = copy((const, 0x6, 8)) | (register, 0x4098, 8) | (const, 0x6, 8) | inferred |
| 47 | 0x6b2e54 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 48 | 0x6b2e5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4050, 8)... | inferred |
| 49 | 0x6b2e5c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 50 | 0x6b2e5c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 51 | 0x6b2e6c | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 52 | 0x6b2e6c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x7a, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x7a, 4) | inferred |
| 53 | 0x6b2e6c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x7a, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x7a, 4) | inferred |
| 54 | 0x6b2e6c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x7a, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x7a, 4) | inferred |
| 55 | 0x6b2e6c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x7a, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x7a, 4) | inferred |
| 56 | 0x6b2e6c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x7a, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x7a, 4) | inferred |
| 57 | 0x6b2e6c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x7a, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x7a, 4) | inferred |
| 58 | 0x6b2e6c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x7a, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x7a, 4) | inferred |
| 59 | 0x6b2e6c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x7a, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x7a, 4) | inferred |
| 60 | 0x6b2e78 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 61 | 0x6b2e78 | (unique, 0x10000a99, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 62 | 0x6b2e78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a99, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6b2e7c | (ram, 0x6aaee8, 8)((unique, 0x23700, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6b2e7c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x85, 4) | inferred |
| 65 | 0x6b2e7c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x85, 4) | inferred |
| 66 | 0x6b2e7c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x85, 4) | inferred |
| 67 | 0x6b2e7c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x85, 4) | inferred |
| 68 | 0x6b2e7c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x85, 4) | inferred |
| 69 | 0x6b2e7c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x85, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x85, 4) | inferred |
| 70 | 0x6b2e7c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x85, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x85, 4) | inferred |
| 71 | 0x6b2e7c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x85, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x85, 4) | inferred |
| 72 | 0x6b2e7c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x85, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x85, 4) | inferred |
| 73 | 0x6b2e7c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x85, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x85, 4) | inferred |
| 74 | 0x6b2e7c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x85, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x85, 4) | inferred |
| 75 | 0x6b2e7c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x85, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x85, 4) | inferred |
| 76 | 0x6b2e7c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x85, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x85, 4) | inferred |
| 77 | 0x6b2e80 | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 78 | 0x6b2e80 | (unique, 0x10000aa9, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x100001e9, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 79 | 0x6b2e80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aa9, 8), (const, 0x60, 8) | inferred |
| 80 | 0x6b2e84 | (ram, 0x6acacc, 8)((unique, 0x23700, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x6b2e84 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x8e, 4) | inferred |
| 82 | 0x6b2e84 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8e, 4) | inferred |
| 83 | 0x6b2e84 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x8e, 4) | inferred |
| 84 | 0x6b2e84 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x6b2e84 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x8e, 4) | inferred |
| 86 | 0x6b2e84 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x8e, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x8e, 4) | inferred |
| 87 | 0x6b2e84 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x8e, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x8e, 4) | inferred |
| 88 | 0x6b2e84 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x8e, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x8e, 4) | inferred |
| 89 | 0x6b2e84 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x8e, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x8e, 4) | inferred |
| 90 | 0x6b2e84 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x8e, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x8e, 4) | inferred |
| 91 | 0x6b2e84 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x8e, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x8e, 4) | inferred |
| 92 | 0x6b2e84 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x8e, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x8e, 4) | inferred |
| 93 | 0x6b2e84 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x8e, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x8e, 4) | inferred |
| 94 | 0x6b2e88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x6b2e88 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x92, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x92, 4) | inferred |
| 96 | 0x6b2e88 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x92, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x92, 4) | inferred |
| 97 | 0x6b2e88 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x92, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x92, 4) | inferred |
| 98 | 0x6b2e88 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x92, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x92, 4) | inferred |
| 99 | 0x6b2e88 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x92, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x92, 4) | inferred |
| 100 | 0x6b2e88 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x92, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x92, 4) | inferred |
| 101 | 0x6b2e88 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x92, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x92, 4) | inferred |
| 102 | 0x6b2e88 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x92, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x92, 4) | inferred |
| 103 | 0x6b2e88 | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 104 | 0x6b2e88 | (unique, 0x10000ab9, 8) = ptradd((unique, 0x10000239, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x10000239, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 105 | 0x6b2e88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ab9, 8), (const, 0x498, 8) | inferred |
| 106 | 0x6b2e9c | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100001c1, 8), (register, 0x4018, 8), (const, 0x40400000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100001c1, 8), (register, 0x4018, 8),... | inferred |
| 107 | 0x6b2e9c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x9d, 4) | inferred |
| 108 | 0x6b2e9c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9d, 4) | inferred |
| 109 | 0x6b2e9c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x6b2e9c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x9d, 4) | inferred |
| 111 | 0x6b2e9c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x9d, 4) | inferred |
| 112 | 0x6b2e9c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x9d, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x9d, 4) | inferred |
| 113 | 0x6b2e9c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x9d, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x9d, 4) | inferred |
| 114 | 0x6b2e9c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x9d, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x9d, 4) | inferred |
| 115 | 0x6b2e9c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x9d, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x9d, 4) | inferred |
| 116 | 0x6b2e9c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x9d, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x9d, 4) | inferred |
| 117 | 0x6b2e9c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x9d, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x9d, 4) | inferred |
| 118 | 0x6b2e9c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x9d, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x9d, 4) | inferred |
| 119 | 0x6b2e9c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x9d, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x9d, 4) | inferred |
| 120 | 0x6b2e9c | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 121 | 0x6b2ea0 | if ((register, 0x4000, 1)) goto (ram, 0x6b2ef0, 1) |  | (ram, 0x6b2ef0, 1), (register, 0x4000, 1) | inferred |
| 122 | 0x6b2ea8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 123 | 0x6b2ea8 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xa5, 4) | inferred |
| 124 | 0x6b2ea8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa5, 4) | inferred |
| 125 | 0x6b2ea8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xa5, 4) | inferred |
| 126 | 0x6b2ea8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa5, 4) | inferred |
| 127 | 0x6b2ea8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xa5, 4) | inferred |
| 128 | 0x6b2ea8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xa5, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xa5, 4) | inferred |
| 129 | 0x6b2ea8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xa5, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xa5, 4) | inferred |
| 130 | 0x6b2ea8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xa5, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xa5, 4) | inferred |
| 131 | 0x6b2ea8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xa5, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xa5, 4) | inferred |
| 132 | 0x6b2ea8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xa5, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xa5, 4) | inferred |
| 133 | 0x6b2ea8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xa5, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xa5, 4) | inferred |
| 134 | 0x6b2ea8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xa5, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xa5, 4) | inferred |
| 135 | 0x6b2ea8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xa5, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xa5, 4) | inferred |
| 136 | 0x6b2eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6b2eac | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6b2eac | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6b2eac | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6b2eac | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6b2eac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6b2eb0 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b2eb0 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6b2eb0 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6b2eb0 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6b2eb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6b2eb4 | (unique, 0x10000bf4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000bf4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6b2eb4 | (unique, 0x10000bfc, 8) = ptrsub((unique, 0x10000bf4, 8), (const, 0x0, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x10000bf4, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6b2eb4 | (unique, 0x10000c04, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000c04, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6b2eb4 | (unique, 0x10000c0c, 8) = ptrsub((unique, 0x10000c04, 8), (const, 0x4, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000c04, 8), (const, 0x4, 8) | inferred |
| 151 | 0x6b2eb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bfc, 8) | exact |
| 152 | 0x6b2eb4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000c0c, 8) | exact |
| 153 | 0x6b2eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x6b2ebc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6b2ec0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x6b2ec0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8) | inferred |
| 157 | 0x6b2ec0 | (unique, 0x10000c9c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x6b2ec0 | (unique, 0x10000ca4, 8) = copy((unique, 0x10000d0c, 8)) | (unique, 0x10000ca4, 8) | (unique, 0x10000d0c, 8) | inferred |
| 159 | 0x6b2ec0 | (unique, 0x10000d0c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x6b2ec4 | (unique, 0x10000c14, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c14, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6b2ec4 | (unique, 0x10000c1c, 8) = ptrsub((unique, 0x10000c14, 8), (const, 0x0, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x10000c14, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6b2ec4 | (unique, 0x10000c24, 8) = ptrsub((unique, 0x10000c1c, 8), (const, 0x0, 8)) | (unique, 0x10000c24, 8) | (unique, 0x10000c1c, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6b2ec4 | (unique, 0x10000c2c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6b2ec4 | (unique, 0x10000c34, 8) = ptrsub((unique, 0x10000c2c, 8), (const, 0x0, 8)) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6b2ec4 | (unique, 0x10000c3c, 8) = ptrsub((unique, 0x10000c34, 8), (const, 0x4, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000c34, 8), (const, 0x4, 8) | inferred |
| 166 | 0x6b2ec4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c24, 8) | exact |
| 167 | 0x6b2ec4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000c3c, 8) | exact |
| 168 | 0x6b2ec8 | (register, 0x5000, 4) = float_sub((unique, 0x10000d14, 4), (unique, 0x10000d18, 4)) | (register, 0x5000, 4) | (unique, 0x10000d14, 4), (unique, 0x10000d18, 4) | inferred |
| 169 | 0x6b2ec8 | (register, 0x5004, 4) = float_sub((unique, 0x10000d1c, 4), (unique, 0x10000d20, 4)) | (register, 0x5004, 4) | (unique, 0x10000d1c, 4), (unique, 0x10000d20, 4) | inferred |
| 170 | 0x6b2ec8 | (unique, 0x10000d14, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000d14, 4) | (register, 0x5000, 4) | inferred |
| 171 | 0x6b2ec8 | (unique, 0x10000d18, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000d18, 4) | (register, 0x5020, 4) | inferred |
| 172 | 0x6b2ec8 | (unique, 0x10000d1c, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000d1c, 4) | (register, 0x5004, 4) | inferred |
| 173 | 0x6b2ec8 | (unique, 0x10000d20, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000d20, 4) | (register, 0x5024, 4) | inferred |
| 174 | 0x6b2ecc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x6b2ecc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 176 | 0x6b2ed0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 177 | 0x6b2ed4 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x6b2ed8 | (register, 0x5000, 4) = (ram, 0x32cfb0, 8)() | (register, 0x5000, 4) | (ram, 0x32cfb0, 8) | inferred |
| 179 | 0x6b2ed8 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0xe3, 4) | inferred |
| 180 | 0x6b2ed8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe3, 4) | inferred |
| 181 | 0x6b2ed8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xe3, 4) | inferred |
| 182 | 0x6b2ed8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe3, 4) | inferred |
| 183 | 0x6b2ed8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0xe3, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0xe3, 4) | inferred |
| 184 | 0x6b2ed8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xe3, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xe3, 4) | inferred |
| 185 | 0x6b2ed8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xe3, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xe3, 4) | inferred |
| 186 | 0x6b2ed8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xe3, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xe3, 4) | inferred |
| 187 | 0x6b2ed8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xe3, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xe3, 4) | inferred |
| 188 | 0x6b2ed8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xe3, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xe3, 4) | inferred |
| 189 | 0x6b2ed8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xe3, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xe3, 4) | inferred |
| 190 | 0x6b2ed8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xe3, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xe3, 4) | inferred |
| 191 | 0x6b2ed8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xe3, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xe3, 4) | inferred |
| 192 | 0x6b2ee4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x422a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x422a0000, 4) | inferred |
| 193 | 0x6b2ee8 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x6b2eec | if ((register, 0x100, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (register, 0x100, 1) | inferred |
| 195 | 0x6b2ef0 | (stack, 0xffffffffffffff14, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 196 | 0x6b2ef0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 197 | 0x6b2ef0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 198 | 0x6b2ef0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 199 | 0x6b2ef0 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 200 | 0x6b2ef0 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 201 | 0x6b2ef0 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 202 | 0x6b2ef0 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 203 | 0x6b2ef0 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 204 | 0x6b2ef0 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 205 | 0x6b2ef0 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 206 | 0x6b2ef0 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 207 | 0x6b2ef0 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 208 | 0x6b2f0c | (register, 0x4000, 1) = (ram, 0x330450, 8)((register, 0x4018, 8), (const, 0x40400000, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (register, 0x4018, 8), (const, 0x40400000, 4), ... | inferred |
| 209 | 0x6b2f0c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x10a, 4) | inferred |
| 210 | 0x6b2f0c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x10a, 4) | inferred |
| 211 | 0x6b2f0c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x10a, 4) | inferred |
| 212 | 0x6b2f0c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x10a, 4) | inferred |
| 213 | 0x6b2f0c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x10a, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x10a, 4) | inferred |
| 214 | 0x6b2f0c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x10a, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x10a, 4) | inferred |
| 215 | 0x6b2f0c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x10a, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x10a, 4) | inferred |
| 216 | 0x6b2f0c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x10a, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x10a, 4) | inferred |
| 217 | 0x6b2f0c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x10a, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x10a, 4) | inferred |
| 218 | 0x6b2f0c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x10a, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x10a, 4) | inferred |
| 219 | 0x6b2f0c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x10a, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x10a, 4) | inferred |
| 220 | 0x6b2f0c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x10a, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x10a, 4) | inferred |
| 221 | 0x6b2f0c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x10a, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x10a, 4) | inferred |
| 222 | 0x6b2f10 | if ((register, 0x4000, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (register, 0x4000, 1) | inferred |
| 223 | 0x6b2f14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x6b2f14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x6b2f14 | (unique, 0x10000351, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6b2f14 | (unique, 0x10000361, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6b2f14 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 228 | 0x6b2f14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 229 | 0x6b2f18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b59, 8) | exact |
| 230 | 0x6b2f18 | (unique, 0x10000381, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6b2f18 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6b2f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 233 | 0x6b2f24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 234 | 0x6b2f2c | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 235 | 0x6b2f2c | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x135, 4) | inferred |
| 236 | 0x6b2f2c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x135, 4) | inferred |
| 237 | 0x6b2f2c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x135, 4) | inferred |
| 238 | 0x6b2f2c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x135, 4) | inferred |
| 239 | 0x6b2f2c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x135, 4) | inferred |
| 240 | 0x6b2f2c | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x135, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x135, 4) | inferred |
| 241 | 0x6b2f2c | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x135, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x135, 4) | inferred |
| 242 | 0x6b2f2c | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x135, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x135, 4) | inferred |
| 243 | 0x6b2f2c | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x135, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x135, 4) | inferred |
| 244 | 0x6b2f2c | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x135, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x135, 4) | inferred |
| 245 | 0x6b2f2c | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x135, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x135, 4) | inferred |
| 246 | 0x6b2f2c | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x135, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x135, 4) | inferred |
| 247 | 0x6b2f2c | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x135, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x135, 4) | inferred |
| 248 | 0x6b2f38 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x0, 1) | inferred |
| 249 | 0x6b2f38 | if ((unique, 0x31500, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x6b2f3c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x6b2f3c | (unique, 0x10000391, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6b2f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 253 | 0x6b2f40 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 254 | 0x6b2f48 | (register, 0x4000, 4) = (ram, 0x31ee90, 8)((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | inferred |
| 255 | 0x6b2f48 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x148, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x148, 4) | inferred |
| 256 | 0x6b2f48 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x148, 4) | inferred |
| 257 | 0x6b2f48 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x148, 4) | inferred |
| 258 | 0x6b2f48 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x148, 4) | inferred |
| 259 | 0x6b2f48 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x148, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x148, 4) | inferred |
| 260 | 0x6b2f48 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x148, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x148, 4) | inferred |
| 261 | 0x6b2f48 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x148, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x148, 4) | inferred |
| 262 | 0x6b2f48 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x148, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x148, 4) | inferred |
| 263 | 0x6b2f48 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x148, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x148, 4) | inferred |
| 264 | 0x6b2f48 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x148, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x148, 4) | inferred |
| 265 | 0x6b2f48 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x148, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x148, 4) | inferred |
| 266 | 0x6b2f48 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x148, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x148, 4) | inferred |
| 267 | 0x6b2f58 | (unique, 0xb700, 8) = int_sext((unique, 0x10000d24, 4)) | (unique, 0xb700, 8) | (unique, 0x10000d24, 4) | inferred |
| 268 | 0x6b2f58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x6b2f58 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 270 | 0x6b2f58 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 271 | 0x6b2f58 | (unique, 0x10000d24, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000d24, 4) | (register, 0x4000, 4) | inferred |
| 272 | 0x6b2f5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x6b2f5c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 274 | 0x6b2f60 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6b2f60 | if ((unique, 0x31600, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x6b2f64 | (unique, 0x10000c44, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000c44, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6b2f64 | (unique, 0x10000c4c, 8) = ptrsub((unique, 0x10000c44, 8), (const, 0x0, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x10000c44, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6b2f64 | (unique, 0x10000c54, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000c54, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6b2f64 | (unique, 0x10000c5c, 8) = ptrsub((unique, 0x10000c54, 8), (const, 0x4, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x10000c54, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6b2f64 | (unique, 0x10000199, 8) = piece((unique, 0x1000019d, 4), (unique, 0x10000199, 4)) | (unique, 0x10000199, 8) | (unique, 0x1000019d, 4), (unique, 0x10000199, 4) | inferred |
| 281 | 0x6b2f64 | (unique, 0x10000199, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 4) | (const, 0x1b1, 4), (unique, 0x10000c4c, 8) | exact |
| 282 | 0x6b2f64 | (unique, 0x1000019d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019d, 4) | (const, 0x1b1, 4), (unique, 0x10000c5c, 8) | exact |
| 283 | 0x6b2f68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 284 | 0x6b2f6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x6b2f6c | if ((unique, 0x177b00, 1)) goto (ram, 0x6b2f70, 1) |  | (ram, 0x6b2f70, 1), (unique, 0x177b00, 1) | inferred |
| 286 | 0x6b2f6c | (unique, 0x10000cc4, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000cc4, 4) | (register, 0x5120, 4) | inferred |
| 287 | 0x6b2f6c | (unique, 0x10000cc8, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000cc8, 4) | (register, 0x5000, 4) | inferred |
| 288 | 0x6b2f70 | (register, 0x5160, 4) = phi((unique, 0x10000cc4, 4), (unique, 0x10000cc8, 4)) | (register, 0x5160, 4) | (unique, 0x10000cc4, 4), (unique, 0x10000cc8, 4) | inferred |
| 289 | 0x6b2f70 | (unique, 0x10000d28, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x10000d28, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 290 | 0x6b2f70 | (unique, 0x23700, 8) = cast((unique, 0x10000d28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d28, 8) | inferred |
| 291 | 0x6b2f88 | (register, 0x4000, 8) = (ram, 0x329540, 8)((register, 0x4008, 4), (register, 0x4000, 4), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (... | inferred |
| 292 | 0x6b2f88 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x183, 4) | inferred |
| 293 | 0x6b2f88 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x183, 4) | inferred |
| 294 | 0x6b2f88 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x183, 4) | inferred |
| 295 | 0x6b2f88 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x183, 4) | inferred |
| 296 | 0x6b2f88 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000199, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000199, 8), (const, 0x183, 4) | inferred |
| 297 | 0x6b2f88 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x10000cfc, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000cfc, 4), (const, 0x183, 4) | inferred |
| 298 | 0x6b2f88 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x183, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x183, 4) | inferred |
| 299 | 0x6b2f88 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x183, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x183, 4) | inferred |
| 300 | 0x6b2f88 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x183, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x183, 4) | inferred |
| 301 | 0x6b2f88 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x183, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x183, 4) | inferred |
| 302 | 0x6b2f88 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x183, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x183, 4) | inferred |
| 303 | 0x6b2f88 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x183, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x183, 4) | inferred |
| 304 | 0x6b2f88 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x183, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x183, 4) | inferred |
| 305 | 0x6b2f88 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x183, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x183, 4) | inferred |
| 306 | 0x6b2f88 | (unique, 0x10000cfc, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000cfc, 4) | (register, 0x5160, 4) | inferred |
| 307 | 0x6b2f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6b2f90 | if ((unique, 0x31600, 1)) goto (ram, 0x6b3284, 1) |  | (ram, 0x6b3284, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x6b2f9c | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 310 | 0x6b2f9c | if ((unique, 0x2400, 1)) goto (ram, 0x6b2fc8, 1) |  | (ram, 0x6b2fc8, 1), (unique, 0x2400, 1) | inferred |
| 311 | 0x6b2f9c | (unique, 0x10000d00, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d00, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x6b2fac | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6b2fac | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6b2fac | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6b2fac | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 316 | 0x6b2fb8 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 317 | 0x6b2fb8 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6b2fb8 | (unique, 0x10000409, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 319 | 0x6b2fb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000409, 8), (const, 0x4, 8) | inferred |
| 320 | 0x6b2fbc | (register, 0x40c8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 321 | 0x6b2fc0 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x1, 4) | inferred |
| 322 | 0x6b2fc4 | branch((ram, 0x6b2ffc, 1)) |  | (ram, 0x6b2ffc, 1) | inferred |
| 323 | 0x6b2fc8 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 324 | 0x6b2fcc | branch((ram, 0x6b316c, 1)) |  | (ram, 0x6b316c, 1) | inferred |
| 325 | 0x6b2fd0 | *((unique, 0x10000bd1, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd1, 8), (register, 0x5120, 4) | exact |
| 326 | 0x6b2fd0 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 327 | 0x6b2fd0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x422, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x422, 4) | inferred |
| 328 | 0x6b2fd0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x424, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x424, 4) | inferred |
| 329 | 0x6b2fd0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x422, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x422, 4) | inferred |
| 330 | 0x6b2fd0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x424, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x424, 4) | inferred |
| 331 | 0x6b2fd0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x422, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x422, 4) | inferred |
| 332 | 0x6b2fd0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x424, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x424, 4) | inferred |
| 333 | 0x6b2fd0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x422, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x422, 4) | inferred |
| 334 | 0x6b2fd0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x424, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x424, 4) | inferred |
| 335 | 0x6b2fd0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x422, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x422, 4) | inferred |
| 336 | 0x6b2fd0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x424, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x424, 4) | inferred |
| 337 | 0x6b2fd0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x422, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x422, 4) | inferred |
| 338 | 0x6b2fd0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x424, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x424, 4) | inferred |
| 339 | 0x6b2fd0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x422, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x422, 4) | inferred |
| 340 | 0x6b2fd0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x424, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x424, 4) | inferred |
| 341 | 0x6b2fd0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x422, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x422, 4) | inferred |
| 342 | 0x6b2fd0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x424, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x424, 4) | inferred |
| 343 | 0x6b2fd0 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6b2fd0 | (unique, 0x10000429, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6b2fd0 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6b2fd0 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6b2fd0 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6b2fd0 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6b2fd0 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6b2fd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 351 | 0x6b2fd0 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x8, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000471, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6b2fd0 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6b2fd0 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6b2fd0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 355 | 0x6b2fd0 | (unique, 0x10000b69, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6b2fd0 | (unique, 0x10000bd1, 8) = ptrsub((unique, 0x10000b69, 8), (const, 0x0, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x10000b69, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6b2fd4 | *((unique, 0xc000, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | exact |
| 358 | 0x6b2fd4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x426, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x426, 4) | inferred |
| 359 | 0x6b2fd4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x426, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x426, 4) | inferred |
| 360 | 0x6b2fd4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x426, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x426, 4) | inferred |
| 361 | 0x6b2fd4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x426, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x426, 4) | inferred |
| 362 | 0x6b2fd4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x426, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x426, 4) | inferred |
| 363 | 0x6b2fd4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x426, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x426, 4) | inferred |
| 364 | 0x6b2fd4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x426, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x426, 4) | inferred |
| 365 | 0x6b2fd4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x426, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x426, 4) | inferred |
| 366 | 0x6b2fd4 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6b2fd4 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6b2fd4 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6b2fd4 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 370 | 0x6b2fd4 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6b2fd4 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000501, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6b2fd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6b2fd8 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 374 | 0x6b2fd8 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 375 | 0x6b2fd8 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 376 | 0x6b2fd8 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 377 | 0x6b2fd8 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 378 | 0x6b2fd8 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 379 | 0x6b2fd8 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 380 | 0x6b2fd8 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 381 | 0x6b2fe4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000d6c, 4)) | (unique, 0xb700, 8) | (unique, 0x10000d6c, 4) | inferred |
| 382 | 0x6b2fe4 | *((unique, 0x10000d70, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d70, 8), (register, 0x4000, 8) | exact |
| 383 | 0x6b2fe4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x307, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x307, 4) | inferred |
| 384 | 0x6b2fe4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x307, 4) | inferred |
| 385 | 0x6b2fe4 | (unique, 0x10000549, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x10000549, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 386 | 0x6b2fe4 | (unique, 0x10000551, 8) = (unique, 0x10000549, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 387 | 0x6b2fe4 | (unique, 0x10000b49, 8) = int_mult((unique, 0x10000551, 8), (const, 0x4, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | inferred |
| 388 | 0x6b2fe4 | (unique, 0x10000b79, 8) = (unique, 0x10000b49, 8) + (const, 0x8, 8) | (unique, 0x10000b79, 8) | (unique, 0x10000b49, 8), (const, 0x8, 8) | exact |
| 389 | 0x6b2fe4 | (unique, 0x10000b81, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x10000b81, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 390 | 0x6b2fe4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000b81, 8), (unique, 0x10000b79, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b81, 8), (unique, 0x10000b79, 8), (const, 0x1, 8) | inferred |
| 391 | 0x6b2fe4 | (unique, 0x10000d6c, 4) = cast((stack, 0xffffffffffffff10, 4)) | (unique, 0x10000d6c, 4) | (stack, 0xffffffffffffff10, 4) | inferred |
| 392 | 0x6b2fe4 | (unique, 0x10000d70, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000d70, 8) | (unique, 0xe300, 8) | inferred |
| 393 | 0x6b2fe8 | (unique, 0x10000d78, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d78, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x6b2fe8 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6b2fe8 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6b2fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000571, 8), (const, 0x20, 8) | inferred |
| 397 | 0x6b2fe8 | (register, 0x4000, 8) = cast((unique, 0x10000d78, 8)) | (register, 0x4000, 8) | (unique, 0x10000d78, 8) | inferred |
| 398 | 0x6b2fec | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff10, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1, 4) | exact |
| 399 | 0x6b2ff4 | (ram, 0x320650, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 400 | 0x6b2ff4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x314, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x314, 4) | inferred |
| 401 | 0x6b2ff4 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x314, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x314, 4) | inferred |
| 402 | 0x6b2ff4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x314, 4) | inferred |
| 403 | 0x6b2ff4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x314, 4) | inferred |
| 404 | 0x6b2ff4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x314, 4) | inferred |
| 405 | 0x6b2ff4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x314, 4) | inferred |
| 406 | 0x6b2ff4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x314, 4) | inferred |
| 407 | 0x6b2ff4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x314, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x314, 4) | inferred |
| 408 | 0x6b2ff4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x314, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x314, 4) | inferred |
| 409 | 0x6b2ff4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x314, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x314, 4) | inferred |
| 410 | 0x6b2ff4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x314, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x314, 4) | inferred |
| 411 | 0x6b2ff4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x314, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x314, 4) | inferred |
| 412 | 0x6b2ff4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x314, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x314, 4) | inferred |
| 413 | 0x6b2ff4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x314, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x314, 4) | inferred |
| 414 | 0x6b2ff4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x314, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x314, 4) | inferred |
| 415 | 0x6b2ff8 | branch((ram, 0x6b314c, 1)) |  | (ram, 0x6b314c, 1) | inferred |
| 416 | 0x6b2ff8 | (unique, 0x10000cac, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000cac, 8) | (register, 0x4000, 8) | inferred |
| 417 | 0x6b2ffc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 418 | 0x6b2ffc | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 419 | 0x6b2ffc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 420 | 0x6b2ffc | (stack, 0xffffffffffffff14, 1) = phi((stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (stack, 0xffffffffffffff14, 1) | inferred |
| 421 | 0x6b2ffc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 422 | 0x6b2ffc | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 423 | 0x6b2ffc | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 424 | 0x6b2ffc | (stack, 0xffffffffffffff28, 8) = phi((unique, 0x10000d00, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000d00, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 425 | 0x6b2ffc | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 426 | 0x6b2ffc | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 427 | 0x6b2ffc | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 428 | 0x6b2ffc | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 429 | 0x6b2ffc | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 430 | 0x6b2ffc | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 431 | 0x6b2ffc | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 432 | 0x6b2ffc | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 433 | 0x6b2ffc | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 434 | 0x6b3000 | (register, 0x4000, 4) = (ram, 0x31ee90, 8)((unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x31ee90, 8), (unique, 0x78c00, 4) | inferred |
| 435 | 0x6b3000 | (unique, 0x10000d30, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000d30, 8) | (register, 0x4000, 4) | inferred |
| 436 | 0x6b3000 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x1b4, 4) | inferred |
| 437 | 0x6b3000 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4) | inferred |
| 438 | 0x6b3000 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4) | inferred |
| 439 | 0x6b3000 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4) | inferred |
| 440 | 0x6b3000 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1b4, 4) | inferred |
| 441 | 0x6b3000 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4) | inferred |
| 442 | 0x6b3000 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1b4, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1b4, 4) | inferred |
| 443 | 0x6b3000 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1b4, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1b4, 4) | inferred |
| 444 | 0x6b3000 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1b4, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1b4, 4) | inferred |
| 445 | 0x6b3000 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1b4, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1b4, 4) | inferred |
| 446 | 0x6b3000 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1b4, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1b4, 4) | inferred |
| 447 | 0x6b3000 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1b4, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1b4, 4) | inferred |
| 448 | 0x6b3000 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1b4, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1b4, 4) | inferred |
| 449 | 0x6b3000 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1b4, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1b4, 4) | inferred |
| 450 | 0x6b3000 | (register, 0x4000, 8) = cast((unique, 0x10000d30, 8)) | (register, 0x4000, 8) | (unique, 0x10000d30, 8) | inferred |
| 451 | 0x6b3008 | (unique, 0xb700, 8) = int_sext((unique, 0x10000d38, 4)) | (unique, 0xb700, 8) | (unique, 0x10000d38, 4) | inferred |
| 452 | 0x6b3008 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 453 | 0x6b3008 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 454 | 0x6b3008 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 455 | 0x6b3008 | (unique, 0x10000d38, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000d38, 4) | (register, 0x4000, 4) | inferred |
| 456 | 0x6b300c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x6b300c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 458 | 0x6b3010 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 459 | 0x6b3010 | if ((unique, 0x31600, 1)) goto (ram, 0x6b314c, 1) |  | (ram, 0x6b314c, 1), (unique, 0x31600, 1) | inferred |
| 460 | 0x6b3014 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000b99, 8) | exact |
| 461 | 0x6b3014 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 462 | 0x6b3014 | (unique, 0x10000591, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6b3014 | (unique, 0x10000599, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6b3014 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000599, 8), (const, 0x4, 8) | inferred |
| 465 | 0x6b3014 | (unique, 0x10000b99, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000b99, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6b3018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 467 | 0x6b3030 | (register, 0x4000, 8) = (ram, 0x329540, 8)((register, 0x4008, 4), (register, 0x4000, 4), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (register, 0x4008, 4), (register, 0x4000, 4), (... | inferred |
| 468 | 0x6b3030 | (stack, 0xffffffffffffff14, 1) = indirect((stack, 0xffffffffffffff14, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff14, 1) | (stack, 0xffffffffffffff14, 1), (const, 0x1db, 4) | inferred |
| 469 | 0x6b3030 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x47c00, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x47c00, 4), (const, 0x1db, 4) | inferred |
| 470 | 0x6b3030 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x48000, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x48000, 4), (const, 0x1db, 4) | inferred |
| 471 | 0x6b3030 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000cdc, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000cdc, 4), (const, 0x1db, 4) | inferred |
| 472 | 0x6b3030 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1db, 4) | inferred |
| 473 | 0x6b3030 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1db, 4) | inferred |
| 474 | 0x6b3030 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x1db, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x1db, 4) | inferred |
| 475 | 0x6b3030 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x1db, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x1db, 4) | inferred |
| 476 | 0x6b3030 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x1db, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x1db, 4) | inferred |
| 477 | 0x6b3030 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x1db, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x1db, 4) | inferred |
| 478 | 0x6b3030 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x1db, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x1db, 4) | inferred |
| 479 | 0x6b3030 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x1db, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x1db, 4) | inferred |
| 480 | 0x6b3030 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x1db, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x1db, 4) | inferred |
| 481 | 0x6b3030 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x1db, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x1db, 4) | inferred |
| 482 | 0x6b3030 | (unique, 0x10000cdc, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000cdc, 4) | (register, 0x5160, 4) | inferred |
| 483 | 0x6b3038 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6b3038 | if ((unique, 0x31600, 1)) goto (ram, 0x6b314c, 1) |  | (ram, 0x6b314c, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x6b3038 | (unique, 0x100001a1, 8) = copy((const, 0x0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8) | inferred |
| 486 | 0x6b303c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x6b303c | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6b303c | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6b303c | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6b303c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d9, 8), (const, 0x18, 8) | inferred |
| 491 | 0x6b3040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ba1, 8) | exact |
| 492 | 0x6b3040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 493 | 0x6b3040 | (unique, 0x10000d3c, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000d3c, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 494 | 0x6b3040 | (unique, 0x10000ba1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000ba1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6b3040 | (unique, 0xef00, 8) = cast((unique, 0x10000d3c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d3c, 8) | inferred |
| 496 | 0x6b3044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x6b3044 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6b3044 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6b3044 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 63 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2d64\n0x6b2da8"]
    BB1["Block 1\n0x6b2e08\n0x6b2e10"]
    BB2["Block 2\n0x6b2dac\n0x6b2db4"]
    BB3["Block 3\n0x6b2e14\n0x6b2e1c"]
    BB4["Block 4\n0x6b2db8\n0x6b2dc0"]
    BB5["Block 5\n0x6b2e20\n0x6b2e28"]
    BB6["Block 6\n0x6b2dc4\n0x6b2dcc"]
    BB7["Block 7\n0x6b2e2c\n0x6b2e34"]
    BB8["Block 8\n0x6b2dd0\n0x6b2dd8"]
    BB9["Block 9\n0x6b2e38\n0x6b2e40"]
    BB10["Block 10\n0x6b2ddc\n0x6b2de4"]
    BB11["Block 11\n0x6b2e44\n0x6b2e4c"]
    BB12["Block 12\n0x6b2de8\n0x6b2df0"]
    BB13["Block 13\n0x6b2e50\n0x6b2e54"]
    BB14["Block 14\n0x6b2df4\n0x6b2df8"]
    BB15["Block 15\n0x6b3284\n0x6b32b4"]
    BB16["Block 16\n0x6b2dfc\n0x6b2e04"]
    BB17["Block 17\n0x6b2e5c\n0x6b2ea0"]
    BB18["Block 18\n0x6b2ea4\n0x6b2ec0"]
    BB19["Block 19\n0x6b2ec0\n0x6b2ec0"]
    BB20["Block 20\n0x6b2ec0\n0x6b2eec"]
    BB21["Block 21\n0x6b3284\n0x6b32b4"]
    BB22["Block 22\n0x6b2ef0\n0x6b2f10"]
    BB23["Block 23\n0x6b2f14\n0x6b2f38"]
    BB24["Block 24\n0x6b2f3c\n0x6b2f60"]
    BB25["Block 25\n0x6b2f64\n0x6b2f6c"]
    BB26["Block 26\n0x6b2f6c\n0x6b2f6c"]
    BB27["Block 27\n0x6b2f70\n0x6b2f90"]
    BB28["Block 28\n0x6b2f94\n0x6b2f9c"]
    BB29["Block 29\n0x6b2fc8\n0x6b2fcc"]
    BB30["Block 30\n0x6b2fa0\n0x6b2fc4"]
    BB31["Block 31\n0x6b2ffc\n0x6b3010"]
    BB32["Block 32\n0x6b3014\n0x6b3038"]
    BB33["Block 33\n0x6b303c\n0x6b3050"]
    BB34["Block 34\n0x6b3050\n0x6b3050"]
    BB35["Block 35\n0x6b3050\n0x6b3068"]
    BB36["Block 36\n0x6b3088\n0x6b308c"]
    BB37["Block 37\n0x6b306c\n0x6b3084"]
    BB38["Block 38\n0x6b3090\n0x6b309c"]
    BB39["Block 39\n0x6b309c\n0x6b309c"]
    BB40["Block 40\n0x6b309c\n0x6b30c4"]
    BB41["Block 41\n0x6b30c8\n0x6b30d0"]
    BB42["Block 42\n0x6b30d0\n0x6b30d0"]
    BB43["Block 43\n0x6b30d4\n0x6b30dc"]
    BB44["Block 44\n0x6b30dc\n0x6b30dc"]
    BB45["Block 45\n0x6b30dc\n0x6b30f0"]
    BB46["Block 46\n0x6b30f4\n0x6b3120"]
    BB47["Block 47\n0x6b3124\n0x6b3128"]
    BB48["Block 48\n0x6b2fd0\n0x6b2fd4"]
    BB49["Block 49\n0x6b312c\n0x6b3140"]
    BB50["Block 50\n0x6b2fd8\n0x6b2ff8"]
    BB51["Block 51\n0x6b3144\n0x6b3148"]
    BB52["Block 52\n0x6b314c\n0x6b3154"]
    BB53["Block 53\n0x6b3158\n0x6b3168"]
    BB54["Block 54\n0x6b3284\n0x6b32b4"]
    BB55["Block 55\n0x6b316c\n0x6b3194"]
    BB56["Block 56\n0x6b3198\n0x6b31a8"]
    BB57["Block 57\n0x6b31ac\n0x6b3210"]
    BB58["Block 58\n0x6b3288\n0x6b32b4"]
    BB59["Block 59\n0x6b3214\n0x6b3220"]
    BB60["Block 60\n0x6b3224\n0x6b3278"]
    BB61["Block 61\n0x6b327c\n0x6b32b4"]
    BB62["Block 62\n0x6b3284\n0x6b32b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB62
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB62
    BB22 -->|"branch false"| BB62
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB62
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB62
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB62
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB55
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB52
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB52
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB51
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB31
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB62
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB60
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2d64 | 0x6b2da8 | 0 | 2 |
| 1 | 0x6b2e08 | 0x6b2e10 | 1 | 1 |
| 2 | 0x6b2dac | 0x6b2db4 | 1 | 2 |
| 3 | 0x6b2e14 | 0x6b2e1c | 1 | 1 |
| 4 | 0x6b2db8 | 0x6b2dc0 | 1 | 2 |
| 5 | 0x6b2e20 | 0x6b2e28 | 1 | 1 |
| 6 | 0x6b2dc4 | 0x6b2dcc | 1 | 2 |
| 7 | 0x6b2e2c | 0x6b2e34 | 1 | 1 |
| 8 | 0x6b2dd0 | 0x6b2dd8 | 1 | 2 |
| 9 | 0x6b2e38 | 0x6b2e40 | 1 | 1 |
| 10 | 0x6b2ddc | 0x6b2de4 | 1 | 2 |
| 11 | 0x6b2e44 | 0x6b2e4c | 1 | 1 |
| 12 | 0x6b2de8 | 0x6b2df0 | 1 | 2 |
| 13 | 0x6b2e50 | 0x6b2e54 | 1 | 1 |
| 14 | 0x6b2df4 | 0x6b2df8 | 1 | 2 |
| 15 | 0x6b3284 | 0x6b32b4 | 1 | 0 |
| 16 | 0x6b2dfc | 0x6b2e04 | 1 | 1 |
| 17 | 0x6b2e5c | 0x6b2ea0 | 8 | 2 |
| 18 | 0x6b2ea4 | 0x6b2ec0 | 1 | 2 |
| 19 | 0x6b2ec0 | 0x6b2ec0 | 1 | 1 |
| 20 | 0x6b2ec0 | 0x6b2eec | 2 | 2 |
| 21 | 0x6b3284 | 0x6b32b4 | 1 | 0 |
| 22 | 0x6b2ef0 | 0x6b2f10 | 2 | 2 |
| 23 | 0x6b2f14 | 0x6b2f38 | 1 | 2 |
| 24 | 0x6b2f3c | 0x6b2f60 | 1 | 2 |
| 25 | 0x6b2f64 | 0x6b2f6c | 1 | 2 |
| 26 | 0x6b2f6c | 0x6b2f6c | 1 | 1 |
| 27 | 0x6b2f70 | 0x6b2f90 | 2 | 2 |
| 28 | 0x6b2f94 | 0x6b2f9c | 1 | 2 |
| 29 | 0x6b2fc8 | 0x6b2fcc | 1 | 1 |
| 30 | 0x6b2fa0 | 0x6b2fc4 | 1 | 1 |
| 31 | 0x6b2ffc | 0x6b3010 | 2 | 2 |
| 32 | 0x6b3014 | 0x6b3038 | 1 | 2 |
| 33 | 0x6b303c | 0x6b3050 | 1 | 2 |
| 34 | 0x6b3050 | 0x6b3050 | 1 | 1 |
| 35 | 0x6b3050 | 0x6b3068 | 2 | 2 |
| 36 | 0x6b3088 | 0x6b308c | 1 | 1 |
| 37 | 0x6b306c | 0x6b3084 | 1 | 1 |
| 38 | 0x6b3090 | 0x6b309c | 2 | 2 |
| 39 | 0x6b309c | 0x6b309c | 1 | 1 |
| 40 | 0x6b309c | 0x6b30c4 | 2 | 2 |
| 41 | 0x6b30c8 | 0x6b30d0 | 1 | 2 |
| 42 | 0x6b30d0 | 0x6b30d0 | 1 | 1 |
| 43 | 0x6b30d4 | 0x6b30dc | 2 | 2 |
| 44 | 0x6b30dc | 0x6b30dc | 1 | 1 |
| 45 | 0x6b30dc | 0x6b30f0 | 2 | 2 |
| 46 | 0x6b30f4 | 0x6b3120 | 1 | 2 |
| 47 | 0x6b3124 | 0x6b3128 | 1 | 2 |
| 48 | 0x6b2fd0 | 0x6b2fd4 | 1 | 1 |
| 49 | 0x6b312c | 0x6b3140 | 1 | 1 |
| 50 | 0x6b2fd8 | 0x6b2ff8 | 2 | 1 |
| 51 | 0x6b3144 | 0x6b3148 | 3 | 1 |
| 52 | 0x6b314c | 0x6b3154 | 4 | 2 |
| 53 | 0x6b3158 | 0x6b3168 | 1 | 2 |
| 54 | 0x6b3284 | 0x6b32b4 | 1 | 0 |
| 55 | 0x6b316c | 0x6b3194 | 2 | 2 |
| 56 | 0x6b3198 | 0x6b31a8 | 1 | 1 |
| 57 | 0x6b31ac | 0x6b3210 | 2 | 2 |
| 58 | 0x6b3288 | 0x6b32b4 | 1 | 0 |
| 59 | 0x6b3214 | 0x6b3220 | 1 | 1 |
| 60 | 0x6b3224 | 0x6b3278 | 2 | 2 |
| 61 | 0x6b327c | 0x6b32b4 | 1 | 0 |
| 62 | 0x6b3284 | 0x6b32b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2d64\n0x6b2dab"]
    BB1["Block 1\n0x6b2dac\n0x6b2db7"]
    BB2["Block 2\n0x6b2db8\n0x6b2dc3"]
    BB3["Block 3\n0x6b2dc4\n0x6b2dcf"]
    BB4["Block 4\n0x6b2dd0\n0x6b2ddb"]
    BB5["Block 5\n0x6b2ddc\n0x6b2de7"]
    BB6["Block 6\n0x6b2de8\n0x6b2df3"]
    BB7["Block 7\n0x6b2df4\n0x6b2dfb"]
    BB8["Block 8\n0x6b2dfc\n0x6b2e07"]
    BB9["Block 9\n0x6b2e08\n0x6b2e13"]
    BB10["Block 10\n0x6b2e14\n0x6b2e1f"]
    BB11["Block 11\n0x6b2e20\n0x6b2e2b"]
    BB12["Block 12\n0x6b2e2c\n0x6b2e37"]
    BB13["Block 13\n0x6b2e38\n0x6b2e43"]
    BB14["Block 14\n0x6b2e44\n0x6b2e4f"]
    BB15["Block 15\n0x6b2e50\n0x6b2e57"]
    BB16["Block 16\n0x6b2e58\n0x6b2e5b"]
    BB17["Block 17\n0x6b2e5c\n0x6b2ea3"]
    BB18["Block 18\n0x6b2ea4\n0x6b2eef"]
    BB19["Block 19\n0x6b2ef0\n0x6b2f13"]
    BB20["Block 20\n0x6b2f14\n0x6b2f3b"]
    BB21["Block 21\n0x6b2f3c\n0x6b2f63"]
    BB22["Block 22\n0x6b2f64\n0x6b2f93"]
    BB23["Block 23\n0x6b2f94\n0x6b2f9f"]
    BB24["Block 24\n0x6b2fa0\n0x6b2fc7"]
    BB25["Block 25\n0x6b2fc8\n0x6b2fcf"]
    BB26["Block 26\n0x6b2fd0\n0x6b2fd7"]
    BB27["Block 27\n0x6b2fd8\n0x6b2ffb"]
    BB28["Block 28\n0x6b2ffc\n0x6b3013"]
    BB29["Block 29\n0x6b3014\n0x6b303b"]
    BB30["Block 30\n0x6b303c\n0x6b306b"]
    BB31["Block 31\n0x6b306c\n0x6b3087"]
    BB32["Block 32\n0x6b3088\n0x6b308f"]
    BB33["Block 33\n0x6b3090\n0x6b30c7"]
    BB34["Block 34\n0x6b30c8\n0x6b30f3"]
    BB35["Block 35\n0x6b30f4\n0x6b3123"]
    BB36["Block 36\n0x6b3124\n0x6b312b"]
    BB37["Block 37\n0x6b312c\n0x6b3143"]
    BB38["Block 38\n0x6b3144\n0x6b314b"]
    BB39["Block 39\n0x6b314c\n0x6b3157"]
    BB40["Block 40\n0x6b3158\n0x6b316b"]
    BB41["Block 41\n0x6b316c\n0x6b3197"]
    BB42["Block 42\n0x6b3198\n0x6b31ab"]
    BB43["Block 43\n0x6b31ac\n0x6b3213"]
    BB44["Block 44\n0x6b3214\n0x6b3223"]
    BB45["Block 45\n0x6b3224\n0x6b327b"]
    BB46["Block 46\n0x6b327c\n0x6b3283"]
    BB47["Block 47\n0x6b3284\n0x6b3287"]
    BB48["Block 48\n0x6b3288\n0x6b32b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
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
    BB7 -->|"CONDITIONAL JUMP"| BB47
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB47
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB47
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB47
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB47
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB27
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB28
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB47
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2d64 | 0x6b2dab | 18 |
| 1 | 0x6b2dac | 0x6b2db7 | 3 |
| 2 | 0x6b2db8 | 0x6b2dc3 | 3 |
| 3 | 0x6b2dc4 | 0x6b2dcf | 3 |
| 4 | 0x6b2dd0 | 0x6b2ddb | 3 |
| 5 | 0x6b2ddc | 0x6b2de7 | 3 |
| 6 | 0x6b2de8 | 0x6b2df3 | 3 |
| 7 | 0x6b2df4 | 0x6b2dfb | 2 |
| 8 | 0x6b2dfc | 0x6b2e07 | 3 |
| 9 | 0x6b2e08 | 0x6b2e13 | 3 |
| 10 | 0x6b2e14 | 0x6b2e1f | 3 |
| 11 | 0x6b2e20 | 0x6b2e2b | 3 |
| 12 | 0x6b2e2c | 0x6b2e37 | 3 |
| 13 | 0x6b2e38 | 0x6b2e43 | 3 |
| 14 | 0x6b2e44 | 0x6b2e4f | 3 |
| 15 | 0x6b2e50 | 0x6b2e57 | 2 |
| 16 | 0x6b2e58 | 0x6b2e5b | 1 |
| 17 | 0x6b2e5c | 0x6b2ea3 | 18 |
| 18 | 0x6b2ea4 | 0x6b2eef | 19 |
| 19 | 0x6b2ef0 | 0x6b2f13 | 9 |
| 20 | 0x6b2f14 | 0x6b2f3b | 10 |
| 21 | 0x6b2f3c | 0x6b2f63 | 10 |
| 22 | 0x6b2f64 | 0x6b2f93 | 12 |
| 23 | 0x6b2f94 | 0x6b2f9f | 3 |
| 24 | 0x6b2fa0 | 0x6b2fc7 | 10 |
| 25 | 0x6b2fc8 | 0x6b2fcf | 2 |
| 26 | 0x6b2fd0 | 0x6b2fd7 | 2 |
| 27 | 0x6b2fd8 | 0x6b2ffb | 9 |
| 28 | 0x6b2ffc | 0x6b3013 | 6 |
| 29 | 0x6b3014 | 0x6b303b | 10 |
| 30 | 0x6b303c | 0x6b306b | 12 |
| 31 | 0x6b306c | 0x6b3087 | 7 |
| 32 | 0x6b3088 | 0x6b308f | 2 |
| 33 | 0x6b3090 | 0x6b30c7 | 14 |
| 34 | 0x6b30c8 | 0x6b30f3 | 11 |
| 35 | 0x6b30f4 | 0x6b3123 | 12 |
| 36 | 0x6b3124 | 0x6b312b | 2 |
| 37 | 0x6b312c | 0x6b3143 | 6 |
| 38 | 0x6b3144 | 0x6b314b | 2 |
| 39 | 0x6b314c | 0x6b3157 | 3 |
| 40 | 0x6b3158 | 0x6b316b | 5 |
| 41 | 0x6b316c | 0x6b3197 | 11 |
| 42 | 0x6b3198 | 0x6b31ab | 5 |
| 43 | 0x6b31ac | 0x6b3213 | 26 |
| 44 | 0x6b3214 | 0x6b3223 | 4 |
| 45 | 0x6b3224 | 0x6b327b | 22 |
| 46 | 0x6b327c | 0x6b3283 | 2 |
| 47 | 0x6b3284 | 0x6b3287 | 1 |
| 48 | 0x6b3288 | 0x6b32b7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 31 | 32 |
| 32 | 33 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 52 | 53 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupPlacer * |
| parameter | iGroupSize | int |
| parameter | eGroupType | ePedType |
| parameter | iDefaultTaskAllocatorType | int |
| parameter | vLeaderPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cfb0, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (unique, 0x10000bd1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d70, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x31ee90, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000be1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321190, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceFormationGroup["PlaceFormationGroup"]
    PlaceGroup_caller["PlaceGroup"]
    PlaceGroup_caller --> PlaceFormationGroup
    Flush_callee["Flush"]
    PlaceFormationGroup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    PlaceFormationGroup -->|"call"| Flush_callee
    IsSphereVisible_callee["IsSphereVisible"]
    PlaceFormationGroup -->|"call"| IsSphereVisible_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlaceFormationGroup -->|"call"| FindPlayerPed_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    PlaceFormationGroup -->|"call"| PedCreationDistMultiplier_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceFormationGroup -->|"call"| IsPositionClearForPed_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceFormationGroup -->|"call"| FindGroundZFor3DCoord_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    PlaceFormationGroup -->|"call"| ChooseGangOccupation_callee
    AddPed_callee["AddPed"]
    PlaceFormationGroup -->|"call"| AddPed_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PlaceFormationGroup -->|"call"| SetClumpAlpha_callee
    ChooseGangOccupation_callee["ChooseGangOccupation"]
    PlaceFormationGroup -->|"call"| ChooseGangOccupation_callee
    AddPed_callee["AddPed"]
    PlaceFormationGroup -->|"call"| AddPed_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceFormationGroup -->|"call"| FindGroundZFor3DCoord_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PlaceFormationGroup -->|"call"| GetIsLineOfSightClear_callee
    RemovePed_callee["RemovePed"]
    PlaceFormationGroup -->|"call"| RemovePed_callee
    FlushTasks_callee["FlushTasks"]
    PlaceFormationGroup -->|"call"| FlushTasks_callee
    None_callee[""]
    PlaceFormationGroup --->|"indirect"| None_callee
    SetLeader_callee["SetLeader"]
    PlaceFormationGroup -->|"call"| SetLeader_callee
    Process_callee["Process"]
    PlaceFormationGroup -->|"call"| Process_callee
    Process_callee["Process"]
    PlaceFormationGroup -->|"call"| Process_callee
    operator_new_callee["operator_new"]
    PlaceFormationGroup -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    PlaceFormationGroup -->|"call"| CTaskComplexBeInGroup_callee
    SetTask_callee["SetTask"]
    PlaceFormationGroup -->|"call"| SetTask_callee
    AddFollower_callee["AddFollower"]
    PlaceFormationGroup -->|"call"| AddFollower_callee
    Process_callee["Process"]
    PlaceFormationGroup -->|"call"| Process_callee
    Process_callee["Process"]
    PlaceFormationGroup -->|"call"| Process_callee
    operator_new_callee["operator_new"]
    PlaceFormationGroup -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    PlaceFormationGroup -->|"call"| CTaskComplexBeInGroup_callee
    SetTask_callee["SetTask"]
    PlaceFormationGroup -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceGroup` | `CPedGroupPlacer` | `0x6b2d38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b2e7c` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2e84` | No | No |  |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6b2e9c` | No | Yes | IsSphereVisible |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b2ea8` | No | Yes | FindPlayerPed |
| `PedCreationDistMultiplier` | `CPopulation` | `0x32cfb0` | `0x6b2ed8` | No | Yes | PedCreationDistMultiplier |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6b2f0c` | No | Yes | IsPositionClearForPed |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6b2f2c` | No | Yes | FindGroundZFor3DCoord |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6b2f48` | No | Yes | ChooseGangOccupation |
| `AddPed` | `CPopulation` | `0x329540` | `0x6b2f88` | No | Yes | AddPed |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6b2ff4` | No | Yes | SetClumpAlpha |
| `ChooseGangOccupation` | `CPopulation` | `0x31ee90` | `0x6b3000` | No | Yes | ChooseGangOccupation |
| `AddPed` | `CPopulation` | `0x329540` | `0x6b3030` | No | Yes | AddPed |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6b30bc` | No | Yes | FindGroundZFor3DCoord |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6b311c` | No | Yes | GetIsLineOfSightClear |
| `RemovePed` | `CPopulation` | `0x321190` | `0x6b3148` | No | Yes | RemovePed |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6b318c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b31a8` | Yes | No |  |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` | `0x6b31c4` | No | No |  |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b31cc` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b31d4` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6b31e0` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6b31f4` | No | Yes | CTaskComplexBeInGroup |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b3208` | No | Yes | SetTask |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` | `0x6b3230` | No | No |  |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b3238` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b3240` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6b324c` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6b325c` | No | Yes | CTaskComplexBeInGroup |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6b3270` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d780` | — | — | INDIRECTION | No | Yes |
| `0x8e54c8` | — | — | DATA | No | Yes |
| `0x6b2d4c` | CPedGroupPlacer::PlaceGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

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

