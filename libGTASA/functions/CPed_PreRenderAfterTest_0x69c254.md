_Part 1 of 2_ | [Next part](CPed_PreRenderAfterTest_0x69c254_2.md)

---

# Function: `PreRenderAfterTest`

> **Qualified Name:** `CPed::PreRenderAfterTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c254` |
| **Signature** | `void PreRenderAfterTest(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1113 |
| **Body Range** | `0x69c254` .. `0x69d3b7` |

## Function Metadata

**Comment:**

Ped.cpp:7084
DWARF DIE: d3f031
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRenderAfterTest(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69c254
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PreRenderAfterTest(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: ApplyRollAndPitch @ 0x31dbd0 | CTaskSimpleSwim
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: ApplyRollAndPitch @ 0x31d0d0 | CTaskSimpleJetPack
 * CALLEE: GetTaskInAir @ 0x31f610 | CPedIntelligence
 * CALLEE: ApplyRollAndPitch @ 0x31bb50 | CTaskSimpleInAir
 * CALLEE: PitchForSlope @ 0x327050 | CPedIK
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: StoreShadowForPedObject @ 0x328f90 | CShadows
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: DoShadowThisFrame @ 0x3202b0 | CRealTimeShadowManager
 * CALLEE: ShoulderBoneRotation @ 0x69bf84 | CPed
 * CALLEE: FindWindModifier @ 0x31f500 | CWindModifiers
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwMatrixScale @ 0x31c190 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: AnimatePedColModelSkinnedWorld @ 0x31ddd0 | CPedModelInfo
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: bool | bool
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
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined8 * | undefined8
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CColModel * | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:7084
   DWARF DIE: d3f031
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRenderAfterTest(CPed * this) */

void __thiscall CPed::PreRenderAfterTest(CPed *this)

{
  undefined1 *puVar1;
  CPedFlags *pCVar2;
  CTaskManager *this_00;
  undefined8 *puVar3;
  RwV3d *pRVar4;
  CSimpleTransform *pCVar5;
  CSimpleTransform *pCVar6;
  uint uVar7;
  uint32 uVar8;
  byte bVar9;
  short sVar10;
  bool bVar11;
  bool bVar12;
  uint8 uVar13;
  uint uVar14;
  uint32 uVar15;
  int iVar16;
  RwInt32 RVar17;
  CTaskSimpleSwim *pCVar18;
  CTaskSimpleInAir *pCVar19;
  CTask *pCVar20;
  RwFrame *pRVar21;
  RpHAnimHierarchy *pRVar22;
  CVehicle *pCVar23;
  RwMatrix *pRVar24;
  CTaskSimpleJetPack *pCVar25;
  CVector *pCVar26;
  CAnimBlendAssociation *pCVar27;
  ulong uVar28;
  CMatrix *pCVar29;
  CPlayerPedData *pCVar30;
  CPedModelInfo *this_01;
  CColModel *pCVar31;
  CCollisionData *pCVar32;
  long lVar33;
  uint uVar34;
  CColSphere *pCVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  CVector CVar44;
  RwV3d local_f0;
  FxPrtMult_c local_e0;
  RwV3d local_c0;
  RwV3d local_b0;
  float local_54;
  
                    /* Unresolved local var: float wobbleDepth@[???]
                       Unresolved local var: float fWindMod@[???]
                       Unresolved local var: bool bOnBike@[???]
                       Unresolved local var: bool bWindyDay@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: float angleWobble@[???]
                       Unresolved local var: RwV3d axis@[???] */
  pCVar18 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence);
  if (pCVar18 == (CTaskSimpleSwim *)0x0) {
    pCVar25 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence);
    if (pCVar25 != (CTaskSimpleJetPack *)0x0) {
      pCVar25 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence);
      CTaskSimpleJetPack::ApplyRollAndPitch(pCVar25,this);
      goto LAB_0069c2c8;
    }
  }
  else {
    pCVar18 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence);
    CTaskSimpleSwim::ApplyRollAndPitch(pCVar18,this);
LAB_0069c2c8:
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
    (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffff7;
  }
  pCVar19 = CPedIntelligence::GetTaskInAir(this->m_pPedIntelligence);
  if (pCVar19 == (CTaskSimpleInAir *)0x0) {
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if ((((byte)(this->m_ik).m_flags >> 3 & 1) != 0) ||
       ((1 < (uint)this->m_nPedType && ((this->m_ik).m_fSlopePitch != 0.0)))) {
      CPedIK::PitchForSlope(&this->m_ik);
    }
  }
  else {
    pCVar19 = CPedIntelligence::GetTaskInAir(this->m_pPedIntelligence);
    CTaskSimpleInAir::ApplyRollAndPitch(pCVar19,this);
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
    (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffff7;
  }
  puVar1 = &(this->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x400;
  CEntity::UpdateRpHAnim((CEntity *)this);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
                    /* Begin: lexical_block_12
                       Unresolved local var: RwFrame * pBarrelFrame@[???] */
  if ((((CTimer::bSkipProcessThisFrame == '\0') && (this->m_pWeaponClump != (RpClump *)0x0)) &&
      (this->m_pPlayerData != (CPlayerPedData *)0x0)) &&
     ((this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_MINIGUN &&
      (pRVar21 = CClumpModelInfo::GetFrameFromName(this->m_pWeaponClump,"minigun2"),
      pRVar21 != (RwFrame *)0x0)))) {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: float fAddAngle@[???]
                       Begin: inline float GetTimeStep(void) */
    RwMatrixRotate(&pRVar21->modelling,&CPedIK::XaxisIK,
                   (this->m_pPlayerData->m_fGunSpinSpeed * CTimer::ms_fTimeStep * 180.0) / 3.1415927
                   ,rwCOMBINEPRECONCAT);
  }
  pCVar2 = &this->m_nPedFlags;
                    /* Begin: inline Int16 GetShadowStrength(void) */
  if ((*(char *)&(this->super_CPhysical).super_CEntity.m_nFlags < '\0') &&
     ((CTimeCycle::m_CurrentColours.m_nShadowStrength != 0 ||
      (bVar12 = CPostEffects::IsVisionFXActive(), bVar12)))) {
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: bool8 enteringCar@[???]
                       Unresolved local var: bool8 leavingCar@[???]
                       Unresolved local var: CTaskComplexEnterCarAsDriver * pTaskEnterCar@[???]
                       Unresolved local var: bool8 realTimeShadowFailed@[???]
                       Unresolved local var: bool8 shouldUseRealTimeShadow@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    this_00 = &this->m_pPedIntelligence->m_taskManager;
    if (((this->m_nPedFlags).field_0x1 & 1) == 0) {
      pCVar20 = CTaskManager::FindActiveTaskByType(this_00,0x2bd);
      bVar11 = pCVar20 != (CTask *)0x0;
      bVar12 = false;
    }
    else {
                    /* Begin: lexical_block_14_2
                       Unresolved local var: CTaskComplexLeaveCar * pTaskLeaveCar@[???]
                       Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar20 = CTaskManager::FindActiveTaskByType(this_00,0x2c0);
      if (pCVar20 == (CTask *)0x0) {
                    /* Begin: lexical_block_14_2_1
                       Unresolved local var: CTaskComplexDragPedFromCar * pTaskDragPedFromCar@[???]
                        */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar20 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x2bf)
        ;
        bVar12 = pCVar20 != (CTask *)0x0;
        pCVar20 = (CTask *)0x0;
        bVar11 = false;
      }
      else {
        pCVar20 = (CTask *)0x0;
        bVar11 = false;
        bVar12 = true;
      }
    }
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (((MobileSettings::settings[5].value == 2) || (this->m_nPedType == 0)) &&
       ((this->super_CPhysical).super_CEntity.m_areaCode == '\0')) {
                    /* Begin: lexical_block_14_6 - Disjoint
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector shadowPos@[???]
                       Begin: inline void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag,
                       bool bCalledFromCamera)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???] */
      if (((byte)(this->m_nPedFlags).field_0x9 >> 2 & 1) == 0) {
        CVar44 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           aStdBonePosisions);
        fVar40 = CVar44.super_RwV3d.y;
        fVar42 = CVar44.super_RwV3d.x;
      }
      else {
        pRVar22 = GetAnimHierarchyFromSkinClump
                            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
        if (pRVar22 == (RpHAnimHierarchy *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar6 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar6 = (CSimpleTransform *)&pCVar29->tx;
          }
          fVar42 = (pCVar6->m_translate).super_RwV3d.x;
          fVar40 = (pCVar6->m_translate).super_RwV3d.y;
        }
        else {
          RVar17 = RpHAnimIDGetIndex(pRVar22,0);
          pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
          fVar42 = pRVar24[RVar17].pos.x;
          fVar40 = pRVar24[RVar17].pos.y;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar6 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      fVar40 = fVar40 - (pCVar6->m_translate).super_RwV3d.y;
      fVar42 = fVar42 - (pCVar6->m_translate).super_RwV3d.x;
                    /* Begin: lexical_block_14_6_2 - Disjoint
                       Unresolved local var: bool8 shadowAllowed@[???] */
      if ((MAX_DISTANCE_PED_SHADOWS_SQR < fVar40 * fVar40 + fVar42 * fVar42) ||
         (((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)) goto LAB_0069c718;
                    /* Begin: lexical_block_14_6_2_0 - Disjoint
                       Unresolved local var: CVector vecTorsoPos@[???] */
      uVar14 = (uint)*(undefined8 *)&(this->m_nPedFlags).field_0x8;
      if (((uint)*(undefined8 *)pCVar2 >> 8 & 1) == 0) {
LAB_0069c5b8:
        uVar34 = 1;
joined_r0x0069d218:
        if ((bVar11) && (MobileSettings::settings[5].value != 2)) {
                    /* Begin: lexical_block_14_6_2_0_1
                       Unresolved local var: CVehicle * pTargetVehicle@[???] */
          if (pCVar20[1].m_pParent == (CTask *)0x0) {
            uVar34 = 0;
          }
          else {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
            uVar7 = *(uint *)&pCVar20[1].m_pParent[0x73].m_pParent;
            uVar34 = 0;
            if ((uVar7 < 0xb) && ((1 << (ulong)(uVar7 & 0x1f) & 0x604U) != 0)) goto LAB_0069c604;
          }
        }
        if ((uVar14 >> 10 & 1) != 0) goto LAB_0069c60c;
LAB_0069c698:
        CVar44 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           aStdBonePosisions + 3);
        fVar42 = CVar44.super_RwV3d.z;
      }
      else {
        if ((!bVar12) || (MobileSettings::settings[5].value != 2)) {
          if (this->m_pMyVehicle == (CVehicle *)0x0) {
            uVar34 = 0;
          }
          else {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
            uVar7 = this->m_pMyVehicle->m_vehicleType;
            uVar34 = 0;
            if ((uVar7 < 0xb) && ((1 << (ulong)(uVar7 & 0x1f) & 0x604U) != 0)) goto LAB_0069c5b8;
          }
          goto joined_r0x0069d218;
        }
LAB_0069c604:
        uVar34 = 1;
                    /* Begin: inline void GetBonePosition(CPed * this, RwV3d * posn, uint32 boneTag,
                       bool bCalledFromCamera)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???] */
        if ((uVar14 >> 10 & 1) == 0) goto LAB_0069c698;
LAB_0069c60c:
        pRVar22 = GetAnimHierarchyFromSkinClump
                            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
        if (pRVar22 == (RpHAnimHierarchy *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar6 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar6 = (CSimpleTransform *)&pCVar29->tx;
          }
          fVar42 = (pCVar6->m_translate).super_RwV3d.z;
        }
        else {
          RVar17 = RpHAnimIDGetIndex(pRVar22,3);
          pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
          fVar42 = pRVar24[RVar17].pos.z;
        }
      }
      if (MobileSettings::settings[5].value != 2) {
                    /* Begin: inline bool IsAlive(CPed * this) */
        if ((this->m_nPedState & ~PED_IDLE) != PED_DIE) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar6 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar6 = (CSimpleTransform *)&pCVar29->tx;
          }
          if ((pCVar6->m_translate).super_RwV3d.z + -0.2 <= fVar42) goto LAB_0069c6fc;
        }
        uVar34 = *(uint *)pCVar2 >> 0x1a & 1;
      }
LAB_0069c6fc:
      if ((uVar34 == 0) ||
         (CRealTimeShadowManager::DoShadowThisFrame(&g_realTimeShadowMan,&this->super_CPhysical),
         (this->super_CPhysical).m_pRealTimeShadow != (CRealTimeShadow *)0x0)) goto LAB_0069c718;
    }
    if ((!bVar12) && (((uint)*(undefined8 *)pCVar2 >> 8 & 1) != 0)) goto LAB_0069c718;
    uVar28 = (ulong)CTimeCycle::m_CurrentStoredValue;
    CShadows::StoreShadowForPedObject
              ((CEntity *)this,CTimeCycle::m_fShadowDisplacementX[uVar28],
               CTimeCycle::m_fShadowDisplacementY[uVar28],CTimeCycle::m_fShadowFrontX[uVar28],
               CTimeCycle::m_fShadowFrontY[uVar28],CTimeCycle::m_fShadowSideX[uVar28],
               CTimeCycle::m_fShadowSideY[uVar28]);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar10 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  else {
LAB_0069c718:
    sVar10 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  if (sVar10 == 0) {
    ShoulderBoneRotation((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
    (this->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x800000);
  }
  pRVar22 = GetAnimHierarchyFromSkinClump
                      ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  local_54 = 1.0;
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar4 = (RwV3d *)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar29 != (CMatrix *)0x0) {
      pRVar4 = (RwV3d *)&pCVar29->tx;
    }
    bVar12 = CWindModifiers::FindWindModifier((CVector)*pRVar4,&local_54,&local_54);
    if (bVar12) {
      bVar12 = CCullZones::PlayerNoRain();
      bVar12 = !bVar12;
      goto LAB_0069c790;
    }
  }
  bVar12 = false;
LAB_0069c790:
  if (((this->m_nPedState == PED_DRIVING) &&
      (pCVar23 = this->m_pMyVehicle, pCVar23 != (CVehicle *)0x0)) &&
     ((pCVar23->m_baseVehicleType == 9 ||
      ((pCVar23->m_baseVehicleType == 0 &&
       (uVar14 = (*(pCVar23->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x28])
                           (), (uVar14 & 1) != 0)))))) {
    bVar11 = true;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar30 = this->m_pPlayerData;
  }
  else {
    bVar11 = false;
    pCVar30 = this->m_pPlayerData;
  }
  if ((pCVar30 != (CPlayerPedData *)0x0) &&
     ((uVar8 = pCVar30->m_pClothes->modelsKeyArray[0], uVar15 = CKeyGen::GetUppercaseKey("vest"),
      uVar8 == uVar15 ||
      (uVar8 = this->m_pPlayerData->m_pClothes->modelsKeyArray[0],
      uVar15 = CKeyGen::GetUppercaseKey("torso"), uVar8 == uVar15)))) {
    bVar11 = false;
    bVar12 = false;
  }
  if ((bVar11) || (bVar12)) {
    fVar42 = 0.0;
                    /* Begin: lexical_block_23
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: RwV3d vecScale@[???] */
    if (bVar11) {
      pCVar23 = this->m_pMyVehicle;
      pCVar29 = (pCVar23->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar42 = (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar29->yy +
               pCVar29->xy * (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
               pCVar29->zy * (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    }
    if ((bVar12) && (fVar42 < ABS(local_54 + -1.0))) {
      fVar42 = ABS(local_54 + -1.0);
    }
    fVar40 = 1.0 - fVar42 * 0.2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar16 = rand();
    fVar41 = (fVar42 * 0.2 + 1.0) - fVar40;
    local_e0.m_red = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_green = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_blue = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
    RVar17 = RpHAnimIDGetIndex(pRVar22,4);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    fVar43 = 1.0 - fVar42 * 0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    fVar42 = (fVar42 * 0.1 + 1.0) - fVar43;
    local_e0.m_red = fVar43 + (float)iVar16 * 4.656613e-10 * fVar42;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_green = fVar43 + (float)iVar16 * 4.656613e-10 * fVar42;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_blue = fVar43 + (float)iVar16 * 4.656613e-10 * fVar42;
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x1f);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x15);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    if ((bVar11) ||
       (pCVar25 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence),
       pCVar25 == (CTaskSimpleJetPack *)0x0)) {
      RVar17 = RpHAnimIDGetIndex(pRVar22,3);
      pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
      RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_red = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_green = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_e0.m_blue = fVar40 + (float)iVar16 * 4.656613e-10 * fVar41;
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x20);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x16);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
  }
  if (((char)(this->m_nPedFlags).field_0x1 < '\0') && (this->m_nLimbRemoveIndex == '\x02')) {
                    /* Begin: lexical_block_24
                       Unresolved local var: CVector vZero@[???] */
    RVar17 = RpHAnimIDGetIndex(pRVar22,5);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    local_e0.m_red = 0.0;
    local_e0.m_green = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_e0.m_blue = 0.0;
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,8);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,6);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,7);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixScale(pRVar24 + RVar17,(RwV3d *)&local_e0,rwCOMBINEPRECONCAT);
  }
  local_b0.z = 1.0;
  local_b0.x = 0.0;
  local_b0.y = 0.0;
  fVar42 = this->m_wobble;
  if (0.0 < fVar42) {
                    /* Begin: inline float Sin(float f) */
    fVar40 = sinf(fVar42);
                    /* Begin: inline float GetTimeStep(void) */
    fVar40 = fVar40 * -5.0;
                    /* Begin: inline bool IsPlayer(CPed * this) */
    this->m_wobble = fVar42 - CTimer::ms_fTimeStep * this->m_wobbleSpeed;
    if (1 < (uint)this->m_nPedType) {
      RVar17 = RpHAnimIDGetIndex(pRVar22,0x12e);
      pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
      RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar40,rwCOMBINEPRECONCAT);
      RVar17 = RpHAnimIDGetIndex(pRVar22,0x12d);
      pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
      RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar40,rwCOMBINEPRECONCAT);
    }
    RVar17 = RpHAnimIDGetIndex(pRVar22,0xc9);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar40,rwCOMBINEPRECONCAT);
  }
  fVar42 = CWeather::Earthquake;
  if (0.0 < CWeather::Earthquake) {
                    /* Begin: lexical_block_28
                       Unresolved local var: float EQuake@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar16 = rand();
    fVar42 = ((fVar42 + fVar42) * (float)iVar16 * 4.656613e-10 - fVar42) * 0.0025;
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x2a);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x34);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x21);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x17);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x20);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x16);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x2b);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x35);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x22);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,0x18);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
    RVar17 = RpHAnimIDGetIndex(pRVar22,5);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
    RwMatrixRotate(pRVar24 + RVar17,&local_b0,fVar42,rwCOMBINEPOSTCONCAT);
  }
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if ((((((uint)*(undefined8 *)pCVar2 >> 0xf & 1) != 0) && (this->m_nLimbRemoveIndex == '\x02')) &&
      ((*(ulong *)&(this->m_nPedFlags).field_0x8 >> 0x25 & 1) == 0)) &&
     ((this->m_nPedState != PED_DEAD && (((byte)CTimer::m_FrameCounter >> 2 & 1) != 0)))) {
                    /* Begin: lexical_block_30
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    pRVar22 = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
    RVar17 = RpHAnimIDGetIndex(pRVar22,5);
    pRVar24 = RpHAnimHierarchyGetMatrixArray(pRVar22);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_e0.m_blue = pRVar24[RVar17].pos.z;
    local_e0.m_red = pRVar24[RVar17].pos.x;
    local_e0.m_green = pRVar24[RVar17].pos.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_c0.z = pCVar29->zz * 0.6;
    local_c0.y = pCVar29->yz * 0.6;
    local_c0.x = pCVar29->xz * 0.6;
    Fx_c::AddBlood(&g_fx,(CVector *)&local_e0,(CVector *)&local_c0,0x10,
                   (this->super_CPhysical).m_lightingFromCollision);
  }
  if (((0.3 < CWeather::Rain) && (15.0 < TheCamera.SoundDistUp)) &&
     ((((uint)*(undefined8 *)pCVar2 >> 8 & 1) == 0 && (CGame::currArea == AREA_MAIN_MAP)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar6 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar5 = pCVar6;
    if (pCVar29 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar29->tx;
    }
    if (((pCVar5->m_translate).super_RwV3d.z < 900.0) && (bVar12 = CCullZones::CamNoRain(), !bVar12)
       ) {
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: float CAM_DISTANCE_NOT_VISIBLE@[???]
                       Unresolved local var: float CAM_DISTANCE_NOT_VISIBLE_SNIPER@[???]
                       Unresolved local var: float fCamDistance@[???]
                       Unresolved local var: bool32 bVisibleForCamera@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar5 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar5 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar6 = (CSimpleTransform *)&pCVar29->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar36 = (pCVar5->m_translate).super_RwV3d.y;
      uVar37 = (pCVar5->m_translate).super_RwV3d.z;
      uVar38 = (pCVar6->m_translate).super_RwV3d.y;
      uVar39 = (pCVar6->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar42 = (pCVar5->m_translate).super_RwV3d.x - (pCVar6->m_translate).super_RwV3d.x;
      if (SQRT(((float)uVar36 - (float)uVar38) * ((float)uVar36 - (float)uVar38) + fVar42 * fVar42 +
               ((float)uVar37 - (float)uVar39) * ((float)uVar37 - (float)uVar39)) < 25.0) {
                    /* Begin: lexical_block_32_4 - Disjoint
                       Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: bool32 bDisplaySplashes@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector playerSpeed@[???]
                       Unresolved local var: int32 numSpheres@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        this_01 = (CPedModelInfo *)
                  CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
        CPedModelInfo::AnimatePedColModelSkinnedWorld
                  (this_01,(RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
        pCVar31 = this_01->m_pHitColModel;
        pCVar26 = FindPlayerSpeed(-1);
        fVar42 = (pCVar26->super_RwV3d).x;
        if ((ABS(fVar42) <= 0.05) && (fVar40 = (pCVar26->super_RwV3d).y, ABS(fVar40) <= 0.05)) {
          fVar41 = (pCVar26->super_RwV3d).z;
          if (((PED_DEAD < this->m_nPedState) ||
              ((1L << ((ulong)this->m_nPedState & 0x3f) & 0xc0040000030000U) == 0)) &&
             ((uVar13 = IsPedHeadAbovePos(this,0.3), uVar13 != '\0' &&
              (pCVar27 = RpAnimBlendClumpGetAssociation
                                   ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,10)
              , pCVar27 == (CAnimBlendAssociation *)0x0)))) {
            pCVar32 = pCVar31->m_pColData;
            sVar10 = pCVar32->m_nNoOfSpheres;
            if (0 < sVar10) {
              lVar33 = 0;
              uVar28 = (ulong)(uint)(int)sVar10;
              do {
                    /* Begin: lexical_block_32_4_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_32_4_3_0
                       Unresolved local var: float SPREAD_RADIUS@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: CColSphere * sphere@[???]
                       Unresolved local var: CVector pos@[???] */
                pCVar35 = pCVar32->m_pSphereArray;
                bVar9 = (&(pCVar35->m_data).m_nPieceType)[lVar33];
                if ((bVar9 < 10) && ((1 << (ulong)(bVar9 & 0x1f) & 0x260U) != 0)) {
                  FxPrtMult_c::FxPrtMult_c(&local_e0,1.0,1.0,1.0,0.35,0.01,0.0,0.03);
                  puVar3 = (undefined8 *)
                           ((long)&(pCVar35->super_CSphere).m_vecCentre.super_RwV3d.x + lVar33);
                  local_c0.z = *(RwReal *)(puVar3 + 1);
                  local_c0._0_8_ = *puVar3;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar16 = rand();
                  local_c0.x = local_c0.x + (float)iVar16 * 4.656613e-10 * 0.16 + -0.08;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar16 = rand();
                  local_c0.y = local_c0.y + (float)iVar16 * 4.656613e-10 * 0.16 + -0.08;
                  local_c0.z = local_c0.z + *(float *)((long)puVar3 + 0xc) * 0.75;
                  local_f0.y = fVar40 * 50.0;
                  local_f0.x = fVar42 * 50.0;
                  local_f0.z = fVar41 * 50.0;
                  FxSystem_c::AddParticle
                            (g_fx.m_fxSysSplash,&local_c0,&local_f0,0.0,&local_e0,-1.0,1.2,0.6,'\0')
                  ;
                }
                uVar28 = uVar28 - 1;
                lVar33 = lVar33 + 0x14;
              } while (uVar28 != 0);
            }
          }
        }
      }
    }
  }
  pCVar30 = this->m_pPlayerData;
  if (((pCVar30 != (CPlayerPedData *)0x0) && ('\0' < pCVar30->m_wetness)) &&
     (pCVar30->m_waterCoverPerc < 0x1e)) {
                    /* Begin: lexical_block_34
                       Unresolved local var: FxPrtMult_c fxMultsDrip@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector pos@[???] */
    FxPrtMult_c::FxPrtMult_c(&local_e0,1.0,1.0,1.0,0.2,0.15,0.0,0.1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar29 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar6 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar29 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar29->tx;
    }
    local_c0.z = (pCVar6->m_translate).super_RwV3d.z;
    local_c0.x = (pCVar6->m_translate).super_RwV3d.x;
    local_c0.y = (pCVar6->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar16 = rand();
    local_c0.x = local_c0.x + (float)iVar16 * 4.656613e-10 * 0.6 + -0.3;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar16 = rand();
    local_c0.y = local_c0.y + (float)iVar16 * 4.656613e-10 * 0.6 + -0.3;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar16 = rand();
    local_f0.x = 0.0;
    local_f0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.z = local_c0.z + (float)iVar16 * 4.656613e-10 + -0.8;
    local_f0.z = 0.0;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    local_e0.m_alpha = local_e0.m_alpha * ((float)(int)this->m_pPlayerData->m_wetness / 100.0);
    FxSystem_c::AddParticle
              (g_fx.m_fxSysWaterSplash,&local_c0,&local_f0,0.0,&local_e0,-1.0,1.2,0.6,'\0');
  }
  if ((((this->m_nPedFlags).field_0x1 & 1) != 0) && (this->m_pMyVehicle != (CVehicle *)0x0)) {
    (this->super_CPhysical).m_lightingFromCollision =
         (this->m_pMyVehicle->super_CPhysical).m_lightingFromCollision;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69c288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69c288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69c28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x69c28c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x69c28c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x69c28c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x69c28c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x69c28c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x69c28c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x69c28c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x69c28c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x69c28c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x69c28c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x69c28c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x69c28c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x69c28c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x69c28c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x69c28c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x69c290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x69c290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69c294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x69c294` | **CBRANCH** | `` | `(ram, 0x69c2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69c29c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4040, 8)` | Direct function call |
