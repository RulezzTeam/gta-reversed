# Function: `PlaceCouple`

> **Qualified Name:** `CPopulation::PlaceCouple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce570` |
| **Signature** | `void PlaceCouple(ePedType malePedType, Int32 iMaleOccupation, ePedType femalePedType, Int32 iFemaleOccupation, CVector vManPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 263 |
| **Body Range** | `0x6ce570` .. `0x6ce98b` |

## Function Metadata

**Comment:**

Population.cpp:4318
DWARF DIE: e4396c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce570
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void PlaceCouple(ePedType malePedType, Int32 iMaleOccupation, ePedType femalePedType, Int32 iFemaleOccupation, CVector vManPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: GetWalkAnimSpeed @ 0x32f0f0 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexBeInCouple @ 0x31c8b0 | CTaskComplexBeInCouple
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: ePedType | ePedType
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:4318
   DWARF DIE: e4396c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::PlaceCouple
               (ePedType malePedType,Int32 iMaleOccupation,ePedType femalePedType,
               Int32 iFemaleOccupation,CVector vManPos)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CPlayerPed *pCVar3;
  CPed *this;
  CPed *this_00;
  CTaskComplexBeInCouple *pCVar4;
  CPed *pPed;
  CMatrix *pCVar5;
  CPedIntelligence *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  RwReal RVar12;
  undefined1[8] local_a0 [8];
  CPed *local_98;
  CPed *local_90;
  bool local_84 [4];
  CVector local_80;
  bool local_74 [4];
  CVector local_70;
  
                    /* Unresolved local var: float fRadius@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CPed * pManPed@[???]
                       Unresolved local var: CPed * pWomanPed@[???] */
  local_70.super_RwV3d.z = vManPos.super_RwV3d.z;
  local_70.super_RwV3d.y = vManPos.super_RwV3d.y;
  local_70.super_RwV3d.x = vManPos.super_RwV3d.x;
  if (((malePedType == PEDTYPE_CIVMALE) && (femalePedType == PEDTYPE_CIVFEMALE)) &&
     (bVar2 = CGameLogic::LaRiotsActiveHere(), !bVar2)) {
    bVar2 = CCamera::IsSphereVisible(&TheCamera,&local_70,1.5);
    if (bVar2) {
      pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      uVar10 = (pCVar1->m_translate).super_RwV3d.x;
      uVar11 = (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = local_70.super_RwV3d.x - (float)uVar10;
      fVar9 = local_70.super_RwV3d.y - (float)uVar11;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar8 = PedCreationDistMultiplier();
      if (SQRT(fVar7 * fVar7 + fVar9 * fVar9) < fVar8 * 42.5) {
        return;
      }
    }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    bVar2 = CPedPlacement::IsPositionClearForPed
                      (&local_70,
                       (CModelInfo::ms_modelInfoPtrs[iMaleOccupation]->m_pColModel->
                       super_CBoundingBox).m_sphereBound.m_fRadius,-1,(CEntity **)0x0,'\x01','\x01',
                       '\x01');
    if (((bVar2) &&
        (fVar7 = CWorld::FindGroundZFor3DCoord
                           (local_70.super_RwV3d.x,local_70.super_RwV3d.y,
                            local_70.super_RwV3d.z + 1.0,local_74,(CEntity **)0x0),
        local_74[0] != false)) &&
       (CModelInfo::ms_modelInfoPtrs[iMaleOccupation]->m_pRwObject != (RwObject *)0x0)) {
      RVar12 = local_70.super_RwV3d.z;
      if (local_70.super_RwV3d.z <= fVar7 + 1.0) {
        RVar12 = fVar7 + 1.0;
      }
      local_a0._4_4_ = local_70.super_RwV3d.y;
      local_a0._0_4_ = local_70.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_98._0_4_ = RVar12;
      this = AddPed(PEDTYPE_CIVMALE,iMaleOccupation,(CVector *)local_a0,true);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if ((this != (CPed *)0x0) &&
         (CVisibilityPlugins::SetClumpAlpha
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,0),
         CModelInfo::ms_modelInfoPtrs[iFemaleOccupation]->m_pRwObject != (RwObject *)0x0)) {
        local_a0._4_4_ = local_70.super_RwV3d.y;
        local_a0._0_4_ = local_70.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_98 = (CPed *)CONCAT44(local_98._4_4_,RVar12);
        this_00 = AddPed(PEDTYPE_CIVFEMALE,iFemaleOccupation,(CVector *)local_a0,true);
        if (this_00 != (CPed *)0x0) {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float fWomanWalkSpeed@[???]
                       Unresolved local var: float fManWalkSpeed@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: CVector vWomanPos@[???]
                       Unresolved local var: CVector2D * vOffset2D@[???] */
          fVar7 = CPed::GetWalkAnimSpeed(this_00);
          fVar8 = CPed::GetWalkAnimSpeed(this);
          if (((0.75 <= fVar7) && (0.75 <= fVar8)) && (ABS(fVar7 - fVar8) <= 0.45)) {
            if (fVar7 <= fVar8) {
              pCVar6 = this_00->m_pPedIntelligence;
              pCVar4 = CTask::operator_new(0x38);
              CTaskComplexBeInCouple::CTaskComplexBeInCouple(pCVar4,this,'\0','\x01','\x01',10.0);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
              CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)pCVar4,3,false);
              pCVar6 = this->m_pPedIntelligence;
              pCVar4 = CTask::operator_new(0x38);
              pPed = this_00;
            }
            else {
              pCVar6 = this->m_pPedIntelligence;
              pCVar4 = CTask::operator_new(0x38);
              CTaskComplexBeInCouple::CTaskComplexBeInCouple(pCVar4,this_00,'\0','\x01','\x01',10.0)
              ;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
              CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)pCVar4,3,false);
              pCVar6 = this_00->m_pPedIntelligence;
              pCVar4 = CTask::operator_new(0x38);
              pPed = this;
            }
            CTaskComplexBeInCouple::CTaskComplexBeInCouple(pCVar4,pPed,'\x01','\x01','\x01',10.0);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
            CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)pCVar4,3,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar5 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar5->tx;
            }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar8 = CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[4].x +
                    (pCVar1->m_translate).super_RwV3d.x;
            fVar7 = CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[4].y +
                    (pCVar1->m_translate).super_RwV3d.y;
            fVar9 = (pCVar1->m_translate).super_RwV3d.z + 0.0;
            local_80.super_RwV3d.x = fVar8;
            local_80.super_RwV3d.y = fVar7;
            local_80.super_RwV3d.z = fVar9;
            CWorld::FindGroundZFor3DCoord(fVar8,fVar7,fVar9 + 1.0,local_84,(CEntity **)0x0);
            if (local_84[0] != false) {
                    /* Begin: lexical_block_12_10 - Disjoint
                       Unresolved local var: CEntity *[3] pHitObjects@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float z@[???]
                       Unresolved local var: int k@[???]
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              pCVar5 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.x = fVar8;
                (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.y = fVar7;
                (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.z = fVar9;
              }
              else {
                pCVar5->tx = fVar8;
                ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar7;
                ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar9;
              }
                    /* Begin: inline CColModel * GetColModel(int32 i) */
              local_98 = (CPed *)0x0;
              local_90 = (CPed *)0x0;
              local_a0 = (undefined1  [8])0x0;
              CPedPlacement::IsPositionClearForPed
                        (&local_80,
                         (CModelInfo::ms_modelInfoPtrs[iFemaleOccupation]->m_pColModel->
                         super_CBoundingBox).m_sphereBound.m_fRadius,3,(CEntity **)local_a0,'\x01',
                         '\x01','\x01');
                    /* Begin: lexical_block_12_10_3
                       Unresolved local var: CEntity * pHitEntity@[???] */
              if ((((local_a0 == (undefined1  [8])this_00) || (local_a0 == (undefined1  [8])0x0)) ||
                  (local_a0 == (undefined1  [8])this)) &&
                 ((((local_98 == this_00 || (local_98 == (CPed *)0x0)) || (local_98 == this)) &&
                  (((local_90 == this_00 || (local_90 == (CPed *)0x0)) || (local_90 == this)))))) {
                CVisibilityPlugins::SetClumpAlpha
                          ((RpClump *)(this_00->super_CPhysical).super_CEntity.m_pRwObject,0);
                return;
              }
            }
                    /* Begin: inline void RemovePed(CPed * pPed) */
            CWorld::Remove((CEntity *)this);
            (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(this);
                    /* Begin: inline void RemovePed(CPed * pPed) */
            CWorld::Remove((CEntity *)this_00);
            (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                      (this_00);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce570` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6ce570` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6ce570` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6ce570` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6ce570` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ce570` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ce570` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ce570` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000757, 8)` | Type cast without changing bit representation |
