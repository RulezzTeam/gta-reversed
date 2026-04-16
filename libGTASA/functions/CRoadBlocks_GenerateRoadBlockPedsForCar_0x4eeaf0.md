_Part 1 of 2_ | [Next part](CRoadBlocks_GenerateRoadBlockPedsForCar_0x4eeaf0_2.md)

---

# Function: `GenerateRoadBlockPedsForCar`

> **Qualified Name:** `CRoadBlocks::GenerateRoadBlockPedsForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eeaf0` |
| **Signature** | `bool GenerateRoadBlockPedsForCar(CVehicle * pVehicle, int nOrientationToCar, ePedType pedType)` |
| **Return Type** | `bool` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 484 |
| **Body Range** | `0x4eeaf0` .. `0x4ef27f` |

## Function Metadata

**Comment:**

roadblocks.cpp:335
DWARF DIE: 5e40be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eeaf0
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: bool GenerateRoadBlockPedsForCar(CVehicle * pVehicle, int nOrientationToCar, ePedType pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ChooseGangPedModel @ 0x327b20 | CGangs
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: GetDefaultCopCarModel @ 0x319d60 | CStreaming
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCopPed @ 0x327000 | CCopPed
 * CALLEE: CCivilianPed @ 0x32b250 | CCivilianPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: eWeaponType * | eWeaponType
 * TYPE: int | int
 * TYPE: eCopType | eCopType
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CCopPed * | CCopPed
 * TYPE: CColModel * | CColModel
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: ulong | ulong
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* roadblocks.cpp:335
   DWARF DIE: 5e40be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRoadBlocks::GenerateRoadBlockPedsForCar
               (CVehicle *pVehicle,int nOrientationToCar,ePedType pedType)

{
  long lVar1;
  CPedFlags *pCVar2;
  ulong uVar3;
  short sVar4;
  int32 iVar5;
  uint uVar6;
  CVehicle *pCVar7;
  CColModel *pCVar8;
  CCopPed *this;
  CTaskComplexWander *this_00;
  CTaskSimpleStandStill *this_01;
  CWeaponInfo *pCVar9;
  CTaskComplexKillPedOnFoot *this_02;
  CPlayerPed *pTargetPed;
  eCopType extraout_w8;
  eCopType extraout_w8_00;
  eCopType extraout_w8_01;
  eCopType extraout_w8_02;
  eCopType extraout_w8_03;
  eCopType extraout_w8_04;
  eCopType extraout_w8_05;
  eCopType extraout_w8_06;
  eCopType extraout_w8_07;
  eCopType extraout_w8_08;
  int iVar10;
  eWeaponType *peVar11;
  eWeaponType *peVar12;
  eWeaponType *peVar13;
  CMatrix *pCVar14;
  bool bVar15;
  CPedIntelligence *pCVar16;
  eWeaponType weaponType;
  float *pfVar17;
  long lVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  CVector CVar24;
  UInt32 local_1dc;
  eCopType local_1cc;
  undefined1[8] local_1c8 [8];
  float local_1c0;
  CVector local_1a0;
  undefined1[16] local_190;
  undefined8 uStack_188;
  undefined1[16] local_180;
  undefined8 uStack_178;
  undefined1[16] local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulonglong local_150;
  undefined1[16] local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1[16] local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulonglong local_100;
  CMatrix CStack_f0;
  
                    /* Unresolved local var: CVector[6] vecPositionsCar@[DW_OP_breg31(sp): +208]
                       Unresolved local var: CVector[6] vecPositionsVan@[DW_OP_breg31(sp): +128]
                       Unresolved local var: int32 modelId@[???]
                       Unresolved local var: bool bCarIsVan@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: eCopType copType@[???]
                       Unresolved local var: float PosMultiplier@[???]
                       Unresolved local var: CPed * pNewPed@[???]
                       Unresolved local var: CVector vecPositionForPed@[???]
                       Unresolved local var: CMatrix matNew@[???]
                       Unresolved local var: CEntity * pPlayer@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  uStack_138 = 0xbfc0000000000000;
  local_140 = 0x3ff33333bfc00000;
  uStack_128 = 0x3ff333333fc00000;
  uStack_130 = 0xc0266666;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  uStack_178 = 0x404ccccd00000000;
  local_180 = 0xbfe66666;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_f0.m_pRwMat = (RwMatrix *)0x0;
  CStack_f0.m_owner = 0;
  uStack_188 = 0x3fc0000000000000;
  local_190 = 0x404ccccd00000000;
  uStack_118 = 0xc0266666;
  local_120 = 0x3fc0000000000000;
  uStack_108 = 0x3fc0000000000000;
  uStack_110 = 0xbfc00000;
  local_100 = 0;
  uStack_168 = 0xbfe66666;
  local_170 = 0xbfc0000000000000;
  uStack_158 = 0x3fc0000000000000;
  uStack_160 = 0xbfc00000;
  local_150 = 0;
  pCVar7 = FindPlayerVehicle(-1,false);
  if (pCVar7 != (CVehicle *)0x0) {
    FindPlayerVehicle(-1,false);
  }
  if (pedType == PEDTYPE_COP) {
    sVar4 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
    if (sVar4 < 0x1ea) {
      if (sVar4 == 0x1ab) {
        local_1dc = 0x11d;
        local_1cc = COPTYPE_SWAT;
      }
      else {
        if (sVar4 != 0x1b1) {
LAB_004eed84:
          bVar15 = false;
          local_1cc = COPTYPE_NORMAL;
          local_1dc = 0;
          goto LAB_004eedd4;
        }
        local_1dc = 0x11f;
        local_1cc = COPTYPE_ARMY;
      }
    }
    else if (sVar4 == 599) {
      local_1cc = COPTYPE_NORMAL;
      local_1dc = 0;
    }
    else {
      if (sVar4 != 0x1ea) goto LAB_004eed84;
      local_1dc = 0x11e;
      local_1cc = COPTYPE_FBI;
    }
    bVar15 = true;
  }
  else {
    local_1cc = pedType - COPTYPE_RURAL;
    if (local_1cc < 10) {
      uVar6 = (uint)CPopCycle::m_pCurrZoneInfo->aGangStrengths[0];
      if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[0] == 0) {
LAB_004eec1c:
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[1] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(1);
          local_1cc = extraout_w8_00;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[2] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(2);
          local_1cc = extraout_w8_01;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[3] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(3);
          local_1cc = extraout_w8_02;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[4] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(4);
          local_1cc = extraout_w8_03;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[5] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(5);
          local_1cc = extraout_w8_04;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[6] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(6);
          local_1cc = extraout_w8_05;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[7] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(7);
          local_1cc = extraout_w8_06;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[8] != '\0') {
          local_1dc = CGangs::ChooseGangPedModel(8);
          local_1cc = extraout_w8_07;
          if (local_1dc != 0xffffffff) goto LAB_004eedd0;
          uVar6 = 0xffffffff;
        }
        if (CPopCycle::m_pCurrZoneInfo->aGangStrengths[9] == '\0') {
          local_1cc = COPTYPE_NORMAL;
          if (uVar6 == 0xffffffff) {
            bVar15 = false;
            goto LAB_004ef23c;
          }
          goto LAB_004eedc8;
        }
        local_1dc = CGangs::ChooseGangPedModel(9);
        bVar15 = false;
        local_1cc = extraout_w8_08;
        if (local_1dc == 0xffffffff) goto LAB_004ef23c;
      }
      else {
        local_1dc = CGangs::ChooseGangPedModel(0);
        local_1cc = extraout_w8;
        if (local_1dc == 0xffffffff) {
          uVar6 = 0xffffffff;
          goto LAB_004eec1c;
        }
      }
    }
    else {
LAB_004eedc8:
      local_1dc = 0;
    }
LAB_004eedd0:
    bVar15 = false;
  }
LAB_004eedd4:
  pCVar8 = CEntity::GetColModel((CEntity *)pVehicle);
  fVar20 = (pCVar8->super_CBoundingBox).m_sphereBound.m_fRadius;
  iVar5 = CStreaming::GetDefaultCopCarModel(0);
  if (pVehicle->NumPedsForRoadBlock != '\0') {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
                    /* Begin: inline float GetBoundRadius(CBoundingBox * this) */
    lVar1 = (long)(int)pedType * 0x10;
    fVar20 = fVar20 / (CModelInfo::ms_modelInfoPtrs[iVar5]->m_pColModel->super_CBoundingBox).
                      m_sphereBound.m_fRadius;
    peVar11 = (eWeaponType *)((long)dupPos + lVar1 + 0xac);
    lVar18 = 0;
    peVar12 = (eWeaponType *)((long)dupPos + lVar1 + 0xa8);
    pfVar17 = (float *)((long)&local_190 + (long)(nOrientationToCar << 1) * 0xc | 4);
    pfVar19 = (float *)((long)&uStack_138 + (long)(nOrientationToCar << 1) * 0xc);
    do {
      if (bVar15) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_1c8._0_4_ = pfVar17[-1];
        local_1c8._4_4_ = *pfVar17;
        local_1c0 = pfVar17[1];
      }
      else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_1c8._0_4_ = pfVar19[-2];
        local_1c8._4_4_ = pfVar19[-1];
        local_1c0 = *pfVar19;
      }
      local_1c8._0_4_ = fVar20 * (float)local_1c8._0_4_;
      local_1c8._4_4_ = fVar20 * (float)local_1c8._4_4_;
      local_1c0 = fVar20 * local_1c0;
      CVar24 = operator*((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                         (CVector *)local_1c8);
      local_1a0.super_RwV3d.z = CVar24.super_RwV3d.z;
      local_1a0.super_RwV3d.y = CVar24.super_RwV3d.y;
      local_1a0.super_RwV3d.x = CVar24.super_RwV3d.x;
                    /* Begin: lexical_block_15
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTaskKill@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
      if (pedType == PEDTYPE_COP) {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if ((local_1cc != COPTYPE_NORMAL) &&
           (CStreaming::ms_aInfoForModel[(int)local_1dc].m_status != '\x01')) {
          this = CPed::operator_new(0x9c8);
          CCopPed::CCopPed(this,COPTYPE_NORMAL);
          goto LAB_004eef68;
        }
        this = CPed::operator_new(0x9c8);
        CCopPed::CCopPed(this,local_1cc);
        if (local_1cc == COPTYPE_NORMAL) goto LAB_004eef68;
      }
      else {
        this = CPed::operator_new(0x988);
        CCivilianPed::CCivilianPed((CCivilianPed *)this,pedType,local_1dc);
LAB_004eef68:
        CPed::SetCurrentWeapon(&this->super_CPed,WEAPONTYPE_PISTOL);
      }
      CPedPlacement::FindZCoorForPed(&local_1a0);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar14 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = local_1a0.super_RwV3d.x;
        *(RwReal *)
         ((long)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                 m_translate.super_RwV3d + 4) = local_1a0.super_RwV3d.y;
        *(RwReal *)
         ((long)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                 m_translate.super_RwV3d + 8) = local_1a0.super_RwV3d.z;
LAB_004eeff4:
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
        (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
             -1.5707964;
      }
      else {
        pCVar14->tx = local_1a0.super_RwV3d.x;
        ((this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
             local_1a0.super_RwV3d.y;
        ((this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
             local_1a0.super_RwV3d.z;
        pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
        if (pCVar14 == (CMatrix *)0x0) goto LAB_004eeff4;
                    /* Begin: lexical_block_15_2_0
                       Unresolved local var: CVector vec@[???] */
        fVar22 = pCVar14->tx;
        fVar23 = pCVar14->ty;
        fVar21 = pCVar14->tz;
        CMatrix::SetRotate(pCVar14,0.0,0.0,-1.5707964);
        pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
        pCVar14->tx = fVar22 + pCVar14->tx;
        pCVar14->ty = fVar23 + pCVar14->ty;
        pCVar14->tz = fVar21 + pCVar14->tz;
      }
      if (pedType == PEDTYPE_COP) {
        pCVar16 = (this->super_CPed).m_pPedIntelligence;
        (this->super_CPed).field_0x984 = 1;
        this_00 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
        CTaskComplexWander::CTaskComplexWander
                  (this_00,1,(UINT8)(int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
        *(undefined8 *)((long)&this_00[1].super_CTaskComplex.m_pSubTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00[1].super_CTaskComplex.m_pSubTask = 0;
        this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
        this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
        *(undefined2 *)&this_00[1].field_0x30 = 0;
        this_00[1].m_targetRadius = 0.0;
        this_00[1].m_LastNode.Region = 0;
        this_00[1].m_LastNode.Index = 0;
        this_00[1].m_NextNode.Region = 0;
        this_00[1].m_NextNode.Index = 0;
        this_00[1].m_lastUpdateDirFrameCount = 0;
        CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)this_00,3,false);
      }
      pCVar16 = (this->super_CPed).m_pPedIntelligence;
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,0,true,false,8.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar16->m_taskManager,(CTask *)this_01,4,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pCVar2 = &(this->super_CPed).m_nPedFlags;
      (this->super_CPed).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 10000;
      uVar3 = *(ulong *)pCVar2 | 0x3200000;
      if (nOrientationToCar == 2 && bVar15) {
        uVar3 = *(ulong *)pCVar2 & 0xfffffffffcdfffff | 0x1200000;
      }
      *(ulong *)pCVar2 = uVar3;
      (this->super_CPed).m_pMyVehicle = pVehicle;
      CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&(this->super_CPed).m_pMyVehicle);
      *(ulong *)pCVar2 = *(ulong *)pCVar2 | 0x4000000000;
      CVisibilityPlugins::SetClumpAlpha
                ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0);
      if (pedType != PEDTYPE_COP) {
                    /* Begin: lexical_block_15_11
                       Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: Int32 RandomInt@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar6 = rand();
        weaponType = *(eWeaponType *)((long)dupPos + lVar1 + 0xb0);
        iVar10 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0);
        peVar13 = peVar12;
        if (weaponType == WEAPONTYPE_UNARMED) {
          weaponType = *peVar11;
          if ((weaponType == WEAPONTYPE_UNARMED) || (iVar10 < 0x32)) goto LAB_004ef180;
        }
        else if ((iVar10 < 0x21) || (peVar13 = peVar11, iVar10 < 0x42)) {
LAB_004ef180:
          weaponType = *peVar13;
          if (weaponType == WEAPONTYPE_UNARMED) goto LAB_004ef1b0;
        }
        CPed::GiveDelayedWeapon(&this->super_CPed,weaponType,0x61a9);
        pCVar9 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
        CPed::SetCurrentWeapon(&this->super_CPed,pCVar9->m_nWeaponSlot);
      }
LAB_004ef1b0:
      CWorld::Add((CEntity *)this);
      this_02 = CTask::operator_new(0x50);
      pTargetPed = FindPlayerPed(-1);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                (this_02,&pTargetPed->super_CPed,-1,0,0,0,1);
      CEventScriptCommand::CEventScriptCommand
                ((CEventScriptCommand *)local_1c8,3,(CTask *)this_02,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&((this->super_CPed).m_pPedIntelligence)->m_eventGroup,(CEvent *)local_1c8,
                       false);
      CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_1c8);
      lVar18 = lVar18 + 1;
      pfVar17 = pfVar17 + 3;
      pfVar19 = pfVar19 + 3;
    } while (lVar18 < (long)(ulong)pVehicle->NumPedsForRoadBlock);
  }
  bVar15 = true;
LAB_004ef23c:
  CMatrix::~CMatrix(&CStack_f0);
  return bVar15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eeb48` | **COPY** | `(stack, 0xfffffffffffffec8, 8)` | `(const, 0xbfc0000000000000, 8)` | Direct copy/assignment of a value |
| 1 | `0x4eeb48` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x3ff33333bfc00000, 8)` | Direct copy/assignment of a value |
| 2 | `0x4eeb48` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x3ff333333fc00000, 8)` | Direct copy/assignment of a value |
| 3 | `0x4eeb48` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(const, 0xc0266666, 8)` | Direct copy/assignment of a value |
| 4 | `0x4eeb5c` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(const, 0x404ccccd00000000, 8)` | Direct copy/assignment of a value |
| 5 | `0x4eeb5c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0xbfe66666, 8)` | Direct copy/assignment of a value |
| 6 | `0x4eeb78` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4eeb7c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4eeb80` | **COPY** | `(stack, 0xfffffffffffffe78, 8)` | `(const, 0x3fc0000000000000, 8)` | Direct copy/assignment of a value |
| 9 | `0x4eeb80` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x404ccccd00000000, 8)` | Direct copy/assignment of a value |
| 10 | `0x4eeb84` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x3fc0000000000000, 8)` | Direct copy/assignment of a value |
| 11 | `0x4eeb84` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0xbfc00000, 8)` | Direct copy/assignment of a value |
| 12 | `0x4eeb84` | **COPY** | `(stack, 0xfffffffffffffee8, 8)` | `(const, 0xc0266666, 8)` | Direct copy/assignment of a value |
| 13 | `0x4eeb84` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x3fc0000000000000, 8)` | Direct copy/assignment of a value |
| 14 | `0x4eeb88` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4eeb8c` | **COPY** | `(stack, 0xfffffffffffffe98, 8)` | `(const, 0xbfe66666, 8)` | Direct copy/assignment of a value |
| 16 | `0x4eeb8c` | **COPY** | `(stack, 0xfffffffffffffe90, 8)` | `(const, 0xbfc0000000000000, 8)` | Direct copy/assignment of a value |
| 17 | `0x4eeb8c` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(const, 0x3fc0000000000000, 8)` | Direct copy/assignment of a value |
| 18 | `0x4eeb8c` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0xbfc00000, 8)` | Direct copy/assignment of a value |
| 19 | `0x4eeb90` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4eeb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 21 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4eeb94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4eeb94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4eeb94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4eeb94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4eeb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4eeb94` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4eeb98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4eeb98` | **CBRANCH** | `` | `(ram, 0x4eeba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4eeba4` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 52 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4eeba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4eeba4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4eeba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4eeba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4eeba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4eeba4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4eeba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 81 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4eeba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4eeba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4eeba8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4eebac` | **CBRANCH** | `` | `(ram, 0x4eebe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4eebb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x4eebb0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4eebb0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4eebb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000095f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4eebb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ea, 2)` | Signed integer less-than (<) |
| 115 | `0x4eebb8` | **CBRANCH** | `` | `(ram, 0x4eed3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4eebbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer equality comparison (==) |
| 117 | `0x4eebc0` | **CBRANCH** | `` | `(ram, 0x4eed60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4eebc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b1, 2)` | Integer inequality comparison (!=) |
| 119 | `0x4eebc8` | **CBRANCH** | `` | `(ram, 0x4eed84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4eebd0` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x11f, 4)` | Direct copy/assignment of a value |
| 121 | `0x4eebd8` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 122 | `0x4eebdc` | **BRANCH** | `` | `(ram, 0x4eed7c, 1)` | Unconditional jump to target address |
| 123 | `0x4eebe0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Integer subtraction |
| 124 | `0x4eebe8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 125 | `0x4eebe8` | **CBRANCH** | `` | `(ram, 0x4eedc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4eebf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 127 | `0x4eebf8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4eebf8` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4eebfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 130 | `0x4eebfc` | **CBRANCH** | `` | `(ram, 0x4eec1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4eec04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x0, 2)` | Direct function call |
| 132 | `0x4eec04` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4eec04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4eec04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4eec04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4eec04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4eec04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4eec04` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4eec08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 162 | `0x4eec10` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4eec10` | **COPY** | `(unique, 0x10000ddb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 164 | `0x4eec18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 165 | `0x4eec1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x4eec1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4eec1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4eec1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4eec1c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4eec1c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4eec1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ce, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4eec20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x4eec20` | **CBRANCH** | `` | `(ram, 0x4eec40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4eec28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x1, 2)` | Direct function call |
| 200 | `0x4eec28` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4eec28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4eec28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4eec28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4eec28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4eec28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4eec28` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4eec2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 230 | `0x4eec34` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4eec34` | **COPY** | `(unique, 0x10000ddf, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 232 | `0x4eec3c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 233 | `0x4eec40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x4eec40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4eec40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4eec40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4eec40` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4eec40` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4eec40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004de, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4eec44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x4eec44` | **CBRANCH** | `` | `(ram, 0x4eec64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4eec4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x2, 2)` | Direct function call |
| 268 | `0x4eec4c` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4eec4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4eec4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4eec4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4eec4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4eec4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4eec4c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4eec50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 298 | `0x4eec58` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x4eec58` | **COPY** | `(unique, 0x10000de3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 300 | `0x4eec60` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 301 | `0x4eec64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 302 | `0x4eec64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4eec64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4eec64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4eec64` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4eec64` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4eec64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ee, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x4eec68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x4eec68` | **CBRANCH** | `` | `(ram, 0x4eec88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4eec70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x3, 2)` | Direct function call |
| 336 | `0x4eec70` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4eec70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4eec70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4eec70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4eec70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4eec70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4eec70` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4eec74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 366 | `0x4eec7c` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x4eec7c` | **COPY** | `(unique, 0x10000de7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 368 | `0x4eec84` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 369 | `0x4eec88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x4eec88` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4eec88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4eec88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4eec88` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4eec88` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4eec88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fe, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4eec8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x4eec8c` | **CBRANCH** | `` | `(ram, 0x4eecac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x4eec94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x4, 2)` | Direct function call |
| 404 | `0x4eec94` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4eec94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4eec94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4eec94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4eec94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4eec94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4eec94` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4eec98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 434 | `0x4eeca0` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x4eeca0` | **COPY** | `(unique, 0x10000deb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 436 | `0x4eeca8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 437 | `0x4eecac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 438 | `0x4eecac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4eecac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4eecac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4eecac` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4eecac` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4eecac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050e, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x4eecb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 470 | `0x4eecb0` | **CBRANCH** | `` | `(ram, 0x4eecd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 471 | `0x4eecb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x5, 2)` | Direct function call |
| 472 | `0x4eecb8` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4eecb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4eecb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4eecb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4eecb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4eecb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4eecb8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4eecbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 502 | `0x4eecc4` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x4eecc4` | **COPY** | `(unique, 0x10000def, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 504 | `0x4eeccc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 505 | `0x4eecd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x4eecd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4eecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4eecd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4eecd0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4eecd0` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4eecd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051e, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x4eecd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 538 | `0x4eecd4` | **CBRANCH** | `` | `(ram, 0x4eecf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 539 | `0x4eecdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x6, 2)` | Direct function call |
| 540 | `0x4eecdc` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4eecdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4eecdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4eecdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4eecdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4eecdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4eecdc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4eece0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 570 | `0x4eece8` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x4eece8` | **COPY** | `(unique, 0x10000df3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 572 | `0x4eecf0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 573 | `0x4eecf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x4eecf4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4eecf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4eecf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4eecf4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4eecf4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4eecf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052e, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x4eecf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 606 | `0x4eecf8` | **CBRANCH** | `` | `(ram, 0x4eed18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 607 | `0x4eed00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x7, 2)` | Direct function call |
| 608 | `0x4eed00` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4eed00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4eed00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4eed00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4eed00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4eed00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4eed00` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4eed04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 638 | `0x4eed0c` | **CBRANCH** | `` | `(ram, 0x4eed34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x4eed0c` | **COPY** | `(unique, 0x10000df7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 640 | `0x4eed14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 641 | `0x4eed18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 642 | `0x4eed18` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4eed18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4eed18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4eed18` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4eed18` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4eed18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053e, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x4eed1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 674 | `0x4eed1c` | **CBRANCH** | `` | `(ram, 0x4eed9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 675 | `0x4eed24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x8, 2)` | Direct function call |
| 676 | `0x4eed24` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4eed24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4eed24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4eed24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4eed24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4eed24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4eed24` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4eed28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 706 | `0x4eed30` | **CBRANCH** | `` | `(ram, 0x4eed94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 707 | `0x4eed30` | **COPY** | `(unique, 0x10000dfb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 708 | `0x4eed3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x257, 2)` | Integer equality comparison (==) |
| 709 | `0x4eed40` | **CBRANCH** | `` | `(ram, 0x4eed74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 710 | `0x4eed44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ea, 2)` | Integer inequality comparison (!=) |
| 711 | `0x4eed48` | **CBRANCH** | `` | `(ram, 0x4eed84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 712 | `0x4eed50` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x11e, 4)` | Direct copy/assignment of a value |
| 713 | `0x4eed58` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 714 | `0x4eed5c` | **BRANCH** | `` | `(ram, 0x4eed7c, 1)` | Unconditional jump to target address |
| 715 | `0x4eed64` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x11d, 4)` | Direct copy/assignment of a value |
| 716 | `0x4eed6c` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 717 | `0x4eed70` | **BRANCH** | `` | `(ram, 0x4eed7c, 1)` | Unconditional jump to target address |
| 718 | `0x4eed74` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 719 | `0x4eed78` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 720 | `0x4eed7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4eed7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4eed7c` | **COPY** | `(unique, 0x10000459, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 723 | `0x4eed80` | **BRANCH** | `` | `(ram, 0x4eedd4, 1)` | Unconditional jump to target address |
| 724 | `0x4eed84` | **COPY** | `(unique, 0x10000458, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 725 | `0x4eed88` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 726 | `0x4eed8c` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 727 | `0x4eed90` | **BRANCH** | `` | `(ram, 0x4eedd4, 1)` | Unconditional jump to target address |
| 728 | `0x4eed98` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 729 | `0x4eed9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 730 | `0x4eed9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x4eed9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x4eed9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4eed9c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4eed9c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x4eed9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054e, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x4eeda0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 762 | `0x4eeda0` | **CBRANCH** | `` | `(ram, 0x4eedc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 763 | `0x4eeda8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (const, 0x9, 2)` | Direct function call |
| 764 | `0x4eeda8` | **INDIRECT** | `(register, 0x4040, 4)` | `(const, 0x0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4eeda8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4eeda8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4eeda8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4eeda8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4eeda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4eeda8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4eedac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 794 | `0x4eedb0` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 795 | `0x4eedb8` | **CBRANCH** | `` | `(ram, 0x4eedd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4eedb8` | **COPY** | `(unique, 0x10000dd7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 797 | `0x4eedc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 798 | `0x4eedc4` | **CBRANCH** | `` | `(ram, 0x4ef278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 799 | `0x4eedc4` | **COPY** | `(unique, 0x10000462, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 800 | `0x4eedc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000462, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4eedc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4eedc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4eedc8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4eedcc` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 830 | `0x4eedd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000dd7, 4), (register, 0x4040, 4), (unique, 0x10000ddb, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffe24, 4), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4eedd0` | **COPY** | `(unique, 0x10000457, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 859 | `0x4eedd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4eedd0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x4eedd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4eedd4` | **MULTIEQUAL** | `(unique, 0x10000454, 1)` | `(unique, 0x10000459, 1), (unique, 0x10000458, 1), (unique, 0x10000457...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4eedd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4eedd4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4eedd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000e07, 8)` | Direct function call |
| 893 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4eedd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4eedd8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4eedd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4eedd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4eedd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4eedd8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4eedd8` | **CAST** | `(unique, 0x10000e07, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 922 | `0x4eeddc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 923 | `0x4eeddc` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x4eeddc` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000055e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4eeddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000096f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x4eede4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319d60, 8), (const, 0x0, 4)` | Direct function call |
| 927 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4eede4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4eede4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4eede4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4eede4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4eede4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4eede4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4eede8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 956 | `0x4eede8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x620, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4eedec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 958 | `0x4eedec` | **CBRANCH** | `` | `(ram, 0x4ef238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 959 | `0x4eee18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 960 | `0x4eee18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 961 | `0x4eee18` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4eee18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x4eee1c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Left bit shift |
| 964 | `0x4eee28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 965 | `0x4eee28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x4eee30` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 967 | `0x4eee30` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 968 | `0x4eee30` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4eee30` | **INT_ADD** | `(register, 0x4080, 8)` | `(unique, 0x10000e0f, 8), (unique, 0x6df00, 8)` | Integer addition |
| 970 | `0x4eee30` | **CAST** | `(unique, 0x10000e0f, 8)` | `(unique, 0x1000058e, 8)` | Type cast without changing bit representation |
| 971 | `0x4eee34` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 972 | `0x4eee34` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc, 8)` | Integer multiplication |
| 973 | `0x4eee3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x4eee3c` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4eee3c` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000987, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4eee3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4eee44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 978 | `0x4eee4c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000e17, 4)` | Sign-extend integer to a larger bit-width |
| 979 | `0x4eee4c` | **CAST** | `(unique, 0x10000e17, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Type cast without changing bit representation |
| 980 | `0x4eee68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000e1b, 4)` | Sign-extend integer to a larger bit-width |
| 981 | `0x4eee68` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x10, 8)` | Integer multiplication |
| 982 | `0x4eee68` | **CAST** | `(unique, 0x10000e1b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 983 | `0x4eee70` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 984 | `0x4eee7c` | **INT_ADD** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000e1f, 8), (unique, 0x1000059e, 8)` | Integer addition |
| 985 | `0x4eee7c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(const, 0x0, 8), (const, 0xd88630, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x4eee7c` | **INT_ADD** | `(unique, 0x1000059e, 8)` | `(unique, 0xb900, 8), (const, 0xb0, 8)` | Integer addition |
| 987 | `0x4eee7c` | **CAST** | `(unique, 0x10000e1f, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 988 | `0x4eee7c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e27, 8)` | Type cast without changing bit representation |
| 989 | `0x4eee80` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4eee80` | **PTRADD** | `(unique, 0x10000876, 8)` | `(unique, 0x1000046e, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x4eee80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000876, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4eee88` | **INT_ADD** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000e2f, 8), (unique, 0x100005ae, 8)` | Integer addition |
| 993 | `0x4eee88` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(const, 0x0, 8), (const, 0xd88630, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4eee88` | **INT_ADD** | `(unique, 0x100005ae, 8)` | `(unique, 0xb900, 8), (const, 0xac, 8)` | Integer addition |
| 995 | `0x4eee88` | **CAST** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000496, 8)` | Type cast without changing bit representation |
| 996 | `0x4eee88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e37, 8)` | Type cast without changing bit representation |
| 997 | `0x4eee8c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 998 | `0x4eee9c` | **INT_ADD** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000e3f, 8), (unique, 0x100005b6, 8)` | Integer addition |
| 999 | `0x4eee9c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(const, 0x0, 8), (const, 0xd88630, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x4eee9c` | **INT_ADD** | `(unique, 0x100005b6, 8)` | `(unique, 0xb900, 8), (const, 0xa8, 8)` | Integer addition |
| 1001 | `0x4eee9c` | **CAST** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 1002 | `0x4eee9c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e47, 8)` | Type cast without changing bit representation |
| 1003 | `0x4eeea0` | **INT_OR** | `(unique, 0x10000e4f, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Bitwise OR |
| 1004 | `0x4eeea0` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000e4f, 8)` | Type cast without changing bit representation |
| 1005 | `0x4eeea4` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x4eeea4` | **INT_ADD** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000e57, 8), (unique, 0x6df00, 8)` | Integer addition |
| 1007 | `0x4eeea4` | **CAST** | `(unique, 0x10000e57, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 1008 | `0x4eeea4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e5f, 8)` | Type cast without changing bit representation |
| 1009 | `0x4eeeb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1010 | `0x4eeeb8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x4eeeb8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4eeeb8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4eeeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4eeeb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4eeeb8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4eeeb8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4eeeb8` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4eeeb8` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4eeeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x4eeebc` | **CBRANCH** | `` | `(ram, 0x4eeecc, 1), (unique, 0x10000454, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x4eeec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1044 | `0x4eeec0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 1045 | `0x4eeec0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x4eeec4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1047 | `0x4eeec4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x4eeec8` | **BRANCH** | `` | `(ram, 0x4eeed4, 1)` | Unconditional jump to target address |
| 1049 | `0x4eeecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1050 | `0x4eeecc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1051 | `0x4eeecc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x4eeecc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x4eeed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1054 | `0x4eeed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x10000e67, 4)` | Floating-point multiplication |
| 1055 | `0x4eeed4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4eeed4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4eeed4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4eeed4` | **CAST** | `(unique, 0x10000e67, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1059 | `0x4eeed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x10000e6b, 4)` | Floating-point multiplication |
| 1060 | `0x4eeed8` | **CAST** | `(unique, 0x10000e6b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1061 | `0x4eeedc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1062 | `0x4eeee0` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4eeee0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e6f, 8)` | Type cast without changing bit representation |
| 1064 | `0x4eeeec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1065 | `0x4eeeec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1066 | `0x4eeeec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1067 | `0x4eeeec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(register, 0x5000, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(register, 0x5020, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(register, 0x5040, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4eeeec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4eeeec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4eeeec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4eeeec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4eeeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4eeeec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4eeef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1097 | `0x4eeefc` | **CBRANCH** | `` | `(ram, 0x4eef38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x4eef04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1099 | `0x4eef04` | **CBRANCH** | `` | `(ram, 0x4eef18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x4eef0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1101 | `0x4eef10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1102 | `0x4eef14` | **CBRANCH** | `` | `(ram, 0x4eef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x4eef1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 1104 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5020, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5040, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4eef1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4eef1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4eef1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4eef1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4eef1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4eef1c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4eef2c` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffe34...` | Direct function call |
| 1133 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4eef2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4eef2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4eef2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4eef2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4eef2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4eef2c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4eef30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1162 | `0x4eef30` | **CBRANCH** | `` | `(ram, 0x4eef74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x4eef3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 1164 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5020, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5040, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4eef3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4eef3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4eef3c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4eef4c` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000e77, 8), (register, 0x4010, 4), (...` | Direct function call |
| 1193 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4eef4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4eef4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4eef4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4eef4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4eef4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4eef4c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4eef4c` | **CAST** | `(unique, 0x10000e77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1222 | `0x4eef50` | **BRANCH** | `` | `(ram, 0x4eef68, 1)` | Unconditional jump to target address |
| 1223 | `0x4eef58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 1224 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(register, 0x5000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(register, 0x5020, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5040, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4eef58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4eef58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4eef58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4eef58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4eef58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4eef58` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4eef64` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1253 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4eef64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4eef64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4eef64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4eef64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4eef64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4eef64` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4eef68` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4eef68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4eef68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4eef68` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4eef70` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000e7f, 8), (const, 0x16, 4)` | Direct function call |
| 1311 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4eef70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4eef70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4eef70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4eef70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4eef70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4eef70` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4eef70` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1340 | `0x4eef74` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x4eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x4eef74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x4eef74` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x4eef74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4eef78` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1371 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4eef78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4eef78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4eef78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4eef78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4eef78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4eef78` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4eef80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1400 | `0x4eef80` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x4eef80` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x4eef80` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x100009a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x4eef80` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x4eef80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x4eef88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1406 | `0x4eef88` | **CBRANCH** | `` | `(ram, 0x4eefec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x4eef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe60, 4)` | Store value to memory address |
| 1408 | `0x4eef8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4eef8c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4eef8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x4eef90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1412 | `0x4eef90` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x4eef90` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x4eef90` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x100009b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x4eef90` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000b07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x4eef90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x4eef94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe64, 4)` | Store value to memory address |
| 1418 | `0x4eef94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4eef94` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4eef94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x4eef98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1422 | `0x4eef98` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x4eef98` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x4eef98` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x4eef98` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x4eef98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x4eef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe68, 4)` | Store value to memory address |
| 1428 | `0x4eef9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4eef9c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4eef9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x4eefa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1432 | `0x4eefa0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x4eefa0` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x4eefa0` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x4eefa0` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0x10000b27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x4eefa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x4eefa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1438 | `0x4eefa4` | **CBRANCH** | `` | `(ram, 0x4eeff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x4eefac` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1440 | `0x4eefac` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1441 | `0x4eefac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x4eefac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x4eefb0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1444 | `0x4eefb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x4eefbc` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1446 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4eefbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4eefbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4eefbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4eefbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4eefbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4eefbc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4eefc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1475 | `0x4eefc0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x4eefc0` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x4eefc0` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x100009e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x4eefc0` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x4eefc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c07, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x4eefc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1481 | `0x4eefc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1482 | `0x4eefc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x4eefc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x4eefc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1485 | `0x4eefc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x4eefcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1487 | `0x4eefd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1488 | `0x4eefd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1489 | `0x4eefd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1490 | `0x4eefd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1491 | `0x4eefd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4eefd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4eefd8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4eefd8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4eefd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x4eefd8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x4eefdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1498 | `0x4eefdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4eefdc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4eefdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x4eefec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8), (stack, 0xfffffffffffffe6...` | Store value to memory address |
| 1502 | `0x4eefec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xfffffffffffffe64, 4)` | Store value to memory address |
| 1503 | `0x4eefec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4eefec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4eefec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4eefec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4eefec` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x4eefec` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x4eefec` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x4eefec` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x4eefec` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000b5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x4eefec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000c27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x4eefec` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x4eefec` | **INT_ADD** | `(unique, 0x10000e8f, 8)` | `(unique, 0x10000e87, 8), (const, 0x4, 8)` | Integer addition |
| 1523 | `0x4eefec` | **CAST** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000ce7, 8)` | Type cast without changing bit representation |
| 1524 | `0x4eefec` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000e8f, 8)` | Type cast without changing bit representation |
| 1525 | `0x4eeff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe68, 4)` | Store value to memory address |
| 1526 | `0x4eeff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4eeff0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4eeff0` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000c9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x4eeff0` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x4eeff0` | **INT_ADD** | `(unique, 0x10000e9f, 8)` | `(unique, 0x10000e97, 8), (const, 0x8, 8)` | Integer addition |
| 1536 | `0x4eeff0` | **CAST** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000cf7, 8)` | Type cast without changing bit representation |
| 1537 | `0x4eeff0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9f, 8)` | Type cast without changing bit representation |
| 1538 | `0x4eeff4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x4eeff4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x4eeffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 1541 | `0x4eeffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4eeffc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4eeffc` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x4eeffc` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x4eeffc` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x4eeffc` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000b7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x4eeffc` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000c47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x4eeffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000caf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x4ef000` | **INT_EQUAL** | `(unique, 0x1000089e, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1550 | `0x4ef004` | **CBRANCH** | `` | `(ram, 0x4ef078, 1), (unique, 0x1000089e, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000089f, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008a3, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008a7, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008ab, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008af, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008b3, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008b7, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008bf, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008c7, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008cf, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008d7, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008df, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008e7, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008ef, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008f7, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x100008ff, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000907, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000090f, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000917, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000091f, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000927, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000092f, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000937, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000093f, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000947, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x1000094f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000953, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x4ef004` | **MULTIEQUAL** | `(unique, 0x10000957, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x4ef008` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1580 | `0x4ef008` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x4ef008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fe, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x4ef014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1583 | `0x4ef014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000953, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4ef014` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(unique, 0x10000957, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4ef014` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x4ef014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070e, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x4ef018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1588 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x1000089f, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x100008a3, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x100008a7, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100008ab, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100008af, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100008b3, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(unique, 0x100008b7, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(unique, 0x100008bf, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(unique, 0x100008c7, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(unique, 0x100008cf, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x100008d7, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(unique, 0x100008df, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100008e7, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x100008ef, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x100008f7, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x100008ff, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(unique, 0x10000907, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x1000090f, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10000917, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(unique, 0x1000091f, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10000927, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000092f, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4ef018` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000937, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4ef018` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x1000093f, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4ef018` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000947, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4ef018` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000094f, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4ef018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4ef018` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4ef020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1617 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4ef020` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4ef020` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4ef020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4ef020` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4ef020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4ef020` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4ef024` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1646 | `0x4ef028` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1647 | `0x4ef02c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1648 | `0x4ef030` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1649 | `0x4ef030` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1650 | `0x4ef044` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 1651 | `0x4ef044` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1652 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4ef044` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4ef044` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4ef044` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4ef044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4ef044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4ef044` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4ef04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x4ef05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8f, 8), (unique, 0x10000ea7, 8)` | Store value to memory address |
| 1682 | `0x4ef05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4ef05c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4ef05c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x4ef05c` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4ef05c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x4ef05c` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x4ef05c` | **CAST** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 1689 | `0x4ef060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1690 | `0x4ef060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4ef060` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4ef060` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1693 | `0x4ef060` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x4ef060` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000736, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x4ef060` | **INT_ADD** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000eaf, 8), (const, 0x4, 8)` | Integer addition |
| 1696 | `0x4ef060` | **CAST** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000a57, 8)` | Type cast without changing bit representation |
| 1697 | `0x4ef060` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000eb7, 8)` | Type cast without changing bit representation |
| 1698 | `0x4ef064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebf, 8), (const, 0x0, 2)` | Store value to memory address |
| 1699 | `0x4ef064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4ef064` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4ef064` | **PTRADD** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1702 | `0x4ef064` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000746, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x4ef064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x4ef064` | **CAST** | `(unique, 0x10000ebf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1705 | `0x4ef068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8), (const, 0x0, 8)` | Store value to memory address |
| 1706 | `0x4ef068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1707 | `0x4ef068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4ef068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4ef068` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4ef068` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4ef068` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x4ef068` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x4ef068` | **PTRADD** | `(unique, 0x1000076e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x4ef068` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x4ef068` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x4ef068` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x4ef068` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x4ef068` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000a77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x4ef06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec7, 8), (const, 0x0, 2)` | Store value to memory address |
| 1720 | `0x4ef06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4ef06c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4ef06c` | **PTRADD** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x4ef06c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000786, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x4ef06c` | **CAST** | `(unique, 0x10000ec7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1725 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1726 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 2)` | Store value to memory address |
| 1727 | `0x4ef070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4ef070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4ef070` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4ef070` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d07, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000d07, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d57, 8), (const, 0x0, 2)` | Store value to memory address |
| 1734 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d37, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1735 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d37, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1737 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d47, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000d47, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000d4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d5f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1741 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x10000d5f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000d67, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6f, 8), (const, 0x0, 2)` | Store value to memory address |
| 1744 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d77, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000d77, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x4ef070` | **PTRADD** | `(unique, 0x10000d8f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000d8f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x4ef070` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000d97, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x4ef070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9f, 8), (const, 0x0, 2)` | Store value to memory address |
| 1751 | `0x4ef074` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000ecf, 8), (c...` | Direct function call |
| 1752 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4ef074` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4ef074` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4ef074` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4ef074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4ef074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4ef074` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4ef074` | **CAST** | `(unique, 0x10000ecf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1781 | `0x4ef078` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1782 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (unique, 0x1000089f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (unique, 0x100008a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x100008ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x100008af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0x100008b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (unique, 0x100008b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (unique, 0x100008bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (unique, 0x100008c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (unique, 0x100008cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (unique, 0x100008d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (unique, 0x100008df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (unique, 0x100008e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (unique, 0x100008ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (unique, 0x100008f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (unique, 0x100008ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (unique, 0x10000907, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x1000090f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x10000917, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (unique, 0x1000091f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (unique, 0x10000927, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (unique, 0x1000092f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (unique, 0x10000937, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (unique, 0x1000093f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000947, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x4ef078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000094f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x4ef078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000953, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x4ef078` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (unique, 0x10000957, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x4ef078` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x4ef078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x4ef080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1813 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4ef080` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4ef080` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4ef080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4ef080` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4ef080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4ef080` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4ef098` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1842 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4ef098` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4ef098` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4ef098` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4ef098` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4ef098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4ef098` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4ef09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x4ef0ac` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000ed7, 8), (c...` | Direct function call |
| 1872 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x4ef0ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4ef0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4ef0ac` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4ef0ac` | **CAST** | `(unique, 0x10000ed7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1901 | `0x4ef0b8` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x4ef0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ce, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x4ef0bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edf, 8)` | Load value from memory address |
| 1904 | `0x4ef0bc` | **CAST** | `(unique, 0x10000edf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1905 | `0x4ef0cc` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x4ef0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007de, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x4ef0d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 1908 | `0x4ef0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1909 | `0x4ef0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4ef0d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4ef0d8` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x4ef0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ee, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x4ef0e4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffcdfffff, 8)` | Bitwise AND |
| 1914 | `0x4ef0e8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3200000, 8)` | Bitwise OR |
| 1915 | `0x4ef0f0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1200000, 8)` | Bitwise OR |
| 1916 | `0x4ef0f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000045d, 1)` | Conditional branch based on boolean condition |
| 1917 | `0x4ef0f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000da7, 8), (unique, 0x10000daf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x4ef0f4` | **BOOL_AND** | `(unique, 0x1000045d, 1)` | `(register, 0x108, 1), (unique, 0x10000454, 1)` | Boolean AND |
| 1919 | `0x4ef0f4` | **COPY** | `(unique, 0x10000da7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1920 | `0x4ef0f4` | **COPY** | `(unique, 0x10000daf, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1921 | `0x4ef0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee7, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1922 | `0x4ef0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4ef0f8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4ef0f8` | **CAST** | `(unique, 0x10000ee7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1925 | `0x4ef0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1926 | `0x4ef0fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4ef0fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4ef0fc` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x4ef0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fe, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x4ef100` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000eef, 8), (unique, 0x10000ef7, 8)` | Direct function call |
| 1931 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4ef100` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4ef100` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4ef100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4ef100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4ef100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4ef100` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4ef100` | **CAST** | `(unique, 0x10000eef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1960 | `0x4ef100` | **CAST** | `(unique, 0x10000ef7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1961 | `0x4ef104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eff, 8)` | Load value from memory address |
| 1962 | `0x4ef104` | **CAST** | `(unique, 0x10000eff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1963 | `0x4ef10c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 1964 | `0x4ef110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f07, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1965 | `0x4ef110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4ef110` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4ef110` | **CAST** | `(unique, 0x10000f07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1968 | `0x4ef114` | **LOAD** | `(unique, 0x10000f0f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1969 | `0x4ef114` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x4ef114` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x4ef114` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000aaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x4ef114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x4ef114` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000f0f, 8)` | Type cast without changing bit representation |
| 1974 | `0x4ef118` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1975 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4ef118` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4ef118` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4ef118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4ef118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4ef118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4ef118` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4ef11c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 2004 | `0x4ef120` | **CBRANCH** | `` | `(ram, 0x4ef1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2005 | `0x4ef124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2006 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4ef124` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4ef124` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4ef124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4ef124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4ef124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4ef124` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4ef12c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2035 | `0x4ef130` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 2036 | `0x4ef134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 2037 | `0x4ef138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2038 | `0x4ef13c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2039 | `0x4ef140` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2040 | `0x4ef144` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2041 | `0x4ef144` | **CBRANCH** | `` | `(ram, 0x4ef164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2042 | `0x4ef144` | **COPY** | `(unique, 0x10000dff, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2043 | `0x4ef150` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 2044 | `0x4ef150` | **CBRANCH** | `` | `(ram, 0x4ef180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x4ef15c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x42, 4)` | Signed integer less-than (<) |
| 2046 | `0x4ef15c` | **CBRANCH** | `` | `(ram, 0x4ef180, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x4ef15c` | **COPY** | `(unique, 0x10000dbf, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2048 | `0x4ef168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2049 | `0x4ef170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2050 | `0x4ef170` | **CBRANCH** | `` | `(ram, 0x4ef180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x4ef17c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 2052 | `0x4ef17c` | **CBRANCH** | `` | `(ram, 0x4ef188, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2053 | `0x4ef180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2054 | `0x4ef180` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000dff, 8), (unique, 0x10000dbf, 8), (unique, 0x10000dff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4ef184` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2056 | `0x4ef184` | **CBRANCH** | `` | `(ram, 0x4ef1b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2057 | `0x4ef188` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4ef194` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000f17, 8), (register, 0x40c8, 4), (...` | Direct function call |
| 2059 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4ef194` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4ef194` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4ef194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4ef194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4ef194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4ef194` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4ef194` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2088 | `0x4ef1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x40c8, 4), (const, 0x1, 1)` | Direct function call |
| 2089 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4ef1a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4ef1a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4ef1a0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4ef1a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2118 | `0x4ef1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x4ef1ac` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x10000f1f, 8), (unique, 0x48f00, 4)` | Direct function call |
| 2120 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4ef1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4ef1ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4ef1ac` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4ef1ac` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2149 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x4ef1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x4ef1b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x4ef1b0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x4ef1b4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000f27, 8)` | Direct function call |
| 2178 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4ef1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4ef1b4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4ef1b4` | **CAST** | `(unique, 0x10000f27, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 2207 | `0x4ef1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 2208 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4ef1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4ef1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4ef1bc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4ef1c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2237 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4ef1c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4ef1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4ef1c8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4ef1e8` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000f2f, 8), (...` | Direct function call |
| 2266 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4ef1e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4ef1e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4ef1e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4ef1e8` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2295 | `0x4ef1ec` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x4ef1ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f37, 8)` | Type cast without changing bit representation |
| 2297 | `0x4ef1fc` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 2298 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4ef1fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4ef1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4ef1fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4ef1fc` | **CAST** | `(unique, 0x10000f3f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2327 | `0x4ef200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2328 | `0x4ef200` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x4ef200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x4ef204` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x4ef204` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f47, 8)` | Type cast without changing bit representation |
| 2332 | `0x4ef20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x4ef210` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 2334 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4ef210` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4ef210` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4ef210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4ef210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4ef210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4ef210` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4ef214` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x4ef214` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f4f, 8)` | Type cast without changing bit representation |
| 2364 | `0x4ef218` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2365 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4ef218` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4ef218` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4ef218` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4ef218` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4ef218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4ef218` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4ef21c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2394 | `0x4ef21c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2395 | `0x4ef21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x620, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x4ef220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 2397 | `0x4ef224` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2398 | `0x4ef228` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2399 | `0x4ef234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000f57, 8)` | Signed integer less-than (<) |
| 2400 | `0x4ef234` | **CBRANCH** | `` | `(ram, 0x4eeeb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2401 | `0x4ef234` | **CAST** | `(unique, 0x10000f57, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2402 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4ef238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4ef238` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2429 | `0x4ef238` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4ef238` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x4ef23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x4ef23c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (unique, 0x0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x4ef23c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x4ef23c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x4ef23c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2461 | `0x4ef240` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 2462 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 8)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4ef240` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4ef240` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4ef240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4ef240` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4ef240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4ef240` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4ef274` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2491 | `0x4ef274` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 2492 | `0x4ef274` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2493 | `0x4ef274` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 2494 | `0x4ef278` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2495 | `0x4ef27c` | **BRANCH** | `` | `(ram, 0x4ef23c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| peVar11 | (register, 0x4040, 8) | ? | — | 1016 | 11817 | 10801 |
| iVar10 | (register, 0x4040, 4) | ? | — | 767 | 1036 | 269 |
| extraout_w8_08 | (register, 0x4040, 4) | ? | — | 7475 | 11799 | 4324 |
| extraout_w8_07 | (register, 0x4040, 4) | ? | — | 7486 | 11808 | 4322 |
| bVar15 | (unique, 0x0, 1) | ? | — | 11301 | 11302 | 1 |
| bVar15 | (unique, 0x10000454, 1) | ? | — | 396 | 11294 | 10898 |
| bVar15 | (unique, 0x10000457, 1) | ? | — | 11285 | 11288 | 3 |
| bVar15 | (unique, 0x10000458, 1) | ? | — | 11285 | 11289 | 4 |
| bVar15 | (unique, 0x10000459, 1) | ? | — | 11285 | 11290 | 5 |
| bVar15 | (register, 0x40b0, 1) | ? | — | 2779 | 11302 | 8523 |
| bVar15 | (register, 0x40b0, 1) | ? | — | 11299 | 11302 | 3 |
| bVar15 | (register, 0x40b0, 1) | ? | — | 11300 | 11302 | 2 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 538 | 11553 | 11015 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 580 | 11561 | 10981 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 521 | 11542 | 11021 |
| peVar13 | (unique, 0x10000dbf, 8) | ? | — | 3560 | 11796 | 8236 |
| peVar13 | (unique, 0x10000dff, 8) | ? | — | 3560 | 11809 | 8249 |
| peVar13 | (register, 0x4048, 8) | ? | — | 1009 | 3560 | 2551 |
| peVar12 | (register, 0x4040, 8) | ? | — | 11809 | 11819 | 10 |
| extraout_w8_02 | (register, 0x4040, 4) | ? | — | 7481 | 11803 | 4322 |
| extraout_w8_01 | (register, 0x4040, 4) | ? | — | 7480 | 11802 | 4322 |
| extraout_w8_00 | (register, 0x4040, 4) | ? | — | 7479 | 11801 | 4322 |
| extraout_w8 | (register, 0x4040, 4) | ? | — | 7478 | 11800 | 4322 |
| extraout_w8_06 | (register, 0x4040, 4) | ? | — | 7485 | 11807 | 4322 |
| extraout_w8_05 | (register, 0x4040, 4) | ? | — | 7484 | 11806 | 4322 |
| extraout_w8_04 | (register, 0x4040, 4) | ? | — | 7483 | 11805 | 4322 |
| extraout_w8_03 | (register, 0x4040, 4) | ? | — | 7482 | 11804 | 4322 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 445 | 1647 | 1202 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 554 | 604 | 50 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 887 | 4267 | 3380 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 887 | 4267 | 3380 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 358 | 4267 | 3909 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 4264 | 11615 | 7351 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 404 | 11615 | 11211 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 4264 | 11820 | 7556 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 1009 | 7419 | 6410 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 1016 | 7419 | 6403 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 760 | 7419 | 6659 |
| weaponType | (register, 0x40c8, 4) | ? | — | 804 | 7419 | 6615 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 1039 | 11575 | 10536 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 633 | 11596 | 10963 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 548 | 599 | 51 |
| fVar21 | (register, 0x5140, 4) | ? | — | 560 | 609 | 49 |
| fVar20 | (register, 0x5140, 4) | ? | — | 212 | 334 | 122 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 334 | 426 | 92 |
| pfVar19 | (unique, 0x23700, 8) | ? | — | 4270 | 11822 | 7552 |
| pfVar19 | (unique, 0x23700, 8) | ? | — | 4270 | 11616 | 7346 |
| pfVar19 | (register, 0x40e0, 8) | ? | — | 1181 | 11616 | 10435 |
| uStack_128 | (unique, 0x10000917, 8) | ? | — | 9336 | 11642 | 2306 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 1676 | 9312 | 7636 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9312 | 9381 | 69 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9313 | 9381 | 68 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9314 | 9381 | 67 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9314 | 9379 | 65 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9315 | 9379 | 64 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9315 | 9378 | 63 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9316 | 9378 | 62 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9316 | 9377 | 61 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9317 | 9377 | 60 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9317 | 9376 | 59 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9318 | 9376 | 58 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9318 | 9374 | 56 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9319 | 9374 | 55 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9319 | 9370 | 51 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9320 | 9370 | 50 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9320 | 9367 | 47 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9321 | 9367 | 46 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9321 | 9365 | 44 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9322 | 9365 | 43 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9322 | 9363 | 41 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9323 | 9364 | 41 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9323 | 9361 | 38 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9360 | 9364 | 4 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9360 | 9380 | 20 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9324 | 9380 | 56 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9324 | 9325 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9325 | 9369 | 44 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9326 | 9369 | 43 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9326 | 9331 | 5 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9331 | 9332 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9332 | 9375 | 43 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9327 | 9328 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9328 | 9373 | 45 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9329 | 9330 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9330 | 9373 | 43 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9333 | 9373 | 40 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9333 | 9375 | 42 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9334 | 9375 | 41 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9334 | 11642 | 2308 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9335 | 11642 | 2307 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9336 | 9337 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9337 | 9338 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9338 | 9339 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9339 | 9372 | 33 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9340 | 9372 | 32 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9340 | 9341 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9341 | 9342 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9342 | 9343 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9343 | 9344 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9344 | 9366 | 22 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9345 | 9366 | 21 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9346 | 9347 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9347 | 9348 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9348 | 9366 | 18 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9349 | 9366 | 17 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9349 | 9350 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9350 | 9351 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9351 | 9352 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9352 | 9353 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9353 | 9354 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9354 | 9355 | 1 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9355 | 9369 | 14 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9361 | 9368 | 7 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9356 | 9361 | 5 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 9356 | 9356 | 0 |
| uStack_130 | (unique, 0x1000090f, 8) | ? | — | 9266 | 11641 | 2375 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 1677 | 9242 | 7565 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9242 | 9311 | 69 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9243 | 9311 | 68 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9244 | 9311 | 67 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9244 | 9309 | 65 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9245 | 9309 | 64 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9245 | 9308 | 63 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9246 | 9308 | 62 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9246 | 9307 | 61 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9247 | 9307 | 60 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9247 | 9306 | 59 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9248 | 9306 | 58 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9248 | 9304 | 56 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9249 | 9304 | 55 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9249 | 9300 | 51 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9250 | 9300 | 50 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9250 | 9297 | 47 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9251 | 9297 | 46 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9251 | 9295 | 44 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9252 | 9295 | 43 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9252 | 9293 | 41 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9253 | 9294 | 41 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9253 | 9291 | 38 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9290 | 9294 | 4 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9290 | 9310 | 20 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9254 | 9310 | 56 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9254 | 9255 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9255 | 9299 | 44 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9256 | 9299 | 43 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9256 | 9261 | 5 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9261 | 9262 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9262 | 9305 | 43 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9257 | 9258 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9258 | 9303 | 45 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9259 | 9260 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9260 | 9303 | 43 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9263 | 9303 | 40 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9263 | 9305 | 42 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9264 | 9305 | 41 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9264 | 11641 | 2377 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9265 | 11641 | 2376 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9266 | 9267 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9267 | 9268 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9268 | 9269 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9269 | 9302 | 33 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9270 | 9302 | 32 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9270 | 9271 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9271 | 9272 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9272 | 9273 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9273 | 9274 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9274 | 9296 | 22 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9275 | 9296 | 21 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9276 | 9277 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9277 | 9278 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9278 | 9296 | 18 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9279 | 9296 | 17 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9279 | 9280 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9280 | 9281 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9281 | 9282 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9282 | 9283 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9283 | 9284 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9284 | 9285 | 1 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9285 | 9299 | 14 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9291 | 9298 | 7 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9286 | 9291 | 5 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 9286 | 9286 | 0 |
| uStack_138 | (unique, 0x10000907, 8) | ? | — | 9196 | 11640 | 2444 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 1661 | 9172 | 7511 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9172 | 9241 | 69 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9173 | 9241 | 68 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9174 | 9241 | 67 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9174 | 9239 | 65 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9175 | 9239 | 64 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9175 | 9238 | 63 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9176 | 9238 | 62 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9176 | 9237 | 61 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9177 | 9237 | 60 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9177 | 9236 | 59 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9178 | 9236 | 58 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9178 | 9234 | 56 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9179 | 9234 | 55 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9179 | 9230 | 51 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9180 | 9230 | 50 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9180 | 9227 | 47 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9181 | 9227 | 46 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9181 | 9225 | 44 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9182 | 9225 | 43 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9182 | 9223 | 41 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9183 | 9224 | 41 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9183 | 9221 | 38 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9220 | 9224 | 4 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9220 | 9240 | 20 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9184 | 9240 | 56 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9184 | 9185 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9185 | 9229 | 44 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9186 | 9229 | 43 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9186 | 9191 | 5 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9191 | 9192 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9192 | 9235 | 43 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9187 | 9188 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9188 | 9233 | 45 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9189 | 9190 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9190 | 9233 | 43 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9193 | 9233 | 40 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9193 | 9235 | 42 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9194 | 9235 | 41 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9194 | 11640 | 2446 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9195 | 11640 | 2445 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9196 | 9197 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9197 | 9198 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9198 | 9199 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9199 | 9232 | 33 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9200 | 9232 | 32 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9200 | 9201 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9201 | 9202 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9202 | 9203 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9203 | 9204 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9204 | 9226 | 22 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9205 | 9226 | 21 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9206 | 9207 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9207 | 9208 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9208 | 9226 | 18 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9209 | 9226 | 17 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9209 | 9210 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9210 | 9211 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9211 | 9212 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9212 | 9213 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9213 | 9214 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9214 | 9215 | 1 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9215 | 9229 | 14 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9221 | 9228 | 7 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9216 | 9221 | 5 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 9216 | 9216 | 0 |
| uStack_108 | (unique, 0x10000937, 8) | ? | — | 9616 | 11646 | 2030 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1679 | 9592 | 7913 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9592 | 9661 | 69 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9593 | 9661 | 68 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9594 | 9661 | 67 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9594 | 9659 | 65 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9595 | 9659 | 64 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9595 | 9658 | 63 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9596 | 9658 | 62 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9596 | 9657 | 61 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9597 | 9657 | 60 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9597 | 9656 | 59 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9598 | 9656 | 58 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9598 | 9654 | 56 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9599 | 9654 | 55 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9599 | 9650 | 51 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9600 | 9650 | 50 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9600 | 9647 | 47 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9601 | 9647 | 46 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9601 | 9645 | 44 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9602 | 9645 | 43 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9602 | 9643 | 41 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9603 | 9644 | 41 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9603 | 9641 | 38 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9640 | 9644 | 4 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9640 | 9660 | 20 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9604 | 9660 | 56 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9604 | 9605 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9605 | 9649 | 44 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9606 | 9649 | 43 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9606 | 9611 | 5 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9611 | 9612 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9612 | 9655 | 43 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9607 | 9608 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9608 | 9653 | 45 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9609 | 9610 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9610 | 9653 | 43 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9613 | 9653 | 40 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9613 | 9655 | 42 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9614 | 9655 | 41 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9614 | 11646 | 2032 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9615 | 11646 | 2031 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9616 | 9617 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9617 | 9618 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9618 | 9619 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9619 | 9652 | 33 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9620 | 9652 | 32 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9620 | 9621 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9621 | 9622 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9622 | 9623 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9623 | 9624 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9624 | 9646 | 22 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9625 | 9646 | 21 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9626 | 9627 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9627 | 9628 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9628 | 9646 | 18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9629 | 9646 | 17 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9629 | 9630 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9630 | 9631 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9631 | 9632 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9632 | 9633 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9633 | 9634 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9634 | 9635 | 1 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9635 | 9649 | 14 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9641 | 9648 | 7 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9636 | 9641 | 5 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 9636 | 9636 | 0 |
| uStack_110 | (unique, 0x1000092f, 8) | ? | — | 9546 | 11645 | 2099 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1680 | 9522 | 7842 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9522 | 9591 | 69 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9523 | 9591 | 68 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9524 | 9591 | 67 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9524 | 9589 | 65 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9525 | 9589 | 64 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9525 | 9588 | 63 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9526 | 9588 | 62 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9526 | 9587 | 61 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9527 | 9587 | 60 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9527 | 9586 | 59 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9528 | 9586 | 58 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9528 | 9584 | 56 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9529 | 9584 | 55 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9529 | 9580 | 51 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9530 | 9580 | 50 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9530 | 9577 | 47 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9531 | 9577 | 46 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9531 | 9575 | 44 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9532 | 9575 | 43 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9532 | 9573 | 41 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9533 | 9574 | 41 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9533 | 9571 | 38 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9570 | 9574 | 4 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9570 | 9590 | 20 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9534 | 9590 | 56 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9534 | 9535 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9535 | 9579 | 44 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9536 | 9579 | 43 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9536 | 9541 | 5 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9541 | 9542 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9542 | 9585 | 43 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9537 | 9538 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9538 | 9583 | 45 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9539 | 9540 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9540 | 9583 | 43 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9543 | 9583 | 40 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9543 | 9585 | 42 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9544 | 9585 | 41 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9544 | 11645 | 2101 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9545 | 11645 | 2100 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9546 | 9547 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9547 | 9548 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9548 | 9549 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9549 | 9582 | 33 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9550 | 9582 | 32 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9550 | 9551 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9551 | 9552 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9552 | 9553 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9553 | 9554 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9554 | 9576 | 22 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9555 | 9576 | 21 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9556 | 9557 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9557 | 9558 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9558 | 9576 | 18 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9559 | 9576 | 17 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9559 | 9560 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9560 | 9561 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9561 | 9562 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9562 | 9563 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9563 | 9564 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9564 | 9565 | 1 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9565 | 9579 | 14 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9571 | 9578 | 7 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9566 | 9571 | 5 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 9566 | 9566 | 0 |
| uStack_118 | (unique, 0x10000927, 8) | ? | — | 9476 | 11644 | 2168 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 1688 | 9452 | 7764 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9452 | 9521 | 69 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9453 | 9521 | 68 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9454 | 9521 | 67 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9454 | 9519 | 65 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9455 | 9519 | 64 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9455 | 9518 | 63 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9456 | 9518 | 62 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9456 | 9517 | 61 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9457 | 9517 | 60 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9457 | 9516 | 59 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9458 | 9516 | 58 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9458 | 9514 | 56 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9459 | 9514 | 55 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9459 | 9510 | 51 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9460 | 9510 | 50 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9460 | 9507 | 47 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9461 | 9507 | 46 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9461 | 9505 | 44 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9462 | 9505 | 43 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9462 | 9503 | 41 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9463 | 9504 | 41 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9463 | 9501 | 38 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9500 | 9504 | 4 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9500 | 9520 | 20 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9464 | 9520 | 56 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9464 | 9465 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9465 | 9509 | 44 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9466 | 9509 | 43 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9466 | 9471 | 5 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9471 | 9472 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9472 | 9515 | 43 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9467 | 9468 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9468 | 9513 | 45 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9469 | 9470 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9470 | 9513 | 43 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9473 | 9513 | 40 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9473 | 9515 | 42 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9474 | 9515 | 41 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9474 | 11644 | 2170 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9475 | 11644 | 2169 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9476 | 9477 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9477 | 9478 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9478 | 9479 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9479 | 9512 | 33 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9480 | 9512 | 32 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9480 | 9481 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9481 | 9482 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9482 | 9483 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9483 | 9484 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9484 | 9506 | 22 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9485 | 9506 | 21 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9486 | 9487 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9487 | 9488 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9488 | 9506 | 18 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9489 | 9506 | 17 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9489 | 9490 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9490 | 9491 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9491 | 9492 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9492 | 9493 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9493 | 9494 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9494 | 9495 | 1 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9495 | 9509 | 14 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9501 | 9508 | 7 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9496 | 9501 | 5 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 9496 | 9496 | 0 |
| uStack_178 | (unique, 0x100008cf, 8) | ? | — | 8706 | 11633 | 2927 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 1664 | 8682 | 7018 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8682 | 8751 | 69 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8683 | 8751 | 68 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8684 | 8751 | 67 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8684 | 8749 | 65 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8685 | 8749 | 64 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8685 | 8748 | 63 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8686 | 8748 | 62 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8686 | 8747 | 61 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8687 | 8747 | 60 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8687 | 8746 | 59 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8688 | 8746 | 58 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8688 | 8744 | 56 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8689 | 8744 | 55 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8689 | 8740 | 51 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8690 | 8740 | 50 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8690 | 8737 | 47 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8691 | 8737 | 46 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8691 | 8735 | 44 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8692 | 8735 | 43 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8692 | 8733 | 41 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8693 | 8734 | 41 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8693 | 8731 | 38 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8730 | 8734 | 4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8730 | 8750 | 20 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8694 | 8750 | 56 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8694 | 8695 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8695 | 8739 | 44 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8696 | 8739 | 43 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8696 | 8701 | 5 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8701 | 8702 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8702 | 8745 | 43 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8697 | 8698 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8698 | 8743 | 45 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8699 | 8700 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8700 | 8743 | 43 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8703 | 8743 | 40 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8703 | 8745 | 42 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8704 | 8745 | 41 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8704 | 11633 | 2929 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8705 | 11633 | 2928 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8706 | 8707 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8707 | 8708 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8708 | 8709 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8709 | 8742 | 33 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8710 | 8742 | 32 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8710 | 8711 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8711 | 8712 | 1 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 8712 | 8713 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nOrientationToCar | int | 1 |
| pVehicle | CVehicle * | 1 |
| pedType | ePedType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar15 | (unique, 0x10000454, 1) | 0x4eedd4 | CBRANCH@0x4eeebc, BOOL_AND@0x4ef0f4 |
| bVar15 | (register, 0x40b0, 1) | 0x4ef23c | COPY@0x4ef274 |
| peVar13 | (register, 0x4048, 8) | 0x4ef180 | LOAD@0x4ef180 |
| lVar18 | (register, 0x40d8, 8) | 0x4eeeb8 | INT_ADD@0x4ef220 |
| pfVar17 | (register, 0x40d0, 8) | 0x4eeeb8 | PTRADD@0x4eeec0, LOAD@0x4eeec0, PTRADD@0x4eeec4, PTRADD@0x4ef224 |
| weaponType | (register, 0x40c8, 4) | 0x4ef188 | CALL@0x4ef194, CALL@0x4ef1a0 |
| pfVar19 | (register, 0x40e0, 8) | 0x4eeeb8 | PTRADD@0x4eeecc, PTRADD@0x4eeecc, LOAD@0x4eeed0, PTRADD@0x4ef228 |
| uStack_128 | (unique, 0x10000917, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_130 | (unique, 0x1000090f, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_130 | (stack, 0xfffffffffffffed0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_138 | (unique, 0x10000907, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_108 | (unique, 0x10000937, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_110 | (unique, 0x1000092f, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_110 | (stack, 0xfffffffffffffef0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_118 | (unique, 0x10000927, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_178 | (unique, 0x100008cf, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_178 | (stack, 0xfffffffffffffe88, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_188 | (unique, 0x100008bf, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_188 | (stack, 0xfffffffffffffe78, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_158 | (unique, 0x100008ef, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_158 | (stack, 0xfffffffffffffea8, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_160 | (unique, 0x100008e7, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_160 | (stack, 0xfffffffffffffea0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uStack_168 | (unique, 0x100008df, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| uStack_168 | (stack, 0xfffffffffffffe98, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| this | (register, 0x40c0, 8) | 0x4eef74 | PTRSUB@0x4eef80, PTRSUB@0x4eefec, PTRSUB@0x4eefec, PTRSUB@0x4eeff0, PTRSUB@0x4eef90, PT... |
| this | (register, 0x40c0, 8) | 0x4eef68 | PTRSUB@0x4eef70, MULTIEQUAL@0x4eef74 |
| CStack_f0 | (unique, 0x10000947, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| uVar6 | (register, 0x4048, 4) | 0x4eed9c | INT_EQUAL@0x4eedc0 |
| uVar6 | (register, 0x4048, 4) | 0x4eed18 | MULTIEQUAL@0x4eed9c |
| uVar6 | (register, 0x4048, 4) | 0x4eecf4 | MULTIEQUAL@0x4eed18 |
| uVar6 | (register, 0x4048, 4) | 0x4eecd0 | MULTIEQUAL@0x4eecf4 |
| uVar6 | (register, 0x4048, 4) | 0x4eecac | MULTIEQUAL@0x4eecd0 |
| uVar6 | (register, 0x4048, 4) | 0x4eec88 | MULTIEQUAL@0x4eecac |
| uVar6 | (register, 0x4048, 4) | 0x4eec64 | MULTIEQUAL@0x4eec88 |
| uVar6 | (register, 0x4048, 4) | 0x4eec40 | MULTIEQUAL@0x4eec64 |
| uVar6 | (register, 0x4048, 4) | 0x4eec1c | MULTIEQUAL@0x4eec40 |
| uVar3 | (unique, 0x3b500, 8) | 0x4ef0f4 | STORE@0x4ef0f8 |
| local_1cc | (register, 0x4040, 4) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_1cc | (register, 0x4040, 4) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | 0x4eed7c | MULTIEQUAL@0x4eedd4 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | 0x4eedd4 | INT_NOTEQUAL@0x4eef04, CALL@0x4eef2c, INT_EQUAL@0x4eef30 |
| local_1c8 | (unique, 0x1000089f, 4) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_1c8 | (register, 0x5000, 4) | 0x4eeed4 | CAST@0x4eeed4 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | 0x4eed7c | MULTIEQUAL@0x4eedd4 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_1dc | (stack, 0xfffffffffffffe24, 4) | 0x4eedd4 | CAST@0x4eee4c, CALL@0x4eef4c |
| local_190 | (unique, 0x100008b7, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_190 | (stack, 0xfffffffffffffe70, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_1c0 | (unique, 0x100008a7, 4) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_1c0 | (register, 0x5040, 4) | 0x4eeed4 | FLOAT_MULT@0x4eeedc |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_1a0 | (unique, 0x100008ab, 4) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_150 | (unique, 0x100008f7, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_140 | (unique, 0x100008ff, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_180 | (unique, 0x100008c7, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_170 | (unique, 0x100008d7, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_120 | (unique, 0x1000091f, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x4ef23c | INDIRECT@0x4ef240 |
| local_100 | (unique, 0x1000093f, 8) | 0x4ef004 | INDIRECT@0x4ef018, MULTIEQUAL@0x4ef078 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eeba8 | INDIRECT@0x4eec04, MULTIEQUAL@0x4eec1c, MULTIEQUAL@0x4eedc8, MULTIEQUAL@0x4eedd4, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eec1c | INDIRECT@0x4eec28, MULTIEQUAL@0x4eec40 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eec40 | INDIRECT@0x4eec4c, MULTIEQUAL@0x4eec64 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eec64 | INDIRECT@0x4eec70, MULTIEQUAL@0x4eec88 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eec88 | INDIRECT@0x4eec94, MULTIEQUAL@0x4eecac |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eecac | INDIRECT@0x4eecb8, MULTIEQUAL@0x4eecd0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eecd0 | INDIRECT@0x4eecdc, MULTIEQUAL@0x4eecf4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eecf4 | INDIRECT@0x4eed00, MULTIEQUAL@0x4eed18 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eed18 | INDIRECT@0x4eed24, MULTIEQUAL@0x4eed9c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eed9c | MULTIEQUAL@0x4eedc8, INDIRECT@0x4eeda8, MULTIEQUAL@0x4ef23c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eedc8 | MULTIEQUAL@0x4eedd0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eedd0 | MULTIEQUAL@0x4eedd4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eedd4 | INDIRECT@0x4eedd8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eeeb8 | INDIRECT@0x4eeeec |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eef68 | INDIRECT@0x4eef70 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4eef74 | INDIRECT@0x4eef78 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4ef078 | INDIRECT@0x4ef080 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4ef1b0 | INDIRECT@0x4ef1b4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4ef238 | MULTIEQUAL@0x4ef23c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x4ef23c | INDIRECT@0x4ef240 |

### SSA Def-Use Graph

Nodes: 1612 | Edges: 4048

## Decompiler AST

Nodes: 5073 | Edges: 5072

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eeaf0 | — |
| block_1 | BlockNode | B1 | 0x4eeb9c | — |
| block_2 | BlockNode | B2 | 0x4eeba8 | — |
| block_3 | BlockNode | B3 | 0x4eebe0 | — |
| block_4 | BlockNode | B4 | 0x4eebec | — |
| block_5 | BlockNode | B5 | 0x4eec00 | — |
| block_6 | BlockNode | B6 | 0x4eec14 | — |
| block_7 | BlockNode | B7 | 0x4eec1c | — |
| block_8 | BlockNode | B8 | 0x4eec24 | — |
| block_9 | BlockNode | B9 | 0x4eec38 | — |
| block_10 | BlockNode | B10 | 0x4eec40 | — |
| block_11 | BlockNode | B11 | 0x4eec48 | — |
| block_12 | BlockNode | B12 | 0x4eec5c | — |
| block_13 | BlockNode | B13 | 0x4eec64 | — |
| block_14 | BlockNode | B14 | 0x4eec6c | — |
| block_15 | BlockNode | B15 | 0x4eec80 | — |
| block_16 | BlockNode | B16 | 0x4eec88 | — |
| block_17 | BlockNode | B17 | 0x4eec90 | — |
| block_18 | BlockNode | B18 | 0x4eeca4 | — |
| block_19 | BlockNode | B19 | 0x4eecac | — |
| block_20 | BlockNode | B20 | 0x4eecb4 | — |
| block_21 | BlockNode | B21 | 0x4eecc8 | — |
| block_22 | BlockNode | B22 | 0x4eecd0 | — |
| block_23 | BlockNode | B23 | 0x4eecd8 | — |
| block_24 | BlockNode | B24 | 0x4eecec | — |
| block_25 | BlockNode | B25 | 0x4eecf4 | — |
| block_26 | BlockNode | B26 | 0x4eecfc | — |
| block_27 | BlockNode | B27 | 0x4eed10 | — |
| block_28 | BlockNode | B28 | 0x4eed18 | — |
| block_29 | BlockNode | B29 | 0x4eed20 | — |
| block_30 | BlockNode | B30 | 0x4eed94 | — |
| block_31 | BlockNode | B31 | 0x4eed9c | — |
| block_32 | BlockNode | B32 | 0x4eedc0 | — |
| block_33 | BlockNode | B33 | 0x4ef278 | — |
| block_34 | BlockNode | B34 | 0x4eedc8 | — |
| block_35 | BlockNode | B35 | 0x4eeda4 | — |
| block_36 | BlockNode | B36 | 0x4eedd0 | — |
| block_37 | BlockNode | B37 | 0x4eebb0 | — |
| block_38 | BlockNode | B38 | 0x4eed3c | — |
| block_39 | BlockNode | B39 | 0x4eed74 | — |
| block_40 | BlockNode | B40 | 0x4eed44 | — |
| block_41 | BlockNode | B41 | 0x4eed4c | — |
| block_42 | BlockNode | B42 | 0x4eebbc | — |
| block_43 | BlockNode | B43 | 0x4eed60 | — |
| block_44 | BlockNode | B44 | 0x4eebc4 | — |
| block_45 | BlockNode | B45 | 0x4eed84 | — |
| block_46 | BlockNode | B46 | 0x4eebcc | — |
| block_47 | BlockNode | B47 | 0x4eed7c | — |
| block_48 | BlockNode | B48 | 0x4eedd4 | — |
| block_49 | BlockNode | B49 | 0x4eedf0 | — |
| block_50 | BlockNode | B50 | 0x4eeeb8 | — |
| block_51 | BlockNode | B51 | 0x4eeecc | — |
| block_52 | BlockNode | B52 | 0x4eeec0 | — |
| block_53 | BlockNode | B53 | 0x4eeed4 | — |
| block_54 | BlockNode | B54 | 0x4eef38 | — |
| block_55 | BlockNode | B55 | 0x4eef00 | — |
| block_56 | BlockNode | B56 | 0x4eef08 | — |
| block_57 | BlockNode | B57 | 0x4eef54 | — |
| block_58 | BlockNode | B58 | 0x4eef18 | — |
| block_59 | BlockNode | B59 | 0x4eef68 | — |
| block_60 | BlockNode | B60 | 0x4eef74 | — |
| block_61 | BlockNode | B61 | 0x4eefec | — |
| block_62 | BlockNode | B62 | 0x4eef8c | — |
| block_63 | BlockNode | B63 | 0x4eeff4 | — |
| block_64 | BlockNode | B64 | 0x4eefa8 | — |
| block_65 | BlockNode | B65 | 0x4ef004 | — |
| block_66 | BlockNode | B66 | 0x4ef008 | — |
| block_67 | BlockNode | B67 | 0x4ef078 | — |
| block_68 | BlockNode | B68 | 0x4ef0f4 | — |
| block_69 | BlockNode | B69 | 0x4ef0f4 | — |
| block_70 | BlockNode | B70 | 0x4ef124 | — |
| block_71 | BlockNode | B71 | 0x4ef164 | — |
| block_72 | BlockNode | B72 | 0x4ef174 | — |
| block_73 | BlockNode | B73 | 0x4ef148 | — |
| block_74 | BlockNode | B74 | 0x4ef154 | — |
| block_75 | BlockNode | B75 | 0x4ef180 | — |
| block_76 | BlockNode | B76 | 0x4ef188 | — |
| block_77 | BlockNode | B77 | 0x4ef1b0 | — |
| block_78 | BlockNode | B78 | 0x4ef238 | — |
| block_79 | BlockNode | B79 | 0x4ef23c | — |
| stmt_0 | StmtNode | assignment | 0x4eeb48 | 0 |
| expr_1 | ExprNode | (stack, 0xfffffffffffffec8, 8) (const, 0xbfc0000000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eeb48 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffec0, 8) (const, 0x3ff33333bfc00000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eeb48 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffed8, 8) (const, 0x3ff333333fc00000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eeb48 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffed0, 8) (const, 0xc0266666, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eeb5c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe88, 8) (const, 0x404ccccd00000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eeb5c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe80, 8) (const, 0xbfe66666, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eeb78 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4eeb7c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eeb80 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe78, 8) (const, 0x3fc0000000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eeb80 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe70, 8) (const, 0x404ccccd00000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eeb84 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffef8, 8) (const, 0x3fc0000000000000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eeb84 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffef0, 8) (const, 0xbfc00000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eeb84 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffee8, 8) (const, 0xc0266666, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eeb84 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x3fc0000000000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eeb88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff00, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eeb8c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe98, 8) (const, 0xbfe66666, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eeb8c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe90, 8) (const, 0xbfc0000000000000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eeb8c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffea8, 8) (const, 0x3fc0000000000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eeb8c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffea0, 8) (const, 0xbfc00000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eeb90 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4eeb94 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4eeb94 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x8b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eeb94 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x8b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4eeb94 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x8b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4eeb94 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4eeb94 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eeb94 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4eeb94 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eeb94 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x8b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4eeb94 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x8b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4eeb94 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x8b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eeb94 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eeb94 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4eeb94 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eeb94 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eeb94 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eeb94 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eeb94 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eeb94 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4eeb94 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eeb94 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eeb94 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eeb94 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4eeb94 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4eeb94 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4eeb94 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eeb94 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eeb94 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4eeb94 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4eeb98 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4eeb98 | 50 |
| expr_101 | ExprNode | None (ram, 0x4eeba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4eeba4 | 51 |
| expr_103 | ExprNode | None (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4eeba4 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4eeba4 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4eeba4 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eeba4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4eeba4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4eeba4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4eeba4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4eeba4 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4eeba4 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eeba4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4eeba4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4eeba4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4eeba4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4eeba4 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x92, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eeba4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eeba4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4eeba4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4eeba4 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4eeba4 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x92, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eeba4 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eeba4 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x92, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4eeba4 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x92, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eeba4 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4eeba4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eeba4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eeba4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eeba4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4eeba4 | 79 |
| expr_159 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x92, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eeba8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eeba8 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x4eeba8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x4eeba8 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x4eeba8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x4eeba8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4eeba8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4eeba8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x4eeba8 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x4eeba8 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x4eeba8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x4eeba8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x4eeba8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4eeba8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4eeba8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x4eeba8 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x4eeba8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x4eeba8 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x4eeba8 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x4eeba8 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4eeba8 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x4eeba8 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4eeba8 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4eeba8 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x4eeba8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4eeba8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x4eeba8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x4eeba8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eeba8 | 108 |
| expr_217 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4eebac | 109 |
| expr_219 | ExprNode | None (ram, 0x4eebe0, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x4eebb0 | 110 |
| expr_221 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eebb0 | 111 |
| expr_223 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eebb0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eebb0 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000095f, 8), (const, 0x32, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eebb8 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1ea, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x4eebb8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4eed3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4eebbc | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x4eebc0 | 117 |
| expr_235 | ExprNode | None (ram, 0x4eed60, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eebc4 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b1, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x4eebc8 | 119 |
| expr_239 | ExprNode | None (ram, 0x4eed84, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eebd0 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe24, 4) (const, 0x11f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eebd8 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe34, 4) (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4eebdc | 122 |
| expr_245 | ExprNode | None (ram, 0x4eed7c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eebe0 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eebe8 | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4eebe8 | 125 |
| expr_251 | ExprNode | None (ram, 0x4eedc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4eebf8 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eebf8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eebf8 | 128 |
| expr_257 | ExprNode | (unique, 0x100004c6, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eebfc | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x4eebfc | 130 |
| expr_261 | ExprNode | None (ram, 0x4eec1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x4eec04 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x327b20, 8), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x4eec04 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4), (const, 0x4f2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eec04 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x4f2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eec04 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x4f2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4eec04 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x4f2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4eec04 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x4f2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4eec04 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x4f2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eec04 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x4f2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eec04 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x4f2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4eec04 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x4f2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4eec04 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x4f2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4eec04 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (const, 0x4f2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4eec04 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4eec04 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (const, 0x4f2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4eec04 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4eec04 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (const, 0x4f2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4eec04 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x4f2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4eec04 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x4f2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4eec04 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x4f2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4eec04 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x4f2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4eec04 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x4f2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4eec04 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x4f2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4eec04 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x4f2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4eec04 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4eec04 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4f2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4eec04 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x4f2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4eec04 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4f2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4eec04 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4eec04 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4eec04 | 160 |
| expr_321 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x4f2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4eec08 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4eec10 | 162 |
| expr_325 | ExprNode | None (ram, 0x4eed34, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4eec10 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ddb, 4) (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4eec18 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | load | 0x4eec1c | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4eec1c | 166 |
| expr_333 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4eec1c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x4eec1c | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x4eec1c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x4eec1c | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x4eec1c | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x4eec1c | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x4eec1c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x4eec1c | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x4eec1c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x4eec1c | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x4eec1c | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x4eec1c | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe98, 8) (stack, 0xfffffffffffffe98, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x4eec1c | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x4eec1c | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffea8, 8) (stack, 0xfffffffffffffea8, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x4eec1c | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4eec1c | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4eec1c | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x4eec1c | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x4eec1c | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x4eec1c | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x4eec1c | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x4eec1c | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4eec1c | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4eec1c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x4eec1c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x4eec1c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x4eec1c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4eec1c | 194 |
| expr_389 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4eec1c | 195 |
| expr_391 | ExprNode | (unique, 0x100004ce, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4eec1c | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ce, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4eec20 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x4eec20 | 198 |
| expr_397 | ExprNode | None (ram, 0x4eec40, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | call | 0x4eec28 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x327b20, 8), (const, 0x1, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x4eec28 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4), (const, 0x50b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4eec28 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x50b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4eec28 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe3c, 4) (stack, 0xfffffffffffffe3c, 4), (const, 0x50b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4eec28 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x50b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4eec28 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x50b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4eec28 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x50b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4eec28 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x50b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4eec28 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x50b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4eec28 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe78, 8) (stack, 0xfffffffffffffe78, 8), (const, 0x50b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4eec28 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eeb48 | (stack, 0xfffffffffffffec8, 8) = copy((const, 0xbfc0000000000000, 8)) | (stack, 0xfffffffffffffec8, 8) | (const, 0xbfc0000000000000, 8) | inferred |
| 1 | 0x4eeb48 | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x3ff33333bfc00000, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x3ff33333bfc00000, 8) | inferred |
| 2 | 0x4eeb48 | (stack, 0xfffffffffffffed8, 8) = copy((const, 0x3ff333333fc00000, 8)) | (stack, 0xfffffffffffffed8, 8) | (const, 0x3ff333333fc00000, 8) | inferred |
| 3 | 0x4eeb48 | (stack, 0xfffffffffffffed0, 8) = copy((const, 0xc0266666, 8)) | (stack, 0xfffffffffffffed0, 8) | (const, 0xc0266666, 8) | inferred |
| 4 | 0x4eeb5c | (stack, 0xfffffffffffffe88, 8) = copy((const, 0x404ccccd00000000, 8)) | (stack, 0xfffffffffffffe88, 8) | (const, 0x404ccccd00000000, 8) | inferred |
| 5 | 0x4eeb5c | (stack, 0xfffffffffffffe80, 8) = copy((const, 0xbfe66666, 8)) | (stack, 0xfffffffffffffe80, 8) | (const, 0xbfe66666, 8) | inferred |
| 6 | 0x4eeb78 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4eeb7c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4eeb80 | (stack, 0xfffffffffffffe78, 8) = copy((const, 0x3fc0000000000000, 8)) | (stack, 0xfffffffffffffe78, 8) | (const, 0x3fc0000000000000, 8) | inferred |
| 9 | 0x4eeb80 | (stack, 0xfffffffffffffe70, 8) = copy((const, 0x404ccccd00000000, 8)) | (stack, 0xfffffffffffffe70, 8) | (const, 0x404ccccd00000000, 8) | inferred |
| 10 | 0x4eeb84 | (stack, 0xfffffffffffffef8, 8) = copy((const, 0x3fc0000000000000, 8)) | (stack, 0xfffffffffffffef8, 8) | (const, 0x3fc0000000000000, 8) | inferred |
| 11 | 0x4eeb84 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0xbfc00000, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0xbfc00000, 8) | inferred |
| 12 | 0x4eeb84 | (stack, 0xfffffffffffffee8, 8) = copy((const, 0xc0266666, 8)) | (stack, 0xfffffffffffffee8, 8) | (const, 0xc0266666, 8) | inferred |
| 13 | 0x4eeb84 | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x3fc0000000000000, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x3fc0000000000000, 8) | inferred |
| 14 | 0x4eeb88 | (stack, 0xffffffffffffff00, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff00, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4eeb8c | (stack, 0xfffffffffffffe98, 8) = copy((const, 0xbfe66666, 8)) | (stack, 0xfffffffffffffe98, 8) | (const, 0xbfe66666, 8) | inferred |
| 16 | 0x4eeb8c | (stack, 0xfffffffffffffe90, 8) = copy((const, 0xbfc0000000000000, 8)) | (stack, 0xfffffffffffffe90, 8) | (const, 0xbfc0000000000000, 8) | inferred |
| 17 | 0x4eeb8c | (stack, 0xfffffffffffffea8, 8) = copy((const, 0x3fc0000000000000, 8)) | (stack, 0xfffffffffffffea8, 8) | (const, 0x3fc0000000000000, 8) | inferred |
| 18 | 0x4eeb8c | (stack, 0xfffffffffffffea0, 8) = copy((const, 0xbfc00000, 8)) | (stack, 0xfffffffffffffea0, 8) | (const, 0xbfc00000, 8) | inferred |
| 19 | 0x4eeb90 | (stack, 0xfffffffffffffeb0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x4eeb94 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 21 | 0x4eeb94 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x8b, 4) | inferred |
| 22 | 0x4eeb94 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x8b, 4) | inferred |
| 23 | 0x4eeb94 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x8b, 4) | inferred |
| 24 | 0x4eeb94 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x8b, 4) | inferred |
| 25 | 0x4eeb94 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x8b, 4) | inferred |
| 26 | 0x4eeb94 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x4eeb94 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x8b, 4) | inferred |
| 28 | 0x4eeb94 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x8b, 4) | inferred |
| 29 | 0x4eeb94 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x8b, 4) | inferred |
| 30 | 0x4eeb94 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x8b, 4) | inferred |
| 31 | 0x4eeb94 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x8b, 4) | inferred |
| 32 | 0x4eeb94 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x8b, 4) | inferred |
| 33 | 0x4eeb94 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x8b, 4) | inferred |
| 34 | 0x4eeb94 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x8b, 4) | inferred |
| 35 | 0x4eeb94 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x8b, 4) | inferred |
| 36 | 0x4eeb94 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x8b, 4) | inferred |
| 37 | 0x4eeb94 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x8b, 4) | inferred |
| 38 | 0x4eeb94 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x8b, 4) | inferred |
| 39 | 0x4eeb94 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x8b, 4) | inferred |
| 40 | 0x4eeb94 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x8b, 4) | inferred |
| 41 | 0x4eeb94 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x8b, 4) | inferred |
| 42 | 0x4eeb94 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x8b, 4) | inferred |
| 43 | 0x4eeb94 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x8b, 4) | inferred |
| 44 | 0x4eeb94 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x8b, 4) | inferred |
| 45 | 0x4eeb94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8b, 4) | inferred |
| 46 | 0x4eeb94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8b, 4) | inferred |
| 47 | 0x4eeb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x4eeb94 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x8b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x8b, 4) | inferred |
| 49 | 0x4eeb98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4eeb98 | if ((unique, 0x31600, 1)) goto (ram, 0x4eeba8, 1) |  | (ram, 0x4eeba8, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x4eeba4 | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 52 | 0x4eeba4 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x92, 4) | inferred |
| 53 | 0x4eeba4 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x92, 4) | inferred |
| 54 | 0x4eeba4 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x92, 4) | inferred |
| 55 | 0x4eeba4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x92, 4) | inferred |
| 56 | 0x4eeba4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x92, 4) | inferred |
| 57 | 0x4eeba4 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x92, 4) | inferred |
| 58 | 0x4eeba4 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x92, 4) | inferred |
| 59 | 0x4eeba4 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x92, 4) | inferred |
| 60 | 0x4eeba4 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x92, 4) | inferred |
| 61 | 0x4eeba4 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x92, 4) | inferred |
| 62 | 0x4eeba4 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x92, 4) | inferred |
| 63 | 0x4eeba4 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x92, 4) | inferred |
| 64 | 0x4eeba4 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x92, 4) | inferred |
| 65 | 0x4eeba4 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x92, 4) | inferred |
| 66 | 0x4eeba4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x92, 4) | inferred |
| 67 | 0x4eeba4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x92, 4) | inferred |
| 68 | 0x4eeba4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x92, 4) | inferred |
| 69 | 0x4eeba4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x92, 4) | inferred |
| 70 | 0x4eeba4 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x92, 4) | inferred |
| 71 | 0x4eeba4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | inferred |
| 72 | 0x4eeba4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x92, 4) | inferred |
| 73 | 0x4eeba4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x92, 4) | inferred |
| 74 | 0x4eeba4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x92, 4) | inferred |
| 75 | 0x4eeba4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x92, 4) | inferred |
| 76 | 0x4eeba4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | inferred |
| 77 | 0x4eeba4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | inferred |
| 78 | 0x4eeba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 79 | 0x4eeba4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x92, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x92, 4) | inferred |
| 80 | 0x4eeba8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 81 | 0x4eeba8 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 82 | 0x4eeba8 | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 83 | 0x4eeba8 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 84 | 0x4eeba8 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 85 | 0x4eeba8 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 86 | 0x4eeba8 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 87 | 0x4eeba8 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 88 | 0x4eeba8 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 89 | 0x4eeba8 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 90 | 0x4eeba8 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 91 | 0x4eeba8 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 92 | 0x4eeba8 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 93 | 0x4eeba8 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 94 | 0x4eeba8 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 95 | 0x4eeba8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 96 | 0x4eeba8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 97 | 0x4eeba8 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 98 | 0x4eeba8 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 99 | 0x4eeba8 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 100 | 0x4eeba8 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 101 | 0x4eeba8 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 102 | 0x4eeba8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 103 | 0x4eeba8 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 104 | 0x4eeba8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 105 | 0x4eeba8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 106 | 0x4eeba8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 107 | 0x4eeba8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x4eeba8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 109 | 0x4eebac | if ((register, 0x108, 1)) goto (ram, 0x4eebe0, 1) |  | (ram, 0x4eebe0, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4eebb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x4eebb0 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4eebb0 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4eebb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000095f, 8), (const, 0x32, 8) | inferred |
| 114 | 0x4eebb8 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1ea, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1ea, 2) | inferred |
| 115 | 0x4eebb8 | if ((unique, 0x2800, 1)) goto (ram, 0x4eed3c, 1) |  | (ram, 0x4eed3c, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x4eebbc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 117 | 0x4eebc0 | if ((register, 0x108, 1)) goto (ram, 0x4eed60, 1) |  | (ram, 0x4eed60, 1), (register, 0x108, 1) | inferred |
| 118 | 0x4eebc4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b1, 2) | inferred |
| 119 | 0x4eebc8 | if ((register, 0x108, 1)) goto (ram, 0x4eed84, 1) |  | (ram, 0x4eed84, 1), (register, 0x108, 1) | inferred |
| 120 | 0x4eebd0 | (stack, 0xfffffffffffffe24, 4) = copy((const, 0x11f, 4)) | (stack, 0xfffffffffffffe24, 4) | (const, 0x11f, 4) | inferred |
| 121 | 0x4eebd8 | (stack, 0xfffffffffffffe34, 4) = copy((const, 0x5, 4)) | (stack, 0xfffffffffffffe34, 4) | (const, 0x5, 4) | inferred |
| 122 | 0x4eebdc | branch((ram, 0x4eed7c, 1)) |  | (ram, 0x4eed7c, 1) | inferred |
| 123 | 0x4eebe0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x7, 4) | exact |
| 124 | 0x4eebe8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 125 | 0x4eebe8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4eedc8, 1) |  | (ram, 0x4eedc8, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x4eebf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 127 | 0x4eebf8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x4eebf8 | (unique, 0x100004c6, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4eebfc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x4eebfc | if ((unique, 0x31500, 1)) goto (ram, 0x4eec1c, 1) |  | (ram, 0x4eec1c, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x4eec04 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x0, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x0, 2) | inferred |
| 132 | 0x4eec04 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x4f2, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x4f2, 4) | inferred |
| 133 | 0x4eec04 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x4f2, 4) | inferred |
| 134 | 0x4eec04 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x4f2, 4) | inferred |
| 135 | 0x4eec04 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x4f2, 4) | inferred |
| 136 | 0x4eec04 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x4f2, 4) | inferred |
| 137 | 0x4eec04 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x4f2, 4) | inferred |
| 138 | 0x4eec04 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x4f2, 4) | inferred |
| 139 | 0x4eec04 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x4f2, 4) | inferred |
| 140 | 0x4eec04 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x4f2, 4) | inferred |
| 141 | 0x4eec04 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x4f2, 4) | inferred |
| 142 | 0x4eec04 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x4f2, 4) | inferred |
| 143 | 0x4eec04 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x4f2, 4) | inferred |
| 144 | 0x4eec04 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x4f2, 4) | inferred |
| 145 | 0x4eec04 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x4f2, 4) | inferred |
| 146 | 0x4eec04 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x4f2, 4) | inferred |
| 147 | 0x4eec04 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x4f2, 4) | inferred |
| 148 | 0x4eec04 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x4f2, 4) | inferred |
| 149 | 0x4eec04 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x4f2, 4) | inferred |
| 150 | 0x4eec04 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x4f2, 4) | inferred |
| 151 | 0x4eec04 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x4f2, 4) | inferred |
| 152 | 0x4eec04 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x4f2, 4) | inferred |
| 153 | 0x4eec04 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x4f2, 4) | inferred |
| 154 | 0x4eec04 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x4f2, 4) | inferred |
| 155 | 0x4eec04 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4f2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4f2, 4) | inferred |
| 156 | 0x4eec04 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x4f2, 4) | inferred |
| 157 | 0x4eec04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4f2, 4) | inferred |
| 158 | 0x4eec04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4f2, 4) | inferred |
| 159 | 0x4eec04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f2, 4) | inferred |
| 160 | 0x4eec04 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x4f2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x4f2, 4) | inferred |
| 161 | 0x4eec08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 162 | 0x4eec10 | if ((register, 0x108, 1)) goto (ram, 0x4eed34, 1) |  | (ram, 0x4eed34, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4eec10 | (unique, 0x10000ddb, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ddb, 4) | (register, 0x4040, 4) | inferred |
| 164 | 0x4eec18 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 165 | 0x4eec1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x4eec1c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 167 | 0x4eec1c | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 168 | 0x4eec1c | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 169 | 0x4eec1c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 170 | 0x4eec1c | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 171 | 0x4eec1c | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 172 | 0x4eec1c | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 173 | 0x4eec1c | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 174 | 0x4eec1c | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 175 | 0x4eec1c | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 176 | 0x4eec1c | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 177 | 0x4eec1c | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 178 | 0x4eec1c | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 179 | 0x4eec1c | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 180 | 0x4eec1c | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 181 | 0x4eec1c | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 182 | 0x4eec1c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 183 | 0x4eec1c | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 184 | 0x4eec1c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 185 | 0x4eec1c | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 186 | 0x4eec1c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 187 | 0x4eec1c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 188 | 0x4eec1c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 189 | 0x4eec1c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 190 | 0x4eec1c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 191 | 0x4eec1c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 192 | 0x4eec1c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 193 | 0x4eec1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 194 | 0x4eec1c | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 195 | 0x4eec1c | (unique, 0x100004ce, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4eec1c | (unique, 0xbc00, 8) = ptradd((unique, 0x100004ce, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ce, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 197 | 0x4eec20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 198 | 0x4eec20 | if ((unique, 0x31500, 1)) goto (ram, 0x4eec40, 1) |  | (ram, 0x4eec40, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x4eec28 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x1, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x1, 2) | inferred |
| 200 | 0x4eec28 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x50b, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x50b, 4) | inferred |
| 201 | 0x4eec28 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x50b, 4) | inferred |
| 202 | 0x4eec28 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x50b, 4) | inferred |
| 203 | 0x4eec28 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x50b, 4) | inferred |
| 204 | 0x4eec28 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x50b, 4) | inferred |
| 205 | 0x4eec28 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x50b, 4) | inferred |
| 206 | 0x4eec28 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x50b, 4) | inferred |
| 207 | 0x4eec28 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x50b, 4) | inferred |
| 208 | 0x4eec28 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x50b, 4) | inferred |
| 209 | 0x4eec28 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x50b, 4) | inferred |
| 210 | 0x4eec28 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x50b, 4) | inferred |
| 211 | 0x4eec28 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x50b, 4) | inferred |
| 212 | 0x4eec28 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x50b, 4) | inferred |
| 213 | 0x4eec28 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x50b, 4) | inferred |
| 214 | 0x4eec28 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x50b, 4) | inferred |
| 215 | 0x4eec28 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x50b, 4) | inferred |
| 216 | 0x4eec28 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x50b, 4) | inferred |
| 217 | 0x4eec28 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x50b, 4) | inferred |
| 218 | 0x4eec28 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x50b, 4) | inferred |
| 219 | 0x4eec28 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x50b, 4) | inferred |
| 220 | 0x4eec28 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x50b, 4) | inferred |
| 221 | 0x4eec28 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x50b, 4) | inferred |
| 222 | 0x4eec28 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x50b, 4) | inferred |
| 223 | 0x4eec28 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x50b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x50b, 4) | inferred |
| 224 | 0x4eec28 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x50b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x50b, 4) | inferred |
| 225 | 0x4eec28 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x50b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x50b, 4) | inferred |
| 226 | 0x4eec28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50b, 4) | inferred |
| 227 | 0x4eec28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50b, 4) | inferred |
| 228 | 0x4eec28 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x50b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x50b, 4) | inferred |
| 229 | 0x4eec2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 230 | 0x4eec34 | if ((register, 0x108, 1)) goto (ram, 0x4eed34, 1) |  | (ram, 0x4eed34, 1), (register, 0x108, 1) | inferred |
| 231 | 0x4eec34 | (unique, 0x10000ddf, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ddf, 4) | (register, 0x4040, 4) | inferred |
| 232 | 0x4eec3c | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 233 | 0x4eec40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x4eec40 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 235 | 0x4eec40 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 236 | 0x4eec40 | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 237 | 0x4eec40 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 238 | 0x4eec40 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 239 | 0x4eec40 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 240 | 0x4eec40 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 241 | 0x4eec40 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 242 | 0x4eec40 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 243 | 0x4eec40 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 244 | 0x4eec40 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 245 | 0x4eec40 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 246 | 0x4eec40 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 247 | 0x4eec40 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 248 | 0x4eec40 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 249 | 0x4eec40 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 250 | 0x4eec40 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 251 | 0x4eec40 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 252 | 0x4eec40 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 253 | 0x4eec40 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 254 | 0x4eec40 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 255 | 0x4eec40 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 256 | 0x4eec40 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 257 | 0x4eec40 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 258 | 0x4eec40 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 259 | 0x4eec40 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 260 | 0x4eec40 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 261 | 0x4eec40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 262 | 0x4eec40 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 263 | 0x4eec40 | (unique, 0x100004de, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4eec40 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004de, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004de, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 265 | 0x4eec44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 266 | 0x4eec44 | if ((unique, 0x31500, 1)) goto (ram, 0x4eec64, 1) |  | (ram, 0x4eec64, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x4eec4c | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x2, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x2, 2) | inferred |
| 268 | 0x4eec4c | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x524, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x524, 4) | inferred |
| 269 | 0x4eec4c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x524, 4) | inferred |
| 270 | 0x4eec4c | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x524, 4) | inferred |
| 271 | 0x4eec4c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x524, 4) | inferred |
| 272 | 0x4eec4c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x524, 4) | inferred |
| 273 | 0x4eec4c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x524, 4) | inferred |
| 274 | 0x4eec4c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x524, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x524, 4) | inferred |
| 275 | 0x4eec4c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x524, 4) | inferred |
| 276 | 0x4eec4c | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x524, 4) | inferred |
| 277 | 0x4eec4c | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x524, 4) | inferred |
| 278 | 0x4eec4c | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x524, 4) | inferred |
| 279 | 0x4eec4c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x524, 4) | inferred |
| 280 | 0x4eec4c | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x524, 4) | inferred |
| 281 | 0x4eec4c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x524, 4) | inferred |
| 282 | 0x4eec4c | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x524, 4) | inferred |
| 283 | 0x4eec4c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x524, 4) | inferred |
| 284 | 0x4eec4c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x524, 4) | inferred |
| 285 | 0x4eec4c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x524, 4) | inferred |
| 286 | 0x4eec4c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x524, 4) | inferred |
| 287 | 0x4eec4c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x524, 4) | inferred |
| 288 | 0x4eec4c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x524, 4) | inferred |
| 289 | 0x4eec4c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x524, 4) | inferred |
| 290 | 0x4eec4c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x524, 4) | inferred |
| 291 | 0x4eec4c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x524, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x524, 4) | inferred |
| 292 | 0x4eec4c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x524, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x524, 4) | inferred |
| 293 | 0x4eec4c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x524, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x524, 4) | inferred |
| 294 | 0x4eec4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x524, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x524, 4) | inferred |
| 295 | 0x4eec4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x524, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x524, 4) | inferred |
| 296 | 0x4eec4c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x524, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x524, 4) | inferred |
| 297 | 0x4eec50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 298 | 0x4eec58 | if ((register, 0x108, 1)) goto (ram, 0x4eed34, 1) |  | (ram, 0x4eed34, 1), (register, 0x108, 1) | inferred |
| 299 | 0x4eec58 | (unique, 0x10000de3, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000de3, 4) | (register, 0x4040, 4) | inferred |
| 300 | 0x4eec60 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 301 | 0x4eec64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 302 | 0x4eec64 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 303 | 0x4eec64 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 304 | 0x4eec64 | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 305 | 0x4eec64 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 306 | 0x4eec64 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 307 | 0x4eec64 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 308 | 0x4eec64 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 309 | 0x4eec64 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 310 | 0x4eec64 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 311 | 0x4eec64 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 312 | 0x4eec64 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 313 | 0x4eec64 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 314 | 0x4eec64 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 315 | 0x4eec64 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 316 | 0x4eec64 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 317 | 0x4eec64 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 318 | 0x4eec64 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 319 | 0x4eec64 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 320 | 0x4eec64 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 321 | 0x4eec64 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 322 | 0x4eec64 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 323 | 0x4eec64 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 324 | 0x4eec64 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 325 | 0x4eec64 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 326 | 0x4eec64 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 327 | 0x4eec64 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 328 | 0x4eec64 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 329 | 0x4eec64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 330 | 0x4eec64 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 331 | 0x4eec64 | (unique, 0x100004ee, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4eec64 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004ee, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ee, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 333 | 0x4eec68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 334 | 0x4eec68 | if ((unique, 0x31500, 1)) goto (ram, 0x4eec88, 1) |  | (ram, 0x4eec88, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x4eec70 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x3, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x3, 2) | inferred |
| 336 | 0x4eec70 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x53f, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x53f, 4) | inferred |
| 337 | 0x4eec70 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x53f, 4) | inferred |
| 338 | 0x4eec70 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x53f, 4) | inferred |
| 339 | 0x4eec70 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x53f, 4) | inferred |
| 340 | 0x4eec70 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x53f, 4) | inferred |
| 341 | 0x4eec70 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x53f, 4) | inferred |
| 342 | 0x4eec70 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x53f, 4) | inferred |
| 343 | 0x4eec70 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x53f, 4) | inferred |
| 344 | 0x4eec70 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x53f, 4) | inferred |
| 345 | 0x4eec70 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x53f, 4) | inferred |
| 346 | 0x4eec70 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x53f, 4) | inferred |
| 347 | 0x4eec70 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x53f, 4) | inferred |
| 348 | 0x4eec70 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x53f, 4) | inferred |
| 349 | 0x4eec70 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x53f, 4) | inferred |
| 350 | 0x4eec70 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x53f, 4) | inferred |
| 351 | 0x4eec70 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x53f, 4) | inferred |
| 352 | 0x4eec70 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x53f, 4) | inferred |
| 353 | 0x4eec70 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x53f, 4) | inferred |
| 354 | 0x4eec70 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x53f, 4) | inferred |
| 355 | 0x4eec70 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x53f, 4) | inferred |
| 356 | 0x4eec70 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x53f, 4) | inferred |
| 357 | 0x4eec70 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x53f, 4) | inferred |
| 358 | 0x4eec70 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x53f, 4) | inferred |
| 359 | 0x4eec70 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x53f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x53f, 4) | inferred |
| 360 | 0x4eec70 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x53f, 4) | inferred |
| 361 | 0x4eec70 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x53f, 4) | inferred |
| 362 | 0x4eec70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x53f, 4) | inferred |
| 363 | 0x4eec70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53f, 4) | inferred |
| 364 | 0x4eec70 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x53f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x53f, 4) | inferred |
| 365 | 0x4eec74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 366 | 0x4eec7c | if ((register, 0x108, 1)) goto (ram, 0x4eed34, 1) |  | (ram, 0x4eed34, 1), (register, 0x108, 1) | inferred |
| 367 | 0x4eec7c | (unique, 0x10000de7, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000de7, 4) | (register, 0x4040, 4) | inferred |
| 368 | 0x4eec84 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 369 | 0x4eec88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x4eec88 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 371 | 0x4eec88 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 372 | 0x4eec88 | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 373 | 0x4eec88 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 374 | 0x4eec88 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 375 | 0x4eec88 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 376 | 0x4eec88 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 377 | 0x4eec88 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 378 | 0x4eec88 | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 379 | 0x4eec88 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 380 | 0x4eec88 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 381 | 0x4eec88 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 382 | 0x4eec88 | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 383 | 0x4eec88 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 384 | 0x4eec88 | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 385 | 0x4eec88 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 386 | 0x4eec88 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 387 | 0x4eec88 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 388 | 0x4eec88 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 389 | 0x4eec88 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 390 | 0x4eec88 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 391 | 0x4eec88 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 392 | 0x4eec88 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 393 | 0x4eec88 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 394 | 0x4eec88 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 395 | 0x4eec88 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 396 | 0x4eec88 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 397 | 0x4eec88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 398 | 0x4eec88 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 399 | 0x4eec88 | (unique, 0x100004fe, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 400 | 0x4eec88 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004fe, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fe, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 401 | 0x4eec8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 402 | 0x4eec8c | if ((unique, 0x31500, 1)) goto (ram, 0x4eecac, 1) |  | (ram, 0x4eecac, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x4eec94 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x4, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x4, 2) | inferred |
| 404 | 0x4eec94 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x558, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x558, 4) | inferred |
| 405 | 0x4eec94 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x558, 4) | inferred |
| 406 | 0x4eec94 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x558, 4) | inferred |
| 407 | 0x4eec94 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x558, 4) | inferred |
| 408 | 0x4eec94 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x558, 4) | inferred |
| 409 | 0x4eec94 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x558, 4) | inferred |
| 410 | 0x4eec94 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x558, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x558, 4) | inferred |
| 411 | 0x4eec94 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x558, 4) | inferred |
| 412 | 0x4eec94 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x558, 4) | inferred |
| 413 | 0x4eec94 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x558, 4) | inferred |
| 414 | 0x4eec94 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x558, 4) | inferred |
| 415 | 0x4eec94 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x558, 4) | inferred |
| 416 | 0x4eec94 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x558, 4) | inferred |
| 417 | 0x4eec94 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x558, 4) | inferred |
| 418 | 0x4eec94 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x558, 4) | inferred |
| 419 | 0x4eec94 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x558, 4) | inferred |
| 420 | 0x4eec94 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x558, 4) | inferred |
| 421 | 0x4eec94 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x558, 4) | inferred |
| 422 | 0x4eec94 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x558, 4) | inferred |
| 423 | 0x4eec94 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x558, 4) | inferred |
| 424 | 0x4eec94 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x558, 4) | inferred |
| 425 | 0x4eec94 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x558, 4) | inferred |
| 426 | 0x4eec94 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x558, 4) | inferred |
| 427 | 0x4eec94 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x558, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x558, 4) | inferred |
| 428 | 0x4eec94 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x558, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x558, 4) | inferred |
| 429 | 0x4eec94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x558, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x558, 4) | inferred |
| 430 | 0x4eec94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x558, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x558, 4) | inferred |
| 431 | 0x4eec94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x558, 4) | inferred |
| 432 | 0x4eec94 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x558, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x558, 4) | inferred |
| 433 | 0x4eec98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 434 | 0x4eeca0 | if ((register, 0x108, 1)) goto (ram, 0x4eed34, 1) |  | (ram, 0x4eed34, 1), (register, 0x108, 1) | inferred |
| 435 | 0x4eeca0 | (unique, 0x10000deb, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000deb, 4) | (register, 0x4040, 4) | inferred |
| 436 | 0x4eeca8 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 437 | 0x4eecac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 438 | 0x4eecac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 439 | 0x4eecac | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 440 | 0x4eecac | (stack, 0xfffffffffffffe3c, 4) = phi((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3c, 4) | inferred |
| 441 | 0x4eecac | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 442 | 0x4eecac | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 443 | 0x4eecac | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 444 | 0x4eecac | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 445 | 0x4eecac | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 446 | 0x4eecac | (stack, 0xfffffffffffffe78, 8) = phi((stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8) | inferred |
| 447 | 0x4eecac | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 448 | 0x4eecac | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8) | inferred |
| 449 | 0x4eecac | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 450 | 0x4eecac | (stack, 0xfffffffffffffe98, 8) = phi((stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 451 | 0x4eecac | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 452 | 0x4eecac | (stack, 0xfffffffffffffea8, 8) = phi((stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 453 | 0x4eecac | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 454 | 0x4eecac | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 455 | 0x4eecac | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 456 | 0x4eecac | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 457 | 0x4eecac | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 458 | 0x4eecac | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 459 | 0x4eecac | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 460 | 0x4eecac | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 461 | 0x4eecac | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 462 | 0x4eecac | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 463 | 0x4eecac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 464 | 0x4eecac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 465 | 0x4eecac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 466 | 0x4eecac | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 467 | 0x4eecac | (unique, 0x1000050e, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 468 | 0x4eecac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000050e, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050e, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 469 | 0x4eecb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 470 | 0x4eecb0 | if ((unique, 0x31500, 1)) goto (ram, 0x4eecd0, 1) |  | (ram, 0x4eecd0, 1), (unique, 0x31500, 1) | inferred |
| 471 | 0x4eecb8 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((const, 0x5, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (const, 0x5, 2) | inferred |
| 472 | 0x4eecb8 | (register, 0x4040, 4) = indirect((const, 0x0, 4), (const, 0x571, 4)) | (register, 0x4040, 4) | (const, 0x0, 4), (const, 0x571, 4) | inferred |
| 473 | 0x4eecb8 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x571, 4) | inferred |
| 474 | 0x4eecb8 | (stack, 0xfffffffffffffe3c, 4) = indirect((stack, 0xfffffffffffffe3c, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe3c, 4) | (stack, 0xfffffffffffffe3c, 4), (const, 0x571, 4) | inferred |
| 475 | 0x4eecb8 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x571, 4) | inferred |
| 476 | 0x4eecb8 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x571, 4) | inferred |
| 477 | 0x4eecb8 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x571, 4) | inferred |
| 478 | 0x4eecb8 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x571, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x571, 4) | inferred |
| 479 | 0x4eecb8 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x571, 4) | inferred |
| 480 | 0x4eecb8 | (stack, 0xfffffffffffffe78, 8) = indirect((stack, 0xfffffffffffffe78, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe78, 8) | (stack, 0xfffffffffffffe78, 8), (const, 0x571, 4) | inferred |
| 481 | 0x4eecb8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x571, 4) | inferred |
| 482 | 0x4eecb8 | (stack, 0xfffffffffffffe88, 8) = indirect((stack, 0xfffffffffffffe88, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (const, 0x571, 4) | inferred |
| 483 | 0x4eecb8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x571, 4) | inferred |
| 484 | 0x4eecb8 | (stack, 0xfffffffffffffe98, 8) = indirect((stack, 0xfffffffffffffe98, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffe98, 8) | (stack, 0xfffffffffffffe98, 8), (const, 0x571, 4) | inferred |
| 485 | 0x4eecb8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x571, 4) | inferred |
| 486 | 0x4eecb8 | (stack, 0xfffffffffffffea8, 8) = indirect((stack, 0xfffffffffffffea8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffea8, 8) | (stack, 0xfffffffffffffea8, 8), (const, 0x571, 4) | inferred |
| 487 | 0x4eecb8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x571, 4) | inferred |
| 488 | 0x4eecb8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x571, 4) | inferred |
| 489 | 0x4eecb8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x571, 4) | inferred |
| 490 | 0x4eecb8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x571, 4) | inferred |
| 491 | 0x4eecb8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x571, 4) | inferred |
| 492 | 0x4eecb8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x571, 4) | inferred |
| 493 | 0x4eecb8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x571, 4) | inferred |
| 494 | 0x4eecb8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x571, 4) | inferred |
| 495 | 0x4eecb8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x571, 4) | inferred |
| 496 | 0x4eecb8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x571, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x571, 4) | inferred |
| 497 | 0x4eecb8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x571, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x571, 4) | inferred |
| 498 | 0x4eecb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x571, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x571, 4) | inferred |
| 499 | 0x4eecb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x571, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x571, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -500 | local_1f4 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -384 | local_180 | undefined1[16] | local | 0 | 0 | 0 |
| -368 | local_170 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 80 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x4eeaf0\n0x4eeb98"]
    BB1["Block 1\n0x4eeb9c\n0x4eeba4"]
    BB2["Block 2\n0x4eeba8\n0x4eebac"]
    BB3["Block 3\n0x4eebe0\n0x4eebe8"]
    BB4["Block 4\n0x4eebec\n0x4eebfc"]
    BB5["Block 5\n0x4eec00\n0x4eec10"]
    BB6["Block 6\n0x4eec14\n0x4eec18"]
    BB7["Block 7\n0x4eec1c\n0x4eec20"]
    BB8["Block 8\n0x4eec24\n0x4eec34"]
    BB9["Block 9\n0x4eec38\n0x4eec3c"]
    BB10["Block 10\n0x4eec40\n0x4eec44"]
    BB11["Block 11\n0x4eec48\n0x4eec58"]
    BB12["Block 12\n0x4eec5c\n0x4eec60"]
    BB13["Block 13\n0x4eec64\n0x4eec68"]
    BB14["Block 14\n0x4eec6c\n0x4eec7c"]
    BB15["Block 15\n0x4eec80\n0x4eec84"]
    BB16["Block 16\n0x4eec88\n0x4eec8c"]
    BB17["Block 17\n0x4eec90\n0x4eeca0"]
    BB18["Block 18\n0x4eeca4\n0x4eeca8"]
    BB19["Block 19\n0x4eecac\n0x4eecb0"]
    BB20["Block 20\n0x4eecb4\n0x4eecc4"]
    BB21["Block 21\n0x4eecc8\n0x4eeccc"]
    BB22["Block 22\n0x4eecd0\n0x4eecd4"]
    BB23["Block 23\n0x4eecd8\n0x4eece8"]
    BB24["Block 24\n0x4eecec\n0x4eecf0"]
    BB25["Block 25\n0x4eecf4\n0x4eecf8"]
    BB26["Block 26\n0x4eecfc\n0x4eed0c"]
    BB27["Block 27\n0x4eed10\n0x4eed14"]
    BB28["Block 28\n0x4eed18\n0x4eed1c"]
    BB29["Block 29\n0x4eed20\n0x4eed30"]
    BB30["Block 30\n0x4eed94\n0x4eed98"]
    BB31["Block 31\n0x4eed9c\n0x4eeda0"]
    BB32["Block 32\n0x4eedc0\n0x4eedc4"]
    BB33["Block 33\n0x4ef278\n0x4ef27c"]
    BB34["Block 34\n0x4eedc8\n0x4eedcc"]
    BB35["Block 35\n0x4eeda4\n0x4eedb8"]
    BB36["Block 36\n0x4eedd0\n0x4eedd0"]
    BB37["Block 37\n0x4eebb0\n0x4eebb8"]
    BB38["Block 38\n0x4eed3c\n0x4eed40"]
    BB39["Block 39\n0x4eed74\n0x4eed78"]
    BB40["Block 40\n0x4eed44\n0x4eed48"]
    BB41["Block 41\n0x4eed4c\n0x4eed5c"]
    BB42["Block 42\n0x4eebbc\n0x4eebc0"]
    BB43["Block 43\n0x4eed60\n0x4eed70"]
    BB44["Block 44\n0x4eebc4\n0x4eebc8"]
    BB45["Block 45\n0x4eed84\n0x4eed90"]
    BB46["Block 46\n0x4eebcc\n0x4eebdc"]
    BB47["Block 47\n0x4eed7c\n0x4eed80"]
    BB48["Block 48\n0x4eedd4\n0x4eedec"]
    BB49["Block 49\n0x4eedf0\n0x4eeeb4"]
    BB50["Block 50\n0x4eeeb8\n0x4eeebc"]
    BB51["Block 51\n0x4eeecc\n0x4eeed0"]
    BB52["Block 52\n0x4eeec0\n0x4eeec8"]
    BB53["Block 53\n0x4eeed4\n0x4eeefc"]
    BB54["Block 54\n0x4eef38\n0x4eef50"]
    BB55["Block 55\n0x4eef00\n0x4eef04"]
    BB56["Block 56\n0x4eef08\n0x4eef14"]
    BB57["Block 57\n0x4eef54\n0x4eef64"]
    BB58["Block 58\n0x4eef18\n0x4eef30"]
    BB59["Block 59\n0x4eef68\n0x4eef70"]
    BB60["Block 60\n0x4eef74\n0x4eef88"]
    BB61["Block 61\n0x4eefec\n0x4eeff0"]
    BB62["Block 62\n0x4eef8c\n0x4eefa4"]
    BB63["Block 63\n0x4eeff4\n0x4ef004"]
    BB64["Block 64\n0x4eefa8\n0x4eefe4"]
    BB65["Block 65\n0x4ef004\n0x4ef004"]
    BB66["Block 66\n0x4ef008\n0x4ef074"]
    BB67["Block 67\n0x4ef078\n0x4ef0f4"]
    BB68["Block 68\n0x4ef0f4\n0x4ef0f4"]
    BB69["Block 69\n0x4ef0f4\n0x4ef120"]
    BB70["Block 70\n0x4ef124\n0x4ef144"]
    BB71["Block 71\n0x4ef164\n0x4ef170"]
    BB72["Block 72\n0x4ef174\n0x4ef17c"]
    BB73["Block 73\n0x4ef148\n0x4ef150"]
    BB74["Block 74\n0x4ef154\n0x4ef15c"]
    BB75["Block 75\n0x4ef180\n0x4ef184"]
    BB76["Block 76\n0x4ef188\n0x4ef1ac"]
    BB77["Block 77\n0x4ef1b0\n0x4ef234"]
    BB78["Block 78\n0x4ef238\n0x4ef238"]
    BB79["Block 79\n0x4ef23c\n0x4ef274"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB37
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB36
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB36
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB36
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB36
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB36
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB79
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB79
    BB36 -->|"fallthrough"| BB48
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB47
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB78
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB59
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB77
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB75
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB50
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eeaf0 | 0x4eeb98 | 0 | 2 |
| 1 | 0x4eeb9c | 0x4eeba4 | 1 | 1 |
| 2 | 0x4eeba8 | 0x4eebac | 2 | 2 |
| 3 | 0x4eebe0 | 0x4eebe8 | 1 | 2 |
| 4 | 0x4eebec | 0x4eebfc | 1 | 2 |
| 5 | 0x4eec00 | 0x4eec10 | 1 | 2 |
| 6 | 0x4eec14 | 0x4eec18 | 1 | 1 |
| 7 | 0x4eec1c | 0x4eec20 | 2 | 2 |
| 8 | 0x4eec24 | 0x4eec34 | 1 | 2 |
| 9 | 0x4eec38 | 0x4eec3c | 1 | 1 |
| 10 | 0x4eec40 | 0x4eec44 | 2 | 2 |
| 11 | 0x4eec48 | 0x4eec58 | 1 | 2 |
| 12 | 0x4eec5c | 0x4eec60 | 1 | 1 |
| 13 | 0x4eec64 | 0x4eec68 | 2 | 2 |
| 14 | 0x4eec6c | 0x4eec7c | 1 | 2 |
| 15 | 0x4eec80 | 0x4eec84 | 1 | 1 |
| 16 | 0x4eec88 | 0x4eec8c | 2 | 2 |
| 17 | 0x4eec90 | 0x4eeca0 | 1 | 2 |
| 18 | 0x4eeca4 | 0x4eeca8 | 1 | 1 |
| 19 | 0x4eecac | 0x4eecb0 | 2 | 2 |
| 20 | 0x4eecb4 | 0x4eecc4 | 1 | 2 |
| 21 | 0x4eecc8 | 0x4eeccc | 1 | 1 |
| 22 | 0x4eecd0 | 0x4eecd4 | 2 | 2 |
| 23 | 0x4eecd8 | 0x4eece8 | 1 | 2 |
| 24 | 0x4eecec | 0x4eecf0 | 1 | 1 |
| 25 | 0x4eecf4 | 0x4eecf8 | 2 | 2 |
| 26 | 0x4eecfc | 0x4eed0c | 1 | 2 |
| 27 | 0x4eed10 | 0x4eed14 | 1 | 1 |
| 28 | 0x4eed18 | 0x4eed1c | 2 | 2 |
| 29 | 0x4eed20 | 0x4eed30 | 1 | 2 |
| 30 | 0x4eed94 | 0x4eed98 | 1 | 1 |
| 31 | 0x4eed9c | 0x4eeda0 | 2 | 2 |
| 32 | 0x4eedc0 | 0x4eedc4 | 1 | 2 |
| 33 | 0x4ef278 | 0x4ef27c | 1 | 1 |
| 34 | 0x4eedc8 | 0x4eedcc | 2 | 1 |
| 35 | 0x4eeda4 | 0x4eedb8 | 1 | 2 |
| 36 | 0x4eedd0 | 0x4eedd0 | 11 | 1 |
| 37 | 0x4eebb0 | 0x4eebb8 | 1 | 2 |
| 38 | 0x4eed3c | 0x4eed40 | 1 | 2 |
| 39 | 0x4eed74 | 0x4eed78 | 1 | 1 |
| 40 | 0x4eed44 | 0x4eed48 | 1 | 2 |
| 41 | 0x4eed4c | 0x4eed5c | 1 | 1 |
| 42 | 0x4eebbc | 0x4eebc0 | 1 | 2 |
| 43 | 0x4eed60 | 0x4eed70 | 1 | 1 |
| 44 | 0x4eebc4 | 0x4eebc8 | 1 | 2 |
| 45 | 0x4eed84 | 0x4eed90 | 2 | 1 |
| 46 | 0x4eebcc | 0x4eebdc | 1 | 1 |
| 47 | 0x4eed7c | 0x4eed80 | 4 | 1 |
| 48 | 0x4eedd4 | 0x4eedec | 3 | 2 |
| 49 | 0x4eedf0 | 0x4eeeb4 | 1 | 1 |
| 50 | 0x4eeeb8 | 0x4eeebc | 2 | 2 |
| 51 | 0x4eeecc | 0x4eeed0 | 1 | 1 |
| 52 | 0x4eeec0 | 0x4eeec8 | 1 | 1 |
| 53 | 0x4eeed4 | 0x4eeefc | 2 | 2 |
| 54 | 0x4eef38 | 0x4eef50 | 1 | 1 |
| 55 | 0x4eef00 | 0x4eef04 | 1 | 2 |
| 56 | 0x4eef08 | 0x4eef14 | 1 | 2 |
| 57 | 0x4eef54 | 0x4eef64 | 1 | 1 |
| 58 | 0x4eef18 | 0x4eef30 | 2 | 2 |
| 59 | 0x4eef68 | 0x4eef70 | 3 | 1 |
| 60 | 0x4eef74 | 0x4eef88 | 2 | 2 |
| 61 | 0x4eefec | 0x4eeff0 | 1 | 1 |
| 62 | 0x4eef8c | 0x4eefa4 | 1 | 2 |
| 63 | 0x4eeff4 | 0x4ef004 | 2 | 1 |
| 64 | 0x4eefa8 | 0x4eefe4 | 1 | 1 |
| 65 | 0x4ef004 | 0x4ef004 | 2 | 2 |
| 66 | 0x4ef008 | 0x4ef074 | 1 | 1 |
| 67 | 0x4ef078 | 0x4ef0f4 | 2 | 2 |
| 68 | 0x4ef0f4 | 0x4ef0f4 | 1 | 1 |
| 69 | 0x4ef0f4 | 0x4ef120 | 2 | 2 |
| 70 | 0x4ef124 | 0x4ef144 | 1 | 2 |
| 71 | 0x4ef164 | 0x4ef170 | 1 | 2 |
| 72 | 0x4ef174 | 0x4ef17c | 1 | 2 |
| 73 | 0x4ef148 | 0x4ef150 | 1 | 2 |
| 74 | 0x4ef154 | 0x4ef15c | 1 | 2 |
| 75 | 0x4ef180 | 0x4ef184 | 4 | 2 |
| 76 | 0x4ef188 | 0x4ef1ac | 3 | 1 |
| 77 | 0x4ef1b0 | 0x4ef234 | 3 | 2 |
| 78 | 0x4ef238 | 0x4ef238 | 2 | 1 |
| 79 | 0x4ef23c | 0x4ef274 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x4eeaf0\n0x4eeb9b"]
    BB1["Block 1\n0x4eeb9c\n0x4eeba7"]
    BB2["Block 2\n0x4eeba8\n0x4eebaf"]
    BB3["Block 3\n0x4eebb0\n0x4eebbb"]
    BB4["Block 4\n0x4eebbc\n0x4eebc3"]
    BB5["Block 5\n0x4eebc4\n0x4eebcb"]
    BB6["Block 6\n0x4eebcc\n0x4eebdf"]
    BB7["Block 7\n0x4eebe0\n0x4eebeb"]
    BB8["Block 8\n0x4eebec\n0x4eebff"]
    BB9["Block 9\n0x4eec00\n0x4eec13"]
    BB10["Block 10\n0x4eec14\n0x4eec1b"]
    BB11["Block 11\n0x4eec1c\n0x4eec23"]
    BB12["Block 12\n0x4eec24\n0x4eec37"]
    BB13["Block 13\n0x4eec38\n0x4eec3f"]
    BB14["Block 14\n0x4eec40\n0x4eec47"]
    BB15["Block 15\n0x4eec48\n0x4eec5b"]
    BB16["Block 16\n0x4eec5c\n0x4eec63"]
    BB17["Block 17\n0x4eec64\n0x4eec6b"]
    BB18["Block 18\n0x4eec6c\n0x4eec7f"]
    BB19["Block 19\n0x4eec80\n0x4eec87"]
    BB20["Block 20\n0x4eec88\n0x4eec8f"]
    BB21["Block 21\n0x4eec90\n0x4eeca3"]
    BB22["Block 22\n0x4eeca4\n0x4eecab"]
    BB23["Block 23\n0x4eecac\n0x4eecb3"]
    BB24["Block 24\n0x4eecb4\n0x4eecc7"]
    BB25["Block 25\n0x4eecc8\n0x4eeccf"]
    BB26["Block 26\n0x4eecd0\n0x4eecd7"]
    BB27["Block 27\n0x4eecd8\n0x4eeceb"]
    BB28["Block 28\n0x4eecec\n0x4eecf3"]
    BB29["Block 29\n0x4eecf4\n0x4eecfb"]
    BB30["Block 30\n0x4eecfc\n0x4eed0f"]
    BB31["Block 31\n0x4eed10\n0x4eed17"]
    BB32["Block 32\n0x4eed18\n0x4eed1f"]
    BB33["Block 33\n0x4eed20\n0x4eed33"]
    BB34["Block 34\n0x4eed34\n0x4eed3b"]
    BB35["Block 35\n0x4eed3c\n0x4eed43"]
    BB36["Block 36\n0x4eed44\n0x4eed4b"]
    BB37["Block 37\n0x4eed4c\n0x4eed5f"]
    BB38["Block 38\n0x4eed60\n0x4eed73"]
    BB39["Block 39\n0x4eed74\n0x4eed7b"]
    BB40["Block 40\n0x4eed7c\n0x4eed83"]
    BB41["Block 41\n0x4eed84\n0x4eed93"]
    BB42["Block 42\n0x4eed94\n0x4eed9b"]
    BB43["Block 43\n0x4eed9c\n0x4eeda3"]
    BB44["Block 44\n0x4eeda4\n0x4eedbb"]
    BB45["Block 45\n0x4eedbc\n0x4eedbf"]
    BB46["Block 46\n0x4eedc0\n0x4eedc7"]
    BB47["Block 47\n0x4eedc8\n0x4eedcf"]
    BB48["Block 48\n0x4eedd0\n0x4eedd3"]
    BB49["Block 49\n0x4eedd4\n0x4eedef"]
    BB50["Block 50\n0x4eedf0\n0x4eeeb7"]
    BB51["Block 51\n0x4eeeb8\n0x4eeebf"]
    BB52["Block 52\n0x4eeec0\n0x4eeecb"]
    BB53["Block 53\n0x4eeecc\n0x4eeed3"]
    BB54["Block 54\n0x4eeed4\n0x4eeeff"]
    BB55["Block 55\n0x4eef00\n0x4eef07"]
    BB56["Block 56\n0x4eef08\n0x4eef17"]
    BB57["Block 57\n0x4eef18\n0x4eef33"]
    BB58["Block 58\n0x4eef34\n0x4eef37"]
    BB59["Block 59\n0x4eef38\n0x4eef53"]
    BB60["Block 60\n0x4eef54\n0x4eef67"]
    BB61["Block 61\n0x4eef68\n0x4eef73"]
    BB62["Block 62\n0x4eef74\n0x4eef8b"]
    BB63["Block 63\n0x4eef8c\n0x4eefa7"]
    BB64["Block 64\n0x4eefa8\n0x4eefe7"]
    BB65["Block 65\n0x4eefe8\n0x4eefeb"]
    BB66["Block 66\n0x4eefec\n0x4eeff3"]
    BB67["Block 67\n0x4eeff4\n0x4ef007"]
    BB68["Block 68\n0x4ef008\n0x4ef077"]
    BB69["Block 69\n0x4ef078\n0x4ef123"]
    BB70["Block 70\n0x4ef124\n0x4ef147"]
    BB71["Block 71\n0x4ef148\n0x4ef153"]
    BB72["Block 72\n0x4ef154\n0x4ef15f"]
    BB73["Block 73\n0x4ef160\n0x4ef163"]
    BB74["Block 74\n0x4ef164\n0x4ef173"]
    BB75["Block 75\n0x4ef174\n0x4ef17f"]
    BB76["Block 76\n0x4ef180\n0x4ef187"]
    BB77["Block 77\n0x4ef188\n0x4ef1af"]
    BB78["Block 78\n0x4ef1b0\n0x4ef237"]
    BB79["Block 79\n0x4ef238\n0x4ef23b"]
    BB80["Block 80\n0x4ef23c\n0x4ef277"]
    BB81["Block 81\n0x4ef278\n0x4ef27f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB38
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB40
    BB7 -->|"CONDITIONAL JUMP"| BB47
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB48
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB49
    BB41 -->|"UNCONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB80
    BB46 -->|"CONDITIONAL JUMP"| BB81
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB79
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB78
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB74
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB51
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"UNCONDITIONAL JUMP"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eeaf0 | 0x4eeb9b | 43 |
| 1 | 0x4eeb9c | 0x4eeba7 | 3 |
| 2 | 0x4eeba8 | 0x4eebaf | 2 |
| 3 | 0x4eebb0 | 0x4eebbb | 3 |
| 4 | 0x4eebbc | 0x4eebc3 | 2 |
| 5 | 0x4eebc4 | 0x4eebcb | 2 |
| 6 | 0x4eebcc | 0x4eebdf | 5 |
| 7 | 0x4eebe0 | 0x4eebeb | 3 |
| 8 | 0x4eebec | 0x4eebff | 5 |
| 9 | 0x4eec00 | 0x4eec13 | 5 |
| 10 | 0x4eec14 | 0x4eec1b | 2 |
| 11 | 0x4eec1c | 0x4eec23 | 2 |
| 12 | 0x4eec24 | 0x4eec37 | 5 |
| 13 | 0x4eec38 | 0x4eec3f | 2 |
| 14 | 0x4eec40 | 0x4eec47 | 2 |
| 15 | 0x4eec48 | 0x4eec5b | 5 |
| 16 | 0x4eec5c | 0x4eec63 | 2 |
| 17 | 0x4eec64 | 0x4eec6b | 2 |
| 18 | 0x4eec6c | 0x4eec7f | 5 |
| 19 | 0x4eec80 | 0x4eec87 | 2 |
| 20 | 0x4eec88 | 0x4eec8f | 2 |
| 21 | 0x4eec90 | 0x4eeca3 | 5 |
| 22 | 0x4eeca4 | 0x4eecab | 2 |
| 23 | 0x4eecac | 0x4eecb3 | 2 |
| 24 | 0x4eecb4 | 0x4eecc7 | 5 |
| 25 | 0x4eecc8 | 0x4eeccf | 2 |
| 26 | 0x4eecd0 | 0x4eecd7 | 2 |
| 27 | 0x4eecd8 | 0x4eeceb | 5 |
| 28 | 0x4eecec | 0x4eecf3 | 2 |
| 29 | 0x4eecf4 | 0x4eecfb | 2 |
| 30 | 0x4eecfc | 0x4eed0f | 5 |
| 31 | 0x4eed10 | 0x4eed17 | 2 |
| 32 | 0x4eed18 | 0x4eed1f | 2 |
| 33 | 0x4eed20 | 0x4eed33 | 5 |
| 34 | 0x4eed34 | 0x4eed3b | 2 |
| 35 | 0x4eed3c | 0x4eed43 | 2 |
| 36 | 0x4eed44 | 0x4eed4b | 2 |
| 37 | 0x4eed4c | 0x4eed5f | 5 |
| 38 | 0x4eed60 | 0x4eed73 | 5 |
| 39 | 0x4eed74 | 0x4eed7b | 2 |
| 40 | 0x4eed7c | 0x4eed83 | 2 |
| 41 | 0x4eed84 | 0x4eed93 | 4 |
| 42 | 0x4eed94 | 0x4eed9b | 2 |
| 43 | 0x4eed9c | 0x4eeda3 | 2 |
| 44 | 0x4eeda4 | 0x4eedbb | 6 |
| 45 | 0x4eedbc | 0x4eedbf | 1 |
| 46 | 0x4eedc0 | 0x4eedc7 | 2 |
| 47 | 0x4eedc8 | 0x4eedcf | 2 |
| 48 | 0x4eedd0 | 0x4eedd3 | 1 |
| 49 | 0x4eedd4 | 0x4eedef | 7 |
| 50 | 0x4eedf0 | 0x4eeeb7 | 50 |
| 51 | 0x4eeeb8 | 0x4eeebf | 2 |
| 52 | 0x4eeec0 | 0x4eeecb | 3 |
| 53 | 0x4eeecc | 0x4eeed3 | 2 |
| 54 | 0x4eeed4 | 0x4eeeff | 11 |
| 55 | 0x4eef00 | 0x4eef07 | 2 |
| 56 | 0x4eef08 | 0x4eef17 | 4 |
| 57 | 0x4eef18 | 0x4eef33 | 7 |
| 58 | 0x4eef34 | 0x4eef37 | 1 |
| 59 | 0x4eef38 | 0x4eef53 | 7 |
| 60 | 0x4eef54 | 0x4eef67 | 5 |
| 61 | 0x4eef68 | 0x4eef73 | 3 |
| 62 | 0x4eef74 | 0x4eef8b | 6 |
| 63 | 0x4eef8c | 0x4eefa7 | 7 |
| 64 | 0x4eefa8 | 0x4eefe7 | 16 |
| 65 | 0x4eefe8 | 0x4eefeb | 1 |
| 66 | 0x4eefec | 0x4eeff3 | 2 |
| 67 | 0x4eeff4 | 0x4ef007 | 5 |
| 68 | 0x4ef008 | 0x4ef077 | 28 |
| 69 | 0x4ef078 | 0x4ef123 | 43 |
| 70 | 0x4ef124 | 0x4ef147 | 9 |
| 71 | 0x4ef148 | 0x4ef153 | 3 |
| 72 | 0x4ef154 | 0x4ef15f | 3 |
| 73 | 0x4ef160 | 0x4ef163 | 1 |
| 74 | 0x4ef164 | 0x4ef173 | 4 |
| 75 | 0x4ef174 | 0x4ef17f | 3 |
| 76 | 0x4ef180 | 0x4ef187 | 2 |
| 77 | 0x4ef188 | 0x4ef1af | 10 |
| 78 | 0x4ef1b0 | 0x4ef237 | 34 |
| 79 | 0x4ef238 | 0x4ef23b | 1 |
| 80 | 0x4ef23c | 0x4ef277 | 15 |
| 81 | 0x4ef278 | 0x4ef27f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 3 | 34 |
| 31 | 35 |
| 3 | 36 |
| 2 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 37 | 42 |
| 42 | 43 |
| 42 | 44 |
| 37 | 45 |
| 44 | 46 |
| 37 | 47 |
| 2 | 48 |
| 48 | 49 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 53 | 59 |
| 53 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 62 | 64 |
| 60 | 65 |
| 65 | 66 |
| 65 | 67 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 70 | 75 |
| 70 | 76 |
| 69 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nOrientationToCar | int |
| parameter | pVehicle | CVehicle * |
| parameter | pedType | ePedType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x319d60, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x327000, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x327000, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GenerateRoadBlockPedsForCar["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> GenerateRoadBlockPedsForCar
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GenerateRoadBlockPedsForCar -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GenerateRoadBlockPedsForCar -->|"call"| FindPlayerVehicle_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    GenerateRoadBlockPedsForCar -->|"call"| ChooseGangPedModel_callee
    GetColModel_callee["GetColModel"]
    GenerateRoadBlockPedsForCar -->|"call"| GetColModel_callee
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    GenerateRoadBlockPedsForCar -->|"call"| GetDefaultCopCarModel_callee
    operator__callee["operator*"]
    GenerateRoadBlockPedsForCar -->|"call"| operator__callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    GenerateRoadBlockPedsForCar -->|"call"| CCopPed_callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    GenerateRoadBlockPedsForCar -->|"call"| CCivilianPed_callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    CCopPed_callee["CCopPed"]
    GenerateRoadBlockPedsForCar -->|"call"| CCopPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    GenerateRoadBlockPedsForCar -->|"call"| SetCurrentWeapon_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    GenerateRoadBlockPedsForCar -->|"call"| FindZCoorForPed_callee
    SetRotate_callee["SetRotate"]
    GenerateRoadBlockPedsForCar -->|"call"| SetRotate_callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    rand_callee["rand"]
    GenerateRoadBlockPedsForCar -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    GenerateRoadBlockPedsForCar -->|"call"| CTaskComplexWander_callee
    SetTask_callee["SetTask"]
    GenerateRoadBlockPedsForCar -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GenerateRoadBlockPedsForCar -->|"call"| CTaskSimpleStandStill_callee
    SetTask_callee["SetTask"]
    GenerateRoadBlockPedsForCar -->|"call"| SetTask_callee
    RegisterReference_callee["RegisterReference"]
    GenerateRoadBlockPedsForCar -->|"call"| RegisterReference_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    GenerateRoadBlockPedsForCar -->|"call"| SetClumpAlpha_callee
    rand_callee["rand"]
    GenerateRoadBlockPedsForCar -->|"call"| rand_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    GenerateRoadBlockPedsForCar -->|"call"| GiveDelayedWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GenerateRoadBlockPedsForCar -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    GenerateRoadBlockPedsForCar -->|"call"| SetCurrentWeapon_callee
    Add_callee["Add"]
    GenerateRoadBlockPedsForCar -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    GenerateRoadBlockPedsForCar -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GenerateRoadBlockPedsForCar -->|"call"| FindPlayerPed_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    GenerateRoadBlockPedsForCar -->|"call"| CTaskComplexKillPedOnFoot_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    GenerateRoadBlockPedsForCar -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    GenerateRoadBlockPedsForCar -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    GenerateRoadBlockPedsForCar -->|"call"| _CEventScriptCommand_callee
    _CMatrix_callee["~CMatrix"]
    GenerateRoadBlockPedsForCar -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x31fe40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4eeb94` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4eeba4` | No | Yes | FindPlayerVehicle |
| `ChooseGangPedModel` | `CGangs` | `0x327b20` | `0x4eec04` | No | Yes | ChooseGangPedModel |

---

[Next part →](CRoadBlocks_GenerateRoadBlockPedsForCar_0x4eeaf0_2.md)