| 29 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69c29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69c29c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x69c29c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69c29c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x69c29c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x69c29c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x69c29c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x69c29c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x69c29c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x69c29c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x69c29c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69c29c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x69c29c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x69c29c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x69c29c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69c2a4` | **CALL** | `` | `(ram, 0x31dbd0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69c2a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x69c2a4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x69c2a4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x69c2a4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x69c2a4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x69c2a4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x69c2a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x69c2a4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x69c2a8` | **BRANCH** | `` | `(ram, 0x69c2c8, 1)` | Unconditional jump to target address |
| 73 | `0x69c2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4040, 8)` | Direct function call |
| 74 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x69c2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x69c2b0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x69c2b0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x69c2b0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x69c2b0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x69c2b0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x69c2b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x69c2b0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x69c2b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x69c2b4` | **CBRANCH** | `` | `(ram, 0x69c2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x69c2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x69c2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69c2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69c2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x69c2bc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x69c2bc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x69c2bc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x69c2bc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x69c2bc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x69c2bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x69c2bc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x69c2c4` | **CALL** | `` | `(ram, 0x31d0d0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x69c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69c2c4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69c2c4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69c2c4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x69c2c4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x69c2c4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x69c2c4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x69c2c4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x69c2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x69c2c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x69c2c8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x69c2c8` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x69c2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x69c2cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 168 | `0x69c2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 169 | `0x69c2d0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x69c2d0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x69c2d0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x69c2d0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x69c2d0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x69c2d0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x69c2d0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x69c2d0` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x69c2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x69c2d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x69c2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x69c2d4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x69c2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x69c2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f610, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x69c2d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x69c2d8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x69c2d8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x69c2d8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x69c2d8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x69c2d8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x69c2d8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x69c2dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x69c2dc` | **CBRANCH** | `` | `(ram, 0x69c300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x69c2e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x69c2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x69c2e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f610, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x69c2e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x69c2e4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x69c2e4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x69c2e4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x69c2e4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x69c2e4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x69c2e4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x69c2e4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x69c2ec` | **CALL** | `` | `(ram, 0x31bb50, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 257 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x69c2ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x69c2ec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x69c2ec` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x69c2ec` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x69c2ec` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x69c2ec` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x69c2ec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x69c2ec` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x69c2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x69c2f0` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x69c2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x69c2f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 282 | `0x69c2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 283 | `0x69c2f8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x69c2f8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x69c2f8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x69c2f8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x69c2f8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x69c2f8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x69c2f8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x69c2f8` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x69c2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x69c2fc` | **BRANCH** | `` | `(ram, 0x69c328, 1)` | Unconditional jump to target address |
| 300 | `0x69c300` | **LOAD** | `(unique, 0x100018c3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 301 | `0x69c300` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x69c300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x69c300` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100018c3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x69c304` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000631, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x69c304` | **CBRANCH** | `` | `(ram, 0x69c320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x69c304` | **INT_RIGHT** | `(unique, 0x10000630, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x69c304` | **INT_AND** | `(unique, 0x10000631, 1)` | `(unique, 0x10000630, 1), (const, 0x1, 1)` | Bitwise AND |
| 308 | `0x69c308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x69c308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x69c30c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10001a33, 4)` | Unsigned integer less-than (<) |
| 311 | `0x69c30c` | **CAST** | `(unique, 0x10001a33, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 312 | `0x69c310` | **CBRANCH** | `` | `(ram, 0x69c328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x69c314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x69c314` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x69c314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x69c318` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 317 | `0x69c31c` | **CBRANCH** | `` | `(ram, 0x69c328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 318 | `0x69c320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x69c324` | **CALL** | `` | `(ram, 0x327050, 8), (unique, 0x23700, 8)` | Direct function call |
| 320 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x69c324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x69c324` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x69c324` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x69c324` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x69c324` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x69c324` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x69c324` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x69c324` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x69c324` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x69c324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x69c324` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x69c324` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x69c324` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x69c324` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x69c324` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x69c328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x69c328` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x69c328` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x69c328` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x69c328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x69c32c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a37, 8)` | Load value from memory address |
| 365 | `0x69c32c` | **CAST** | `(unique, 0x10001a37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 366 | `0x69c334` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400, 8)` | Bitwise OR |
| 367 | `0x69c338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 368 | `0x69c338` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x69c338` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x69c338` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x69c338` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x69c338` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x69c338` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x69c338` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x69c338` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x69c338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x69c338` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x69c338` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x69c338` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x69c338` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x69c338` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x69c338` | **CAST** | `(unique, 0x10001a3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x69c33c` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10001a47, 8)` | Direct function call |
| 384 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x69c33c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x69c33c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x69c33c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x69c33c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x69c33c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x69c33c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x69c33c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x69c33c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x69c33c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x69c33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x69c33c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x69c33c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x69c33c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x69c33c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x69c33c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x69c33c` | **CAST** | `(unique, 0x10001a47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 406 | `0x69c34c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc597, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 407 | `0x69c34c` | **CBRANCH** | `` | `(ram, 0x69c3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x69c350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001a4f, 8)` | Load value from memory address |
| 409 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x69c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x69c350` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x69c350` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x69c350` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x69c350` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x69c350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000120c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x69c350` | **CAST** | `(unique, 0x10001a4f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 434 | `0x69c354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x69c358` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 436 | `0x69c358` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x69c368` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd7610, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 438 | `0x69c368` | **CBRANCH** | `` | `(ram, 0x69c374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 439 | `0x69c36c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 440 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x69c36c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x69c36c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x69c36c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x69c36c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x69c36c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x69c36c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x69c36c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x69c36c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x69c36c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x69c36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x69c36c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x69c36c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x69c36c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x69c36c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x69c36c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x69c370` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 462 | `0x69c374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x69c374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x69c374` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x69c374` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x69c374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x69c378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 486 | `0x69c378` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x69c378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x69c37c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x69c380` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x69c380` | **CBRANCH** | `` | `(ram, 0x69c41c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x69c380` | **INT_AND** | `(unique, 0x10000634, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 492 | `0x69c388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 493 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x69c388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x69c388` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x69c388` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x69c388` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x69c388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x69c388` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x69c388` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x69c388` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x69c388` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x69c388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x69c388` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x69c388` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x69c388` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x69c388` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x69c388` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x69c390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 515 | `0x69c394` | **COPY** | `(unique, 0x10000667, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 516 | `0x69c39c` | **BRANCH** | `` | `(ram, 0x69c458, 1)` | Unconditional jump to target address |
| 517 | `0x69c3a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x69c3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x69c3a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 520 | `0x69c3a4` | **CBRANCH** | `` | `(ram, 0x69c350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 521 | `0x69c3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x69c3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x69c3ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x69c3ac` | **CBRANCH** | `` | `(ram, 0x69c350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x69c3b0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x69c3b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 527 | `0x69c3b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x69c3b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015b9, 8)` | Load value from memory address |
| 529 | `0x69c3b8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x69c3b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000086b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x69c3b8` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x69c3bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 533 | `0x69c3c0` | **CBRANCH** | `` | `(ram, 0x69c350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x69c3cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x100006e3, 8)` | Direct function call |
| 535 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x69c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x69c3cc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x69c3cc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x69c3cc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x69c3cc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x69c3cc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x69c3cc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x69c3cc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x69c3cc` | **COPY** | `(unique, 0x100006e3, 8)` | `(const, 0x85cd58, 8)` | Direct copy/assignment of a value |
| 557 | `0x69c3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 558 | `0x69c3d0` | **CBRANCH** | `` | `(ram, 0x69c350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 559 | `0x69c3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x69c3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x69c3e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x69c3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x69c400` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 564 | `0x69c404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 565 | `0x69c408` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 566 | `0x69c40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x69c414` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x100006eb, 8), (r...` | Direct function call |
| 568 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x69c414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x69c414` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x69c414` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x69c414` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x69c414` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x69c414` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x69c414` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x69c414` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x69c414` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x69c414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x69c414` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x69c414` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x69c414` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x69c414` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x69c414` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x69c414` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x69c418` | **BRANCH** | `` | `(ram, 0x69c350, 1)` | Unconditional jump to target address |
| 591 | `0x69c420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 592 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x69c420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x69c420` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x69c420` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x69c420` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x69c420` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x69c420` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x69c420` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x69c420` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x69c420` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x69c420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x69c420` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x69c420` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x69c420` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x69c420` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x69c420` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xdf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x69c424` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 614 | `0x69c424` | **CBRANCH** | `` | `(ram, 0x69c438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 615 | `0x69c428` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 616 | `0x69c42c` | **COPY** | `(unique, 0x10000672, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 617 | `0x69c430` | **COPY** | `(unique, 0x10000666, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 618 | `0x69c434` | **BRANCH** | `` | `(ram, 0x69c458, 1)` | Unconditional jump to target address |
| 619 | `0x69c438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x69c438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x69c440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x69c444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bf, 4)` | Direct function call |
| 623 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x69c444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x69c444` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x69c444` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x69c444` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x69c444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x69c444` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x69c444` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x69c444` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x69c444` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x69c444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x69c444` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x69c444` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x69c444` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x69c444` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x69c444` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x69c448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 645 | `0x69c44c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 646 | `0x69c450` | **COPY** | `(unique, 0x10000671, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 647 | `0x69c458` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x69c458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x69c458` | **MULTIEQUAL** | `(unique, 0x10000663, 1)` | `(unique, 0x10000667, 1), (unique, 0x10000666, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x69c458` | **MULTIEQUAL** | `(unique, 0x1000066f, 1)` | `(register, 0x108, 1), (unique, 0x10000672, 1), (unique, 0x10000671, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x69c458` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x69c458` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x69c464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 672 | `0x69c468` | **CBRANCH** | `` | `(ram, 0x69c474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x69c46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x69c46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x69c470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x69c470` | **CBRANCH** | `` | `(ram, 0x69c47c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 677 | `0x69c474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x69c474` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x69c474` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x69c474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000122c, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x69c478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 682 | `0x69c478` | **CBRANCH** | `` | `(ram, 0x69c4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 683 | `0x69c47c` | **CBRANCH** | `` | `(ram, 0x69c488, 1), (unique, 0x10000668, 1)` | Conditional branch based on boolean condition |
| 684 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x69c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x69c47c` | **BOOL_NEGATE** | `(unique, 0x10000668, 1)` | `(unique, 0x10000663, 1)` | Boolean NOT (logical negation) |
| 692 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x69c47c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x69c480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ab0, 8)` | Load value from memory address |
| 707 | `0x69c480` | **CAST** | `(unique, 0x10001ab0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 708 | `0x69c484` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 709 | `0x69c484` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 710 | `0x69c484` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 711 | `0x69c484` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x69c484` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 713 | `0x69c4a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 714 | `0x69c4c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 715 | `0x69c4c8` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(const, 0x0, 8), (const, 0xcdc494, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x69c4c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000733, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x69c4cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 718 | `0x69c4cc` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(const, 0x0, 8), (const, 0xcdc4d4, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x69c4cc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000073b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x69c4d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 721 | `0x69c4d0` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(const, 0x0, 8), (const, 0xcdc394, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x69c4d0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000713, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x69c4d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 724 | `0x69c4d4` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(const, 0x0, 8), (const, 0xcdc3d4, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x69c4d4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000071b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x69c4d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 727 | `0x69c4d8` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(const, 0x0, 8), (const, 0xcdc414, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x69c4d8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000723, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x69c4dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 730 | `0x69c4dc` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(const, 0x0, 8), (const, 0xcdc454, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x69c4dc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000072b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x69c4e4` | **CALL** | `` | `(ram, 0x328f90, 8), (unique, 0x10001ab8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 733 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x69c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x69c4e4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x69c4e4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x69c4e4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x69c4e4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x69c4e4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x69c4e4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x69c4e4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x69c4e4` | **CAST** | `(unique, 0x10001ab8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 755 | `0x69c4e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 756 | `0x69c4e8` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x69c4e8` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x69c4e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000123c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x69c4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 760 | `0x69c4f4` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x69c4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x69c4f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000636, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 763 | `0x69c4f8` | **CBRANCH** | `` | `(ram, 0x69c510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 764 | `0x69c4f8` | **INT_RIGHT** | `(unique, 0x10000635, 1)` | `(unique, 0x10001a57, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 765 | `0x69c4f8` | **INT_AND** | `(unique, 0x10000636, 1)` | `(unique, 0x10000635, 1), (const, 0x1, 1)` | Bitwise AND |
| 766 | `0x69c4f8` | **CAST** | `(unique, 0x10001a57, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 767 | `0x69c500` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 768 | `0x69c500` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x69c500` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x69c500` | **PTRSUB** | `(unique, 0x100015d1, 8)` | `(unique, 0x10001254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x69c500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x69c508` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000743, 8)` | Direct function call |
| 773 | `0x69c508` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x69c508` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 775 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x69c508` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x69c508` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x69c508` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x69c508` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x69c508` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x69c508` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x69c508` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x69c508` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x69c508` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x69c508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x69c508` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x69c508` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x69c508` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x69c508` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x69c508` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x69c508` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(const, 0x0, 8), (const, 0xd88d98, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x69c50c` | **BRANCH** | `` | `(ram, 0x69c560, 1)` | Unconditional jump to target address |
| 798 | `0x69c510` | **LOAD** | `(unique, 0x10001a58, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 799 | `0x69c510` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x69c510` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x69c510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001264, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x69c510` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a58, 8)` | Type cast without changing bit representation |
| 803 | `0x69c514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 804 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x69c514` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x69c514` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x69c514` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x69c514` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x69c514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x69c514` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x69c514` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x69c514` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x69c514` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x69c514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x69c514` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x69c514` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x69c514` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x69c514` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x69c514` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x69c51c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 826 | `0x69c51c` | **CBRANCH** | `` | `(ram, 0x69c548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 827 | `0x69c528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 828 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x69c528` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x69c528` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x69c528` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x69c528` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x69c528` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x69c528` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x69c528` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x69c528` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x69c528` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x69c528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x69c528` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x69c528` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x69c528` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x69c528` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x69c528` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x69c534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 850 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x69c534` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x69c534` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x69c534` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x69c534` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x69c534` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x69c534` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x69c534` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x69c534` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x69c534` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x69c534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x69c534` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x69c534` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x69c534` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x69c534` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x69c534` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x69c538` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 872 | `0x69c538` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 873 | `0x69c540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095b, 8)` | Load value from memory address |
| 874 | `0x69c540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 875 | `0x69c540` | **PTRADD** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x69c540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000094b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x69c540` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x69c540` | **PTRADD** | `(unique, 0x10000963, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x69c540` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000963, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x69c540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000096b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x69c544` | **BRANCH** | `` | `(ram, 0x69c560, 1)` | Unconditional jump to target address |
| 882 | `0x69c548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 883 | `0x69c548` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x69c548` | **PTRSUB** | `(unique, 0x1000127c, 8)` | `(unique, 0x1000097b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x69c548` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(unique, 0x1000127c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x69c548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x69c54c` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x69c54c` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(unique, 0x1000098b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x69c54c` | **PTRSUB** | `(unique, 0x100015f9, 8)` | `(unique, 0x1000128c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x69c54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x69c550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x69c554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 893 | `0x69c558` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 894 | `0x69c558` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019db, 8), (unique, 0x100019e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x69c558` | **COPY** | `(unique, 0x100019db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 896 | `0x69c558` | **COPY** | `(unique, 0x100019e3, 8)` | `(unique, 0x10001a60, 8)` | Direct copy/assignment of a value |
| 897 | `0x69c558` | **CAST** | `(unique, 0x10001a60, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 898 | `0x69c55c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001609, 8)` | Load value from memory address |
| 899 | `0x69c55c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 900 | `0x69c55c` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x69c55c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x69c55c` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(unique, 0x100009a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x69c55c` | **PTRSUB** | `(unique, 0x100012a4, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x69c55c` | **PTRSUB** | `(unique, 0x10001609, 8)` | `(unique, 0x1000129c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x69c55c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x69c560` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x69c560` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x69c560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x69c560` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x69c560` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x69c56c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x69c56c` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x69c56c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x69c570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x69c574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 934 | `0x69c578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 935 | `0x69c578` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019eb, 8), (unique, 0x100019f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x69c578` | **COPY** | `(unique, 0x100019eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 937 | `0x69c578` | **COPY** | `(unique, 0x100019f3, 8)` | `(unique, 0x10001a68, 8)` | Direct copy/assignment of a value |
| 938 | `0x69c578` | **CAST** | `(unique, 0x10001a68, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 939 | `0x69c57c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001801, 8)` | Load value from memory address |
| 940 | `0x69c57c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 941 | `0x69c57c` | **PTRSUB** | `(unique, 0x100012bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x69c57c` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x69c57c` | **PTRSUB** | `(unique, 0x10001619, 8)` | `(unique, 0x100012bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x69c57c` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(unique, 0x100012c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x69c57c` | **PTRSUB** | `(unique, 0x10001801, 8)` | `(unique, 0x10001619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x69c57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001621, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x69c588` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 948 | `0x69c58c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 949 | `0x69c594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 950 | `0x69c598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 951 | `0x69c598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 952 | `0x69c5a0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xdf76e4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 953 | `0x69c5a0` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 954 | `0x69c5a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 955 | `0x69c5a4` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x69c5a4` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100009db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x69c5a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x69c5a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000637, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 959 | `0x69c5a8` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 960 | `0x69c5a8` | **INT_AND** | `(unique, 0x10000637, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 961 | `0x69c5ac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a70, 8)` | Load value from memory address |
| 962 | `0x69c5ac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a78, 8)` | Load value from memory address |
| 963 | `0x69c5ac` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x69c5ac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100009eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x69c5ac` | **CAST** | `(unique, 0x10001a70, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 966 | `0x69c5ac` | **CAST** | `(unique, 0x10001a78, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 967 | `0x69c5b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 968 | `0x69c5b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 969 | `0x69c5b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 970 | `0x69c5b4` | **CBRANCH** | `` | `(ram, 0x69c5f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 971 | `0x69c5b4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 972 | `0x69c5b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 973 | `0x69c5b8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 974 | `0x69c5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 975 | `0x69c5c4` | **CBRANCH** | `` | `(ram, 0x69c694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 976 | `0x69c5c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 977 | `0x69c5c8` | **PTRADD** | `(unique, 0x100009fb, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x69c5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x69c5cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 980 | `0x69c5cc` | **CBRANCH** | `` | `(ram, 0x69c690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 981 | `0x69c5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a80, 8)` | Load value from memory address |
| 982 | `0x69c5d0` | **PTRADD** | `(unique, 0x10000a0b, 8)` | `(register, 0x4048, 8), (const, 0x73, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x69c5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x69c5d0` | **CAST** | `(unique, 0x10001a80, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 985 | `0x69c5d4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 986 | `0x69c5dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 987 | `0x69c5dc` | **CBRANCH** | `` | `(ram, 0x69c694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 988 | `0x69c5e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 989 | `0x69c5e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 990 | `0x69c5e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 991 | `0x69c5ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x604, 4)` | Bitwise AND |
| 992 | `0x69c5f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 993 | `0x69c5f0` | **CBRANCH** | `` | `(ram, 0x69c604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 994 | `0x69c5f8` | **CBRANCH** | `` | `(ram, 0x69c644, 1), (unique, 0x10000664, 1)` | Conditional branch based on boolean condition |
| 995 | `0x69c5f8` | **BOOL_NEGATE** | `(unique, 0x10000664, 1)` | `(unique, 0x10000663, 1)` | Boolean NOT (logical negation) |
| 996 | `0x69c5fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 997 | `0x69c600` | **CBRANCH** | `` | `(ram, 0x69c644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x69c604` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 999 | `0x69c608` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1000 | `0x69c608` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1001 | `0x69c608` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1002 | `0x69c608` | **CBRANCH** | `` | `(ram, 0x69c698, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x69c60c` | **LOAD** | `(unique, 0x10001a88, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1004 | `0x69c60c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x69c60c` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x69c60c` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x69c60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ec, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x69c60c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a88, 8)` | Type cast without changing bit representation |
| 1009 | `0x69c610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 1010 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x69c610` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x69c610` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x69c610` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x69c610` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x69c610` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x69c610` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x69c610` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x69c610` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x69c610` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x69c610` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x69c610` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x69c610` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x69c610` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x69c610` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x69c610` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x69c618` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1032 | `0x69c618` | **CBRANCH** | `` | `(ram, 0x69c674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x69c624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 1034 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x69c624` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x69c624` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x69c624` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x69c624` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x69c624` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x69c624` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x69c624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x69c624` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x69c624` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x69c624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x69c624` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x69c624` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x69c624` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x69c624` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x69c624` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xd2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x69c630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 1056 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x69c630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x69c630` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x69c630` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x69c630` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x69c630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x69c630` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x69c630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x69c630` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x69c630` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x69c630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x69c630` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x69c630` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x69c630` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x69c630` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x69c630` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x69c634` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1078 | `0x69c63c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1079 | `0x69c63c` | **PTRADD** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x69c63c` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a33, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x69c63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x69c640` | **BRANCH** | `` | `(ram, 0x69c6ac, 1)` | Unconditional jump to target address |
| 1083 | `0x69c644` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1084 | `0x69c644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x69c648` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1086 | `0x69c648` | **CBRANCH** | `` | `(ram, 0x69d214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x69c64c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1088 | `0x69c64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x69c650` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x69c658` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 1091 | `0x69c658` | **CBRANCH** | `` | `(ram, 0x69c5bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x69c660` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1093 | `0x69c660` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1094 | `0x69c660` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1095 | `0x69c668` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x604, 4)` | Bitwise AND |
| 1096 | `0x69c66c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1097 | `0x69c66c` | **CBRANCH** | `` | `(ram, 0x69c5b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x69c674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x69c674` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x69c674` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x69c674` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(unique, 0x10001304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x69c674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001641, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x69c678` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x69c678` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0x10000a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x69c678` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(unique, 0x10001314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x69c678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001651, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x69c67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x69c680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1109 | `0x69c684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x69c684` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019cb, 8), (unique, 0x100019d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x69c684` | **COPY** | `(unique, 0x100019cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1112 | `0x69c684` | **COPY** | `(unique, 0x100019d3, 8)` | `(unique, 0x10001a90, 8)` | Direct copy/assignment of a value |
| 1113 | `0x69c684` | **CAST** | `(unique, 0x10001a90, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1114 | `0x69c688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1115 | `0x69c688` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x69c688` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x10000a83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x69c688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x69c68c` | **BRANCH** | `` | `(ram, 0x69c6ac, 1)` | Unconditional jump to target address |
| 1119 | `0x69c690` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1120 | `0x69c694` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1121 | `0x69c694` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1122 | `0x69c694` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1123 | `0x69c694` | **CBRANCH** | `` | `(ram, 0x69c60c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x69c694` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100010f3, 4), (unique, 0x100010f3, 4), (register, 0x40b0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x69c698` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x69c69c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1127 | `0x69c69c` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x69c69c` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x10000a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x69c69c` | **PTRSUB** | `(unique, 0x10001669, 8)` | `(unique, 0x10001334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x69c69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001669, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x69c6a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000753, 8)` | Direct function call |
| 1132 | `0x69c6a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1133 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x69c6a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x69c6a8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x69c6a8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x69c6a8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x69c6a8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x69c6a8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x69c6a8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x69c6a8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x69c6a8` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(const, 0x0, 8), (const, 0xd88d98, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x69c6a8` | **PTRADD** | `(unique, 0x10000753, 8)` | `(unique, 0x1000074b, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x69c6ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x69c6ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x69c6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x69c6ac` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x69c6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1180 | `0x69c6b4` | **CBRANCH** | `` | `(ram, 0x69c6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1181 | `0x69c6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1182 | `0x69c6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x69c6bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 1184 | `0x69c6c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 1185 | `0x69c6c4` | **CBRANCH** | `` | `(ram, 0x69c6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x69c6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1187 | `0x69c6c8` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x69c6c8` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x10000ab3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x69c6c8` | **PTRSUB** | `(unique, 0x10001679, 8)` | `(unique, 0x10001344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x69c6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001679, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x69c6cc` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x69c6cc` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x10000ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x69c6cc` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(unique, 0x10001354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x69c6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x69c6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x69c6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1197 | `0x69c6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x69c6e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019bb, 8), (unique, 0x100019c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x69c6e0` | **COPY** | `(unique, 0x100019bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1200 | `0x69c6e0` | **COPY** | `(unique, 0x100019c3, 8)` | `(unique, 0x10001a98, 8)` | Direct copy/assignment of a value |
| 1201 | `0x69c6e0` | **CAST** | `(unique, 0x10001a98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1202 | `0x69c6e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1203 | `0x69c6e4` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x69c6e4` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x69c6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x69c6e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 1207 | `0x69c6ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1208 | `0x69c6f0` | **CBRANCH** | `` | `(ram, 0x69c6fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x69c6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aa0, 8)` | Load value from memory address |
| 1210 | `0x69c6f4` | **CAST** | `(unique, 0x10001aa0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1211 | `0x69c6f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 1212 | `0x69c6f8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1213 | `0x69c6fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1214 | `0x69c6fc` | **CBRANCH** | `` | `(ram, 0x69c718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x69c6fc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x81f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x69c70c` | **CALL** | `` | `(ram, 0x3202b0, 8), (unique, 0x1000075b, 8), (unique, 0x10001aa8, 8)` | Direct function call |
| 1217 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x69c70c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x69c70c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x69c70c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x69c70c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x69c70c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x69c70c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x69c70c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x69c70c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x69c70c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x69c70c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x69c70c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x69c70c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x69c70c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x69c70c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x69c70c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x69c70c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x69c70c` | **PTRSUB** | `(unique, 0x10001aa8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1240 | `0x69c710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1241 | `0x69c710` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x69c710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aeb, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x69c714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1244 | `0x69c714` | **CBRANCH** | `` | `(ram, 0x69c47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x69c718` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1246 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x69c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x69c718` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x69c718` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x69c718` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x69c718` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x69c718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000137c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x69c71c` | **INT_EQUAL** | `(unique, 0x100010fb, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1271 | `0x69c71c` | **CBRANCH** | `` | `(ram, 0x69c734, 1), (unique, 0x100010fb, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x100010fc, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001104, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001108, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001110, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001114, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001118, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001120, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001124, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001128, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001130, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001138, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001140, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001144, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001148, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x1000114a, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x1000114e, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001152, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001153, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001154, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x10001158, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x1000115c, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x69c71c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x69c720` | **LOAD** | `(unique, 0x10001ac0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x69c720` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x69c720` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x69c720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000138c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x69c720` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ac0, 8)` | Type cast without changing bit representation |
| 1299 | `0x69c724` | **CALL** | `` | `(ram, 0x69bf84, 8), (register, 0x4000, 8)` | Direct function call |
| 1300 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100010fc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001104, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001108, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10001110, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001114, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001118, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x69c724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001120, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x69c724` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(unique, 0x10001124, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x69c724` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(unique, 0x10001128, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x69c724` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(unique, 0x10001130, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x69c724` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10001138, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x69c724` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(unique, 0x10001140, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x69c724` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10001144, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x69c724` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(unique, 0x10001148, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x69c724` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x1000114a, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x69c724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000114e, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x69c724` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x10001152, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x69c724` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(unique, 0x10001153, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x69c724` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(unique, 0x10001154, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x69c724` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x10001158, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x69c724` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(unique, 0x1000115c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x69c728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1322 | `0x69c728` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x69c728` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x69c728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000139c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x69c72c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001ac8, 8), (const, 0x800000, 8)` | Bitwise OR |
| 1326 | `0x69c72c` | **CAST** | `(unique, 0x10001ac8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1327 | `0x69c730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ad0, 8)` | Store value to memory address |
| 1328 | `0x69c730` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x69c730` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x69c730` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x69c730` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x69c730` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x69c730` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x69c730` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x69c730` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x69c730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x69c730` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x69c730` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x69c730` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x69c730` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x69c730` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x69c730` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x69c730` | **PTRSUB** | `(unique, 0x100013ac, 8)` | `(unique, 0x10000b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x69c730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013ac, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x69c730` | **CAST** | `(unique, 0x10001ad0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1346 | `0x69c734` | **LOAD** | `(unique, 0x10001ad8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1347 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100010fc, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001104, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001108, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10001110, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001114, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001118, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x69c734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001120, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x69c734` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(unique, 0x10001124, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(unique, 0x10001128, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(unique, 0x10001130, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10001138, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(unique, 0x10001140, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10001144, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(unique, 0x10001148, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x1000114a, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000114e, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(unique, 0x10001152, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(unique, 0x10001153, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(unique, 0x10001154, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x10001158, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x69c734` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(unique, 0x1000115c, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x69c734` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x69c734` | **PTRSUB** | `(unique, 0x100013bc, 8)` | `(unique, 0x10000b3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x69c734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013bc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x69c734` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ad8, 8)` | Type cast without changing bit representation |
| 1372 | `0x69c738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 1373 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x69c738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x69c738` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x69c738` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x69c738` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x69c738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x69c738` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x69c738` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x69c738` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x69c738` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x69c738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x69c738` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x69c738` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x69c738` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x69c738` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x69c738` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x69c740` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1395 | `0x69c744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1396 | `0x69c744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x69c750` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001ae0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1398 | `0x69c750` | **CBRANCH** | `` | `(ram, 0x69c78c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x69c750` | **CAST** | `(unique, 0x10001ae0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1400 | `0x69c754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x69c754` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x69c754` | **PTRSUB** | `(unique, 0x100013cc, 8)` | `(unique, 0x10000b53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x69c754` | **PTRSUB** | `(unique, 0x100016c9, 8)` | `(unique, 0x100013cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x69c754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x69c758` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x69c758` | **PTRSUB** | `(unique, 0x100013dc, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x69c758` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0x100013dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x69c758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x69c75c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x69c760` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x69c764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x69c768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1413 | `0x69c76c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x69c76c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019fb, 8), (unique, 0x10001a03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x69c76c` | **COPY** | `(unique, 0x100019fb, 8)` | `(unique, 0x10001ae4, 8)` | Direct copy/assignment of a value |
| 1416 | `0x69c76c` | **COPY** | `(unique, 0x10001a03, 8)` | `(unique, 0x10001aec, 8)` | Direct copy/assignment of a value |
| 1417 | `0x69c76c` | **CAST** | `(unique, 0x10001ae4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1418 | `0x69c76c` | **CAST** | `(unique, 0x10001aec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1419 | `0x69c774` | **LOAD** | `(unique, 0x1000064d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1420 | `0x69c778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f500, 8), (unique, 0x10001af4, 12), (register, 0x4000, 8), ...` | Direct function call |
| 1421 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x69c778` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x69c778` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x69c778` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x69c778` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x69c778` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x69c778` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x69c778` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x69c778` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x69c778` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x69c778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x69c778` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x69c778` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x69c778` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x69c778` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x69c778` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x69c778` | **CAST** | `(unique, 0x10001af4, 12)` | `(unique, 0x1000064d, 12)` | Type cast without changing bit representation |
| 1444 | `0x69c77c` | **CBRANCH** | `` | `(ram, 0x69c78c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1445 | `0x69c780` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 1446 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x69c780` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x69c780` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x69c780` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x69c780` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x69c780` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x69c780` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x69c780` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x69c780` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x69c780` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x69c780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x69c780` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x69c780` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x69c780` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x69c780` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x69c780` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x69c784` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1469 | `0x69c788` | **BRANCH** | `` | `(ram, 0x69c790, 1)` | Unconditional jump to target address |
| 1470 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x69c78c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x69c78c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x69c78c` | **COPY** | `(unique, 0x100006d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1493 | `0x69c790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1494 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x69c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x69c790` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x69c790` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x69c790` | **MULTIEQUAL** | `(unique, 0x100006d1, 1)` | `(unique, 0x3f800, 1), (unique, 0x100006d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x69c790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x69c794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 1519 | `0x69c798` | **CBRANCH** | `` | `(ram, 0x69c7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x69c79c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1521 | `0x69c79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x69c7a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1523 | `0x69c7a0` | **CBRANCH** | `` | `(ram, 0x69c7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x69c7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x69c7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x69c7a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1527 | `0x69c7ac` | **CBRANCH** | `` | `(ram, 0x69c7c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1528 | `0x69c7b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1529 | `0x69c7b0` | **CBRANCH** | `` | `(ram, 0x69c7d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x69c7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001849, 8)` | Load value from memory address |
| 1531 | `0x69c7b4` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x69c7b4` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(unique, 0x10000ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x69c7b4` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(unique, 0x100013ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x69c7b4` | **PTRSUB** | `(unique, 0x10001849, 8)` | `(unique, 0x100016e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x69c7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1536 | `0x69c7b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x69c7bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1538 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x69c7bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x69c7bc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x69c7bc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x69c7bc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x69c7bc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x69c7bc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x69c7bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x69c7bc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x69c7c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1561 | `0x69c7c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1562 | `0x69c7c0` | **CBRANCH** | `` | `(ram, 0x69c7d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x69c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x69c7c4` | **COPY** | `(unique, 0x1000068d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1572 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x69c7c4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x69c7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1587 | `0x69c7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x69c7d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x69c7d4` | **COPY** | `(unique, 0x1000068a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1597 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x69c7d4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x69c7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1612 | `0x69c7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x69c7dc` | **INT_NOTEQUAL** | `(unique, 0x10001168, 1)` | `(unique, 0x10001160, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1614 | `0x69c7dc` | **CBRANCH** | `` | `(ram, 0x69c824, 1), (unique, 0x10001168, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001160, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001169, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001171, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001175, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x1000117d, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001181, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001185, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x1000118d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001191, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001195, 1)` | `(unique, 0x1000068a, 1), (unique, 0x1000068d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x10001196, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x1000119a, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011a2, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011aa, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011b2, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011b6, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011ba, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011bc, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011c0, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011c4, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011c5, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011c6, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011ca, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x69c7dc` | **MULTIEQUAL** | `(unique, 0x100011ce, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x69c7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1640 | `0x69c7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x69c7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc3, 8)` | Load value from memory address |
| 1642 | `0x69c7ec` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x69c7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100006db, 8)` | Direct function call |
| 1644 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10001169, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001171, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10001175, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000117d, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001181, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001185, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000118d, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x69c7f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001191, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x69c7f0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(unique, 0x10001196, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x69c7f0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(unique, 0x1000119a, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x69c7f0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(unique, 0x100011a2, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100011aa, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(unique, 0x100011b2, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100011b6, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(unique, 0x100011ba, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x100011bc, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100011c0, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x100011c4, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x69c7f0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(unique, 0x100011c5, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x69c7f0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(unique, 0x100011c6, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x69c7f0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x100011ca, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x69c7f0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(unique, 0x100011ce, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x69c7f0` | **COPY** | `(unique, 0x100006db, 8)` | `(const, 0x855bfe, 8)` | Direct copy/assignment of a value |
| 1667 | `0x69c7f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1668 | `0x69c7f8` | **CBRANCH** | `` | `(ram, 0x69c81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x69c7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1670 | `0x69c7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x69c808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1672 | `0x69c808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x69c80c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8)` | Load value from memory address |
| 1674 | `0x69c80c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x69c810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100006d3, 8)` | Direct function call |
| 1676 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x69c810` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x69c810` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x69c810` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x69c810` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x69c810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x69c810` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x69c810` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x69c810` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x69c810` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x69c810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x69c810` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x69c810` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x69c810` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x69c810` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x69c810` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x69c810` | **COPY** | `(unique, 0x100006d3, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 1699 | `0x69c814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1700 | `0x69c818` | **CBRANCH** | `` | `(ram, 0x69c824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x69c81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x69c81c` | **COPY** | `(unique, 0x1000068b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1710 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x69c81c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x69c820` | **COPY** | `(unique, 0x100006d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1725 | `0x69c824` | **CBRANCH** | `` | `(ram, 0x69c82c, 1), (unique, 0x10000688, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x69c824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x69c824` | **MULTIEQUAL** | `(unique, 0x10000688, 1)` | `(unique, 0x10001195, 1), (unique, 0x1000068b, 1), (unique, 0x10001195...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x69c824` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (unique, 0x10001196, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (unique, 0x1000119a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (unique, 0x100011a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x100011aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (unique, 0x100011b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100011b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (unique, 0x100011ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (unique, 0x100011bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100011c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (unique, 0x100011c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (unique, 0x100011c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (unique, 0x100011c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (unique, 0x100011ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x69c824` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (unique, 0x100011ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x69c824` | **MULTIEQUAL** | `(unique, 0x100006cf, 1)` | `(unique, 0x100006d1, 1), (unique, 0x100006d0, 1), (unique, 0x100006d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x69c828` | **CBRANCH** | `` | `(ram, 0x69ca80, 1), (unique, 0x100006cf, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x69c82c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1752 | `0x69c830` | **CBRANCH** | `` | `(ram, 0x69c858, 1), (unique, 0x10000688, 1)` | Conditional branch based on boolean condition |
| 1753 | `0x69c834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1754 | `0x69c834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x69c838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1756 | `0x69c838` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x69c838` | **PTRSUB** | `(unique, 0x100013f4, 8)` | `(unique, 0x10000beb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x69c838` | **PTRSUB** | `(unique, 0x100016f1, 8)` | `(unique, 0x100013f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x69c838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x69c83c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001404, 8)` | Load value from memory address |
| 1761 | `0x69c83c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1762 | `0x69c83c` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x69c83c` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x69c83c` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x69c83c` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x69c83c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bfb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x69c83c` | **PTRSUB** | `(unique, 0x10001414, 8)` | `(unique, 0x10000c13, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x69c83c` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(unique, 0x10001414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x69c83c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x69c840` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1771 | `0x69c840` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x69c840` | **PTRSUB** | `(unique, 0x10001424, 8)` | `(unique, 0x10000c23, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x69c840` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(unique, 0x10001424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x69c840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x69c844` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1776 | `0x69c844` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1777 | `0x69c844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x69c844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x69c848` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1780 | `0x69c848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x69c84c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1782 | `0x69c850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1783 | `0x69c850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1784 | `0x69c854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1785 | `0x69c854` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1786 | `0x69c858` | **CBRANCH** | `` | `(ram, 0x69c878, 1), (unique, 0x100006cf, 1)` | Conditional branch based on boolean condition |
| 1787 | `0x69c858` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x69c858` | **COPY** | `(unique, 0x10001a0b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1789 | `0x69c864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1790 | `0x69c868` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1791 | `0x69c870` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1792 | `0x69c870` | **CBRANCH** | `` | `(ram, 0x69c878, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x69c870` | **COPY** | `(unique, 0x10001a0f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1794 | `0x69c874` | **COPY** | `(unique, 0x10001a13, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1795 | `0x69c878` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001a0b, 4), (unique, 0x10001a0f, 4), (unique, 0x10001a13...` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x69c884` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1797 | `0x69c888` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1798 | `0x69c88c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1799 | `0x69c890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1800 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x69c890` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x69c890` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x69c890` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x69c890` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x69c890` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x69c890` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x69c890` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x69c890` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x69c890` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x69c890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x69c890` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x69c890` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x69c890` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x69c890` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x69c890` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x69c89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1822 | `0x69c8a0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1823 | `0x69c8a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1824 | `0x69c8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1825 | `0x69c8a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1826 | `0x69c8ac` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1827 | `0x69c8ac` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1828 | `0x69c8ac` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1829 | `0x69c8b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1830 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x69c8b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x69c8b0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x69c8b0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x69c8b0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x69c8b0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x69c8b0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x69c8b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x69c8b0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x69c8b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1852 | `0x69c8b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1853 | `0x69c8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1854 | `0x69c8bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1855 | `0x69c8c0` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1856 | `0x69c8c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1857 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10001a1b, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x69c8c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10001a1f, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x69c8c4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x69c8c4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x69c8c4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x69c8c4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x69c8c4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x69c8c4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x69c8c4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x69c8c4` | **COPY** | `(unique, 0x10001a1b, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 1880 | `0x69c8c4` | **COPY** | `(unique, 0x10001a1f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1881 | `0x69c8c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1882 | `0x69c8cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1883 | `0x69c8d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1884 | `0x69c8d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1885 | `0x69c8e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1886 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x69c8e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x69c8e0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x69c8e0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x69c8e0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x69c8e0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x69c8e0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x69c8e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x69c8e0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x69c8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 1910 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x69c8ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x69c8ec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x69c8ec` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x69c8ec` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x69c8ec` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x69c8ec` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x69c8ec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x69c8ec` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x69c8f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1934 | `0x69c8f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x69c8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x69c900` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b00, 8), (c...` | Direct function call |
| 1937 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x69c900` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x69c900` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x69c900` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x69c900` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x69c900` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x69c900` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x69c900` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x69c900` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x69c900` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x69c900` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x69c900` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x69c900` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x69c900` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x69c900` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x69c900` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x69c900` | **CAST** | `(unique, 0x10001b00, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1961 | `0x69c90c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1962 | `0x69c910` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1963 | `0x69c914` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1964 | `0x69c918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1965 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x69c918` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x69c918` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x69c918` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x69c918` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x69c918` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x69c918` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x69c918` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x69c918` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x69c918` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x69c918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x69c918` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x69c918` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x69c918` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x69c918` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x69c918` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x69c91c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1989 | `0x69c920` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1990 | `0x69c924` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1991 | `0x69c928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1992 | `0x69c928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1993 | `0x69c92c` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1994 | `0x69c92c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1995 | `0x69c930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1996 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x69c930` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x69c930` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x69c930` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x69c930` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x69c930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x69c930` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x69c930` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x69c930` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x69c930` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x69c930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x69c930` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x69c930` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x69c930` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x69c930` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x69c930` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x69c934` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2019 | `0x69c938` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2020 | `0x69c93c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2021 | `0x69c93c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2022 | `0x69c940` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2023 | `0x69c940` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 2024 | `0x69c940` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2025 | `0x69c944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2026 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x69c944` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x69c944` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x69c944` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x69c944` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x69c944` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x69c944` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x69c944` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x69c944` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x69c944` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x69c944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x69c944` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x69c944` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x69c944` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x69c944` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x69c944` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x69c948` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2049 | `0x69c94c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2050 | `0x69c950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2051 | `0x69c950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2052 | `0x69c960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 2053 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x69c960` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x69c960` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x69c960` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x69c960` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x69c960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x69c960` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x69c960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x69c960` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x69c960` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x69c960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x69c960` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x69c960` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x69c960` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x69c960` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x69c960` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x69c96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2076 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x69c96c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x69c96c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x69c96c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x69c96c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x69c96c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x69c96c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x69c96c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x69c96c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x69c96c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x69c96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x69c96c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x69c96c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x69c96c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x69c96c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x69c96c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x69c970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2099 | `0x69c974` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2100 | `0x69c978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x69c980` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b08, 8), (c...` | Direct function call |
| 2102 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x69c980` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x69c980` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x69c980` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x69c980` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x69c980` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x69c980` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x69c980` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x69c980` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x69c980` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x69c980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x69c980` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x69c980` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x69c980` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x69c980` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x69c980` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x69c980` | **CAST** | `(unique, 0x10001b08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2125 | `0x69c98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x15, 4)` | Direct function call |
| 2126 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x69c98c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x69c98c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x69c98c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x69c98c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x69c98c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x69c98c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x69c98c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x69c98c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x69c98c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x69c98c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x69c98c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x69c98c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x69c98c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x69c98c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x69c98c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x69c998` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2149 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x69c998` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x69c998` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x69c998` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x69c998` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x69c998` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x69c998` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x69c998` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x69c998` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x69c998` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x69c998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x69c998` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x69c998` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x69c998` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x69c998` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x69c998` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x69c99c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2172 | `0x69c9a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2173 | `0x69c9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x69c9ac` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b10, 8), (c...` | Direct function call |
| 2175 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x69c9ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x69c9ac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x69c9ac` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x69c9ac` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x69c9ac` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x69c9ac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x69c9ac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x69c9ac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x69c9ac` | **CAST** | `(unique, 0x10001b10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2198 | `0x69c9b0` | **CBRANCH** | `` | `(ram, 0x69c9c0, 1), (unique, 0x10000688, 1)` | Conditional branch based on boolean condition |
| 2199 | `0x69c9b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2200 | `0x69c9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x69c9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 2202 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x69c9b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x69c9b8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x69c9b8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x69c9b8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x69c9b8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x69c9b8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x69c9b8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x69c9b8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x69c9bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2225 | `0x69c9bc` | **CBRANCH** | `` | `(ram, 0x69c9ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2226 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x69c9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x69c9c0` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x69c9c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 2249 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x69c9c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x69c9c8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x69c9c8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x69c9c8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x69c9c8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x69c9c8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x69c9c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x69c9c8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x69c9d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2272 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x69c9d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x69c9d4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x69c9d4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x69c9d4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x69c9d4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x69c9d4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x69c9d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x69c9d4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x69c9d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2295 | `0x69c9dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2296 | `0x69c9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x69c9e8` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b18, 8), (c...` | Direct function call |
| 2298 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x69c9e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x69c9e8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x69c9e8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x69c9e8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x69c9e8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x69c9e8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x69c9e8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x69c9e8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x69c9e8` | **CAST** | `(unique, 0x10001b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2321 | `0x69c9ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2322 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x69c9ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x69c9ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x69c9ec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x69c9ec` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x69c9ec` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x69c9ec` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x69c9ec` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x69c9ec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x69c9ec` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x69c9ec` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x69c9f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2367 | `0x69c9f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2368 | `0x69c9f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2369 | `0x69c9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2370 | `0x69c9fc` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2371 | `0x69c9fc` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 2372 | `0x69c9fc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2373 | `0x69ca00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2374 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x69ca00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x69ca00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x69ca00` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x69ca00` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x69ca00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x69ca00` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x69ca00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x69ca00` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x69ca00` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x69ca00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x69ca00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x69ca00` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x69ca00` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x69ca00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x69ca00` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x69ca04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2397 | `0x69ca08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2398 | `0x69ca0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2399 | `0x69ca0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2400 | `0x69ca10` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2401 | `0x69ca10` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 2402 | `0x69ca10` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2403 | `0x69ca14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2404 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x69ca14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x69ca14` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x69ca14` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x69ca14` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x69ca14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x69ca14` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x69ca14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x69ca14` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x69ca14` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x69ca14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x69ca14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x69ca14` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x69ca14` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x69ca14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x69ca14` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x69ca18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2427 | `0x69ca1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2428 | `0x69ca20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2429 | `0x69ca20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2430 | `0x69ca30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 2431 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x69ca30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x69ca30` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x69ca30` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x69ca30` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x69ca30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x69ca30` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x69ca30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x69ca30` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x69ca30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x69ca30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x69ca30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x69ca30` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x69ca30` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x69ca30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x69ca30` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x69ca3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2454 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x69ca3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x69ca3c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x69ca3c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x69ca3c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x69ca3c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x69ca3c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x69ca3c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x69ca3c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x69ca40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2477 | `0x69ca44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2478 | `0x69ca48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x69ca50` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b20, 8), (c...` | Direct function call |
| 2480 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x69ca50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x69ca50` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x69ca50` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x69ca50` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x69ca50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x69ca50` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x69ca50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x69ca50` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x69ca50` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x69ca50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x69ca50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x69ca50` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x69ca50` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x69ca50` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x69ca50` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x69ca50` | **CAST** | `(unique, 0x10001b20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2503 | `0x69ca5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 2504 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x69ca5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x69ca5c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x69ca5c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x69ca5c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x69ca5c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x69ca5c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x69ca5c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x69ca5c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x69ca68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2527 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x69ca68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x69ca68` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x69ca68` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x69ca68` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x69ca68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x69ca68` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x69ca68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x69ca68` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x69ca68` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x69ca68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x69ca68` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x69ca68` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x69ca68` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x69ca68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x69ca68` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x69ca6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2550 | `0x69ca70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2551 | `0x69ca74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x69ca7c` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b28, 8), (c...` | Direct function call |
| 2553 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x69ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x69ca7c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x69ca7c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x69ca7c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x69ca7c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x69ca7c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x69ca7c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x69ca7c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x69ca7c` | **CAST** | `(unique, 0x10001b28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2576 | `0x69ca80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2577 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x69ca80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x69ca80` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x69ca80` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x69ca80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x69ca84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001b30, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2602 | `0x69ca84` | **CBRANCH** | `` | `(ram, 0x69cb4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2603 | `0x69ca84` | **CAST** | `(unique, 0x10001b30, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2604 | `0x69ca88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2605 | `0x69ca88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x69ca8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2607 | `0x69ca90` | **CBRANCH** | `` | `(ram, 0x69cb4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2608 | `0x69ca9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 2609 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x69ca9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x69ca9c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x69ca9c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x69ca9c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x69ca9c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x69ca9c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x69ca9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x69ca9c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x69caa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2632 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x69caa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x69caa8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x69caa8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x69caa8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x69caa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x69caa8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x69caa8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x69caa8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x69caa8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x69caa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x69caa8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x69caa8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x69caa8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x69caa8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x69caa8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x69caac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2655 | `0x69cab0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x69cab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x69cabc` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 2658 | `0x69cabc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2659 | `0x69cabc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2660 | `0x69cac0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2661 | `0x69cac4` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b31, 8), (c...` | Direct function call |
| 2662 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x69cac4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x69cac4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x69cac4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x69cac4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x69cac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x69cac4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x69cac4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x69cac4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x69cac4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x69cac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x69cac4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x69cac4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x69cac4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x69cac4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x69cac4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x69cac4` | **CAST** | `(unique, 0x10001b31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2685 | `0x69cad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 2686 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x69cad0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x69cad0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x69cad0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x69cad0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x69cad0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x69cad0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x69cad0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x69cad0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x69cad0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x69cad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x69cad0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x69cad0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x69cad0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x69cad0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x69cad0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x69cadc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2709 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x69cadc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x69cadc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x69cadc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x69cadc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x69cadc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x69cadc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x69cadc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x69cadc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x69cadc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x69cadc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x69cadc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x69cadc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x69cadc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x69cadc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x69cadc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x69cae0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2732 | `0x69cae4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2733 | `0x69cae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x69caf0` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b39, 8), (c...` | Direct function call |
| 2735 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x69caf0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x69caf0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x69caf0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x69caf0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x69caf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x69caf0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x69caf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x69caf0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x69caf0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x69caf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x69caf0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x69caf0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x69caf0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x69caf0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x69caf0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x69caf0` | **CAST** | `(unique, 0x10001b39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2758 | `0x69cafc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 2759 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x69cafc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x69cafc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x69cafc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x69cafc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x69cafc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x69cafc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x69cafc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x69cafc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x69cafc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x69cafc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x69cafc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x69cafc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x69cafc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x69cafc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x69cafc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x69cb08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2782 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x69cb08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x69cb08` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x69cb08` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x69cb08` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x69cb08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x69cb08` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x69cb08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x69cb08` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x69cb08` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x69cb08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x69cb08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x69cb08` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x69cb08` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x69cb08` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x69cb08` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x69cb0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2805 | `0x69cb10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x69cb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x69cb1c` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b41, 8), (c...` | Direct function call |
| 2808 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x69cb1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x69cb1c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x69cb1c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x69cb1c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x69cb1c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x69cb1c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x69cb1c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x69cb1c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x69cb1c` | **CAST** | `(unique, 0x10001b41, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2831 | `0x69cb28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 2832 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x69cb28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x69cb28` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x69cb28` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x69cb28` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x69cb28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x69cb28` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x69cb28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x69cb28` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x69cb28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x69cb28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x69cb28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x69cb28` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x69cb28` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x69cb28` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x69cb28` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x69cb34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2855 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x69cb34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x69cb34` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x69cb34` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x69cb34` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x69cb34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x69cb34` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x69cb34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x69cb34` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x69cb34` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x69cb34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x69cb34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x69cb34` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x69cb34` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x69cb34` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x69cb34` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x69cb38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2878 | `0x69cb3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2879 | `0x69cb40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x69cb48` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x24100, 8), (unique, 0x10001b49, 8), (c...` | Direct function call |
| 2881 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x69cb48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x69cb48` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x69cb48` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x69cb48` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x69cb48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x69cb48` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x69cb48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x69cb48` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x69cb48` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x69cb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x69cb48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x69cb48` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x69cb48` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x69cb48` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x69cb48` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x69cb48` | **CAST** | `(unique, 0x10001b49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2904 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x69cb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x69cb4c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x69cb5c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2927 | `0x69cb60` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2928 | `0x69cb60` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2929 | `0x69cb60` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2930 | `0x69cb64` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2931 | `0x69cb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x69cb6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 2933 | `0x69cb6c` | **CBRANCH** | `` | `(ram, 0x69cc34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2934 | `0x69cb74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 2935 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x69cb74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x69cb74` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x69cb74` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x69cb74` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x69cb74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x69cb74` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x69cb74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x69cb74` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x69cb74` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x69cb74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x69cb74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x69cb74` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x69cb74` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x69cb74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x69cb74` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x69cb7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2960 | `0x69cb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x69cb88` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 2962 | `0x69cb90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2963 | `0x69cb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x69cb94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2965 | `0x69cb94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2966 | `0x69cb98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10001b51, 4)` | Unsigned integer less-than (<) |
| 2967 | `0x69cb98` | **CAST** | `(unique, 0x10001b51, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2968 | `0x69cb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2969 | `0x69cb9c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x69cb9c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x69cb9c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x69cb9c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x69cb9c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x69cb9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x69cb9c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x69cb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x69cba0` | **CBRANCH** | `` | `(ram, 0x69cc04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2985 | `0x69cbac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12e, 4)` | Direct function call |
| 2986 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x69cbac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x69cbac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x69cbac` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x69cbac` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x69cbac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x69cbac` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x69cbac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x69cbac` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x69cbac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x69cbac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x69cbac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x69cbac` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x69cbac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x69cbac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x69cbac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x69cbb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3011 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x69cbb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x69cbb8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x69cbb8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x69cbb8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x69cbb8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x69cbb8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x69cbb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x69cbb8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x69cbbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3036 | `0x69cbc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3037 | `0x69cbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x69cbd0` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3039 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x69cbd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x69cbd0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x69cbd0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x69cbd0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x69cbd0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x69cbd0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x69cbd0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x69cbd0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x69cbdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x12d, 4)` | Direct function call |
| 3064 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x69cbdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x69cbdc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x69cbdc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x69cbdc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x69cbdc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x69cbdc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x69cbdc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x69cbdc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x69cbe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3089 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x69cbe8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x69cbe8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x69cbe8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x69cbe8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x69cbe8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x69cbe8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x69cbe8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x69cbe8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x69cbec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3114 | `0x69cbf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3115 | `0x69cbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x69cc00` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3117 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x69cc00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x69cc00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x69cc00` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x69cc00` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x69cc00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x69cc00` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x69cc00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x69cc00` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x69cc00` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x69cc00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x69cc00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x69cc00` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x69cc00` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x69cc00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x69cc00` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x69cc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x69cc04` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x69cc0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0xc9, 4)` | Direct function call |
| 3166 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x69cc0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x69cc0c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x69cc0c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x69cc0c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x69cc0c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x69cc0c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x69cc0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x69cc0c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x69cc18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3191 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x69cc18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x69cc18` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x69cc18` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x69cc18` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x69cc18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x69cc18` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x69cc18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x69cc18` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x69cc18` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x69cc18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x69cc18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x69cc18` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x69cc18` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x69cc18` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x69cc18` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x69cc1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3216 | `0x69cc20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3217 | `0x69cc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x69cc30` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3219 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x69cc30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x69cc30` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x69cc30` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x69cc30` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x69cc30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x69cc30` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x69cc30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x69cc30` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x69cc30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x69cc30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x69cc30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x69cc30` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x69cc30` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x69cc30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x69cc30` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x69cc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x69cc34` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x69cc34` | **COPY** | `(unique, 0x10001977, 4)` | `(ram, 0xe217a4, 4)` | Direct copy/assignment of a value |
| 3268 | `0x69cc44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe217a4, 4)` | Floating-point less-than |
| 3269 | `0x69cc44` | **CBRANCH** | `` | `(ram, 0x69ce80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3270 | `0x69cc48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3271 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x69cc48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x69cc48` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x69cc48` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x69cc48` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x69cc48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x69cc48` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x69cc48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x69cc48` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x69cc48` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x69cc48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x69cc48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x69cc48` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x69cc48` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x69cc48` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x69cc48` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x69cc5c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3296 | `0x69cc60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3297 | `0x69cc64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001977, 4), (unique, 0x10001977, 4)` | Floating-point addition |
| 3298 | `0x69cc68` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3299 | `0x69cc68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x10001977, 4)` | Floating-point subtraction |
| 3300 | `0x69cc74` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3b23d70a, 4)` | Floating-point multiplication |
| 3301 | `0x69cc78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2a, 4)` | Direct function call |
| 3302 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x69cc78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x69cc78` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x69cc78` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x69cc78` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x69cc78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x69cc78` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x69cc78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x69cc78` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x69cc78` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x69cc78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x69cc78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x69cc78` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x69cc78` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x69cc78` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x69cc78` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x69cc84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3327 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x69cc84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x69cc84` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x69cc84` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x69cc84` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x69cc84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x69cc84` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x69cc84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x69cc84` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x69cc84` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x69cc84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x69cc84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x69cc84` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x69cc84` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x69cc84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x69cc84` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x69cc88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3352 | `0x69cc8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3353 | `0x69cc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x69cc9c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3355 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x69cc9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x69cc9c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x69cc9c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x69cc9c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x69cc9c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x69cc9c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x69cc9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x69cc9c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x69cca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 3380 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x69cca8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x69cca8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x69cca8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x69cca8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x69cca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x69cca8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x69cca8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x69cca8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x69cca8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x69cca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x69cca8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x69cca8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x69cca8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x69cca8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x69cca8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x69ccb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3405 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x69ccb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x69ccb4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x69ccb4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x69ccb4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x69ccb4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x69ccb4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x69ccb4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x69ccb4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x69ccb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3430 | `0x69ccbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3431 | `0x69ccc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x69cccc` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3433 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x69cccc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x69cccc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x69cccc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x69cccc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x69cccc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x69cccc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x69cccc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x69cccc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x69cccc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x69cccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x69cccc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x69cccc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x69cccc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x69cccc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x69cccc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x69ccd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x21, 4)` | Direct function call |
| 3458 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x69ccd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x69ccd8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x69ccd8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x69ccd8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x69ccd8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x69ccd8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x69ccd8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x69ccd8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x69cce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3483 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x69cce4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x69cce4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x69cce4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x69cce4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x69cce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x69cce4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x69cce4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x69cce4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x69cce4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x69cce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x69cce4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x69cce4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x69cce4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x69cce4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x69cce4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x69cce8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3508 | `0x69ccec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3509 | `0x69ccf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3510 | `0x69ccfc` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3511 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x69ccfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x69ccfc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x69ccfc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x69ccfc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x69ccfc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x69ccfc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x69ccfc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x69ccfc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x69cd08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x17, 4)` | Direct function call |
| 3536 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x69cd08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x69cd08` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x69cd08` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x69cd08` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x69cd08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x69cd08` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x69cd08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x69cd08` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x69cd08` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x69cd08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x69cd08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x69cd08` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x69cd08` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x69cd08` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x69cd08` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x69cd14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3561 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x69cd14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x69cd14` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x69cd14` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x69cd14` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x69cd14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x69cd14` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x69cd14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x69cd14` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x69cd14` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x69cd14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x69cd14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x69cd14` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x69cd14` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x69cd14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x69cd14` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x69cd18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3586 | `0x69cd1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3587 | `0x69cd20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x69cd2c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3589 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x69cd2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x69cd2c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x69cd2c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x69cd2c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x69cd2c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x69cd2c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x69cd2c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x69cd2c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x69cd38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 3614 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x69cd38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x69cd38` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x69cd38` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x69cd38` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x69cd38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x69cd38` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x69cd38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x69cd38` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x69cd38` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x69cd38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x69cd38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x69cd38` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x69cd38` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x69cd38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x69cd38` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x69cd44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3639 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x69cd44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x69cd44` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x69cd44` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x69cd44` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x69cd44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x69cd44` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x69cd44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x69cd44` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x69cd44` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x69cd44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x69cd44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x69cd44` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x69cd44` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x69cd44` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x69cd44` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x69cd48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3664 | `0x69cd4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3665 | `0x69cd50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x69cd5c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3667 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x69cd5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x69cd5c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x69cd5c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x69cd5c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x69cd5c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x69cd5c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x69cd5c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x69cd5c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x69cd68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 3692 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x69cd68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x69cd68` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x69cd68` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x69cd68` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x69cd68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x69cd68` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x69cd68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x69cd68` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x69cd68` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x69cd68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x69cd68` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x69cd68` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x69cd68` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x69cd68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x69cd68` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x69cd74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3717 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x69cd74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x69cd74` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x69cd74` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x69cd74` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x69cd74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x69cd74` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x69cd74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x69cd74` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x69cd74` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x69cd74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x69cd74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x69cd74` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x69cd74` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x69cd74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x69cd74` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x69cd78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3742 | `0x69cd7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3743 | `0x69cd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x69cd8c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3745 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x69cd8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x69cd8c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x69cd8c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x69cd8c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x69cd8c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x69cd8c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x69cd8c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x69cd8c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x69cd98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x2b, 4)` | Direct function call |
| 3770 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x69cd98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x69cd98` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x69cd98` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x69cd98` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x69cd98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x69cd98` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x69cd98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x69cd98` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x69cd98` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x69cd98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x69cd98` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x69cd98` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x69cd98` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x69cd98` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x69cd98` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x69cda4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3795 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x69cda4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x69cda4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x69cda4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x69cda4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x69cda4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x69cda4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x69cda4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x69cda4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x69cda4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x69cda4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x69cda4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x69cda4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x69cda4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x69cda4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x69cda4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x69cda8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3820 | `0x69cdac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3821 | `0x69cdb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3822 | `0x69cdbc` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3823 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x69cdbc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x69cdbc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x69cdbc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x69cdbc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x69cdbc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x69cdbc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x69cdbc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x69cdbc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x69cdc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x35, 4)` | Direct function call |
| 3848 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x69cdc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x69cdc8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x69cdc8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x69cdc8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x69cdc8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x69cdc8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x69cdc8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x69cdc8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x69cdd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3873 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x69cdd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x69cdd4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x69cdd4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x69cdd4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x69cdd4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x69cdd4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x69cdd4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x69cdd4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x69cdd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3898 | `0x69cddc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3899 | `0x69cde0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3900 | `0x69cdec` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3901 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x69cdec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x69cdec` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x69cdec` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x69cdec` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x69cdec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x69cdec` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x69cdec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x69cdec` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x69cdec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x69cdec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x69cdec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x69cdec` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x69cdec` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x69cdec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x69cdec` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x69cdf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 3926 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x69cdf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x69cdf8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x69cdf8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x69cdf8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x69cdf8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x69cdf8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x69cdf8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x69cdf8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x69ce04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 3951 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x69ce04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x69ce04` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x69ce04` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x69ce04` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x69ce04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x69ce04` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x69ce04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x69ce04` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x69ce04` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x69ce04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x69ce04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x69ce04` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x69ce04` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x69ce04` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x69ce04` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x69ce08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3976 | `0x69ce0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 3977 | `0x69ce10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x69ce1c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3979 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x69ce1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x69ce1c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x69ce1c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x69ce1c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x69ce1c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x69ce1c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x69ce1c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x69ce1c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x69ce28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 4004 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x69ce28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x69ce28` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x69ce28` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x69ce28` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x69ce28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x69ce28` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x69ce28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x69ce28` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x69ce28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x69ce28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x69ce28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x69ce28` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x69ce28` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x69ce28` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x69ce28` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x69ce34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 4029 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x69ce34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x69ce34` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x69ce34` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x69ce34` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x69ce34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x69ce34` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x69ce34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x69ce34` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x69ce34` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x69ce34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x69ce34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x69ce34` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x69ce34` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x69ce34` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x69ce34` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x69ce38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4054 | `0x69ce3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 4055 | `0x69ce40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4056 | `0x69ce4c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 4057 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x69ce4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x69ce4c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x69ce4c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x69ce4c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x69ce4c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x69ce4c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x69ce4c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x69ce4c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x69ce58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 4082 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x69ce58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x69ce58` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x69ce58` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x69ce58` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x69ce58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x69ce58` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x69ce58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x69ce58` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x69ce58` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x69ce58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x69ce58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x69ce58` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x69ce58` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x69ce58` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x69ce58` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x69ce64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 4107 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x69ce64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x69ce64` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x69ce64` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x69ce64` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x69ce64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x69ce64` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x69ce64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x69ce64` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x69ce64` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x69ce64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x69ce64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x69ce64` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x69ce64` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x69ce64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x69ce64` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x69ce68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4132 | `0x69ce6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 4133 | `0x69ce70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x69ce7c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 4135 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x69ce7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x69ce7c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x69ce7c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x69ce7c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x69ce7c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x69ce7c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x69ce7c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x69ce7c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x69ce80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b55, 8)` | Load value from memory address |
| 4160 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x69ce80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x69ce80` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x69ce80` | **CAST** | `(unique, 0x10001b55, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4185 | `0x69ce84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 4186 | `0x69ce84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4187 | `0x69ce84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4188 | `0x69ce84` | **CBRANCH** | `` | `(ram, 0x69cf34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4189 | `0x69ce84` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4190 | `0x69ce88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4191 | `0x69ce88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 4192 | `0x69ce8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4193 | `0x69ce90` | **CBRANCH** | `` | `(ram, 0x69cf34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4194 | `0x69ce94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b5d, 8)` | Load value from memory address |
| 4195 | `0x69ce94` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x69ce94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4197 | `0x69ce94` | **CAST** | `(unique, 0x10001b5d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4198 | `0x69ce98` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x25, 4)` | Unsigned (logical) right bit shift |
| 4199 | `0x69ce98` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 4200 | `0x69ce98` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4201 | `0x69ce98` | **CBRANCH** | `` | `(ram, 0x69cf34, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 4202 | `0x69ce9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4203 | `0x69ce9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 4204 | `0x69cea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 4205 | `0x69cea4` | **CBRANCH** | `` | `(ram, 0x69cf34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4206 | `0x69ceb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000063b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4207 | `0x69ceb4` | **CBRANCH** | `` | `(ram, 0x69cf34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4208 | `0x69ceb4` | **INT_RIGHT** | `(unique, 0x1000063a, 1)` | `(ram, 0xcdc590, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4209 | `0x69ceb4` | **INT_AND** | `(unique, 0x1000063b, 1)` | `(unique, 0x1000063a, 1), (const, 0x1, 1)` | Bitwise AND |
| 4210 | `0x69ceb8` | **LOAD** | `(unique, 0x10001b65, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4211 | `0x69ceb8` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4212 | `0x69ceb8` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x69ceb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001444, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x69ceb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001b65, 8)` | Type cast without changing bit representation |
| 4215 | `0x69cebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 4216 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x69cebc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x69cebc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x69cebc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x69cebc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x69cebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x69cebc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x69cebc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x69cebc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x69cebc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x69cebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x69cebc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x69cebc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x69cebc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x69cebc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x69cebc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x69cec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 4239 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x69cec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x69cec8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x69cec8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x69cec8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x69cec8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x69cec8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x69cec8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x69cec8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x69cec8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x69cec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x69cec8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x69cec8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x69cec8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x69cec8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x69cec8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x69ced4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 4262 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x69ced4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x69ced4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x69ced4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x69ced4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x69ced4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x69ced4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x69ced4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x69ced4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x69ced4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x69ced4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x69ced4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x69ced4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x69ced4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x69ced4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x69ced4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x69ced8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4285 | `0x69ced8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4286 | `0x69cee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4287 | `0x69cee0` | **PTRADD** | `(unique, 0x10000e5b, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 4288 | `0x69cee0` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4289 | `0x69cee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4290 | `0x69cee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4291 | `0x69ceec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4292 | `0x69cef4` | **PTRADD** | `(unique, 0x10000e83, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 4293 | `0x69cef4` | **PTRSUB** | `(unique, 0x100018c7, 8)` | `(unique, 0x10000e83, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4294 | `0x69cef4` | **PTRSUB** | `(unique, 0x100018cf, 8)` | `(unique, 0x100018c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4295 | `0x69cef4` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(unique, 0x10000e83, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4296 | `0x69cef4` | **PTRSUB** | `(unique, 0x100018df, 8)` | `(unique, 0x100018d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4297 | `0x69cef4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 4298 | `0x69cef4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100018cf, 8)` | Load value from memory address |
| 4299 | `0x69cef4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100018df, 8)` | Load value from memory address |
| 4300 | `0x69cf08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4301 | `0x69cf08` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4302 | `0x69cf08` | **PTRSUB** | `(unique, 0x1000145c, 8)` | `(unique, 0x10000e93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4303 | `0x69cf08` | **PTRSUB** | `(unique, 0x10001729, 8)` | `(unique, 0x1000145c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4304 | `0x69cf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001729, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4305 | `0x69cf0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4306 | `0x69cf0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4307 | `0x69cf0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4308 | `0x69cf0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4309 | `0x69cf10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4310 | `0x69cf10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4311 | `0x69cf14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 4312 | `0x69cf18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 4313 | `0x69cf1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 4314 | `0x69cf20` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 4315 | `0x69cf20` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4316 | `0x69cf20` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4317 | `0x69cf28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4318 | `0x69cf28` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4319 | `0x69cf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebb, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 4320 | `0x69cf30` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x100006f3, 8), (unique, 0x10001b6d, 8),...` | Direct function call |
| 4321 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x69cf30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x69cf30` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x69cf30` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x69cf30` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x69cf30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x69cf30` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x69cf30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x69cf30` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x69cf30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x69cf30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x69cf30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x69cf30` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x69cf30` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x69cf30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x69cf30` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x69cf30` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 4346 | `0x69cf30` | **CAST** | `(unique, 0x10001b6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4347 | `0x69cf30` | **CAST** | `(unique, 0x10001b75, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4348 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x69cf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x69cf34` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x69cf4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 4373 | `0x69cf4c` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4374 | `0x69cf64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41700000, 4), (ram, 0xcbaa2c, 4)` | Floating-point less-than |
| 4375 | `0x69cf64` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4376 | `0x69cf68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b7d, 8)` | Load value from memory address |
| 4377 | `0x69cf68` | **CAST** | `(unique, 0x10001b7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4378 | `0x69cf6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4379 | `0x69cf6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4380 | `0x69cf6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4381 | `0x69cf6c` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4382 | `0x69cf6c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4383 | `0x69cf7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4384 | `0x69cf7c` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4385 | `0x69cf80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4386 | `0x69cf80` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4387 | `0x69cf80` | **PTRSUB** | `(unique, 0x10001474, 8)` | `(unique, 0x10000ecb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4388 | `0x69cf80` | **PTRSUB** | `(unique, 0x10001739, 8)` | `(unique, 0x10001474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4389 | `0x69cf80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001739, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x69cf84` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4391 | `0x69cf84` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4392 | `0x69cf84` | **PTRSUB** | `(unique, 0x10001749, 8)` | `(unique, 0x10001484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4393 | `0x69cf84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4394 | `0x69cf90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4395 | `0x69cf94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4396 | `0x69cf98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4397 | `0x69cf98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000199b, 8), (unique, 0x100019a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x69cf98` | **COPY** | `(unique, 0x1000199b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4399 | `0x69cf98` | **COPY** | `(unique, 0x100019a3, 8)` | `(unique, 0x10001b85, 8)` | Direct copy/assignment of a value |
| 4400 | `0x69cf98` | **CAST** | `(unique, 0x10001b85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4401 | `0x69cf9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4402 | `0x69cf9c` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4403 | `0x69cf9c` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x69cf9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001494, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4405 | `0x69cfa0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than |
| 4406 | `0x69cfa4` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4407 | `0x69cfa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 4408 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x69cfa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x69cfa8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x69cfa8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x69cfa8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x69cfa8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x69cfa8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x69cfa8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x69cfa8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x69cfac` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x100006b3, 1)` | Conditional branch based on boolean condition |
| 4433 | `0x69cfac` | **BOOL_NEGATE** | `(unique, 0x100006b3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4434 | `0x69cfb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4435 | `0x69cfb4` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x69cfb4` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(unique, 0x10000f03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4437 | `0x69cfb4` | **PTRSUB** | `(unique, 0x10001761, 8)` | `(unique, 0x100014a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4438 | `0x69cfb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001761, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4439 | `0x69cfb8` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4440 | `0x69cfb8` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x69cfb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x69cfbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4443 | `0x69cfc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4444 | `0x69cfc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4445 | `0x69cfc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000198b, 8), (unique, 0x10001993, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x69cfc4` | **COPY** | `(unique, 0x1000198b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4447 | `0x69cfc4` | **COPY** | `(unique, 0x10001993, 8)` | `(unique, 0x10001b8d, 8)` | Direct copy/assignment of a value |
| 4448 | `0x69cfc4` | **CAST** | `(unique, 0x10001b8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4449 | `0x69cfc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4450 | `0x69cfcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4451 | `0x69cfd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4452 | `0x69cfd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000197b, 8), (unique, 0x10001983, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x69cfd0` | **COPY** | `(unique, 0x1000197b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4454 | `0x69cfd0` | **COPY** | `(unique, 0x10001983, 8)` | `(unique, 0x10001b95, 8)` | Direct copy/assignment of a value |
| 4455 | `0x69cfd0` | **CAST** | `(unique, 0x10001b95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4456 | `0x69cfd4` | **PTRSUB** | `(unique, 0x100018e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4457 | `0x69cfd4` | **PTRSUB** | `(unique, 0x100018ef, 8)` | `(unique, 0x100018e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4458 | `0x69cfd4` | **PTRSUB** | `(unique, 0x100018f7, 8)` | `(unique, 0x100018ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4459 | `0x69cfd4` | **PTRSUB** | `(unique, 0x100018ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x69cfd4` | **PTRSUB** | `(unique, 0x10001907, 8)` | `(unique, 0x100018ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x69cfd4` | **PTRSUB** | `(unique, 0x1000190f, 8)` | `(unique, 0x10001907, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x69cfd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100018f7, 8)` | Load value from memory address |
| 4463 | `0x69cfd4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000190f, 8)` | Load value from memory address |
| 4464 | `0x69cfd8` | **PTRSUB** | `(unique, 0x10001917, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x69cfd8` | **PTRSUB** | `(unique, 0x1000191f, 8)` | `(unique, 0x10001917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x69cfd8` | **PTRSUB** | `(unique, 0x10001927, 8)` | `(unique, 0x1000191f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4467 | `0x69cfd8` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4468 | `0x69cfd8` | **PTRSUB** | `(unique, 0x10001937, 8)` | `(unique, 0x1000192f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x69cfd8` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(unique, 0x10001937, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4470 | `0x69cfd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001927, 8)` | Load value from memory address |
| 4471 | `0x69cfd8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000193f, 8)` | Load value from memory address |
| 4472 | `0x69cfdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001891, 8)` | Load value from memory address |
| 4473 | `0x69cfdc` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4474 | `0x69cfdc` | **PTRSUB** | `(unique, 0x10001789, 8)` | `(unique, 0x100014dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4475 | `0x69cfdc` | **PTRSUB** | `(unique, 0x10001891, 8)` | `(unique, 0x10001789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x69cfe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001791, 8)` | Load value from memory address |
| 4477 | `0x69cfe0` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x69cfe0` | **PTRSUB** | `(unique, 0x100014e4, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4479 | `0x69cfe0` | **PTRSUB** | `(unique, 0x10001791, 8)` | `(unique, 0x100014e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4480 | `0x69cfe4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001b9d, 4), (unique, 0x10001ba1, 4)` | Floating-point subtraction |
| 4481 | `0x69cfe4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001ba5, 4), (unique, 0x10001ba9, 4)` | Floating-point subtraction |
| 4482 | `0x69cfe4` | **CAST** | `(unique, 0x10001b9d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 4483 | `0x69cfe4` | **CAST** | `(unique, 0x10001ba1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 4484 | `0x69cfe4` | **CAST** | `(unique, 0x10001ba5, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 4485 | `0x69cfe4` | **CAST** | `(unique, 0x10001ba9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 4486 | `0x69cfe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4487 | `0x69cfe8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 4488 | `0x69cfec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4489 | `0x69cff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4490 | `0x69cff0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4491 | `0x69cff8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 4492 | `0x69cffc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4493 | `0x69d004` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 4494 | `0x69d008` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4495 | `0x69d010` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4496 | `0x69d010` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4497 | `0x69d010` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4498 | `0x69d010` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x69d010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014ec, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4500 | `0x69d018` | **LOAD** | `(unique, 0x10001bad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4501 | `0x69d018` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4502 | `0x69d018` | **PTRSUB** | `(unique, 0x100014fc, 8)` | `(unique, 0x10000f63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4503 | `0x69d018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014fc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4504 | `0x69d018` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001bad, 8)` | Type cast without changing bit representation |
| 4505 | `0x69d01c` | **LOAD** | `(unique, 0x10001bb5, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4506 | `0x69d01c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x69d01c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006fb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4508 | `0x69d01c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001bb5, 8)` | Type cast without changing bit representation |
| 4509 | `0x69d024` | **CALL** | `` | `(ram, 0x31ddd0, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Direct function call |
| 4510 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x69d024` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x69d024` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x69d024` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x69d024` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x69d024` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x69d024` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x69d024` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x69d024` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x69d024` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x69d024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x69d024` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x69d024` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x69d024` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x69d024` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x69d024` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x69d028` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4535 | `0x69d028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4536 | `0x69d030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4537 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x69d030` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x69d030` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x69d030` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x69d030` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x69d030` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x69d030` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x69d030` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x69d030` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x69d030` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x69d030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x69d030` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x69d030` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x69d030` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x69d030` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x69d030` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x69d034` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000150c, 8)` | Load value from memory address |
| 4562 | `0x69d034` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4563 | `0x69d034` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4564 | `0x69d040` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 4565 | `0x69d048` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 4566 | `0x69d048` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4567 | `0x69d04c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4568 | `0x69d04c` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x69d04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4570 | `0x69d050` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 4571 | `0x69d058` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 4572 | `0x69d058` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4573 | `0x69d05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4574 | `0x69d05c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4575 | `0x69d05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 4576 | `0x69d060` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4577 | `0x69d060` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4578 | `0x69d060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4579 | `0x69d068` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x37, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4580 | `0x69d068` | **CBRANCH** | `` | `(ram, 0x69d220, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4581 | `0x69d070` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 4582 | `0x69d070` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 4583 | `0x69d080` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc0040000030000, 8)` | Bitwise AND |
| 4584 | `0x69d084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4585 | `0x69d084` | **CBRANCH** | `` | `(ram, 0x69d220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4586 | `0x69d088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4587 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x69d088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x69d088` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x69d088` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x69d088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x69d08c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4613 | `0x69d08c` | **CBRANCH** | `` | `(ram, 0x69d1cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4614 | `0x69d090` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4615 | `0x69d090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x69d098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 4617 | `0x69d098` | **CBRANCH** | `` | `(ram, 0x69d1cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4618 | `0x69d09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4619 | `0x69d09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 4620 | `0x69d0a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x1e, 1)` | Unsigned integer less-than (<) |
| 4621 | `0x69d0a4` | **CBRANCH** | `` | `(ram, 0x69d1cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4622 | `0x69d0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4623 | `0x69d0d4` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 4624 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x69d0d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x69d0d4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x69d0d4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x69d0d4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x69d0d4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x69d0d4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x69d0d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x69d0d4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x69d0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4649 | `0x69d0d8` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4650 | `0x69d0d8` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4651 | `0x69d0d8` | **PTRSUB** | `(unique, 0x100017a9, 8)` | `(unique, 0x10001524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4652 | `0x69d0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4653 | `0x69d0dc` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4654 | `0x69d0dc` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4655 | `0x69d0dc` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0x10001534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4656 | `0x69d0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4657 | `0x69d0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4658 | `0x69d0e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4659 | `0x69d0e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4660 | `0x69d0e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100019ab, 8), (unique, 0x100019b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x69d0e8` | **COPY** | `(unique, 0x100019ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4662 | `0x69d0e8` | **COPY** | `(unique, 0x100019b3, 8)` | `(unique, 0x10001bf1, 8)` | Direct copy/assignment of a value |
| 4663 | `0x69d0e8` | **CAST** | `(unique, 0x10001bf1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4664 | `0x69d0ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4665 | `0x69d0ec` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x69d0ec` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x10000ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4667 | `0x69d0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001544, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4668 | `0x69d0f4` | **PTRSUB** | `(unique, 0x10001947, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4669 | `0x69d0f4` | **PTRSUB** | `(unique, 0x1000194f, 8)` | `(unique, 0x10001947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4670 | `0x69d0f4` | **PTRSUB** | `(unique, 0x10001957, 8)` | `(unique, 0x1000194f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4671 | `0x69d0f4` | **PTRSUB** | `(unique, 0x1000195f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4672 | `0x69d0f4` | **PTRSUB** | `(unique, 0x10001967, 8)` | `(unique, 0x1000195f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4673 | `0x69d0f4` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(unique, 0x10001967, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4674 | `0x69d0f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 4675 | `0x69d0f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001957, 8)` | Load value from memory address |
| 4676 | `0x69d0f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000196f, 8)` | Load value from memory address |
| 4677 | `0x69d0fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4678 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x69d0fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x69d0fc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x69d0fc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x69d0fc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x69d0fc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x69d0fc` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x69d0fc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x69d0fc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x69d118` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4703 | `0x69d11c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4704 | `0x69d120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 4705 | `0x69d124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 4706 | `0x69d124` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 4707 | `0x69d128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4708 | `0x69d12c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4709 | `0x69d130` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4710 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001a27, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x69d130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001a23, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x69d130` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x69d130` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x69d130` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x69d130` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x69d130` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x69d130` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x69d130` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x69d130` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x69d130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x69d130` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x69d130` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x69d130` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x69d130` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x69d130` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x69d130` | **COPY** | `(unique, 0x10001a23, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 4736 | `0x69d130` | **COPY** | `(unique, 0x10001a27, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4737 | `0x69d138` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4738 | `0x69d13c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 4739 | `0x69d140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 4740 | `0x69d140` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 4741 | `0x69d144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4742 | `0x69d148` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 4743 | `0x69d148` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4744 | `0x69d14c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4745 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x69d14c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x69d14c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x69d14c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x69d14c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x69d14c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x69d14c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x69d14c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x69d14c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x69d14c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x69d14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x69d14c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x69d14c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x69d14c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x69d14c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x69d14c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x69d15c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 4770 | `0x69d160` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 4771 | `0x69d160` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4772 | `0x69d160` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4773 | `0x69d164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 4774 | `0x69d164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf4ccccd, 4)` | Floating-point addition |
| 4775 | `0x69d168` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4776 | `0x69d16c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4777 | `0x69d174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4778 | `0x69d174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4779 | `0x69d184` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4780 | `0x69d184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4781 | `0x69d188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4782 | `0x69d18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4783 | `0x69d190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4784 | `0x69d194` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 4785 | `0x69d194` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 4786 | `0x69d1a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 4787 | `0x69d1a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4788 | `0x69d1c8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06318, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 4789 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x69d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x69d1c8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x69d1c8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x69d1c8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x69d1c8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x69d1c8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x69d1c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x69d1c8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x69d1cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4814 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x69d1cc` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x69d1cc` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4829 | `0x69d1cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000103b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4830 | `0x69d1d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000644, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4831 | `0x69d1d0` | **CBRANCH** | `` | `(ram, 0x69d1e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4832 | `0x69d1d0` | **INT_AND** | `(unique, 0x10000644, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4833 | `0x69d1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4834 | `0x69d1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4835 | `0x69d1d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4836 | `0x69d1d8` | **CBRANCH** | `` | `(ram, 0x69d1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4837 | `0x69d1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4838 | `0x69d1dc` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4839 | `0x69d1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001053, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 4840 | `0x69d1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4841 | `0x69d1e0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x69d1e0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x69d1e0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x69d1e0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x69d1e0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x69d1e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x69d1e0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x69d1e0` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4856 | `0x69d1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001063, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 4857 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4858 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4859 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4860 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4861 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4862 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4863 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4864 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4865 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4866 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4867 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4868 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4869 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4870 | `0x69d1e4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4871 | `0x69d210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4872 | `0x69d210` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 4873 | `0x69d210` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 4874 | `0x69d210` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 4875 | `0x69d210` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 4876 | `0x69d210` | **COPY** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4)` | Direct copy/assignment of a value |
| 4877 | `0x69d210` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 4878 | `0x69d210` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 4879 | `0x69d210` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 4880 | `0x69d210` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4881 | `0x69d210` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 4882 | `0x69d210` | **COPY** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1)` | Direct copy/assignment of a value |
| 4883 | `0x69d210` | **COPY** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4)` | Direct copy/assignment of a value |
| 4884 | `0x69d210` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 4885 | `0x69d210` | **COPY** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4)` | Direct copy/assignment of a value |
| 4886 | `0x69d214` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4887 | `0x69d218` | **CBRANCH** | `` | `(ram, 0x69c5c0, 1), (unique, 0x1000066f, 1)` | Conditional branch based on boolean condition |
| 4888 | `0x69d218` | **MULTIEQUAL** | `(unique, 0x100010f3, 4)` | `(unique, 0x0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 4889 | `0x69d228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327d90, 8), (register, 0x4000, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 4890 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x69d228` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x69d228` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x69d228` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x69d228` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x69d228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x69d228` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x69d228` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x69d228` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x69d228` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x69d228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x69d228` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x69d228` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x69d228` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x69d228` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x69d228` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x69d230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4915 | `0x69d230` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4916 | `0x69d234` | **LOAD** | `(unique, 0x10001bbd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4917 | `0x69d234` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4918 | `0x69d234` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(unique, 0x10001073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4919 | `0x69d234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001574, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4920 | `0x69d234` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001bbd, 8)` | Type cast without changing bit representation |
| 4921 | `0x69d23c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 4922 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x69d23c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x69d23c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x69d23c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x69d23c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x69d23c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x69d23c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x69d23c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x69d23c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x69d23c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x69d23c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x69d23c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x69d23c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x69d23c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x69d23c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x69d23c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x69d240` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4947 | `0x69d240` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4948 | `0x69d244` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4949 | `0x69d244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4950 | `0x69d248` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000108b, 8)` | Load value from memory address |
| 4951 | `0x69d248` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4952 | `0x69d250` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 4953 | `0x69d250` | **CBRANCH** | `` | `(ram, 0x69d088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4954 | `0x69d26c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4955 | `0x69d27c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4956 | `0x69d2c8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10001bc5, 4)` | Zero-extend integer to a larger bit-width |
| 4957 | `0x69d2c8` | **CAST** | `(unique, 0x10001bc5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 4958 | `0x69d2cc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 4959 | `0x69d2d0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 4960 | `0x69d2d4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 4961 | `0x69d2d8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4962 | `0x69d2d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4963 | `0x69d2d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4965 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4966 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4967 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x69d2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x69d2d8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x69d2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4989 | `0x69d2e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4990 | `0x69d2e0` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4991 | `0x69d2e0` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x100010ab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4992 | `0x69d2e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000158c, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4993 | `0x69d2e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 4994 | `0x69d2e8` | **CBRANCH** | `` | `(ram, 0x69d3a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4995 | `0x69d2ec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4996 | `0x69d2ec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4997 | `0x69d2ec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 4998 | `0x69d2ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4999 | `0x69d2f0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x260, 4)` | Bitwise AND |
| 5000 | `0x69d2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5001 | `0x69d2f4` | **CBRANCH** | `` | `(ram, 0x69d3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5002 | `0x69d300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 5003 | `0x69d314` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 5004 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x69d314` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x69d314` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x69d314` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x69d314` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x69d314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x69d314` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x69d314` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x69d314` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x69d314` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x69d314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x69d314` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x69d314` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x69d314` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x69d314` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x69d314` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x69d318` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5029 | `0x69d318` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x100010c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5030 | `0x69d318` | **PTRSUB** | `(unique, 0x100017d9, 8)` | `(unique, 0x1000159c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5031 | `0x69d318` | **PTRSUB** | `(unique, 0x100018a9, 8)` | `(unique, 0x100017d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5032 | `0x69d318` | **INT_ADD** | `(unique, 0x10001bd1, 8)` | `(unique, 0x10001bc9, 8), (register, 0x40a8, 8)` | Integer addition |
| 5033 | `0x69d318` | **CAST** | `(unique, 0x10001bc9, 8)` | `(unique, 0x100018a9, 8)` | Type cast without changing bit representation |
| 5034 | `0x69d318` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001bd1, 8)` | Type cast without changing bit representation |
| 5035 | `0x69d31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bd9, 8)` | Load value from memory address |
| 5036 | `0x69d31c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5037 | `0x69d31c` | **CAST** | `(unique, 0x10001bd9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5038 | `0x69d324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5039 | `0x69d32c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5040 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x69d32c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x69d32c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x69d32c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x69d32c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x69d32c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x69d32c` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x69d32c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x69d32c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x69d32c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x69d32c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x69d32c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x69d32c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x69d32c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x69d32c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x69d32c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x69d330` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5065 | `0x69d334` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 5066 | `0x69d338` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 5067 | `0x69d33c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e23d70a, 4)` | Floating-point multiplication |
| 5068 | `0x69d33c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbda3d70a, 4)` | Floating-point addition |
| 5069 | `0x69d340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5070 | `0x69d344` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5071 | `0x69d348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5072 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10001a2f, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x69d348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001a2b, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x69d348` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x69d348` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x69d348` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x69d348` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x69d348` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x69d348` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x69d348` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x69d348` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x69d348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x69d348` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x69d348` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x69d348` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x69d348` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x69d348` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x69d348` | **COPY** | `(unique, 0x10001a2b, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 5098 | `0x69d348` | **COPY** | `(unique, 0x10001a2f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5099 | `0x69d350` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 5100 | `0x69d354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 5101 | `0x69d358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e23d70a, 4)` | Floating-point multiplication |
| 5102 | `0x69d358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbda3d70a, 4)` | Floating-point addition |
| 5103 | `0x69d35c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5104 | `0x69d360` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 5105 | `0x69d360` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5106 | `0x69d364` | **INT_ADD** | `(unique, 0x10001be9, 8)` | `(unique, 0x10001be1, 8), (const, 0xc, 8)` | Integer addition |
| 5107 | `0x69d364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5108 | `0x69d364` | **CAST** | `(unique, 0x10001be1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 5109 | `0x69d364` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001be9, 8)` | Type cast without changing bit representation |
| 5110 | `0x69d374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 5111 | `0x69d378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 5112 | `0x69d378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5113 | `0x69d384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5114 | `0x69d38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 5115 | `0x69d39c` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 5116 | `0x69d39c` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 5117 | `0x69d39c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 5118 | `0x69d3a4` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 5119 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001a17, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x69d3a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x69d3a4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x69d3a4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x69d3a4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x69d3a4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x69d3a4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x69d3a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x69d3a4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x69d3a4` | **COPY** | `(unique, 0x10001a17, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 5144 | `0x69d3a8` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 5145 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5146 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5147 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5148 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5149 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5150 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5151 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5152 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5153 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5154 | `0x69d3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5155 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5156 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5157 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5158 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5159 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcbaa2c, 4)` | `(ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5160 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5162 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5163 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5164 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5165 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5166 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5167 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5168 | `0x69d3a8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5169 | `0x69d3ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |

---

[Next part →](CPed_PreRenderAfterTest_0x69c254_2.md)