| 8 | `0x6ce570` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000075f, 8)` | Type cast without changing bit representation |
| 9 | `0x6ce598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x6ce5a4` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ce5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 12 | `0x6ce5ac` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ce5b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 14 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ce5b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ce5b0` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ce5b0` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ce5b4` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ce5b4` | **BOOL_NEGATE** | `(unique, 0x1000017f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x6ce5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ce5c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100001c3, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 27 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ce5c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ce5c8` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ce5c8` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ce5c8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ce5cc` | **CBRANCH** | `` | `(ram, 0x6ce61c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ce5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6ce5d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ce5d4` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ce5d4` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ce5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6ce5d8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ce5d8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ce5d8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ce5d8` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ce5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ce5dc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ce5dc` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ce5dc` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ce5dc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ce5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ce5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ce5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6ce5ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6ce5ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000071b, 8), (unique, 0x10000723, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ce5ec` | **COPY** | `(unique, 0x1000071b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x6ce5ec` | **COPY** | `(unique, 0x10000723, 8)` | `(unique, 0x10000767, 8)` | Direct copy/assignment of a value |
| 65 | `0x6ce5ec` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ce5f0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ce5f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8)` | Load value from memory address |
| 73 | `0x6ce5f0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 74 | `0x6ce5f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000076f, 4)` | Floating-point subtraction |
| 75 | `0x6ce5f4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000773, 4)` | Floating-point subtraction |
| 76 | `0x6ce5f4` | **CAST** | `(unique, 0x1000076f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 77 | `0x6ce5f4` | **CAST** | `(unique, 0x10000773, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 78 | `0x6ce5f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x6ce5f8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 80 | `0x6ce5fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 81 | `0x6ce600` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 82 | `0x6ce604` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 83 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6ce604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ce604` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6ce604` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6ce610` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 93 | `0x6ce614` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 94 | `0x6ce618` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6ce61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6ce61c` | **MULTIEQUAL** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6ce61c` | **MULTIEQUAL** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6ce624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ce630` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x6ce630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x6ce630` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ce630` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6ce640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6ce640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ce644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6ce644` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ce644` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x10000613, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ce644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ce648` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 116 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ce648` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ce648` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ce648` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6ce64c` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6ce65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ce660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 128 | `0x6ce668` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 129 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ce668` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ce668` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ce668` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ce670` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x6ce670` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6ce674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x6ce678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x6ce678` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ce678` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6ce67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6ce67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ce680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6ce680` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6ce68c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 149 | `0x6ce694` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 150 | `0x6ce694` | **CBRANCH** | `` | `(ram, 0x6ce698, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6ce694` | **COPY** | `(unique, 0x1000073b, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 152 | `0x6ce694` | **COPY** | `(unique, 0x1000073f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x6ce698` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000073b, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6ce6a4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 155 | `0x6ce6a4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 156 | `0x6ce6a4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 157 | `0x6ce6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (const, 0x4, 4), (register, 0x4008, 4), (register...` | Direct function call |
| 158 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000753, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ce6ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000074f, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6ce6ac` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ce6ac` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6ce6ac` | **COPY** | `(unique, 0x1000074f, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 169 | `0x6ce6ac` | **COPY** | `(unique, 0x10000753, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 170 | `0x6ce6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x6ce6b4` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6ce6b8` | **LOAD** | `(unique, 0x10000777, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6ce6b8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ce6b8` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ce6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6ce6b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000777, 8)` | Type cast without changing bit representation |
| 177 | `0x6ce6c0` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 178 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ce6c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ce6c0` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ce6c0` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ce6c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x6ce6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x6ce6c4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ce6c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6ce6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x6ce6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ce6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x6ce6cc` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6ce6e4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 197 | `0x6ce6e4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 198 | `0x6ce6e4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 199 | `0x6ce6e8` | **PIECE** | `(unique, 0x1000077f, 8)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 200 | `0x6ce6e8` | **CAST** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000077f, 8)` | Type cast without changing bit representation |
| 201 | `0x6ce6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (const, 0x5, 4), (register, 0x4018, 4), (register...` | Direct function call |
| 202 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6ce6ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6ce6ec` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6ce6ec` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6ce6f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x6ce6f4` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6ce6fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32f0f0, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6ce6fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6ce6fc` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6ce6fc` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6ce708` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32f0f0, 8), (register, 0x4000, 8)` | Direct function call |
| 224 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6ce708` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6ce708` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6ce708` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6ce710` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 234 | `0x6ce714` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6ce718` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 236 | `0x6ce71c` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6ce728` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 238 | `0x6ce72c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 239 | `0x6ce734` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3ee66666, 4)` | Floating-point less-than-or-equal |
| 240 | `0x6ce734` | **CBRANCH** | `` | `(ram, 0x6ce95c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6ce73c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 242 | `0x6ce73c` | **CBRANCH** | `` | `(ram, 0x6ce7a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6ce740` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x6ce740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6ce748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 246 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6ce748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6ce748` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6ce748` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6ce768` | **CALL** | `` | `(ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 256 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6ce768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6ce768` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6ce768` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6ce76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6ce77c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000078f, 8), (c...` | Direct function call |
| 267 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6ce77c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6ce77c` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ce77c` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ce77c` | **CAST** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 277 | `0x6ce780` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x6ce780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6ce788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 280 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6ce788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6ce788` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6ce788` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6ce7a0` | **BRANCH** | `` | `(ram, 0x6ce804, 1)` | Unconditional jump to target address |
| 290 | `0x6ce7a0` | **COPY** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 291 | `0x6ce7a4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6ce7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6ce7ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 294 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6ce7ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6ce7ac` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6ce7ac` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6ce7cc` | **CALL** | `` | `(ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 304 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6ce7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6ce7cc` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6ce7cc` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6ce7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6ce7e0` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000787, 8), (c...` | Direct function call |
| 315 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6ce7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6ce7e0` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6ce7e0` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6ce7e0` | **CAST** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 325 | `0x6ce7e4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x6ce7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6ce7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 328 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6ce7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6ce7ec` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6ce7ec` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6ce800` | **COPY** | `(unique, 0x10000733, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 338 | `0x6ce804` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6ce804` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000733, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6ce804` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6ce804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6ce804` | **MULTIEQUAL** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6ce804` | **MULTIEQUAL** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6ce808` | **CALL** | `` | `(ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 351 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6ce808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6ce808` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6ce808` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6ce80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6ce81c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000797, 8), (c...` | Direct function call |
| 362 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6ce81c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6ce81c` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6ce81c` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6ce81c` | **CAST** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 372 | `0x6ce824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x6ce824` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6ce824` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6ce824` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6ce824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6ce82c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6ce82c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6ce82c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6ce82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6ce830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6ce834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 383 | `0x6ce83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6ce840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6ce840` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000070b, 8), (unique, 0x10000713, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6ce840` | **COPY** | `(unique, 0x1000070b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 387 | `0x6ce840` | **COPY** | `(unique, 0x10000713, 8)` | `(unique, 0x1000079f, 8)` | Direct copy/assignment of a value |
| 388 | `0x6ce840` | **CAST** | `(unique, 0x1000079f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 389 | `0x6ce844` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 390 | `0x6ce844` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 391 | `0x6ce844` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6ce844` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6ce844` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6ce844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6ce844` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6ce844` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6ce848` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x6ce848` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6ce848` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6ce848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6ce850` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0xd9f5b4, 4), (register, 0x5040, 4)` | Floating-point addition |
| 402 | `0x6ce858` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(ram, 0xd9f5b8, 4), (register, 0x5060, 4)` | Floating-point addition |
| 403 | `0x6ce85c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 404 | `0x6ce860` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 405 | `0x6ce874` | **CALL** | `` | `(ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 406 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000743, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000747, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000074b, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6ce874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6ce874` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6ce874` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6ce874` | **COPY** | `(unique, 0x10000743, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 419 | `0x6ce874` | **COPY** | `(unique, 0x10000747, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 420 | `0x6ce874` | **COPY** | `(unique, 0x1000074b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 421 | `0x6ce87c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x6ce87c` | **CBRANCH** | `` | `(ram, 0x6ce92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 423 | `0x6ce880` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x6ce880` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6ce880` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6ce880` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6ce880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6ce888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 429 | `0x6ce890` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 430 | `0x6ce890` | **CBRANCH** | `` | `(ram, 0x6ce8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 431 | `0x6ce894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 432 | `0x6ce894` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6ce894` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6ce894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6ce898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x6ce898` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6ce898` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6ce898` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6ce898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6ce89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 441 | `0x6ce89c` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6ce89c` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6ce89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6ce8a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x6ce8a0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6ce8a0` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6ce8a0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6ce8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6ce8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 450 | `0x6ce8a4` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6ce8a4` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6ce8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6ce8a8` | **BRANCH** | `` | `(ram, 0x6ce8b4, 1)` | Unconditional jump to target address |
| 454 | `0x6ce8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (register, 0x5120, 4)` | Store value to memory address |
| 455 | `0x6ce8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 456 | `0x6ce8ac` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6ce8ac` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6ce8ac` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6ce8ac` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6ce8ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000503, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000053b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6ce8ac` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6ce8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 475 | `0x6ce8b0` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6ce8b0` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000573, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6ce8b0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6ce8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6ce8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 485 | `0x6ce8b4` | **MULTIEQUAL** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6ce8b4` | **MULTIEQUAL** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6ce8b4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6ce8b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x6ce8b8` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 490 | `0x6ce8b8` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 491 | `0x6ce8bc` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 492 | `0x6ce8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6ce8c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x6ce8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6ce8d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x6ce8d4` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6ce8d4` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000663, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6ce8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000673, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6ce8e0` | **CALL** | `` | `(ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 500 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6ce8e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6ce8e0` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6ce8e0` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6ce8e0` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 512 | `0x6ce8e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100007af, 8)` | Integer equality comparison (==) |
| 513 | `0x6ce8e8` | **CAST** | `(unique, 0x100007af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 514 | `0x6ce8ec` | **CBRANCH** | `` | `(ram, 0x6ce8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6ce8f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 516 | `0x6ce8f0` | **CBRANCH** | `` | `(ram, 0x6ce8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x6ce8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100007b7, 8)` | Integer equality comparison (==) |
| 518 | `0x6ce8f4` | **CAST** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 519 | `0x6ce8f8` | **CBRANCH** | `` | `(ram, 0x6ce92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x6ce900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 521 | `0x6ce904` | **CBRANCH** | `` | `(ram, 0x6ce914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6ce908` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 523 | `0x6ce908` | **CBRANCH** | `` | `(ram, 0x6ce914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6ce90c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 525 | `0x6ce910` | **CBRANCH** | `` | `(ram, 0x6ce92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x6ce918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 527 | `0x6ce91c` | **CBRANCH** | `` | `(ram, 0x6ce97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 528 | `0x6ce920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 529 | `0x6ce920` | **CBRANCH** | `` | `(ram, 0x6ce97c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x6ce924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 531 | `0x6ce928` | **CBRANCH** | `` | `(ram, 0x6ce97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6ce92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6ce92c` | **MULTIEQUAL** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6ce92c` | **MULTIEQUAL** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6ce930` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100007c7, 8)` | Direct function call |
| 544 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6ce930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6ce930` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6ce930` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6ce930` | **CAST** | `(unique, 0x100007c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 556 | `0x6ce934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 557 | `0x6ce934` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6ce934` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6ce934` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6ce934` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6ce93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x6ce93c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x6ce940` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 564 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6ce940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6ce940` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6ce940` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6ce948` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100007cf, 8)` | Direct function call |
| 576 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6ce948` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6ce948` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6ce948` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6ce948` | **CAST** | `(unique, 0x100007cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 588 | `0x6ce94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 589 | `0x6ce94c` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6ce94c` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6ce94c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6ce94c` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6ce954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6ce954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x6ce958` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 596 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6ce958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6ce958` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6ce958` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6ce95c` | **MULTIEQUAL** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6ce95c` | **MULTIEQUAL** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6ce978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 610 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4)` | Direct copy/assignment of a value |
| 611 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4)` | Direct copy/assignment of a value |
| 612 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4)` | Direct copy/assignment of a value |
| 613 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4)` | Direct copy/assignment of a value |
| 614 | `0x6ce978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 615 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4)` | Direct copy/assignment of a value |
| 616 | `0x6ce978` | **COPY** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4)` | Direct copy/assignment of a value |
| 617 | `0x6ce978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 618 | `0x6ce97c` | **LOAD** | `(unique, 0x100007bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x6ce97c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6ce97c` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6ce97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6ce97c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007bf, 8)` | Type cast without changing bit representation |
| 623 | `0x6ce984` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 624 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6ce984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6ce984` | **INDIRECT** | `(ram, 0xd9f5b4, 4)` | `(ram, 0xd9f5b4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6ce984` | **INDIRECT** | `(ram, 0xd9f5b8, 4)` | `(ram, 0xd9f5b8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vManPos | (VARIABLE, 0x0, 12) | ? | — | 996 | 999 | 3 |
| iFemaleOccupation | (register, 0x4018, 4) | ? | — | 334 | 652 | 318 |
| local_70 | (register, 0x5000, 4) | ? | — | 999 | 3578 | 2579 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3578 | 3579 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3579 | 3609 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 144 | 3581 | 3437 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3581 | 3609 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3582 | 3609 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 264 | 3583 | 3319 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3583 | 4380 | 797 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3584 | 3585 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3585 | 4382 | 797 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3586 | 3587 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3587 | 3588 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3588 | 3593 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3593 | 3594 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3594 | 3595 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3595 | 3596 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3596 | 3608 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3589 | 3590 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3590 | 3591 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3591 | 3592 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3592 | 3608 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3597 | 3608 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3597 | 3598 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3598 | 3599 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3599 | 3607 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3600 | 3607 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3602 | 3607 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3602 | 3603 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3603 | 3604 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3604 | 3605 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3605 | 3605 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3601 | 3601 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 144 | 149 | 5 |
| fVar7 | (register, 0x5000, 4) | ? | — | 264 | 294 | 30 |
| fVar7 | (register, 0x5000, 4) | ? | — | 370 | 3236 | 2866 |
| fVar7 | (register, 0x5100, 4) | ? | — | 611 | 4392 | 3781 |
| fVar8 | (register, 0x5000, 4) | ? | — | 165 | 173 | 8 |
| fVar8 | (register, 0x5000, 4) | ? | — | 376 | 3241 | 2865 |
| fVar8 | (register, 0x5120, 4) | ? | — | 600 | 4391 | 3791 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 105 | 4220 | 4115 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 531 | 4254 | 3723 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 646 | 4273 | 3627 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 881 | 4236 | 3355 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 1816 | 4238 | 2422 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 497 | 1816 | 1319 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 919 | 1816 | 897 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 459 | 4233 | 3774 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 886 | 4403 | 3517 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 513 | 4405 | 3892 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 502 | 1503 | 1001 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 924 | 1503 | 579 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 464 | 4404 | 3940 |
| pPed | (unique, 0x1000072b, 8) | ? | — | 1543 | 4387 | 2844 |
| pPed | (unique, 0x10000733, 8) | ? | — | 1543 | 4388 | 2845 |
| pPed | (register, 0x4008, 8) | ? | — | 513 | 1543 | 1030 |
| this | (register, 0x4000, 8) | ? | — | 324 | 4411 | 4087 |
| this_00 | (register, 0x4000, 8) | ? | — | 364 | 4412 | 4048 |
| bVar2 | (register, 0x4000, 1) | ? | — | 73 | 4063 | 3990 |
| bVar2 | (register, 0x4000, 1) | ? | — | 95 | 100 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 221 | 226 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 103 | 4211 | 4108 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1093 | 4373 | 3280 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1091 | 4261 | 3170 |
| pCVar1 | (unique, 0x1000070b, 8) | ? | — | 1091 | 4383 | 3292 |
| pCVar1 | (unique, 0x10000713, 8) | ? | — | 1091 | 4384 | 3293 |
| pCVar1 | (unique, 0x1000071b, 8) | ? | — | 1093 | 4385 | 3292 |
| pCVar1 | (unique, 0x10000723, 8) | ? | — | 1093 | 4386 | 3293 |
| uVar11 | (register, 0x5024, 4) | ? | — | 4378 | 4400 | 22 |
| RVar12 | (unique, 0x1000073b, 4) | ? | — | 3222 | 4389 | 1167 |
| RVar12 | (unique, 0x1000073f, 4) | ? | — | 3222 | 4390 | 1168 |
| RVar12 | (register, 0x5100, 4) | ? | — | 3222 | 4395 | 1173 |
| fVar9 | (register, 0x5004, 4) | ? | — | 145 | 150 | 5 |
| fVar9 | (register, 0x5160, 4) | ? | — | 616 | 4393 | 3777 |
| uVar10 | (register, 0x5020, 4) | ? | — | 4377 | 4399 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 4111 | 4111 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3361 | 4402 | 1041 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3361 | 3362 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3362 | 3363 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3363 | 3368 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3368 | 3369 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3369 | 3370 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3370 | 3371 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3371 | 3383 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3364 | 3365 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3365 | 3366 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3366 | 3367 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3367 | 3383 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3372 | 3383 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3372 | 3373 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3373 | 3374 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3374 | 3382 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 688 | 3375 | 2687 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 749 | 3382 | 2633 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3377 | 3382 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3377 | 3378 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3378 | 3379 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3379 | 3380 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3380 | 3380 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 3376 | 3376 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3385 | 3385 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3385 | 3386 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3386 | 3416 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3387 | 3388 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3388 | 3416 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3389 | 3416 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3389 | 3390 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3390 | 3391 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3391 | 3392 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3392 | 3393 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3393 | 3394 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3394 | 3395 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3395 | 3400 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3400 | 3401 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3401 | 3402 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3402 | 3403 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3403 | 3415 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3396 | 3397 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3397 | 3398 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3398 | 3399 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3399 | 3415 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3404 | 3415 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3404 | 3405 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3405 | 3406 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3406 | 3414 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 690 | 3407 | 2717 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 774 | 3414 | 2640 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3409 | 3414 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3409 | 3410 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3410 | 3411 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3411 | 3412 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3412 | 3412 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3408 | 3408 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3314 | 3323 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3323 | 3324 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3324 | 3324 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3316 | 3325 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3325 | 3326 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3326 | 3327 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3327 | 3332 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3332 | 3333 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3333 | 3334 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3334 | 3335 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3335 | 3347 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3328 | 3329 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3329 | 3330 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3330 | 3331 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3331 | 3347 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3336 | 3347 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3336 | 3337 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3337 | 3338 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3338 | 3346 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 693 | 3339 | 2646 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 724 | 3346 | 2622 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3341 | 3346 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3341 | 3342 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3342 | 3343 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3343 | 3344 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3344 | 3344 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3340 | 3340 | 0 |
| malePedType | (register, 0x4000, 4) | ? | — | 47 | 47 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3545 | 3545 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3545 | 3546 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3546 | 3576 | 30 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3547 | 3548 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3548 | 3576 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3549 | 3576 | 27 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 3549 | 3550 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | ? | — | 268 | 3550 | 3282 |
| femalePedType | (register, 0x4010, 4) | ? | — | 65 | 65 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3417 | 3417 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3417 | 3418 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3418 | 3448 | 30 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3419 | 3420 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3420 | 3448 | 28 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3421 | 3448 | 27 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3421 | 3422 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3422 | 3423 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3423 | 3424 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3424 | 3425 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3425 | 3426 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3426 | 3427 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3427 | 3432 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3432 | 3433 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3433 | 3434 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3434 | 3435 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3435 | 3447 | 12 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3428 | 3429 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3429 | 3430 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3430 | 3431 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3431 | 3447 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3436 | 3447 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3436 | 3437 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 3437 | 3438 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 643 | 3438 | 2795 |
| iMaleOccupation | (register, 0x4008, 4) | ? | — | 204 | 324 | 120 |
| local_80 | (unique, 0x10000743, 4) | ? | — | 3470 | 4391 | 921 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3470 | 3478 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3471 | 3478 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3473 | 3478 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3473 | 3474 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3474 | 3475 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3475 | 3476 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3476 | 3476 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3472 | 3472 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vManPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| iFemaleOccupation | typedef Int32 sdword | 1 |
| malePedType | ePedType | 1 |
| femalePedType | ePedType | 1 |
| iMaleOccupation | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ce61c | INDIRECT@0x6ce648 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ce804 | INDIRECT@0x6ce808 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ce92c | INDIRECT@0x6ce930 |
| pCVar6 | (register, 0x40c0, 8) | 0x6ce804 | PTRSUB@0x6ce80c |
| pCVar4 | (register, 0x4000, 8) | 0x6ce804 | CALL@0x6ce808, CAST@0x6ce81c |
| pPed | (register, 0x4008, 8) | 0x6ce804 | CALL@0x6ce808 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ce5ec | PTRSUB@0x6ce5f0, PTRSUB@0x6ce5f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ce840 | PTRSUB@0x6ce844, PTRSUB@0x6ce844, PTRSUB@0x6ce848 |
| RVar12 | (register, 0x5100, 4) | 0x6ce698 | COPY@0x6ce6ac, PIECE@0x6ce6e8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6ce804 | INDIRECT@0x6ce808 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6ce92c | INDIRECT@0x6ce930 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ce61c | INDIRECT@0x6ce648 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ce804 | INDIRECT@0x6ce808 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ce92c | INDIRECT@0x6ce930 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ce804 | INDIRECT@0x6ce808 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6ce92c | INDIRECT@0x6ce930 |
| local_74 | (stack, 0xffffffffffffff8c, 1) | 0x6ce61c | INDIRECT@0x6ce648 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | 0x6ce61c | INDIRECT@0x6ce648 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | 0x6ce804 | INDIRECT@0x6ce808 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6ce92c | INDIRECT@0x6ce930 |

### SSA Def-Use Graph

Nodes: 206 | Edges: 495

## Decompiler AST

Nodes: 1311 | Edges: 1310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce570 | — |
| block_1 | BlockNode | B1 | 0x6ce5a8 | — |
| block_2 | BlockNode | B2 | 0x6ce5b0 | — |
| block_3 | BlockNode | B3 | 0x6ce5b8 | — |
| block_4 | BlockNode | B4 | 0x6ce5d0 | — |
| block_5 | BlockNode | B5 | 0x6ce5ec | — |
| block_6 | BlockNode | B6 | 0x6ce5ec | — |
| block_7 | BlockNode | B7 | 0x6ce95c | — |
| block_8 | BlockNode | B8 | 0x6ce61c | — |
| block_9 | BlockNode | B9 | 0x6ce650 | — |
| block_10 | BlockNode | B10 | 0x6ce674 | — |
| block_11 | BlockNode | B11 | 0x6ce684 | — |
| block_12 | BlockNode | B12 | 0x6ce694 | — |
| block_13 | BlockNode | B13 | 0x6ce698 | — |
| block_14 | BlockNode | B14 | 0x6ce6b8 | — |
| block_15 | BlockNode | B15 | 0x6ce6d0 | — |
| block_16 | BlockNode | B16 | 0x6ce6f8 | — |
| block_17 | BlockNode | B17 | 0x6ce718 | — |
| block_18 | BlockNode | B18 | 0x6ce720 | — |
| block_19 | BlockNode | B19 | 0x6ce738 | — |
| block_20 | BlockNode | B20 | 0x6ce7a4 | — |
| block_21 | BlockNode | B21 | 0x6ce740 | — |
| block_22 | BlockNode | B22 | 0x6ce804 | — |
| block_23 | BlockNode | B23 | 0x6ce840 | — |
| block_24 | BlockNode | B24 | 0x6ce840 | — |
| block_25 | BlockNode | B25 | 0x6ce880 | — |
| block_26 | BlockNode | B26 | 0x6ce8ac | — |
| block_27 | BlockNode | B27 | 0x6ce894 | — |
| block_28 | BlockNode | B28 | 0x6ce8b4 | — |
| block_29 | BlockNode | B29 | 0x6ce8f0 | — |
| block_30 | BlockNode | B30 | 0x6ce8f4 | — |
| block_31 | BlockNode | B31 | 0x6ce8fc | — |
| block_32 | BlockNode | B32 | 0x6ce908 | — |
| block_33 | BlockNode | B33 | 0x6ce90c | — |
| block_34 | BlockNode | B34 | 0x6ce914 | — |
| block_35 | BlockNode | B35 | 0x6ce920 | — |
| block_36 | BlockNode | B36 | 0x6ce924 | — |
| block_37 | BlockNode | B37 | 0x6ce95c | — |
| block_38 | BlockNode | B38 | 0x6ce92c | — |
| block_39 | BlockNode | B39 | 0x6ce95c | — |
| stmt_0 | StmtNode | assignment | 0x6ce570 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ce570 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ce570 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ce570 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ce570 | 4 |
| expr_9 | ExprNode | (unique, 0x10000757, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ce570 | 5 |
| expr_11 | ExprNode | (unique, 0x1000075f, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce570 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ce570 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x10000757, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ce570 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x1000075f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce598 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6ce5a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ce95c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce5a8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6ce5ac | 12 |
| expr_25 | ExprNode | None (ram, 0x6ce95c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6ce5b0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce5b0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce5b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce5b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ce5b0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce5b0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ce5b0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce5b0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ce5b0 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce5b0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6ce5b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ce5b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017f, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ce5c4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6ce5c8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100001c3, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ce5c8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ce5c8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ce5c8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ce5c8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ce5c8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ce5c8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ce5c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ce5c8 | 34 |
| expr_69 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ce5c8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ce5c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6ce5cc | 37 |
| expr_75 | ExprNode | None (ram, 0x6ce61c, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6ce5d4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ce5d4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ce5d4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ce5d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ce5d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ce5d4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ce5d4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ce5d4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ce5d4 | 46 |
| expr_93 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x67, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ce5d4 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x67, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6ce5d8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ce5d8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ce5d8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ce5d8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ce5d8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ce5d8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ce5dc | 54 |
| expr_109 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ce5dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ce5dc | 56 |
| expr_113 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ce5dc | 57 |
| expr_115 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ce5dc | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ce5e4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ce5e8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6ce5ec | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ce5ec | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000071b, 8), (unique, 0x10000723, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ce5ec | 63 |
| expr_127 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ce5ec | 64 |
| expr_129 | ExprNode | (unique, 0x10000723, 8) (unique, 0x10000767, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ce5ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000767, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ce5f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100006db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ce5f0 | 67 |
| expr_135 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ce5f0 | 68 |
| expr_137 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100006e3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ce5f0 | 69 |
| expr_139 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ce5f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x100006f3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ce5f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6ce5f0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006eb, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6ce5f0 | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000703, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ce5f4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x1000076f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ce5f4 | 75 |
| expr_151 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x10000773, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ce5f4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000076f, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ce5f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000773, 4) (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ce5f8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ce5f8 | 79 |
| expr_159 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ce5fc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ce600 | 81 |
| expr_163 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6ce604 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ce604 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ce604 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ce604 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ce604 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ce604 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ce604 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ce604 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ce604 | 90 |
| expr_181 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0xa5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ce604 | 91 |
| expr_183 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0xa5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ce610 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x422a0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ce614 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6ce618 | 94 |
| expr_189 | ExprNode | None (ram, 0x6ce95c, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ce61c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x6ce61c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6ce61c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6ce61c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6ce61c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6ce61c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6ce61c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x6ce61c | 102 |
| expr_205 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ce61c | 103 |
| expr_207 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ce624 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ce630 | 105 |
| expr_211 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_212 | StmtNode | load | 0x6ce630 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ce630 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ce630 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_218 | StmtNode | load | 0x6ce640 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ce640 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6ce644 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ce644 | 112 |
| expr_225 | ExprNode | (unique, 0x10000613, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ce644 | 113 |
| expr_227 | ExprNode | (unique, 0x10000623, 8) (unique, 0x10000613, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ce644 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000623, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6ce648 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x6ce648 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ce648 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xdd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ce648 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ce648 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ce648 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ce648 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ce648 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xdd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ce648 | 123 |
| expr_247 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0xdd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ce648 | 124 |
| expr_249 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0xdd, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6ce64c | 125 |
| expr_251 | ExprNode | None (ram, 0x6ce95c, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ce65c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ce660 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | call | 0x6ce668 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (stack, 0xffffffffffffff90, 4), (st... | — | — |
| stmt_258 | StmtNode | assignment | 0x6ce668 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x108, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ce668 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x108, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ce668 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x108, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ce668 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x108, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ce668 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x108, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ce668 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x108, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ce668 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x108, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ce668 | 136 |
| expr_273 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x108, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ce668 | 137 |
| expr_275 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x108, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ce670 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6ce670 | 139 |
| expr_279 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ce674 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_282 | StmtNode | load | 0x6ce678 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ce678 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ce678 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x6ce67c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ce67c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ce680 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6ce680 | 147 |
| expr_295 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ce68c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ce694 | 149 |
| expr_299 | ExprNode | (unique, 0x177b00, 1) (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6ce694 | 150 |
| expr_301 | ExprNode | None (ram, 0x6ce698, 1), (unique, 0x177b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ce694 | 151 |
| expr_303 | ExprNode | (unique, 0x1000073b, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ce694 | 152 |
| expr_305 | ExprNode | (unique, 0x1000073f, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ce698 | 153 |
| expr_307 | ExprNode | (register, 0x5100, 4) (unique, 0x1000073b, 4), (unique, 0x1000073f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ce6a4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6ce6a4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ce6a4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_314 | StmtNode | call | 0x6ce6ac | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (const, 0x4, 4), (register, 0x4008,... | — | — |
| stmt_316 | StmtNode | assignment | 0x6ce6ac | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x144, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ce6ac | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x144, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ce6ac | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x144, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ce6ac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ce6ac | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ce6ac | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ce6ac | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x10000753, 4), (const, 0x144, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ce6ac | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x1000074f, 4), (const, 0x144, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ce6ac | 166 |
| expr_333 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x144, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ce6ac | 167 |
| expr_335 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x144, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ce6ac | 168 |
| expr_337 | ExprNode | (unique, 0x1000074f, 4) (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ce6ac | 169 |
| expr_339 | ExprNode | (unique, 0x10000753, 4) (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ce6b4 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6ce6b4 | 171 |
| expr_343 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6ce6b8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000777, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ce6b8 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ce6b8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ce6b8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bb, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ce6b8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x10000777, 8) | — | — |
| stmt_354 | StmtNode | call | 0x6ce6c0 | 177 |
| expr_355 | ExprNode | None (ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ce6c0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x14d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ce6c0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x14d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ce6c0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x14d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ce6c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ce6c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ce6c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ce6c0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x14d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ce6c0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ce6c0 | 186 |
| expr_373 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x14d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ce6c0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x14d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ce6c4 | 188 |
| expr_377 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_378 | StmtNode | load | 0x6ce6c4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ce6c4 | 190 |
| expr_381 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ce6c4 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b3, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_384 | StmtNode | load | 0x6ce6c8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ce6c8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ce6cc | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x6ce6cc | 195 |
| expr_391 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ce6e4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6ce6e4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ce6e4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ce6e8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000077f, 8) (stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ce6e8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x1000077f, 8) | — | — |
| stmt_402 | StmtNode | call | 0x6ce6ec | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (const, 0x5, 4), (register, 0x4018,... | — | — |
| stmt_404 | StmtNode | assignment | 0x6ce6ec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x16c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ce6ec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x16c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ce6ec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x16c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ce6ec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x16c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ce6ec | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x16c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ce6ec | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x16c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ce6ec | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ce6ec | 209 |
| expr_419 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x16c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ce6ec | 210 |
| expr_421 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x16c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ce6f4 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x6ce6f4 | 212 |
| expr_425 | ExprNode | None (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | call | 0x6ce6fc | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0x32f0f0, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ce6fc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x172, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ce6fc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x172, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ce6fc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x172, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ce6fc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x172, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ce6fc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x172, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ce6fc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x172, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ce6fc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ce6fc | 221 |
| expr_443 | ExprNode | (ram, 0xd9f5b4, 4) (ram, 0xd9f5b4, 4), (const, 0x172, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ce6fc | 222 |
| expr_445 | ExprNode | (ram, 0xd9f5b8, 4) (ram, 0xd9f5b8, 4), (const, 0x172, 4) | — | — |
| stmt_446 | StmtNode | call | 0x6ce708 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (ram, 0x32f0f0, 8), (register, 0x4000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ce708 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x178, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ce708 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x178, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ce708 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x178, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ce708 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x178, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ce708 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x178, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ce708 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce570 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6ce570 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6ce570 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6ce570 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 4 | 0x6ce570 | (unique, 0x10000757, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000757, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x6ce570 | (unique, 0x1000075f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x1000075f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x6ce570 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x6ce570 | (register, 0x8, 8) = cast((unique, 0x10000757, 8)) | (register, 0x8, 8) | (unique, 0x10000757, 8) | inferred |
| 8 | 0x6ce570 | (register, 0x8, 8) = cast((unique, 0x1000075f, 8)) | (register, 0x8, 8) | (unique, 0x1000075f, 8) | inferred |
| 9 | 0x6ce598 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 10 | 0x6ce5a4 | if ((register, 0x108, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ce5a8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 12 | 0x6ce5ac | if ((register, 0x108, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6ce5b0 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 14 | 0x6ce5b0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x49, 4) | inferred |
| 15 | 0x6ce5b0 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x49, 4) | inferred |
| 16 | 0x6ce5b0 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x49, 4) | inferred |
| 17 | 0x6ce5b0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x49, 4) | inferred |
| 18 | 0x6ce5b0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x49, 4) | inferred |
| 19 | 0x6ce5b0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x49, 4) | inferred |
| 20 | 0x6ce5b0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x49, 4) | inferred |
| 21 | 0x6ce5b0 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x49, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x49, 4) | inferred |
| 22 | 0x6ce5b0 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x49, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x49, 4) | inferred |
| 23 | 0x6ce5b4 | if ((unique, 0x1000017f, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x1000017f, 1) | inferred |
| 24 | 0x6ce5b4 | (unique, 0x1000017f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000017f, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x6ce5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 26 | 0x6ce5c8 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100001c3, 8), (unique, 0x23700, 8), (const, 0x3fc00000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100001c3, 8), (unique, 0x23700, 8), ... | inferred |
| 27 | 0x6ce5c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5f, 4) | inferred |
| 28 | 0x6ce5c8 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x5f, 4) | inferred |
| 29 | 0x6ce5c8 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x5f, 4) | inferred |
| 30 | 0x6ce5c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x6ce5c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x6ce5c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x6ce5c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x6ce5c8 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x5f, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x6ce5c8 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x5f, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x6ce5c8 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 37 | 0x6ce5cc | if ((register, 0x4000, 1)) goto (ram, 0x6ce61c, 1) |  | (ram, 0x6ce61c, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x6ce5d4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x6ce5d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x67, 4) | inferred |
| 40 | 0x6ce5d4 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x67, 4) | inferred |
| 41 | 0x6ce5d4 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x67, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x67, 4) | inferred |
| 42 | 0x6ce5d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | inferred |
| 43 | 0x6ce5d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | inferred |
| 44 | 0x6ce5d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | inferred |
| 45 | 0x6ce5d4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x67, 4) | inferred |
| 46 | 0x6ce5d4 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x67, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x67, 4) | inferred |
| 47 | 0x6ce5d4 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x67, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x67, 4) | inferred |
| 48 | 0x6ce5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6ce5d8 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ce5d8 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ce5d8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ce5d8 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ce5d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6ce5dc | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ce5dc | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ce5dc | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ce5dc | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ce5dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ce5e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x6ce5e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ce5ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6ce5ec | (unique, 0x3b500, 8) = phi((unique, 0x1000071b, 8), (unique, 0x10000723, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000071b, 8), (unique, 0x10000723, 8) | inferred |
| 63 | 0x6ce5ec | (unique, 0x1000071b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000071b, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x6ce5ec | (unique, 0x10000723, 8) = copy((unique, 0x10000767, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000767, 8) | inferred |
| 65 | 0x6ce5ec | (unique, 0x10000767, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000767, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6ce5f0 | (unique, 0x100006db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ce5f0 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ce5f0 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ce5f0 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ce5f0 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ce5f0 | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x4, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6ce5f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006eb, 8) | exact |
| 73 | 0x6ce5f0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000703, 8) | exact |
| 74 | 0x6ce5f4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (unique, 0x1000076f, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x1000076f, 4) | inferred |
| 75 | 0x6ce5f4 | (register, 0x5004, 4) = float_sub((stack, 0xffffffffffffff94, 4), (unique, 0x10000773, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000773, 4) | inferred |
| 76 | 0x6ce5f4 | (unique, 0x1000076f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000076f, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x6ce5f4 | (unique, 0x10000773, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000773, 4) | (register, 0x5024, 4) | inferred |
| 78 | 0x6ce5f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x6ce5f8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 80 | 0x6ce5fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 81 | 0x6ce600 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x6ce604 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 83 | 0x6ce604 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa5, 4) | inferred |
| 84 | 0x6ce604 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xa5, 4) | inferred |
| 85 | 0x6ce604 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xa5, 4) | inferred |
| 86 | 0x6ce604 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa5, 4) | inferred |
| 87 | 0x6ce604 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa5, 4) | inferred |
| 88 | 0x6ce604 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa5, 4) | inferred |
| 89 | 0x6ce604 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa5, 4) | inferred |
| 90 | 0x6ce604 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0xa5, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0xa5, 4) | inferred |
| 91 | 0x6ce604 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0xa5, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0xa5, 4) | inferred |
| 92 | 0x6ce610 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x422a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x422a0000, 4) | inferred |
| 93 | 0x6ce614 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x6ce618 | if ((register, 0x100, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x100, 1) | inferred |
| 95 | 0x6ce61c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 96 | 0x6ce61c | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1) | inferred |
| 97 | 0x6ce61c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 98 | 0x6ce61c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 99 | 0x6ce61c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 100 | 0x6ce61c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 101 | 0x6ce61c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 102 | 0x6ce61c | (ram, 0xd9f5b4, 4) = phi((ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4) | inferred |
| 103 | 0x6ce61c | (ram, 0xd9f5b8, 4) = phi((ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4) | inferred |
| 104 | 0x6ce624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 105 | 0x6ce630 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 106 | 0x6ce630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x6ce630 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 108 | 0x6ce630 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6ce640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6ce640 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 111 | 0x6ce644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6ce644 | (unique, 0x10000613, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ce644 | (unique, 0x10000623, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x18, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000613, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6ce644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000623, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000623, 8), (const, 0xc, 8) | inferred |
| 115 | 0x6ce648 | (register, 0x4000, 1) = (ram, 0x330450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |
| 116 | 0x6ce648 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | inferred |
| 117 | 0x6ce648 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xdd, 4) | inferred |
| 118 | 0x6ce648 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0xdd, 4) | inferred |
| 119 | 0x6ce648 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 120 | 0x6ce648 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdd, 4) | inferred |
| 121 | 0x6ce648 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | inferred |
| 122 | 0x6ce648 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xdd, 4) | inferred |
| 123 | 0x6ce648 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0xdd, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0xdd, 4) | inferred |
| 124 | 0x6ce648 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0xdd, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0xdd, 4) | inferred |
| 125 | 0x6ce64c | if ((register, 0x4000, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x6ce65c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 127 | 0x6ce660 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff98, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f800000, 4) | inferred |
| 128 | 0x6ce668 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffff... | inferred |
| 129 | 0x6ce668 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x108, 4) | inferred |
| 130 | 0x6ce668 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x108, 4) | inferred |
| 131 | 0x6ce668 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x108, 4) | inferred |
| 132 | 0x6ce668 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x108, 4) | inferred |
| 133 | 0x6ce668 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x108, 4) | inferred |
| 134 | 0x6ce668 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x108, 4) | inferred |
| 135 | 0x6ce668 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x108, 4) | inferred |
| 136 | 0x6ce668 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x108, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x108, 4) | inferred |
| 137 | 0x6ce668 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x108, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x108, 4) | inferred |
| 138 | 0x6ce670 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff8c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6ce670 | if ((unique, 0x31500, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x6ce674 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 141 | 0x6ce678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x6ce678 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 143 | 0x6ce678 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6ce67c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6ce67c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 146 | 0x6ce680 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6ce680 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6ce68c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 149 | 0x6ce694 | (unique, 0x177b00, 1) = float_lessequal((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x6ce694 | if ((unique, 0x177b00, 1)) goto (ram, 0x6ce698, 1) |  | (ram, 0x6ce698, 1), (unique, 0x177b00, 1) | inferred |
| 151 | 0x6ce694 | (unique, 0x1000073b, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x1000073b, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 152 | 0x6ce694 | (unique, 0x1000073f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000073f, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x6ce698 | (register, 0x5100, 4) = phi((unique, 0x1000073b, 4), (unique, 0x1000073f, 4)) | (register, 0x5100, 4) | (unique, 0x1000073b, 4), (unique, 0x1000073f, 4) | inferred |
| 154 | 0x6ce6a4 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 155 | 0x6ce6a4 | (stack, 0xffffffffffffff64, 4) = copy((stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 156 | 0x6ce6a4 | (stack, 0xffffffffffffff60, 4) = copy((stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 157 | 0x6ce6ac | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((const, 0x4, 4), (register, 0x4008, 4), (register, 0x8, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (const, 0x4, 4), (register, 0x4008, 4), (regist... | inferred |
| 158 | 0x6ce6ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x144, 4) | inferred |
| 159 | 0x6ce6ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x144, 4) | inferred |
| 160 | 0x6ce6ac | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x144, 4) | inferred |
| 161 | 0x6ce6ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 162 | 0x6ce6ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 163 | 0x6ce6ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | inferred |
| 164 | 0x6ce6ac | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000753, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000753, 4), (const, 0x144, 4) | inferred |
| 165 | 0x6ce6ac | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x1000074f, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x1000074f, 4), (const, 0x144, 4) | inferred |
| 166 | 0x6ce6ac | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x144, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x144, 4) | inferred |
| 167 | 0x6ce6ac | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x144, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x144, 4) | inferred |
| 168 | 0x6ce6ac | (unique, 0x1000074f, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (unique, 0x1000074f, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 169 | 0x6ce6ac | (unique, 0x10000753, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000753, 4) | (register, 0x5100, 4) | inferred |
| 170 | 0x6ce6b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6ce6b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x6ce6b8 | (unique, 0x10000777, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000777, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6ce6b8 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ce6b8 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6ce6b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bb, 8), (const, 0x20, 8) | inferred |
| 176 | 0x6ce6b8 | (register, 0x4000, 8) = cast((unique, 0x10000777, 8)) | (register, 0x4000, 8) | (unique, 0x10000777, 8) | inferred |
| 177 | 0x6ce6c0 | (ram, 0x320650, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6ce6c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x14d, 4) | inferred |
| 179 | 0x6ce6c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14d, 4) | inferred |
| 180 | 0x6ce6c0 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x14d, 4) | inferred |
| 181 | 0x6ce6c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14d, 4) | inferred |
| 182 | 0x6ce6c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14d, 4) | inferred |
| 183 | 0x6ce6c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14d, 4) | inferred |
| 184 | 0x6ce6c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14d, 4) | inferred |
| 185 | 0x6ce6c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4) | inferred |
| 186 | 0x6ce6c0 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x14d, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x14d, 4) | inferred |
| 187 | 0x6ce6c0 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x14d, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x14d, 4) | inferred |
| 188 | 0x6ce6c4 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 189 | 0x6ce6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x6ce6c4 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 191 | 0x6ce6c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6ce6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x6ce6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 194 | 0x6ce6cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6ce6cc | if ((unique, 0x31600, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x6ce6e4 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 197 | 0x6ce6e4 | (stack, 0xffffffffffffff64, 4) = copy((stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 198 | 0x6ce6e4 | (stack, 0xffffffffffffff60, 4) = copy((stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 199 | 0x6ce6e8 | (unique, 0x1000077f, 8) = piece((stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4)) | (unique, 0x1000077f, 8) | (stack, 0xffffffffffffff6c, 4), (register, 0x5100, 4) | inferred |
| 200 | 0x6ce6e8 | (stack, 0xffffffffffffff68, 8) = cast((unique, 0x1000077f, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x1000077f, 8) | inferred |
| 201 | 0x6ce6ec | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((const, 0x5, 4), (register, 0x4018, 4), (register, 0x8, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (const, 0x5, 4), (register, 0x4018, 4), (regist... | inferred |
| 202 | 0x6ce6ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x16c, 4) | inferred |
| 203 | 0x6ce6ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x16c, 4) | inferred |
| 204 | 0x6ce6ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x16c, 4) | inferred |
| 205 | 0x6ce6ec | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x16c, 4) | inferred |
| 206 | 0x6ce6ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16c, 4) | inferred |
| 207 | 0x6ce6ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16c, 4) | inferred |
| 208 | 0x6ce6ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | inferred |
| 209 | 0x6ce6ec | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x16c, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x16c, 4) | inferred |
| 210 | 0x6ce6ec | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x16c, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x16c, 4) | inferred |
| 211 | 0x6ce6f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6ce6f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x6ce6fc | (register, 0x5000, 4) = (ram, 0x32f0f0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x32f0f0, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x6ce6fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x172, 4) | inferred |
| 215 | 0x6ce6fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x172, 4) | inferred |
| 216 | 0x6ce6fc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x172, 4) | inferred |
| 217 | 0x6ce6fc | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x172, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x172, 4) | inferred |
| 218 | 0x6ce6fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x172, 4) | inferred |
| 219 | 0x6ce6fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x172, 4) | inferred |
| 220 | 0x6ce6fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | inferred |
| 221 | 0x6ce6fc | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x172, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x172, 4) | inferred |
| 222 | 0x6ce6fc | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x172, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x172, 4) | inferred |
| 223 | 0x6ce708 | (register, 0x5000, 4) = (ram, 0x32f0f0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x32f0f0, 8), (register, 0x4000, 8) | inferred |
| 224 | 0x6ce708 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x178, 4) | inferred |
| 225 | 0x6ce708 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x178, 4) | inferred |
| 226 | 0x6ce708 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x178, 4) | inferred |
| 227 | 0x6ce708 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x178, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x178, 4) | inferred |
| 228 | 0x6ce708 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x178, 4) | inferred |
| 229 | 0x6ce708 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x178, 4) | inferred |
| 230 | 0x6ce708 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x178, 4) | inferred |
| 231 | 0x6ce708 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x178, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x178, 4) | inferred |
| 232 | 0x6ce708 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x178, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x178, 4) | inferred |
| 233 | 0x6ce710 | (register, 0x100, 1) = float_lessequal((const, 0x3f400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x6ce714 | if ((register, 0x100, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x100, 1) | inferred |
| 235 | 0x6ce718 | (register, 0x100, 1) = float_lessequal((const, 0x3f400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x6ce71c | if ((register, 0x100, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (register, 0x100, 1) | inferred |
| 237 | 0x6ce728 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x6ce72c | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x6ce734 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3ee66666, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3ee66666, 4) | inferred |
| 240 | 0x6ce734 | if ((unique, 0x2800, 1)) goto (ram, 0x6ce95c, 1) |  | (ram, 0x6ce95c, 1), (unique, 0x2800, 1) | inferred |
| 241 | 0x6ce73c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x6ce73c | if ((unique, 0x2b00, 1)) goto (ram, 0x6ce7a4, 1) |  | (ram, 0x6ce7a4, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x6ce740 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x6ce740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 245 | 0x6ce748 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 246 | 0x6ce748 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d0, 4) | inferred |
| 247 | 0x6ce748 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1d0, 4) | inferred |
| 248 | 0x6ce748 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d0, 4) | inferred |
| 249 | 0x6ce748 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x1d0, 4) | inferred |
| 250 | 0x6ce748 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4) | inferred |
| 251 | 0x6ce748 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4) | inferred |
| 252 | 0x6ce748 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4) | inferred |
| 253 | 0x6ce748 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x1d0, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x1d0, 4) | inferred |
| 254 | 0x6ce748 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x1d0, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x1d0, 4) | inferred |
| 255 | 0x6ce768 | (ram, 0x31c8b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x41200000, 4)) |  | (ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 256 | 0x6ce768 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4) | inferred |
| 257 | 0x6ce768 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1e0, 4) | inferred |
| 258 | 0x6ce768 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e0, 4) | inferred |
| 259 | 0x6ce768 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x1e0, 4) | inferred |
| 260 | 0x6ce768 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e0, 4) | inferred |
| 261 | 0x6ce768 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e0, 4) | inferred |
| 262 | 0x6ce768 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4) | inferred |
| 263 | 0x6ce768 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x1e0, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x1e0, 4) | inferred |
| 264 | 0x6ce768 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x1e0, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x1e0, 4) | inferred |
| 265 | 0x6ce76c | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 266 | 0x6ce77c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000078f, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000078f, 8), ... | inferred |
| 267 | 0x6ce77c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1ef, 4) | inferred |
| 268 | 0x6ce77c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1ef, 4) | inferred |
| 269 | 0x6ce77c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1ef, 4) | inferred |
| 270 | 0x6ce77c | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x1ef, 4) | inferred |
| 271 | 0x6ce77c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4) | inferred |
| 272 | 0x6ce77c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4) | inferred |
| 273 | 0x6ce77c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4) | inferred |
| 274 | 0x6ce77c | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x1ef, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x1ef, 4) | inferred |
| 275 | 0x6ce77c | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x1ef, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x1ef, 4) | inferred |
| 276 | 0x6ce77c | (unique, 0x1000078f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000078f, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x6ce780 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x6ce780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 279 | 0x6ce788 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 280 | 0x6ce788 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f6, 4) | inferred |
| 281 | 0x6ce788 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1f6, 4) | inferred |
| 282 | 0x6ce788 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f6, 4) | inferred |
| 283 | 0x6ce788 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x1f6, 4) | inferred |
| 284 | 0x6ce788 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4) | inferred |
| 285 | 0x6ce788 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4) | inferred |
| 286 | 0x6ce788 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4) | inferred |
| 287 | 0x6ce788 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x1f6, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x1f6, 4) | inferred |
| 288 | 0x6ce788 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x1f6, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x1f6, 4) | inferred |
| 289 | 0x6ce7a0 | branch((ram, 0x6ce804, 1)) |  | (ram, 0x6ce804, 1) | inferred |
| 290 | 0x6ce7a0 | (unique, 0x1000072b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000072b, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x6ce7a4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6ce7a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 293 | 0x6ce7ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 294 | 0x6ce7ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x376, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x376, 4) | inferred |
| 295 | 0x6ce7ac | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x376, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x376, 4) | inferred |
| 296 | 0x6ce7ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x376, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x376, 4) | inferred |
| 297 | 0x6ce7ac | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x376, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x376, 4) | inferred |
| 298 | 0x6ce7ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x376, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x376, 4) | inferred |
| 299 | 0x6ce7ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x376, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x376, 4) | inferred |
| 300 | 0x6ce7ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x376, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x376, 4) | inferred |
| 301 | 0x6ce7ac | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x376, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x376, 4) | inferred |
| 302 | 0x6ce7ac | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x376, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x376, 4) | inferred |
| 303 | 0x6ce7cc | (ram, 0x31c8b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x41200000, 4)) |  | (ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 304 | 0x6ce7cc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x386, 4) | inferred |
| 305 | 0x6ce7cc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x386, 4) | inferred |
| 306 | 0x6ce7cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x386, 4) | inferred |
| 307 | 0x6ce7cc | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x386, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x386, 4) | inferred |
| 308 | 0x6ce7cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x386, 4) | inferred |
| 309 | 0x6ce7cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x386, 4) | inferred |
| 310 | 0x6ce7cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x386, 4) | inferred |
| 311 | 0x6ce7cc | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x386, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x386, 4) | inferred |
| 312 | 0x6ce7cc | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x386, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x386, 4) | inferred |
| 313 | 0x6ce7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 314 | 0x6ce7e0 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000787, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000787, 8), ... | inferred |
| 315 | 0x6ce7e0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x395, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x395, 4) | inferred |
| 316 | 0x6ce7e0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x395, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x395, 4) | inferred |
| 317 | 0x6ce7e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x395, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x395, 4) | inferred |
| 318 | 0x6ce7e0 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x395, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x395, 4) | inferred |
| 319 | 0x6ce7e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x395, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x395, 4) | inferred |
| 320 | 0x6ce7e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x395, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x395, 4) | inferred |
| 321 | 0x6ce7e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x395, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x395, 4) | inferred |
| 322 | 0x6ce7e0 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x395, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x395, 4) | inferred |
| 323 | 0x6ce7e0 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x395, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x395, 4) | inferred |
| 324 | 0x6ce7e0 | (unique, 0x10000787, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000787, 8) | (register, 0x4000, 8) | inferred |
| 325 | 0x6ce7e4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x6ce7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 327 | 0x6ce7ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 328 | 0x6ce7ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x39c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x39c, 4) | inferred |
| 329 | 0x6ce7ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x39c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x39c, 4) | inferred |
| 330 | 0x6ce7ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x39c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x39c, 4) | inferred |
| 331 | 0x6ce7ec | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x39c, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x39c, 4) | inferred |
| 332 | 0x6ce7ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x39c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x39c, 4) | inferred |
| 333 | 0x6ce7ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x39c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x39c, 4) | inferred |
| 334 | 0x6ce7ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x39c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x39c, 4) | inferred |
| 335 | 0x6ce7ec | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x39c, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x39c, 4) | inferred |
| 336 | 0x6ce7ec | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x39c, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x39c, 4) | inferred |
| 337 | 0x6ce800 | (unique, 0x10000733, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000733, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x6ce804 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x6ce804 | (register, 0x4008, 8) = phi((unique, 0x1000072b, 8), (unique, 0x10000733, 8)) | (register, 0x4008, 8) | (unique, 0x1000072b, 8), (unique, 0x10000733, 8) | inferred |
| 340 | 0x6ce804 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 341 | 0x6ce804 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 342 | 0x6ce804 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 343 | 0x6ce804 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 344 | 0x6ce804 | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1) | inferred |
| 345 | 0x6ce804 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 346 | 0x6ce804 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 347 | 0x6ce804 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 348 | 0x6ce804 | (ram, 0xd9f5b4, 4) = phi((ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4) | inferred |
| 349 | 0x6ce804 | (ram, 0xd9f5b8, 4) = phi((ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4) | inferred |
| 350 | 0x6ce808 | (ram, 0x31c8b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x41200000, 4)) |  | (ram, 0x31c8b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 351 | 0x6ce808 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x201, 4) | inferred |
| 352 | 0x6ce808 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x201, 4) | inferred |
| 353 | 0x6ce808 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x201, 4) | inferred |
| 354 | 0x6ce808 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x201, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x201, 4) | inferred |
| 355 | 0x6ce808 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x201, 4) | inferred |
| 356 | 0x6ce808 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x201, 4) | inferred |
| 357 | 0x6ce808 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x201, 4) | inferred |
| 358 | 0x6ce808 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x201, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x201, 4) | inferred |
| 359 | 0x6ce808 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x201, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x201, 4) | inferred |
| 360 | 0x6ce80c | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 361 | 0x6ce81c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000797, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000797, 8), ... | inferred |
| 362 | 0x6ce81c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x210, 4) | inferred |
| 363 | 0x6ce81c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x210, 4) | inferred |
| 364 | 0x6ce81c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x210, 4) | inferred |
| 365 | 0x6ce81c | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x210, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x210, 4) | inferred |
| 366 | 0x6ce81c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x210, 4) | inferred |
| 367 | 0x6ce81c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x210, 4) | inferred |
| 368 | 0x6ce81c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x210, 4) | inferred |
| 369 | 0x6ce81c | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x210, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x210, 4) | inferred |
| 370 | 0x6ce81c | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x210, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x210, 4) | inferred |
| 371 | 0x6ce81c | (unique, 0x10000797, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000797, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x6ce824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x6ce824 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6ce824 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6ce824 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 376 | 0x6ce824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x18, 8) | inferred |
| 377 | 0x6ce82c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6ce82c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6ce82c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6ce82c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 381 | 0x6ce830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 382 | 0x6ce834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6ce83c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 384 | 0x6ce840 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 385 | 0x6ce840 | (unique, 0x3b500, 8) = phi((unique, 0x1000070b, 8), (unique, 0x10000713, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000070b, 8), (unique, 0x10000713, 8) | inferred |
| 386 | 0x6ce840 | (unique, 0x1000070b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000070b, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x6ce840 | (unique, 0x10000713, 8) = copy((unique, 0x1000079f, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000079f, 8) | inferred |
| 388 | 0x6ce840 | (unique, 0x1000079f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000079f, 8) | (unique, 0x23700, 8) | inferred |
| 389 | 0x6ce844 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |
| 390 | 0x6ce844 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 391 | 0x6ce844 | (unique, 0x10000393, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6ce844 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6ce844 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6ce844 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 395 | 0x6ce844 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6ce844 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6ce848 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x6ce848 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 399 | 0x6ce848 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6ce848 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 401 | 0x6ce850 | (register, 0x5120, 4) = float_add((ram, 0xd9f5b4, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (ram, 0xd9f5b4, 4), (register, 0x5040, 4) | inferred |
| 402 | 0x6ce858 | (register, 0x5100, 4) = float_add((ram, 0xd9f5b8, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (ram, 0xd9f5b8, 4), (register, 0x5060, 4) | inferred |
| 403 | 0x6ce85c | (register, 0x5160, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 404 | 0x6ce860 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 405 | 0x6ce874 | (ram, 0x31eda0, 8)((register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31eda0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (... | inferred |
| 406 | 0x6ce874 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27f, 4) | inferred |
| 407 | 0x6ce874 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x27f, 4) | inferred |
| 408 | 0x6ce874 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x27f, 4) | inferred |
| 409 | 0x6ce874 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x27f, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x27f, 4) | inferred |
| 410 | 0x6ce874 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000743, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000743, 4), (const, 0x27f, 4) | inferred |
| 411 | 0x6ce874 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000747, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000747, 4), (const, 0x27f, 4) | inferred |
| 412 | 0x6ce874 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000074b, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000074b, 4), (const, 0x27f, 4) | inferred |
| 413 | 0x6ce874 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x27f, 4) | inferred |
| 414 | 0x6ce874 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x27f, 4) | inferred |
| 415 | 0x6ce874 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27f, 4) | inferred |
| 416 | 0x6ce874 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x27f, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x27f, 4) | inferred |
| 417 | 0x6ce874 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x27f, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x27f, 4) | inferred |
| 418 | 0x6ce874 | (unique, 0x10000743, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000743, 4) | (register, 0x5120, 4) | inferred |
| 419 | 0x6ce874 | (unique, 0x10000747, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000747, 4) | (register, 0x5100, 4) | inferred |
| 420 | 0x6ce874 | (unique, 0x1000074b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000074b, 4) | (register, 0x5160, 4) | inferred |
| 421 | 0x6ce87c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff7c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x0, 1) | inferred |
| 422 | 0x6ce87c | if ((unique, 0x31500, 1)) goto (ram, 0x6ce92c, 1) |  | (ram, 0x6ce92c, 1), (unique, 0x31500, 1) | inferred |
| 423 | 0x6ce880 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x6ce880 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x6ce880 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 426 | 0x6ce880 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6ce880 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040b, 8), (const, 0x18, 8) | inferred |
| 428 | 0x6ce888 | (register, 0x4040, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4040, 8) | (register, 0x4018, 4) | inferred |
| 429 | 0x6ce890 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6ce890 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce8ac, 1) |  | (ram, 0x6ce8ac, 1), (unique, 0x31600, 1) | inferred |
| 431 | 0x6ce894 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 432 | 0x6ce894 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x29c, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x29c, 4) | inferred |
| 433 | 0x6ce894 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x29c, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x29c, 4) | inferred |
| 434 | 0x6ce894 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 435 | 0x6ce898 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x6ce898 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x6ce898 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6ce898 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 439 | 0x6ce898 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044b, 8), (const, 0x18, 8) | inferred |
| 440 | 0x6ce89c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 441 | 0x6ce89c | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x2a0, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x2a0, 4) | inferred |
| 442 | 0x6ce89c | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x2a0, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x2a0, 4) | inferred |
| 443 | 0x6ce89c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 444 | 0x6ce8a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x6ce8a0 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6ce8a0 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6ce8a0 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6ce8a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048b, 8), (const, 0x18, 8) | inferred |
| 449 | 0x6ce8a4 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 450 | 0x6ce8a4 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x2a4, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x2a4, 4) | inferred |
| 451 | 0x6ce8a4 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x2a4, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x2a4, 4) | inferred |
| 452 | 0x6ce8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 453 | 0x6ce8a8 | branch((ram, 0x6ce8b4, 1)) |  | (ram, 0x6ce8b4, 1) | inferred |
| 454 | 0x6ce8ac | *((unique, 0x100006a3, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a3, 8), (register, 0x5120, 4) | exact |
| 455 | 0x6ce8ac | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 456 | 0x6ce8ac | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x36b, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x36b, 4) | inferred |
| 457 | 0x6ce8ac | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x36d, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x36d, 4) | inferred |
| 458 | 0x6ce8ac | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x36b, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x36b, 4) | inferred |
| 459 | 0x6ce8ac | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x36d, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x36d, 4) | inferred |
| 460 | 0x6ce8ac | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x6ce8ac | (unique, 0x100004bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 462 | 0x6ce8ac | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6ce8ac | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6ce8ac | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6ce8ac | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6ce8ac | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 467 | 0x6ce8ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004f3, 8), (const, 0x8, 8) | inferred |
| 468 | 0x6ce8ac | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x8, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000503, 8), (const, 0x8, 8) | inferred |
| 469 | 0x6ce8ac | (unique, 0x1000052b, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 470 | 0x6ce8ac | (unique, 0x1000053b, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6ce8ac | (unique, 0x282500, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000053b, 8), (const, 0x4, 8) | inferred |
| 472 | 0x6ce8ac | (unique, 0x10000653, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6ce8ac | (unique, 0x100006a3, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6ce8b0 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 475 | 0x6ce8b0 | (ram, 0xd9f5b4, 4) = indirect((ram, 0xd9f5b4, 4), (const, 0x36f, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (const, 0x36f, 4) | inferred |
| 476 | 0x6ce8b0 | (ram, 0xd9f5b8, 4) = indirect((ram, 0xd9f5b8, 4), (const, 0x36f, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (const, 0x36f, 4) | inferred |
| 477 | 0x6ce8b0 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x6ce8b0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 479 | 0x6ce8b0 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 480 | 0x6ce8b0 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x8, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000573, 8), (const, 0x8, 8) | inferred |
| 481 | 0x6ce8b0 | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6ce8b0 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 483 | 0x6ce8b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 484 | 0x6ce8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 485 | 0x6ce8b4 | (ram, 0xd9f5b4, 4) = phi((ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4)) | (ram, 0xd9f5b4, 4) | (ram, 0xd9f5b4, 4), (ram, 0xd9f5b4, 4) | inferred |
| 486 | 0x6ce8b4 | (ram, 0xd9f5b8, 4) = phi((ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4)) | (ram, 0xd9f5b8, 4) | (ram, 0xd9f5b8, 4), (ram, 0xd9f5b8, 4) | inferred |
| 487 | 0x6ce8b4 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 488 | 0x6ce8b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 489 | 0x6ce8b8 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 490 | 0x6ce8b8 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 491 | 0x6ce8bc | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 492 | 0x6ce8c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 493 | 0x6ce8c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x6ce8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 495 | 0x6ce8d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x6ce8d4 | (unique, 0x10000663, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6ce8d4 | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x18, 8)) | (unique, 0x10000673, 8) | (unique, 0x10000663, 8), (const, 0x18, 8) | inferred |
| 498 | 0x6ce8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000673, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000673, 8), (const, 0xc, 8) | inferred |
| 499 | 0x6ce8e0 | (ram, 0x330450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x3, 4), (unique, 0x100007a7, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x330450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce570\n0x6ce5a4"]
    BB1["Block 1\n0x6ce5a8\n0x6ce5ac"]
    BB2["Block 2\n0x6ce5b0\n0x6ce5b4"]
    BB3["Block 3\n0x6ce5b8\n0x6ce5cc"]
    BB4["Block 4\n0x6ce5d0\n0x6ce5ec"]
    BB5["Block 5\n0x6ce5ec\n0x6ce5ec"]
    BB6["Block 6\n0x6ce5ec\n0x6ce618"]
    BB7["Block 7\n0x6ce95c\n0x6ce978"]
    BB8["Block 8\n0x6ce61c\n0x6ce64c"]
    BB9["Block 9\n0x6ce650\n0x6ce670"]
    BB10["Block 10\n0x6ce674\n0x6ce680"]
    BB11["Block 11\n0x6ce684\n0x6ce694"]
    BB12["Block 12\n0x6ce694\n0x6ce694"]
    BB13["Block 13\n0x6ce698\n0x6ce6b4"]
    BB14["Block 14\n0x6ce6b8\n0x6ce6cc"]
    BB15["Block 15\n0x6ce6d0\n0x6ce6f4"]
    BB16["Block 16\n0x6ce6f8\n0x6ce714"]
    BB17["Block 17\n0x6ce718\n0x6ce71c"]
    BB18["Block 18\n0x6ce720\n0x6ce734"]
    BB19["Block 19\n0x6ce738\n0x6ce73c"]
    BB20["Block 20\n0x6ce7a4\n0x6ce800"]
    BB21["Block 21\n0x6ce740\n0x6ce7a0"]
    BB22["Block 22\n0x6ce804\n0x6ce840"]
    BB23["Block 23\n0x6ce840\n0x6ce840"]
    BB24["Block 24\n0x6ce840\n0x6ce87c"]
    BB25["Block 25\n0x6ce880\n0x6ce890"]
    BB26["Block 26\n0x6ce8ac\n0x6ce8b0"]
    BB27["Block 27\n0x6ce894\n0x6ce8a8"]
    BB28["Block 28\n0x6ce8b4\n0x6ce8ec"]
    BB29["Block 29\n0x6ce8f0\n0x6ce8f0"]
    BB30["Block 30\n0x6ce8f4\n0x6ce8f8"]
    BB31["Block 31\n0x6ce8fc\n0x6ce904"]
    BB32["Block 32\n0x6ce908\n0x6ce908"]
    BB33["Block 33\n0x6ce90c\n0x6ce910"]
    BB34["Block 34\n0x6ce914\n0x6ce91c"]
    BB35["Block 35\n0x6ce920\n0x6ce920"]
    BB36["Block 36\n0x6ce924\n0x6ce928"]
    BB37["Block 37\n0x6ce95c\n0x6ce988"]
    BB38["Block 38\n0x6ce92c\n0x6ce958"]
    BB39["Block 39\n0x6ce95c\n0x6ce978"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB39
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB39
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB39
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce570 | 0x6ce5a4 | 0 | 2 |
| 1 | 0x6ce5a8 | 0x6ce5ac | 1 | 2 |
| 2 | 0x6ce5b0 | 0x6ce5b4 | 1 | 2 |
| 3 | 0x6ce5b8 | 0x6ce5cc | 1 | 2 |
| 4 | 0x6ce5d0 | 0x6ce5ec | 1 | 2 |
| 5 | 0x6ce5ec | 0x6ce5ec | 1 | 1 |
| 6 | 0x6ce5ec | 0x6ce618 | 2 | 2 |
| 7 | 0x6ce95c | 0x6ce978 | 1 | 0 |
| 8 | 0x6ce61c | 0x6ce64c | 2 | 2 |
| 9 | 0x6ce650 | 0x6ce670 | 1 | 2 |
| 10 | 0x6ce674 | 0x6ce680 | 1 | 2 |
| 11 | 0x6ce684 | 0x6ce694 | 1 | 2 |
| 12 | 0x6ce694 | 0x6ce694 | 1 | 1 |
| 13 | 0x6ce698 | 0x6ce6b4 | 2 | 2 |
| 14 | 0x6ce6b8 | 0x6ce6cc | 1 | 2 |
| 15 | 0x6ce6d0 | 0x6ce6f4 | 1 | 2 |
| 16 | 0x6ce6f8 | 0x6ce714 | 1 | 2 |
| 17 | 0x6ce718 | 0x6ce71c | 1 | 2 |
| 18 | 0x6ce720 | 0x6ce734 | 1 | 2 |
| 19 | 0x6ce738 | 0x6ce73c | 1 | 2 |
| 20 | 0x6ce7a4 | 0x6ce800 | 1 | 1 |
| 21 | 0x6ce740 | 0x6ce7a0 | 1 | 1 |
| 22 | 0x6ce804 | 0x6ce840 | 2 | 2 |
| 23 | 0x6ce840 | 0x6ce840 | 1 | 1 |
| 24 | 0x6ce840 | 0x6ce87c | 2 | 2 |
| 25 | 0x6ce880 | 0x6ce890 | 1 | 2 |
| 26 | 0x6ce8ac | 0x6ce8b0 | 1 | 1 |
| 27 | 0x6ce894 | 0x6ce8a8 | 1 | 1 |
| 28 | 0x6ce8b4 | 0x6ce8ec | 2 | 2 |
| 29 | 0x6ce8f0 | 0x6ce8f0 | 1 | 2 |
| 30 | 0x6ce8f4 | 0x6ce8f8 | 1 | 2 |
| 31 | 0x6ce8fc | 0x6ce904 | 3 | 2 |
| 32 | 0x6ce908 | 0x6ce908 | 1 | 2 |
| 33 | 0x6ce90c | 0x6ce910 | 1 | 2 |
| 34 | 0x6ce914 | 0x6ce91c | 3 | 2 |
| 35 | 0x6ce920 | 0x6ce920 | 1 | 2 |
| 36 | 0x6ce924 | 0x6ce928 | 1 | 2 |
| 37 | 0x6ce95c | 0x6ce988 | 3 | 0 |
| 38 | 0x6ce92c | 0x6ce958 | 4 | 1 |
| 39 | 0x6ce95c | 0x6ce978 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce570\n0x6ce5a7"]
    BB1["Block 1\n0x6ce5a8\n0x6ce5af"]
    BB2["Block 2\n0x6ce5b0\n0x6ce5b7"]
    BB3["Block 3\n0x6ce5b8\n0x6ce5cf"]
    BB4["Block 4\n0x6ce5d0\n0x6ce61b"]
    BB5["Block 5\n0x6ce61c\n0x6ce64f"]
    BB6["Block 6\n0x6ce650\n0x6ce673"]
    BB7["Block 7\n0x6ce674\n0x6ce683"]
    BB8["Block 8\n0x6ce684\n0x6ce6b7"]
    BB9["Block 9\n0x6ce6b8\n0x6ce6cf"]
    BB10["Block 10\n0x6ce6d0\n0x6ce6f7"]
    BB11["Block 11\n0x6ce6f8\n0x6ce717"]
    BB12["Block 12\n0x6ce718\n0x6ce71f"]
    BB13["Block 13\n0x6ce720\n0x6ce737"]
    BB14["Block 14\n0x6ce738\n0x6ce73f"]
    BB15["Block 15\n0x6ce740\n0x6ce7a3"]
    BB16["Block 16\n0x6ce7a4\n0x6ce803"]
    BB17["Block 17\n0x6ce804\n0x6ce87f"]
    BB18["Block 18\n0x6ce880\n0x6ce893"]
    BB19["Block 19\n0x6ce894\n0x6ce8ab"]
    BB20["Block 20\n0x6ce8ac\n0x6ce8b3"]
    BB21["Block 21\n0x6ce8b4\n0x6ce8ef"]
    BB22["Block 22\n0x6ce8f0\n0x6ce8f3"]
    BB23["Block 23\n0x6ce8f4\n0x6ce8fb"]
    BB24["Block 24\n0x6ce8fc\n0x6ce907"]
    BB25["Block 25\n0x6ce908\n0x6ce90b"]
    BB26["Block 26\n0x6ce90c\n0x6ce913"]
    BB27["Block 27\n0x6ce914\n0x6ce91f"]
    BB28["Block 28\n0x6ce920\n0x6ce923"]
    BB29["Block 29\n0x6ce924\n0x6ce92b"]
    BB30["Block 30\n0x6ce92c\n0x6ce95b"]
    BB31["Block 31\n0x6ce95c\n0x6ce97b"]
    BB32["Block 32\n0x6ce97c\n0x6ce98b"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB31
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB31
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce570 | 0x6ce5a7 | 14 |
| 1 | 0x6ce5a8 | 0x6ce5af | 2 |
| 2 | 0x6ce5b0 | 0x6ce5b7 | 2 |
| 3 | 0x6ce5b8 | 0x6ce5cf | 6 |
| 4 | 0x6ce5d0 | 0x6ce61b | 19 |
| 5 | 0x6ce61c | 0x6ce64f | 13 |
| 6 | 0x6ce650 | 0x6ce673 | 9 |
| 7 | 0x6ce674 | 0x6ce683 | 4 |
| 8 | 0x6ce684 | 0x6ce6b7 | 13 |
| 9 | 0x6ce6b8 | 0x6ce6cf | 6 |
| 10 | 0x6ce6d0 | 0x6ce6f7 | 10 |
| 11 | 0x6ce6f8 | 0x6ce717 | 8 |
| 12 | 0x6ce718 | 0x6ce71f | 2 |
| 13 | 0x6ce720 | 0x6ce737 | 6 |
| 14 | 0x6ce738 | 0x6ce73f | 2 |
| 15 | 0x6ce740 | 0x6ce7a3 | 25 |
| 16 | 0x6ce7a4 | 0x6ce803 | 24 |
| 17 | 0x6ce804 | 0x6ce87f | 31 |
| 18 | 0x6ce880 | 0x6ce893 | 5 |
| 19 | 0x6ce894 | 0x6ce8ab | 6 |
| 20 | 0x6ce8ac | 0x6ce8b3 | 2 |
| 21 | 0x6ce8b4 | 0x6ce8ef | 15 |
| 22 | 0x6ce8f0 | 0x6ce8f3 | 1 |
| 23 | 0x6ce8f4 | 0x6ce8fb | 2 |
| 24 | 0x6ce8fc | 0x6ce907 | 3 |
| 25 | 0x6ce908 | 0x6ce90b | 1 |
| 26 | 0x6ce90c | 0x6ce913 | 2 |
| 27 | 0x6ce914 | 0x6ce91f | 3 |
| 28 | 0x6ce920 | 0x6ce923 | 1 |
| 29 | 0x6ce924 | 0x6ce92b | 2 |
| 30 | 0x6ce92c | 0x6ce95b | 12 |
| 31 | 0x6ce95c | 0x6ce97b | 8 |
| 32 | 0x6ce97c | 0x6ce98b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 24 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vManPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | iFemaleOccupation | typedef Int32 sdword |
| parameter | malePedType | ePedType |
| parameter | femalePedType | ePedType |
| parameter | iMaleOccupation | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x32f0f0, 8) |
| call_arg | callee: (ram, 0x32f0f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c8b0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c8b0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c8b0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceCouple["PlaceCouple"]
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> PlaceCouple
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    PlaceCouple -->|"call"| LaRiotsActiveHere_callee
    IsSphereVisible_callee["IsSphereVisible"]
    PlaceCouple -->|"call"| IsSphereVisible_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlaceCouple -->|"call"| FindPlayerPed_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    PlaceCouple -->|"call"| PedCreationDistMultiplier_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceCouple -->|"call"| IsPositionClearForPed_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceCouple -->|"call"| FindGroundZFor3DCoord_callee
    AddPed_callee["AddPed"]
    PlaceCouple -->|"call"| AddPed_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PlaceCouple -->|"call"| SetClumpAlpha_callee
    AddPed_callee["AddPed"]
    PlaceCouple -->|"call"| AddPed_callee
    GetWalkAnimSpeed_callee["GetWalkAnimSpeed"]
    PlaceCouple -->|"call"| GetWalkAnimSpeed_callee
    GetWalkAnimSpeed_callee["GetWalkAnimSpeed"]
    PlaceCouple -->|"call"| GetWalkAnimSpeed_callee
    operator_new_callee["operator_new"]
    PlaceCouple -->|"call"| operator_new_callee
    CTaskComplexBeInCouple_callee["CTaskComplexBeInCouple"]
    PlaceCouple -->|"call"| CTaskComplexBeInCouple_callee
    SetTask_callee["SetTask"]
    PlaceCouple -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    PlaceCouple -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    PlaceCouple -->|"call"| operator_new_callee
    CTaskComplexBeInCouple_callee["CTaskComplexBeInCouple"]
    PlaceCouple -->|"call"| CTaskComplexBeInCouple_callee
    SetTask_callee["SetTask"]
    PlaceCouple -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    PlaceCouple -->|"call"| operator_new_callee
    CTaskComplexBeInCouple_callee["CTaskComplexBeInCouple"]
    PlaceCouple -->|"call"| CTaskComplexBeInCouple_callee
    SetTask_callee["SetTask"]
    PlaceCouple -->|"call"| SetTask_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    PlaceCouple -->|"call"| FindGroundZFor3DCoord_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    PlaceCouple -->|"call"| IsPositionClearForPed_callee
    Remove_callee["Remove"]
    PlaceCouple -->|"call"| Remove_callee
    None_callee[""]
    PlaceCouple --->|"indirect"| None_callee
    Remove_callee["Remove"]
    PlaceCouple -->|"call"| Remove_callee
    None_callee[""]
    PlaceCouple --->|"indirect"| None_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PlaceCouple -->|"call"| SetClumpAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6ce5b0` | No | Yes | LaRiotsActiveHere |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6ce5c8` | No | Yes | IsSphereVisible |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6ce5d4` | No | Yes | FindPlayerPed |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6ce604` | No | No |  |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6ce648` | No | Yes | IsPositionClearForPed |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6ce668` | No | Yes | FindGroundZFor3DCoord |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6ce6ac` | No | No |  |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6ce6c0` | No | Yes | SetClumpAlpha |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6ce6ec` | No | No |  |
| `GetWalkAnimSpeed` | `CPed` | `0x32f0f0` | `0x6ce6fc` | No | Yes | GetWalkAnimSpeed |
| `GetWalkAnimSpeed` | `CPed` | `0x32f0f0` | `0x6ce708` | No | Yes | GetWalkAnimSpeed |
| `operator_new` | `CTask` | `0x32c460` | `0x6ce748` | No | Yes | operator_new |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x31c8b0` | `0x6ce768` | No | Yes | CTaskComplexBeInCouple |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6ce77c` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ce788` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6ce7ac` | No | Yes | operator_new |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x31c8b0` | `0x6ce7cc` | No | Yes | CTaskComplexBeInCouple |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6ce7e0` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ce7ec` | No | Yes | operator_new |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x31c8b0` | `0x6ce808` | No | Yes | CTaskComplexBeInCouple |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6ce81c` | No | Yes | SetTask |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6ce874` | No | Yes | FindGroundZFor3DCoord |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6ce8e0` | No | Yes | IsPositionClearForPed |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6ce930` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ce940` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6ce948` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ce958` | Yes | No |  |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6ce984` | No | Yes | SetClumpAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e430` | — | — | INDIRECTION | No | Yes |
| `0x8e8900` | — | — | DATA | No | Yes |
| `0x6cc3e8` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

