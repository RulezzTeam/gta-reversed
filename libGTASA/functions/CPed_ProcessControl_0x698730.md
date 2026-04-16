# Function: `ProcessControl`

> **Qualified Name:** `CPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698730` |
| **Signature** | `void ProcessControl(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 540 |
| **Body Range** | `0x698730` .. `0x698f9f` |

## Function Metadata

**Comment:**

Ped.cpp:2999
DWARF DIE: d542d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x698730
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ProcessControl(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x3282a0 | CAEPedAudioEntity
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: ProcessBuoyancy @ 0x698078 | CPed
 * CALLEE: ProcessFirst @ 0x32e2f0 | CPedIntelligence
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: RequestDelayedWeapon @ 0x698fa0 | CPed
 * CALLEE: PlayFootSteps @ 0x699078 | CPed
 * CALLEE: Process @ 0x32e6e0 | CPedIntelligence
 * CALLEE: CalculateNewVelocity @ 0x697518 | CPed
 * CALLEE: UpdatePosition @ 0x697b04 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * CALLEE: UpdatePedCount @ 0x31d190 | CPopulation
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: ulong | ulong
 * TYPE: char | char
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: RwMatrix * | RwMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2999
   DWARF DIE: d542d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CPed * this) */

void __thiscall CPed::ProcessControl(CPed *this)

{
  FxSystem_c **ppFVar1;
  CPedFlags *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  RwTexture *pTexture;
  bool bVar8;
  bool8 bVar9;
  RwInt32 RVar10;
  uint uVar11;
  int32 iVar12;
  uint uVar13;
  CTaskSimpleSwim *pCVar14;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar15;
  FxSystem_c *pFVar16;
  CPlayerPed *pCVar17;
  UInt8 AddOrSub;
  ulong uVar18;
  CPlayerPedData *pCVar19;
  CPhysical *pCVar20;
  char cVar21;
  ulong uVar22;
  CVehicle *pCVar23;
  CMatrix *pCVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  CVector CVar32;
  RwV3d local_80;
  
                    /* Unresolved local var: int32 alpha@[???] */
  CAEPedAudioEntity::Service(&this->m_PedAudioEntity);
                    /* Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWeapon * pWeapon@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((uint)this->m_nPedType < 2) &&
     (cVar21 = this->m_nCurrentWeapon,
     this->m_WeaponSlots[cVar21].m_eWeaponType == WEAPONTYPE_MOLOTOV)) {
    if (((((byte)(this->m_nPedFlags).field_0x8 >> 1 & 1) != 0) ||
        (-1 < *(char *)&(this->super_CPhysical).super_CEntity.m_nFlags)) ||
       (((((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0 &&
         (pCVar14 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence),
         pCVar14 != (CTaskSimpleSwim *)0x0)) || (this->m_pWeaponClump == (RpClump *)0x0)))) {
      pFVar16 = this->m_WeaponSlots[cVar21].m_pWeaponFxSys;
      if (pFVar16 != (FxSystem_c *)0x0) {
        FxManager_c::DestroyFxSystem(&g_fxMan,pFVar16);
        this->m_WeaponSlots[cVar21].m_pWeaponFxSys = (FxSystem_c *)0x0;
      }
      goto LAB_00698854;
    }
    if (this->m_WeaponSlots[cVar21].m_pWeaponFxSys != (FxSystem_c *)0x0) goto LAB_00698854;
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???]
                       Unresolved local var: RwMatrix * pPedHandMat@[???]
                       Unresolved local var: CVector offsetPos@[???] */
    ppFVar1 = &this->m_WeaponSlots[cVar21].m_pWeaponFxSys;
    hierarchy = GetAnimHierarchyFromSkinClump
                          ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
    RVar10 = RpHAnimIDGetIndex(hierarchy,0x18);
    pRVar15 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    local_80.x = 0.0;
    local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_80.z = 0.0;
    pFVar16 = FxManager_c::CreateFxSystem(&g_fxMan,"molotov_flame",&local_80,pRVar15 + RVar10,'\0');
    *ppFVar1 = pFVar16;
    if (pFVar16 == (FxSystem_c *)0x0) goto LAB_00698854;
    FxSystem_c::SetLocalParticles(pFVar16,'\x01');
    FxSystem_c::CopyParentMatrix(*ppFVar1);
    FxSystem_c::Play(*ppFVar1);
    bVar5 = (this->m_nPedFlags).field_0x9;
  }
  else {
LAB_00698854:
    bVar5 = (this->m_nPedFlags).field_0x9;
  }
  if ((bVar5 >> 4 & 1) != 0) {
    if (CGame::currArea != AREA_MAIN_MAP) {
      return;
    }
    CVar32 = FindPlayerCoors(-1);
    if (950.0 < CVar32.super_RwV3d.z) {
      return;
    }
  }
  pCVar2 = &this->m_nPedFlags;
  if ((CTimer::m_FrameCounter + (this->super_CPhysical).super_CEntity.RandomSeed & 0x1f) == 0) {
    CEntity::PruneReferences((CEntity *)this);
  }
  uVar11 = CVisibilityPlugins::GetClumpAlpha
                     ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  if (((byte)(this->m_nPedFlags).field_0x4 >> 3 & 1) == 0) {
    if (((int)uVar11 < 0xff) && (uVar11 = uVar11 + 0x10, 0xfe < (int)uVar11)) {
      uVar11 = 0xff;
    }
  }
  else {
    uVar11 = uVar11 - 8 & ((int)(uVar11 - 8) >> 0x1f ^ 0xffffffffU);
  }
  CVisibilityPlugins::SetClumpAlpha
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,uVar11);
  uVar18 = *(ulong *)pCVar2;
  uVar22 = *(ulong *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((long)uVar18 < 0) && ((uVar18 & 0x8000000000001) != 0)) &&
     ((this->m_pGroundPhysical == (CPhysical *)0x0 &&
      ((((uVar18 >> 0x35 & 1) == 0 && (this->m_fHitHeadHeight == 99999.99)) &&
       (fVar25 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar26 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       fVar26 * fVar26 + fVar25 * fVar25 + fVar27 * fVar27 < 0.01)))))) {
    pCVar23 = this->m_pMyVehicle;
    if (pCVar23 == (CVehicle *)0x0) {
      uVar18 = uVar18 & 0x7fffffffffffffff;
      *(ulong *)pCVar2 = uVar18;
      *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar22;
    }
    else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      iVar12 = CCollision::ProcessColModels
                         ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                          CModelInfo::ms_modelInfoPtrs
                          [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
                          (pCVar23->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                          CModelInfo::ms_modelInfoPtrs
                          [(pCVar23->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
                          aTempPedColPts,(CColPoint *)0x0,(float *)0x0,false);
      uVar18 = *(ulong *)pCVar2;
      uVar22 = *(ulong *)&(this->m_nPedFlags).field_0x8;
      if (iVar12 == 0) {
        uVar18 = uVar18 & 0x7fffffffffffffff;
        *(ulong *)pCVar2 = uVar18;
        *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar22;
        (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
      }
    }
  }
  if ((~uVar18 & 0x20000000000000) == 0 && (~uVar22 & 0x10000000000) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar24 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar24 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar24->tx;
    }
    if ((pCVar3->m_translate).super_RwV3d.z + 1.5 < this->m_fHitHeadHeight) {
      uVar18 = uVar18 & 0xffdfffffffffffff;
      *(ulong *)pCVar2 = uVar18;
      *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar22;
    }
  }
  (this->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xfffffeff);
  *(ulong *)pCVar2 = uVar18 & 0xfff7fffffffefffd;
  *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar22 & 0xffefbeff7ffffffe;
  this->m_fHitHeadHeight = 99999.99;
  sVar6 = this->m_nGunFlashBlendAmount;
  if (0 < sVar6) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar11 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * (int)this->m_nGunFlashBlendOutRate;
    sVar7 = sVar6 - (short)uVar11;
    if ((uint)(int)sVar6 <= uVar11) {
      sVar7 = 0;
    }
    this->m_nGunFlashBlendAmount = sVar7;
  }
  sVar6 = this->m_nGunFlashBlendAmount2;
  if (0 < sVar6) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar11 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * (int)this->m_nGunFlashBlendOutRate2;
    sVar7 = sVar6 - (short)uVar11;
    if ((uint)(int)sVar6 <= uVar11) {
      sVar7 = 0;
    }
    this->m_nGunFlashBlendAmount2 = sVar7;
  }
  if ((uVar18 & 1) == 0) {
    *(ulong *)pCVar2 = uVar18 & 0xffd7fffffffefffd;
    *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar22 & 0xffefbeff7ffffffe;
  }
  if ((this->CharCreatedBy == '\x02') &&
     (pCVar17 = FindPlayerPed(-1), pCVar17 != (CPlayerPed *)this)) {
    pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar8 = CPedGroupMembership::IsMember
                      (&CPedGroups::ms_groups[((pCVar17->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership,this);
    if (bVar8) {
      *(ulong *)&(this->m_nPedFlags).field_0x8 =
           *(ulong *)&(this->m_nPedFlags).field_0x8 & 0xfffffeffffffffff;
    }
  }
  ProcessBuoyancy(this);
  pCVar19 = this->m_pPlayerData;
  if (pCVar19 != (CPlayerPedData *)0x0) {
    if ((((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) ||
       (pCVar19->m_waterCoverPerc < 0x33)) {
      cVar21 = pCVar19->m_wetness + -1;
      if ('\0' < pCVar19->m_wetness) goto LAB_00698ba0;
    }
    else if (pCVar19->m_wetness < 'd') {
      cVar21 = pCVar19->m_wetness + '\x01';
LAB_00698ba0:
      pCVar19->m_wetness = cVar21;
    }
  }
                    /* Begin: inline bool GetIsStanding(CPed * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((CWorld::bForceProcessControl == '\0') &&
       (((undefined1  [16])*pCVar2 & (undefined1  [16])0x1) != (undefined1  [16])0x0)) &&
      (pCVar20 = this->m_pGroundPhysical, pCVar20 != (CPhysical *)0x0)) &&
     (((*(byte *)&(pCVar20->super_CEntity).m_nFlags >> 5 & 1) != 0 ||
      ((((byte)(pCVar20->super_CEntity).m_info & 7) == 2 &&
       (*(int *)&pCVar20[4].m_listEntryInfo.m_pHead == 6)))))) {
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
    (this->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x40);
    return;
  }
  CPedIntelligence::ProcessFirst(this->m_pPedIntelligence);
  uVar18 = *(ulong *)pCVar2;
  if (((uVar18 & 1) == 0) &&
     (fVar25 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, 0.25 < fVar25)) {
    if (this->m_pPlayerData == (CPlayerPedData *)0x0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
      fVar26 = powf(0.95,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar28 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar26 * fVar25;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar26 * fVar27;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar26 * fVar28;
    }
    else {
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.25;
    }
  }
                    /* Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if ((((((((uint)this->m_nPedType < 2) || ((uVar18 & 1) == 0)) ||
         ((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x != 0.0)) ||
        (((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y != 0.0 ||
         ((this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z != 0.0)))) ||
       ((PEDMOVE_STILL < this->m_eMoveState ||
        (((this->m_extractedVelocity).x != 0.0 || ((this->m_extractedVelocity).y != 0.0)))))) ||
      (this->m_nPedState == PED_JUMP)) ||
     ((((uint)uVar18 >> 9 & 1) != 0 || (this->m_pGroundPhysical != (CPhysical *)0x0)))) {
    CPhysical::ProcessControl(&this->super_CPhysical);
  }
  else {
    CPhysical::SkipPhysics(&this->super_CPhysical);
  }
  RequestDelayedWeapon(this);
  PlayFootSteps(this);
  *(ulong *)&(this->m_nPedFlags).field_0x8 =
       *(ulong *)&(this->m_nPedFlags).field_0x8 & 0xffffffffffef7fff;
  CPedIntelligence::Process(this->m_pPedIntelligence);
  if (this->m_nPedState != PED_DEAD) {
    CalculateNewVelocity(this);
  }
  UpdatePosition(this);
  (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(this);
  uVar29 = *(undefined8 *)pCVar2;
  *(ulong *)&(this->m_nPedFlags).field_0x8 =
       *(ulong *)&(this->m_nPedFlags).field_0x8 & 0xfffffffffff0ffff;
  if ((((((uint)uVar29 >> 0x12 & 1) != 0) || (this->BleedingFrames != '\0')) &&
      (bVar9 = CLocalisation::Blood(), bVar9 != '\0')) && (((this->m_nPedFlags).field_0x1 & 1) == 0)
     ) {
    if (this->BleedingFrames != '\0') {
      this->BleedingFrames = this->BleedingFrames + 0xff;
    }
    if ((CTimer::m_FrameCounter & 3) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar24 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar24 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar24->tx;
      }
      pCVar4 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar29 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      uVar30 = (pCVar4->m_translate).super_RwV3d.y;
      uVar31 = (pCVar4->m_translate).super_RwV3d.z;
      fVar25 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
      fVar26 = (float)uVar29 - (float)uVar30;
      fVar27 = (float)((ulong)uVar29 >> 0x20) - (float)uVar31;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar26 * fVar26 + fVar25 * fVar25 + fVar27 * fVar27 < 2500.0) {
                    /* Begin: lexical_block_34
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: CVector vecTemp@[???] */
        uVar11 = rand();
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar25 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tx;
                    /* Begin: inline int32 GetRandomNumber(void) */
        uVar13 = rand();
        local_80.x = fVar25 + (float)(int)((uVar13 & 0x7f) - 0x40) * 0.007;
        fVar25 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty;
        uVar13 = rand();
        pTexture = gpBloodPoolTex;
        local_80.y = fVar25 + (float)(int)((uVar13 & 0x7f) - 0x40) * 0.007;
        local_80.z = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz + 1.0;
        uVar13 = rand();
        CShadows::AddPermanentShadow
                  ('\x01',pTexture,(CVector *)&local_80,(float)(uVar11 & 0x7f) * 0.0015 + 0.15,0.0,
                   0.0,-((float)(uVar11 & 0x7f) * 0.0015) - 0.15,0xff,200,'\0','\0',4.0,
                   (uVar13 & 0xfff) + 2000,1.0);
      }
    }
  }
  if (((uint)*(ulong *)pCVar2 >> 8 & 1) == 0) {
    AddOrSub = '\0';
  }
  else {
    if (this->m_pMyVehicle == (CVehicle *)0x0) {
      uVar29 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
      *(ulong *)pCVar2 = *(ulong *)pCVar2 & 0xfffffffffffffeff;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar29;
      goto LAB_00698ed8;
    }
    AddOrSub = '\x01';
  }
  CPopulation::UpdatePedCount(this,AddOrSub);
LAB_00698ed8:
  if (((CTimer::m_FrameCounter + (this->super_CPhysical).super_CEntity.RandomSeed & 0x3fff) == 0) &&
     (((byte)(this->m_nPedFlags).field_0xd >> 2 & 1) != 0)) {
    Say(this,0x51,0,1.0,'\0','\0','\0');
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) &&
      (this->m_nPedState != PED_ATTACK)) &&
     ((((this->m_nPedFlags).field_0x1 & 1) == 0 &&
      (pCVar14 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence),
      pCVar14 == (CTaskSimpleSwim *)0x0)))) {
    CAEPedWeaponAudioEntity::AddAudioEvent(&this->m_PedWeaponAudioEntity,0x99);
  }
  CAEPedWeaponAudioEntity::Service(&this->m_PedWeaponAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698730` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x698730` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x698758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69875c` | **CALL** | `` | `(ram, 0x3282a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x69875c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x69875c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x69875c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x69875c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x69875c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x69875c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x69875c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x69875c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x698760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x698760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x698768` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001161, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 15 | `0x698768` | **CBRANCH** | `` | `(ram, 0x698854, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x698768` | **CAST** | `(unique, 0x10001161, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 17 | `0x69876c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x69876c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69876c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x69876c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x69876c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x69876c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x69876c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x698774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8)` | Load value from memory address |
| 25 | `0x698774` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x698774` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x698774` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x698778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 29 | `0x69877c` | **CBRANCH** | `` | `(ram, 0x698854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x698780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x698780` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x698780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x698784` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000289, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x698784` | **CBRANCH** | `` | `(ram, 0x698834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x698784` | **INT_RIGHT** | `(unique, 0x10000288, 1)` | `(unique, 0x10001165, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x698784` | **INT_AND** | `(unique, 0x10000289, 1)` | `(unique, 0x10000288, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x698784` | **CAST** | `(unique, 0x10001165, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 38 | `0x698788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001166, 8)` | Load value from memory address |
| 39 | `0x698788` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x698788` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x698788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x698788` | **CAST** | `(unique, 0x10001166, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 43 | `0x69878c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 44 | `0x69878c` | **CBRANCH** | `` | `(ram, 0x698834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x698790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x698790` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x698790` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x100003cc, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x698790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x698794` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x698794` | **CBRANCH** | `` | `(ram, 0x6987a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x698794` | **INT_AND** | `(unique, 0x1000028c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x698798` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x698798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69879c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x69879c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69879c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69879c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x69879c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x69879c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x69879c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x69879c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69879c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6987a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6987a0` | **CBRANCH** | `` | `(ram, 0x698834, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6987a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6987a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6987a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6987a4` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6987a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6987a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6987a8` | **CBRANCH** | `` | `(ram, 0x698834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6987b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6987b0` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6987b0` | **PTRADD** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000414, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6987b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6987b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6987b4` | **CBRANCH** | `` | `(ram, 0x698854, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6987b8` | **LOAD** | `(unique, 0x1000116e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6987b8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6987b8` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6987b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6987b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000116e, 8)` | Type cast without changing bit representation |
| 88 | `0x6987bc` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6987bc` | **PTRADD** | `(unique, 0x10000b00, 8)` | `(unique, 0x1000043c, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6987bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b00, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6987c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x6987c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6987c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6987c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6987c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6987c0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6987c0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6987cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 99 | `0x6987cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6987cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6987cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6987cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6987cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6987cc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6987d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x6987d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6987d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6987d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6987d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6987d8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6987d8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6987dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x6987e0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 114 | `0x6987e0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x6987e0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x6987e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6987e8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x698804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000324, 8), (unique, 0x1000031c, 8),...` | Direct function call |
| 119 | `0x698804` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x698804` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x698804` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x698804` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x698804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x698804` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x698804` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x698804` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x698804` | **COPY** | `(unique, 0x1000031c, 8)` | `(const, 0x8447ed, 8)` | Direct copy/assignment of a value |
| 128 | `0x698804` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x698808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 130 | `0x698808` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x698808` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x698808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x698808` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x698808` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x698808` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69880c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x69880c` | **CBRANCH** | `` | `(ram, 0x698854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x698814` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 139 | `0x698814` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x698814` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x698814` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x698814` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x698814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x698814` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x698814` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x698814` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x698818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 148 | `0x69881c` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x69881c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x69881c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x69881c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x69881c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x69881c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69881c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x69881c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x69881c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x698820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x698824` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x698824` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x698824` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x698824` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x698824` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x698824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x698824` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x698824` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x698824` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x698828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x698828` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x698828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x698834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x698834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x698834` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x698834` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x698834` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x698834` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x698834` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x698834` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x698838` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x698838` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x698838` | **PTRADD** | `(unique, 0x10000b18, 8)` | `(unique, 0x1000048c, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x698838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b18, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x69883c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x69883c` | **CBRANCH** | `` | `(ram, 0x698854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x698848` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x698848` | **PTRADD** | `(unique, 0x10000b28, 8)` | `(unique, 0x100004a4, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x698848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b28, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x69884c` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x1000032c, 8), (register, 0x4008, 8)` | Direct function call |
| 188 | `0x69884c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x69884c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x69884c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x69884c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x69884c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x69884c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x69884c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x69884c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x69884c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x698850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 198 | `0x698850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x698850` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x698850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x698850` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x698850` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x698850` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x698854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x698854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x698854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x698854` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x698854` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x698854` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x698854` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x698854` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x698854` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x698854` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x698854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x698858` | **INT_NOTEQUAL** | `(unique, 0x10000a84, 1)` | `(unique, 0x10000aae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x698858` | **CBRANCH** | `` | `(ram, 0x6988b4, 1), (unique, 0x10000a84, 1)` | Conditional branch based on boolean condition |
| 217 | `0x698858` | **INT_RIGHT** | `(unique, 0x10000aaf, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x698858` | **INT_AND** | `(unique, 0x10000aae, 1)` | `(unique, 0x10000aaf, 1), (const, 0x1, 1)` | Bitwise AND |
| 219 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000a85, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000a8d, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000a91, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000a99, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000a9d, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000aa1, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000aa5, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x698858` | **MULTIEQUAL** | `(unique, 0x10000aa6, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x698858` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x69885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000a85, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x69885c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000a8d, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000a91, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000a99, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a9d, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000aa1, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10000aa5, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x69885c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(unique, 0x10000aa6, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x698864` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 237 | `0x698864` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x698864` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x698864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b40, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x698868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x698870` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 242 | `0x698870` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 243 | `0x698874` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 244 | `0x698878` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x698878` | **CBRANCH** | `` | `(ram, 0x698884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x698880` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x10001176, 8)` | Direct function call |
| 247 | `0x698880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x698880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x698880` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x698880` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x698880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x698880` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x698880` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x698880` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x698880` | **CAST** | `(unique, 0x10001176, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 256 | `0x698884` | **LOAD** | `(unique, 0x1000117e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x698884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x698884` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x698884` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x698884` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x698884` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x698884` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x698884` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x698884` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x698884` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x698884` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x698884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b50, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x698884` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000117e, 8)` | Type cast without changing bit representation |
| 269 | `0x698888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x698888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x698888` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x698888` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x698888` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x698888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x698888` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x698888` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x698888` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x69888c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x69888c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x69888c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x698894` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000292, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x698894` | **CBRANCH** | `` | `(ram, 0x6988e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x698894` | **INT_RIGHT** | `(unique, 0x10000291, 1)` | `(unique, 0x10001186, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x698894` | **INT_AND** | `(unique, 0x10000292, 1)` | `(unique, 0x10000291, 1), (const, 0x1, 1)` | Bitwise AND |
| 285 | `0x698894` | **CAST** | `(unique, 0x10001186, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 286 | `0x69889c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000118b, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 287 | `0x69889c` | **CBRANCH** | `` | `(ram, 0x6988e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 288 | `0x69889c` | **CAST** | `(unique, 0x1000118b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 289 | `0x6988a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 290 | `0x6988ac` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfe, 4), (unique, 0x1000118f, 4)` | Signed integer less-than (<) |
| 291 | `0x6988ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6988ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 293 | `0x6988ac` | **CAST** | `(unique, 0x1000118f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 294 | `0x6988c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000a99, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x6988c0` | **CBRANCH** | `` | `(ram, 0x698f5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6988c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 297 | `0x6988c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x6988c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000a85, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6988c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000a8d, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6988c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000a91, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6988c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000a99, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6988c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a9d, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6988c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000aa1, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6988c8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10000aa5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6988c8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(unique, 0x10000aa6, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6988d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 307 | `0x6988d8` | **CBRANCH** | `` | `(ram, 0x69885c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6988e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer subtraction |
| 309 | `0x6988e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001187, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 310 | `0x6988e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 311 | `0x6988e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 312 | `0x6988e4` | **CAST** | `(unique, 0x10001187, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 313 | `0x6988e8` | **LOAD** | `(unique, 0x10001193, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x6988e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6988e8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6988e8` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6988e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b68, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6988e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001193, 8)` | Type cast without changing bit representation |
| 319 | `0x6988f0` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 320 | `0x6988f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6988f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6988f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6988f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6988f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6988f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6988f0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6988f0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6988f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000119b, 8)` | Load value from memory address |
| 329 | `0x6988f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a3, 8)` | Load value from memory address |
| 330 | `0x6988f4` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6988f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6988f4` | **CAST** | `(unique, 0x1000119b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 333 | `0x6988f4` | **CAST** | `(unique, 0x100011a3, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 334 | `0x6988f8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 335 | `0x6988f8` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6988f8` | **CAST** | `(unique, 0x100011ab, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 337 | `0x698904` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x48400, 8), (const, 0x8000000000001, 8)` | Bitwise AND |
| 338 | `0x698908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x698908` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x69890c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x69890c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x698910` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 343 | `0x698910` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 344 | `0x698914` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x48400, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x698914` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 346 | `0x698914` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x698914` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 348 | `0x69891c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x69891c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x698924` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x47c34fff, 4)` | Floating-point equality comparison |
| 351 | `0x698928` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 352 | `0x69892c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b80, 8)` | Load value from memory address |
| 353 | `0x69892c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 354 | `0x69892c` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x69892c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x69892c` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x69892c` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x69892c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000052c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x69892c` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000544, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x69892c` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000b90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x69892c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ea0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x698930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x698930` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x698930` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000554, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x698930` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x698930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x69893c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 368 | `0x698940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 369 | `0x698940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x698944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 371 | `0x698944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 372 | `0x698948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 373 | `0x69894c` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 374 | `0x698950` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x698950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x698954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 377 | `0x698954` | **CBRANCH** | `` | `(ram, 0x6989b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x69895c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 379 | `0x69895c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 380 | `0x69895c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x69895c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x69895c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bb0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x698960` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 384 | `0x698960` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x698960` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x698960` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x698960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bc0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x698968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x698968` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x698968` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x698968` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x698968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x69896c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x69896c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x69896c` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x69896c` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x69896c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x698974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 399 | `0x698974` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x698974` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x698978` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x698978` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x698978` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x698984` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x698984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x698988` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x698988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x698994` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 409 | `0x698994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x698994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x698994` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x698994` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x698994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x698994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x698994` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x698994` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x698994` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(const, 0x0, 8), (const, 0xd8880c, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x698998` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100011c3, 8)` | Load value from memory address |
| 419 | `0x698998` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100011cb, 8)` | Load value from memory address |
| 420 | `0x698998` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x698998` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100005bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x698998` | **CAST** | `(unique, 0x100011c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 423 | `0x698998` | **CAST** | `(unique, 0x100011cb, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 424 | `0x69899c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 425 | `0x69899c` | **CBRANCH** | `` | `(ram, 0x6989b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x6989a0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| 427 | `0x6989a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 428 | `0x6989a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011db, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 429 | `0x6989a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6989a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6989a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6989a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6989a4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6989a4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6989a4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6989a4` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6989a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6989a4` | **CAST** | `(unique, 0x100011d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 444 | `0x6989a4` | **CAST** | `(unique, 0x100011db, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 445 | `0x6989a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 446 | `0x6989a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6989a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6989a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6989a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6989a8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6989a8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6989a8` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6989a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6989ac` | **BRANCH** | `` | `(ram, 0x6989b8, 1)` | Unconditional jump to target address |
| 455 | `0x6989b0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| 456 | `0x6989b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 457 | `0x6989b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bb, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 458 | `0x6989b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6989b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6989b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6989b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6989b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6989b4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6989b4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6989b4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6989b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6989b4` | **CAST** | `(unique, 0x100011b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 473 | `0x6989b4` | **CAST** | `(unique, 0x100011bb, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 474 | `0x6989b8` | **INT_NEGATE** | `(register, 0x4050, 8)` | `(register, 0x4040, 8)` | Bitwise NOT (one's complement) |
| 475 | `0x6989b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6989b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6989b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6989b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6989b8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6989bc` | **INT_NEGATE** | `(register, 0x4058, 8)` | `(register, 0x4048, 8)` | Bitwise NOT (one's complement) |
| 486 | `0x6989c0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20000000000000, 8)` | Bitwise AND |
| 487 | `0x6989c4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 488 | `0x6989cc` | **CBRANCH** | `` | `(ram, 0x698a04, 1), (unique, 0x100002e0, 1)` | Conditional branch based on boolean condition |
| 489 | `0x6989cc` | **INT_EQUAL** | `(unique, 0x100001a0, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 490 | `0x6989cc` | **INT_EQUAL** | `(unique, 0x100001a1, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 491 | `0x6989cc` | **BOOL_AND** | `(unique, 0x100002e0, 1)` | `(unique, 0x100001a0, 1), (unique, 0x100001a1, 1)` | Boolean AND |
| 492 | `0x6989d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x6989d0` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6989d0` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6989d0` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6989d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6989d4` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6989d4` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6989d4` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6989d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6989d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x6989d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6989e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x6989e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 505 | `0x6989e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 506 | `0x6989e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001151, 8), (unique, 0x10001159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6989e8` | **COPY** | `(unique, 0x10001151, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 508 | `0x6989e8` | **COPY** | `(unique, 0x10001159, 8)` | `(unique, 0x100011e3, 8)` | Direct copy/assignment of a value |
| 509 | `0x6989e8` | **CAST** | `(unique, 0x100011e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 510 | `0x6989ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x6989ec` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6989ec` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6989ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6989f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 515 | `0x6989f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 516 | `0x6989f8` | **CBRANCH** | `` | `(ram, 0x698a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 517 | `0x6989fc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffdfffffffffffff, 8)` | Bitwise AND |
| 518 | `0x698a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011eb, 8), (register, 0x4040, 8)` | Store value to memory address |
| 519 | `0x698a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011f3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 520 | `0x698a00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x698a00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x698a00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x698a00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x698a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x698a00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x698a00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x698a00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x698a00` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x698a00` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x698a00` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x698a00` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x698a00` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x698a00` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x698a00` | **CAST** | `(unique, 0x100011eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 535 | `0x698a00` | **CAST** | `(unique, 0x100011f3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 536 | `0x698a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x698a04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x698a04` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x698a04` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x698a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x698a28` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xfff7fffffffefffd, 8)` | Bitwise AND |
| 547 | `0x698a2c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0xffefbeff7ffffffe, 8)` | Bitwise AND |
| 548 | `0x698a30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100011fb, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 549 | `0x698a30` | **CAST** | `(unique, 0x100011fb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 550 | `0x698a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100011ff, 4)` | Store value to memory address |
| 551 | `0x698a34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x698a34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x698a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x698a34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x698a34` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x698a34` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x698a34` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x698a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x698a34` | **CAST** | `(unique, 0x100011ff, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 560 | `0x698a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001203, 8), (register, 0x4058, 8)` | Store value to memory address |
| 561 | `0x698a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120b, 8), (register, 0x4060, 8)` | Store value to memory address |
| 562 | `0x698a38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x698a38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x698a38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x698a38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x698a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x698a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x698a38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x698a38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x698a38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x698a38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x698a38` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x698a38` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x698a38` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x698a38` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000066c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x698a38` | **CAST** | `(unique, 0x10001203, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 577 | `0x698a38` | **CAST** | `(unique, 0x1000120b, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 578 | `0x698a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4)` | Store value to memory address |
| 579 | `0x698a3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x698a3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x698a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x698a3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x698a3c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x698a3c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x698a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x698a40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 587 | `0x698a40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x698a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 589 | `0x698a48` | **CBRANCH** | `` | `(ram, 0x698a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 590 | `0x698a68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 591 | `0x698a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x672, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x698a6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 593 | `0x698a70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 594 | `0x698a74` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 595 | `0x698a78` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer multiplication |
| 596 | `0x698a78` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 597 | `0x698a7c` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x100002bd, 2)` | Integer subtraction |
| 598 | `0x698a7c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 599 | `0x698a7c` | **SUBPIECE** | `(unique, 0x100002bd, 2)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 600 | `0x698a80` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10001213, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 601 | `0x698a80` | **CAST** | `(unique, 0x10001213, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 602 | `0x698a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 603 | `0x698a84` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 604 | `0x698a84` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x79a00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x698a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 606 | `0x698a88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x698a88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x698a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x698a88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x698a88` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x698a88` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x698a88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x698a8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 614 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x698a8c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x698a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x698a94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 622 | `0x698a94` | **CBRANCH** | `` | `(ram, 0x698ad8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 623 | `0x698ab4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 624 | `0x698ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x676, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x698ab8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 626 | `0x698abc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 627 | `0x698ac0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 628 | `0x698ac4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer multiplication |
| 629 | `0x698ac4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 630 | `0x698ac8` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x100002c5, 2)` | Integer subtraction |
| 631 | `0x698ac8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 632 | `0x698ac8` | **SUBPIECE** | `(unique, 0x100002c5, 2)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x698acc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10001217, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 634 | `0x698acc` | **CAST** | `(unique, 0x10001217, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 635 | `0x698ad0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 636 | `0x698ad0` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 637 | `0x698ad0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x79a00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x698ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 639 | `0x698ad4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x698ad4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x698ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x698ad4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x698ad4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x698ad4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x698ad4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x698ad8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 647 | `0x698ad8` | **CBRANCH** | `` | `(ram, 0x698b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 648 | `0x698ad8` | **INT_AND** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 649 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x698ad8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x698af4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffefbeff7ffffffe, 8)` | Bitwise AND |
| 656 | `0x698af8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffd7fffffffefffd, 8)` | Bitwise AND |
| 657 | `0x698afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000121b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 658 | `0x698afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001223, 8), (register, 0x4048, 8)` | Store value to memory address |
| 659 | `0x698afc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x698afc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x698afc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x698afc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x698afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x698afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x698afc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x698afc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x698afc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x698afc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x698afc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x698afc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x698afc` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x698afc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100006b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x698afc` | **CAST** | `(unique, 0x1000121b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 674 | `0x698afc` | **CAST** | `(unique, 0x10001223, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 675 | `0x698b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 676 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x698b00` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x698b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x698b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 684 | `0x698b08` | **CBRANCH** | `` | `(ram, 0x698b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x698b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 686 | `0x698b10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x698b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x698b10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x698b10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x698b10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x698b10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x698b10` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x698b10` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x698b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000122b, 8)` | Integer inequality comparison (!=) |
| 695 | `0x698b14` | **CAST** | `(unique, 0x1000122b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 696 | `0x698b18` | **CBRANCH** | `` | `(ram, 0x698b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x698b20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 698 | `0x698b20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x698b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x698b20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x698b20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x698b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x698b20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x698b20` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x698b20` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x698b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 707 | `0x698b24` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x698b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x698b34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x698b34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 711 | `0x698b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x698b44` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x698b44` | **PTRADD** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000354, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x698b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a74, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x698b48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 716 | `0x698b48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x698b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x698b48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x698b48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x698b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x698b48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x698b48` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x698b48` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x698b4c` | **CBRANCH** | `` | `(ram, 0x698b5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 725 | `0x698b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001233, 8)` | Load value from memory address |
| 726 | `0x698b50` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x698b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x698b50` | **CAST** | `(unique, 0x10001233, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 729 | `0x698b54` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffeffffffffff, 8)` | Bitwise AND |
| 730 | `0x698b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 731 | `0x698b58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x698b58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x698b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x698b58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x698b58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x698b58` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x698b58` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x698b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x698b58` | **CAST** | `(unique, 0x1000123b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 740 | `0x698b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x698b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x698b5c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x698b60` | **CALL** | `` | `(ram, 0x698078, 8), (register, 0x4000, 8)` | Direct function call |
| 749 | `0x698b60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x698b60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x698b60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x698b60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x698b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x698b60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x698b60` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x698b60` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x698b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 758 | `0x698b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x698b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 760 | `0x698b68` | **CBRANCH** | `` | `(ram, 0x698ba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 761 | `0x698b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 762 | `0x698b6c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x698b6c` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000714, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x698b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c90, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x698b70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 766 | `0x698b70` | **CBRANCH** | `` | `(ram, 0x698b94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x698b70` | **INT_AND** | `(unique, 0x1000029b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 768 | `0x698b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 769 | `0x698b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x698b78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x33, 1)` | Unsigned integer less-than (<) |
| 771 | `0x698b7c` | **CBRANCH** | `` | `(ram, 0x698b94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 772 | `0x698b80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 773 | `0x698b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x698b88` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x64, 1)` | Signed integer less-than (<) |
| 775 | `0x698b88` | **CBRANCH** | `` | `(ram, 0x698ba4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 776 | `0x698b8c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer addition |
| 777 | `0x698b90` | **BRANCH** | `` | `(ram, 0x698ba0, 1)` | Unconditional jump to target address |
| 778 | `0x698b94` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 779 | `0x698b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x698b98` | **INT_ADD** | `(unique, 0x7a800, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer addition |
| 781 | `0x698b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 782 | `0x698b9c` | **CBRANCH** | `` | `(ram, 0x698ba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 783 | `0x698ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 784 | `0x698ba0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x22f00, 1), (unique, 0x7a800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x698ba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x698ba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x698ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x698ba0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x698ba0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x698ba0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x698ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x698ba4` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x698bb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdcaee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 799 | `0x698bb0` | **CBRANCH** | `` | `(ram, 0x698bf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 800 | `0x698bb4` | **LOAD** | `(unique, 0x100010e1, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 801 | `0x698bb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000204, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 802 | `0x698bb8` | **CBRANCH** | `` | `(ram, 0x698bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 803 | `0x698bb8` | **INT_AND** | `(unique, 0x10000204, 8)` | `(unique, 0x10001243, 16), (const, 0x1, 16)` | Bitwise AND |
| 804 | `0x698bb8` | **CAST** | `(unique, 0x10001243, 16)` | `(unique, 0x100010e1, 16)` | Type cast without changing bit representation |
| 805 | `0x698bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x698bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x698bc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 808 | `0x698bc0` | **CBRANCH** | `` | `(ram, 0x698bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 809 | `0x698bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001253, 8)` | Load value from memory address |
| 810 | `0x698bc4` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x698bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x698bc4` | **CAST** | `(unique, 0x10001253, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 813 | `0x698bc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 814 | `0x698bc8` | **CBRANCH** | `` | `(ram, 0x698be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 815 | `0x698bc8` | **INT_RIGHT** | `(unique, 0x1000029c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 816 | `0x698bc8` | **INT_AND** | `(unique, 0x1000029d, 1)` | `(unique, 0x1000029c, 1), (const, 0x1, 1)` | Bitwise AND |
| 817 | `0x698bcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 818 | `0x698bcc` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x698bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000075c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x698bd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000125b, 1), (const, 0x7, 1)` | Bitwise AND |
| 821 | `0x698bd0` | **CAST** | `(unique, 0x1000125b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 822 | `0x698bd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 823 | `0x698bd8` | **CBRANCH** | `` | `(ram, 0x698bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 824 | `0x698bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000125c, 8)` | Load value from memory address |
| 825 | `0x698bdc` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x698bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076c, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x698bdc` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x698bdc` | **CAST** | `(unique, 0x1000125c, 8)` | `(unique, 0x1000077c, 8)` | Type cast without changing bit representation |
| 829 | `0x698be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 830 | `0x698be4` | **CBRANCH** | `` | `(ram, 0x698bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x698be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 832 | `0x698be8` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x698be8` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x698be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x698bec` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001264, 8), (const, 0x40, 8)` | Bitwise OR |
| 836 | `0x698bec` | **CAST** | `(unique, 0x10001264, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 837 | `0x698bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000126c, 8)` | Store value to memory address |
| 838 | `0x698bf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x698bf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x698bf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x698bf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x698bf0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x698bf0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x698bf0` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x698bf0` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x698bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x698bf0` | **CAST** | `(unique, 0x1000126c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 848 | `0x698bf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 849 | `0x698bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x698bfc` | **CALL** | `` | `(ram, 0x32e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 851 | `0x698bfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x698bfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x698bfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x698bfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x698bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x698bfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x698bfc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x698bfc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x698c00` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001274, 8)` | Load value from memory address |
| 860 | `0x698c00` | **CAST** | `(unique, 0x10001274, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 861 | `0x698c04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 862 | `0x698c04` | **CBRANCH** | `` | `(ram, 0x698c5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 863 | `0x698c04` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 864 | `0x698c04` | **INT_AND** | `(unique, 0x10000214, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Bitwise AND |
| 865 | `0x698c08` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 866 | `0x698c08` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x698c08` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x100007ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x698c08` | **PTRSUB** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000cd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x698c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x698c14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 871 | `0x698c14` | **CBRANCH** | `` | `(ram, 0x698c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 872 | `0x698c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x698c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x698c1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 875 | `0x698c1c` | **CBRANCH** | `` | `(ram, 0x698c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 876 | `0x698c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 877 | `0x698c24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x698c24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x698c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x698c24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x698c24` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x698c24` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x698c24` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x698c24` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(unique, 0x100007c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x698c24` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x698c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x698c28` | **BRANCH** | `` | `(ram, 0x698c5c, 1)` | Unconditional jump to target address |
| 888 | `0x698c40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f733333, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 889 | `0x698c40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x698c40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x698c40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x698c40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x698c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x698c40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x698c40` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x698c40` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x698c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf0, 8)` | Load value from memory address |
| 898 | `0x698c44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 899 | `0x698c44` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x698c44` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x698c44` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x698c44` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x698c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x698c44` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x100007ec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x698c44` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x698c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x698c48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 908 | `0x698c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 909 | `0x698c4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x698c4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x698c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x698c4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x698c4c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x698c4c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x698c4c` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x698c4c` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x100007fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x698c4c` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x698c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x698c50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 920 | `0x698c54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 921 | `0x698c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8), (register, 0x5020, 4)` | Store value to memory address |
| 922 | `0x698c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 923 | `0x698c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x698c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x698c58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x698c58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x698c58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x698c58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x698c58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x698c58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x698c58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x698c58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x698c58` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x698c58` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x698c58` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x698c58` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x698c58` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x698c58` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x698c58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000080c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x698c58` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000824, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x698c58` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000d30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x698c58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f70, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x698c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 944 | `0x698c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x698c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x698c5c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x698c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x698c60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000127c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 954 | `0x698c60` | **CAST** | `(unique, 0x1000127c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 955 | `0x698c64` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 956 | `0x698c68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 957 | `0x698c68` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 958 | `0x698c68` | **INT_AND** | `(unique, 0x10000222, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Bitwise AND |
| 959 | `0x698c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8)` | Load value from memory address |
| 960 | `0x698c6c` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x698c6c` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x698c6c` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x698c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x698c70` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 965 | `0x698c74` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 966 | `0x698c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 967 | `0x698c78` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x698c78` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000854, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x698c78` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x698c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x698c7c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 972 | `0x698c80` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 973 | `0x698c84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x698c84` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x698c84` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000864, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x698c84` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000d60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x698c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x698c88` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 979 | `0x698c8c` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 980 | `0x698c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 981 | `0x698c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x698c98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 983 | `0x698c98` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 984 | `0x698c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 985 | `0x698c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x698c9c` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x698ca0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 988 | `0x698ca4` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 989 | `0x698ca8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 990 | `0x698ca8` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x698ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x698cac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 993 | `0x698cb0` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 994 | `0x698cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 995 | `0x698cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x698cb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 997 | `0x698cbc` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x698cc0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a0, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 999 | `0x698cc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1000 | `0x698cc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1001 | `0x698cc0` | **CBRANCH** | `` | `(ram, 0x698ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x698cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1003 | `0x698cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x698cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1005 | `0x698cc8` | **CBRANCH** | `` | `(ram, 0x698f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x698cd0` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10001280, 8)` | Direct function call |
| 1007 | `0x698cd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x698cd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x698cd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x698cd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x698cd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x698cd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x698cd0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x698cd0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x698cd0` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1016 | `0x698cd4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x698cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x698cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x698cd8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x698cdc` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 1026 | `0x698cdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x698cdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x698cdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x698cdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x698cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x698cdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x698cdc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x698cdc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x698ce4` | **CALL** | `` | `(ram, 0x699078, 8), (register, 0x4000, 8)` | Direct function call |
| 1035 | `0x698ce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x698ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x698ce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x698ce4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x698ce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x698ce4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x698ce4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x698ce4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x698ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001290, 8)` | Load value from memory address |
| 1044 | `0x698ce8` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x698ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x698ce8` | **CAST** | `(unique, 0x10001290, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1047 | `0x698cf4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffef7fff, 8)` | Bitwise AND |
| 1048 | `0x698cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1049 | `0x698cf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x698cf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x698cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x698cf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x698cf8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x698cf8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x698cf8` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x698cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x698cf8` | **CAST** | `(unique, 0x10001298, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1058 | `0x698cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x698cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x698d00` | **CALL** | `` | `(ram, 0x32e6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1061 | `0x698d00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x698d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x698d00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x698d00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x698d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x698d00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x698d00` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x698d00` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x698d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1070 | `0x698d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x698d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 1072 | `0x698d0c` | **CBRANCH** | `` | `(ram, 0x698d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x698d14` | **CALL** | `` | `(ram, 0x697518, 8), (register, 0x4000, 8)` | Direct function call |
| 1074 | `0x698d14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x698d14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x698d14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x698d14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x698d14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x698d14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x698d14` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x698d14` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x698d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x698d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x698d18` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x698d1c` | **CALL** | `` | `(ram, 0x697b04, 8), (register, 0x4000, 8)` | Direct function call |
| 1091 | `0x698d1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x698d1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x698d1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x698d1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x698d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x698d1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x698d1c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x698d1c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x698d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001098, 8)` | Load value from memory address |
| 1100 | `0x698d20` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x698d20` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x100008e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x698d20` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x698d20` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x698d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1105 | `0x698d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x698d2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1107 | `0x698d2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x698d2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x698d2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x698d2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x698d2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x698d2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x698d2c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x698d2c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x698d30` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100012a0, 8)` | Load value from memory address |
| 1116 | `0x698d30` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8)` | Load value from memory address |
| 1117 | `0x698d30` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x698d30` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100008ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x698d30` | **CAST** | `(unique, 0x100012a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1120 | `0x698d30` | **CAST** | `(unique, 0x100012a8, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 1121 | `0x698d34` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (const, 0xfffffffffff0ffff, 8)` | Bitwise AND |
| 1122 | `0x698d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1123 | `0x698d38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x698d38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x698d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x698d38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x698d38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x698d38` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x698d38` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x698d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x698d38` | **CAST** | `(unique, 0x100012b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1132 | `0x698d3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 1133 | `0x698d3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1134 | `0x698d3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1135 | `0x698d3c` | **CBRANCH** | `` | `(ram, 0x698d48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x698d3c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x698d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1138 | `0x698d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8ff, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x698d44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1140 | `0x698d44` | **CBRANCH** | `` | `(ram, 0x698eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x698d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 1142 | `0x698d48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x698d48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x698d48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x698d48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x698d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x698d48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x698d48` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x698d48` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x698d50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1151 | `0x698d50` | **CBRANCH** | `` | `(ram, 0x698eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x698d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1153 | `0x698d54` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x698d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000914, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x698d58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1156 | `0x698d58` | **CBRANCH** | `` | `(ram, 0x698eb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x698d58` | **INT_AND** | `(unique, 0x100002b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1158 | `0x698d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1159 | `0x698d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8ff, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x698d60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1161 | `0x698d60` | **CBRANCH** | `` | `(ram, 0x698d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x698d64` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1163 | `0x698d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1164 | `0x698d68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x698d68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x698d68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x698d68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x698d68` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x698d68` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x698d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8ff, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x698d6c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x698d70` | **INT_AND** | `(unique, 0x10000318, 4)` | `(ram, 0xcdc590, 4), (const, 0x3, 4)` | Bitwise AND |
| 1178 | `0x698d74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000318, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1179 | `0x698d74` | **CBRANCH** | `` | `(ram, 0x698eb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x698d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1181 | `0x698d7c` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x698d7c` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x698d7c` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x698d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fa8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x698d84` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x698d84` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x698d84` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x698d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x698d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1190 | `0x698d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x698d94` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x698d94` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x698d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000095c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x698d98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x698d98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001141, 8), (unique, 0x10001149, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x698d98` | **COPY** | `(unique, 0x10001141, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1197 | `0x698d98` | **COPY** | `(unique, 0x10001149, 8)` | `(unique, 0x100012b8, 8)` | Direct copy/assignment of a value |
| 1198 | `0x698d98` | **CAST** | `(unique, 0x100012b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1199 | `0x698d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x698da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1201 | `0x698da4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x698da4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001131, 8), (unique, 0x10001139, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x698da4` | **COPY** | `(unique, 0x10001131, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1204 | `0x698da4` | **COPY** | `(unique, 0x10001139, 8)` | `(unique, 0x100012c0, 8)` | Direct copy/assignment of a value |
| 1205 | `0x698da4` | **CAST** | `(unique, 0x100012c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1206 | `0x698da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc8, 8)` | Load value from memory address |
| 1207 | `0x698da8` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x698da8` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x698da8` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000dd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x698dac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100010b0, 8)` | Load value from memory address |
| 1211 | `0x698dac` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x698dac` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x698dac` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x10000fd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x698db0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012c8, 8)` | Load value from memory address |
| 1215 | `0x698db0` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x698db0` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x698db0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000de0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x698db0` | **CAST** | `(unique, 0x100012c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1219 | `0x698db4` | **PTRSUB** | `(unique, 0x100010f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x698db4` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(unique, 0x100010f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x698db4` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(unique, 0x100010f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x698db4` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x698db4` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(unique, 0x10001109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x698db4` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(unique, 0x10001111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x698db4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001101, 8)` | Load value from memory address |
| 1226 | `0x698db4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001119, 8)` | Load value from memory address |
| 1227 | `0x698dbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1228 | `0x698dc0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100012d0, 4)` | Floating-point subtraction |
| 1229 | `0x698dc0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100012dc, 4)` | Floating-point subtraction |
| 1230 | `0x698dc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x698dc0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10001121, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1232 | `0x698dc0` | **INT_RIGHT** | `(unique, 0x10001121, 8)` | `(unique, 0x100012d4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1233 | `0x698dc0` | **CAST** | `(unique, 0x100012d0, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1234 | `0x698dc0` | **CAST** | `(unique, 0x100012d4, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1235 | `0x698dc0` | **CAST** | `(unique, 0x100012dc, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1236 | `0x698dc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1237 | `0x698dc8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1238 | `0x698dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1239 | `0x698dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1240 | `0x698dd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1241 | `0x698dd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| 1242 | `0x698ddc` | **CBRANCH** | `` | `(ram, 0x698eb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x698de0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1244 | `0x698de0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x698de0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x698de0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x698de0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x698de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x698de0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x698de0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x698de0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x698de4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x698de4` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x698de4` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x698de4` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x698de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x698df8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1258 | `0x698df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x698dfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1260 | `0x698e00` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1261 | `0x698e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 1262 | `0x698e04` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 1263 | `0x698e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1264 | `0x698e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x698e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x698e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x698e08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x698e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x698e08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x698e08` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x698e08` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x698e14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1273 | `0x698e18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 1274 | `0x698e1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100012e0, 4)` | P-code operation |
| 1275 | `0x698e1c` | **CAST** | `(unique, 0x100012e0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1276 | `0x698e20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| 1277 | `0x698e20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1278 | `0x698e24` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1279 | `0x698e24` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1280 | `0x698e24` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1281 | `0x698e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1282 | `0x698e28` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x698e28` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x698e28` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x698e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x698e2c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1287 | `0x698e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x698e30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1289 | `0x698e30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x698e30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x698e30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x698e30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x698e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x698e30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x698e30` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x698e30` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x698e30` | **COPY** | `(unique, 0x10001129, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1298 | `0x698e34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1299 | `0x698e38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 1300 | `0x698e3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100012e4, 4)` | P-code operation |
| 1301 | `0x698e3c` | **CAST** | `(unique, 0x100012e4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1302 | `0x698e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| 1303 | `0x698e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1304 | `0x698e44` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1305 | `0x698e44` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1306 | `0x698e44` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1307 | `0x698e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1308 | `0x698e48` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x698e48` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x698e48` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x698e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x698e50` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5180, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 1313 | `0x698e50` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1314 | `0x698e50` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x199500, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| 1315 | `0x698e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1316 | `0x698e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x698e60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1318 | `0x698e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1319 | `0x698e6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x698e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x698e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x698e6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x698e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x698e6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x698e6c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x698e6c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x698e70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1328 | `0x698e74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x7d0, 4)` | Integer addition |
| 1329 | `0x698eac` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (unique, 0x10001129, 8), (unique...` | Direct function call |
| 1330 | `0x698eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x698eac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x698eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x698eac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x698eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x698eac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x698eac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x698eac` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x698eac` | **CAST** | `(unique, 0x100012e8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1339 | `0x698eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012f0, 8)` | Load value from memory address |
| 1340 | `0x698eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x698eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x698eb0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x698eb0` | **CAST** | `(unique, 0x100012f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1349 | `0x698eb4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1350 | `0x698eb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1351 | `0x698eb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1352 | `0x698eb4` | **CBRANCH** | `` | `(ram, 0x698ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x698eb4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1354 | `0x698ebc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1355 | `0x698ec0` | **BRANCH** | `` | `(ram, 0x698ed4, 1)` | Unconditional jump to target address |
| 1356 | `0x698ec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1357 | `0x698ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x698ec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1359 | `0x698ec8` | **CBRANCH** | `` | `(ram, 0x698f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x698ecc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1361 | `0x698ed4` | **CALL** | `` | `(ram, 0x31d190, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1362 | `0x698ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x698ed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x698ed4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x698ed4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x698ed4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x698ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x698ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x698ed4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x698ed4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x698ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x698ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x698ed8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x698edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1380 | `0x698edc` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x698edc` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x698edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e30, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x698ee0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 1384 | `0x698ee0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x698ee4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1386 | `0x698ee8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1387 | `0x698ee8` | **CBRANCH** | `` | `(ram, 0x698f14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x698eec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1389 | `0x698eec` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x698eec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f4, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x698ef0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1392 | `0x698ef0` | **CBRANCH** | `` | `(ram, 0x698f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x698ef0` | **INT_RIGHT** | `(unique, 0x100002b3, 1)` | `(unique, 0x10001310, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1394 | `0x698ef0` | **INT_AND** | `(unique, 0x100002b4, 1)` | `(unique, 0x100002b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1395 | `0x698ef0` | **CAST** | `(unique, 0x10001310, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1396 | `0x698f10` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x51, 2), (const, ...` | Direct function call |
| 1397 | `0x698f10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x698f10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x698f10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x698f10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x698f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x698f10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x698f10` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x698f10` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x698f14` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1406 | `0x698f14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1407 | `0x698f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x698f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x698f14` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x698f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x698f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001028, 8)` | Load value from memory address |
| 1417 | `0x698f1c` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x698f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x698f1c` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x698f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1421 | `0x698f24` | **CBRANCH** | `` | `(ram, 0x698f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x698f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1423 | `0x698f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 1424 | `0x698f30` | **CBRANCH** | `` | `(ram, 0x698f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x698f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1426 | `0x698f34` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x698f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a2c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x698f38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1429 | `0x698f38` | **CBRANCH** | `` | `(ram, 0x698f54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x698f38` | **INT_AND** | `(unique, 0x100002b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1431 | `0x698f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1432 | `0x698f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x698f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 1434 | `0x698f40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x698f40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x698f40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x698f40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x698f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x698f40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x698f40` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x698f40` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x698f44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1443 | `0x698f44` | **CBRANCH** | `` | `(ram, 0x698f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x698f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x698f50` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x99, 4)` | Direct function call |
| 1446 | `0x698f50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x698f50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x698f50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x698f50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x698f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x698f50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x698f50` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x698f50` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x698f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x698f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x698f54` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x698f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x698f58` | **CALL** | `` | `(ram, 0x319f50, 8), (unique, 0x23700, 8)` | Direct function call |
| 1464 | `0x698f58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x698f58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x698f58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x698f58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x698f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x698f58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x698f58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x698f58` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x698f5c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1473 | `0x698f5c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1474 | `0x698f5c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1475 | `0x698f5c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1476 | `0x698f5c` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 1477 | `0x698f5c` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1478 | `0x698f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1479 | `0x698f7c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1480 | `0x698f7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1481 | `0x698f7c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1482 | `0x698f7c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1483 | `0x698f7c` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 1484 | `0x698f7c` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1485 | `0x698f7c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1486 | `0x698f7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1487 | `0x698f7c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1488 | `0x698f7c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1489 | `0x698f7c` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 1490 | `0x698f7c` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1491 | `0x698f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1492 | `0x698f7c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1493 | `0x698f7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1494 | `0x698f7c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1495 | `0x698f7c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1496 | `0x698f7c` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 1497 | `0x698f7c` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 1498 | `0x698f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1499 | `0x698f7c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000a91, 8)` | Direct copy/assignment of a value |
| 1500 | `0x698f7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000a99, 4)` | Direct copy/assignment of a value |
| 1501 | `0x698f7c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a9d, 4)` | Direct copy/assignment of a value |
| 1502 | `0x698f7c` | **COPY** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000aa1, 4)` | Direct copy/assignment of a value |
| 1503 | `0x698f7c` | **COPY** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10000aa5, 1)` | Direct copy/assignment of a value |
| 1504 | `0x698f7c` | **COPY** | `(ram, 0xdeb200, 8)` | `(unique, 0x10000aa6, 8)` | Direct copy/assignment of a value |
| 1505 | `0x698f7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1506 | `0x698f80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100012f8, 8)` | Load value from memory address |
| 1507 | `0x698f80` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x698f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x698f80` | **CAST** | `(unique, 0x100012f8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1510 | `0x698f84` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 1511 | `0x698f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1512 | `0x698f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001308, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1513 | `0x698f88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x698f88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x698f88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x698f88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x698f88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x698f88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x698f88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x698f88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x698f88` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x698f88` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x698f88` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x698f88` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x698f88` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x698f88` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x698f88` | **CAST** | `(unique, 0x10001300, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1528 | `0x698f88` | **CAST** | `(unique, 0x10001308, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1529 | `0x698f8c` | **BRANCH** | `` | `(ram, 0x698ed8, 1)` | Unconditional jump to target address |
| 1530 | `0x698f98` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x10001288, 8)` | Direct function call |
| 1531 | `0x698f98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x698f98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x698f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x698f98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x698f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x698f98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x698f98` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x698f98` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x698f98` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1540 | `0x698f9c` | **BRANCH** | `` | `(ram, 0x698cd8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BOOL_AND | Boolean AND |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2373 | 9339 | 6966 |
| pCVar4 | (unique, 0x10001131, 8) | ? | — | 2373 | 9349 | 6976 |
| pCVar4 | (unique, 0x10001139, 8) | ? | — | 2373 | 9350 | 6977 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2377 | 8939 | 6562 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2375 | 9045 | 6670 |
| pCVar3 | (unique, 0x10001141, 8) | ? | — | 2375 | 9351 | 6976 |
| pCVar3 | (unique, 0x10001149, 8) | ? | — | 2375 | 9352 | 6977 |
| pCVar3 | (unique, 0x10001151, 8) | ? | — | 2377 | 9353 | 6976 |
| pCVar3 | (unique, 0x10001159, 8) | ? | — | 2377 | 9354 | 6977 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 674 | 3875 | 3201 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 749 | 3883 | 3134 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 7296 | 9089 | 1793 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1877 | 9089 | 7212 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 206 | 9089 | 8883 |
| pTexture | (unique, 0x10001129, 8) | ? | — | 1639 | 9348 | 7709 |
| sVar7 | (unique, 0x3b200, 2) | ? | — | 747 | 7335 | 6588 |
| sVar7 | (unique, 0x3b200, 2) | ? | — | 7334 | 7335 | 1 |
| sVar7 | (unique, 0x3b200, 2) | ? | — | 822 | 7338 | 6516 |
| sVar7 | (unique, 0x3b200, 2) | ? | — | 7337 | 7338 | 1 |
| sVar7 | (unique, 0x79a00, 2) | ? | — | 728 | 7335 | 6607 |
| sVar7 | (unique, 0x79a00, 2) | ? | — | 803 | 7338 | 6535 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1317 | 1320 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 898 | 903 | 5 |
| local_80 | (unique, 0x10000a85, 8) | ? | — | 7367 | 9079 | 1712 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7357 | 7357 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7357 | 7411 | 54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7358 | 7411 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7409 | 7411 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7363 | 9333 | 1970 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7363 | 7409 | 46 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7364 | 7365 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7365 | 7366 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7366 | 9079 | 1713 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7359 | 7410 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7359 | 7409 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7409 | 9079 | 1670 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7368 | 7412 | 44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7368 | 7412 | 44 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7369 | 7412 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7369 | 7370 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7367 | 7407 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7370 | 7405 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7371 | 7405 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7372 | 7406 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7372 | 7406 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7373 | 7374 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7374 | 7406 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7375 | 7406 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7375 | 7376 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7376 | 7403 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7377 | 7403 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7378 | 7403 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7379 | 7397 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7380 | 7397 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7380 | 7381 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7381 | 7382 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7382 | 7404 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7383 | 7404 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7384 | 7404 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7384 | 7385 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7385 | 7398 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7386 | 7398 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7387 | 7388 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7353 | 7388 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7354 | 7389 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7355 | 7389 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7356 | 7390 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7390 | 7391 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7391 | 7398 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7392 | 7402 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7392 | 7402 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7393 | 7402 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7393 | 7401 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7394 | 7401 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7394 | 7399 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7395 | 7399 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7396 | 7399 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7396 | 7396 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 7378 | 7397 | 19 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 976 | 9415 | 8439 |
| ppFVar1 | (unique, 0x23700, 8) | ? | — | 191 | 9101 | 8910 |
| AddOrSub | (register, 0x4008, 1) | ? | — | 1652 | 8275 | 6623 |
| AddOrSub | (register, 0x4008, 1) | ? | — | 8273 | 8275 | 2 |
| AddOrSub | (register, 0x4008, 1) | ? | — | 8274 | 8275 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 864 | 869 | 5 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 877 | 8959 | 8082 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 913 | 8973 | 8060 |
| uVar18 | (unique, 0x48400, 8) | ? | — | 396 | 9368 | 8972 |
| uVar18 | (unique, 0x48400, 8) | ? | — | 542 | 3771 | 3229 |
| uVar18 | (register, 0x4040, 8) | ? | — | 659 | 7124 | 6465 |
| uVar18 | (register, 0x4040, 8) | ? | — | 560 | 3774 | 3214 |
| uVar18 | (register, 0x4040, 8) | ? | — | 549 | 3771 | 3222 |
| uVar18 | (register, 0x4040, 8) | ? | — | 1862 | 3771 | 1909 |
| uVar18 | (register, 0x4040, 8) | ? | — | 634 | 3774 | 3140 |
| uVar18 | (register, 0x40a0, 8) | ? | — | 1037 | 7164 | 6127 |
| cVar21 | (unique, 0x22f00, 1) | ? | — | 959 | 8243 | 7284 |
| cVar21 | (unique, 0x4b100, 1) | ? | — | 67 | 9332 | 9265 |
| cVar21 | (unique, 0x7a800, 1) | ? | — | 1852 | 8243 | 6391 |
| cVar21 | (register, 0x4048, 1) | ? | — | 966 | 8243 | 7277 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 983 | 8979 | 7996 |
| pCVar23 | (register, 0x4050, 8) | ? | — | 497 | 8921 | 8424 |
| uVar22 | (unique, 0x48700, 8) | ? | — | 398 | 3859 | 3461 |
| uVar22 | (unique, 0x48700, 8) | ? | — | 544 | 3859 | 3315 |
| uVar22 | (register, 0x4048, 8) | ? | — | 561 | 3859 | 3298 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 367 | 9364 | 8997 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 1874 | 7299 | 5425 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 387 | 7299 | 6912 |
| uVar11 | (unique, 0x55e00, 4) | ? | — | 726 | 7345 | 6619 |
| uVar11 | (unique, 0x55e00, 4) | ? | — | 801 | 7350 | 6549 |
| uVar11 | (register, 0x4000, 4) | ? | — | 340 | 9363 | 9023 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1481 | 1504 | 23 |
| uVar11 | (register, 0x4040, 4) | ? | — | 394 | 7299 | 6905 |
| RVar10 | (register, 0x4000, 4) | ? | — | 154 | 159 | 5 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1514 | 1522 | 8 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1544 | 1545 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1591 | 1592 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 540 | 547 | 7 |
| hierarchy | (register, 0x4000, 8) | ? | — | 148 | 158 | 10 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 119 | 120 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1746 | 1747 | 1 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 189 | 196 | 7 |
| pFVar16 | (register, 0x4008, 8) | ? | — | 1893 | 1907 | 14 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 158 | 8879 | 8721 |
| CVar32 | (VARIABLE, 0x0, 12) | ? | — | 224 | 2002 | 1778 |
| fVar25 | (register, 0x5000, 4) | ? | — | 449 | 478 | 29 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1433 | 1454 | 21 |
| fVar25 | (register, 0x5100, 4) | ? | — | 1044 | 1825 | 781 |
| fVar25 | (register, 0x5120, 4) | ? | — | 1499 | 1532 | 33 |
| fVar25 | (register, 0x5120, 4) | ? | — | 1538 | 1555 | 17 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 1349 | 9040 | 7691 |
| pCVar24 | (register, 0x4050, 8) | ? | — | 568 | 8938 | 8370 |
| this | (register, 0x4000, 8) | ? | — | 898 | 9398 | 8500 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1814 | 1832 | 18 |
| fVar27 | (register, 0x5024, 4) | ? | — | 1439 | 1450 | 11 |
| fVar27 | (register, 0x5040, 4) | ? | — | 461 | 480 | 19 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1812 | 1837 | 25 |
| fVar26 | (register, 0x5020, 4) | ? | — | 455 | 473 | 18 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1438 | 1449 | 11 |
| uVar29 | (unique, 0x48400, 8) | ? | — | 1298 | 3801 | 2503 |
| uVar29 | (register, 0x4048, 8) | ? | — | 1775 | 1782 | 7 |
| uVar29 | (register, 0x5040, 8) | ? | — | 1423 | 9408 | 7985 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1820 | 1837 | 17 |
| uVar31 | (register, 0x5064, 4) | ? | — | 9344 | 9409 | 65 |
| uVar30 | (register, 0x5060, 4) | ? | — | 9343 | 9407 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x3b500, 8) | 0x698da4 | PTRSUB@0x698dac, PTRSUB@0x698db4, PTRSUB@0x698db4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6989e8 | PTRSUB@0x6989ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x698d98 | PTRSUB@0x698da8, PTRSUB@0x698db0 |
| bVar5 | (unique, 0x4a100, 1) | 0x698858 | INT_RIGHT@0x698858 |
| sVar7 | (unique, 0x3b200, 2) | 0x698a84 | STORE@0x698a88 |
| sVar7 | (unique, 0x3b200, 2) | 0x698ad0 | STORE@0x698ad4 |
| local_80 | (unique, 0x10000a85, 8) | 0x698858 | INDIRECT@0x6988c8, MULTIEQUAL@0x69885c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6987a4 | MULTIEQUAL@0x698834, MULTIEQUAL@0x698854 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698834 | INDIRECT@0x69884c, MULTIEQUAL@0x698854 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698854 | MULTIEQUAL@0x698858 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x69885c | INDIRECT@0x698880, MULTIEQUAL@0x698884 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698884 | INDIRECT@0x698888 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6989b8 | INDIRECT@0x698b10, MULTIEQUAL@0x698b5c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698b5c | INDIRECT@0x698b60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698c5c | INDIRECT@0x698cd0, INDIRECT@0x698f98 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698cd8 | INDIRECT@0x698cdc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698d18 | INDIRECT@0x698d1c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698eb0 | INDIRECT@0x698ed4, MULTIEQUAL@0x698ed8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698ed8 | INDIRECT@0x698f10, MULTIEQUAL@0x698f14, MULTIEQUAL@0x698f14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698f14 | INDIRECT@0x698f40, MULTIEQUAL@0x698f54, MULTIEQUAL@0x698f54, MULTIEQUAL@0x698f54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x698f54 | INDIRECT@0x698f58 |
| AddOrSub | (register, 0x4008, 1) | 0x698ed4 | CALL@0x698ed4 |
| uVar18 | (register, 0x4040, 8) | 0x698a04 | INT_AND@0x698a28, INT_AND@0x698ad8, INT_AND@0x698af8 |
| uVar18 | (register, 0x4040, 8) | 0x6989b8 | INT_NEGATE@0x6989b8, INT_AND@0x6989fc, MULTIEQUAL@0x698a04, MULTIEQUAL@0x698a04 |
| cVar21 | (register, 0x4048, 1) | 0x698ba0 | STORE@0x698ba0 |
| uVar22 | (register, 0x4048, 8) | 0x6989b8 | INT_NEGATE@0x6989bc, STORE@0x698a00, INT_AND@0x698a2c, INT_AND@0x698af4 |
| uVar11 | (register, 0x4040, 4) | 0x6988e8 | CALL@0x6988f0 |

### SSA Def-Use Graph

Nodes: 144 | Edges: 526

## Decompiler AST

Nodes: 3199 | Edges: 3198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x698730 | — |
| block_1 | BlockNode | B1 | 0x69876c | — |
| block_2 | BlockNode | B2 | 0x698780 | — |
| block_3 | BlockNode | B3 | 0x698788 | — |
| block_4 | BlockNode | B4 | 0x698790 | — |
| block_5 | BlockNode | B5 | 0x698798 | — |
| block_6 | BlockNode | B6 | 0x6987a4 | — |
| block_7 | BlockNode | B7 | 0x698834 | — |
| block_8 | BlockNode | B8 | 0x698840 | — |
| block_9 | BlockNode | B9 | 0x6987ac | — |
| block_10 | BlockNode | B10 | 0x6987b8 | — |
| block_11 | BlockNode | B11 | 0x698854 | — |
| block_12 | BlockNode | B12 | 0x698810 | — |
| block_13 | BlockNode | B13 | 0x698858 | — |
| block_14 | BlockNode | B14 | 0x6988b4 | — |
| block_15 | BlockNode | B15 | 0x698f5c | — |
| block_16 | BlockNode | B16 | 0x6988c4 | — |
| block_17 | BlockNode | B17 | 0x698f5c | — |
| block_18 | BlockNode | B18 | 0x69885c | — |
| block_19 | BlockNode | B19 | 0x69887c | — |
| block_20 | BlockNode | B20 | 0x698884 | — |
| block_21 | BlockNode | B21 | 0x6988e0 | — |
| block_22 | BlockNode | B22 | 0x698898 | — |
| block_23 | BlockNode | B23 | 0x6988a0 | — |
| block_24 | BlockNode | B24 | 0x6988ac | — |
| block_25 | BlockNode | B25 | 0x6988e8 | — |
| block_26 | BlockNode | B26 | 0x6988fc | — |
| block_27 | BlockNode | B27 | 0x69890c | — |
| block_28 | BlockNode | B28 | 0x698914 | — |
| block_29 | BlockNode | B29 | 0x698918 | — |
| block_30 | BlockNode | B30 | 0x69892c | — |
| block_31 | BlockNode | B31 | 0x698950 | — |
| block_32 | BlockNode | B32 | 0x6989b0 | — |
| block_33 | BlockNode | B33 | 0x698958 | — |
| block_34 | BlockNode | B34 | 0x6989a0 | — |
| block_35 | BlockNode | B35 | 0x6989b8 | — |
| block_36 | BlockNode | B36 | 0x6989d0 | — |
| block_37 | BlockNode | B37 | 0x6989e8 | — |
| block_38 | BlockNode | B38 | 0x6989e8 | — |
| block_39 | BlockNode | B39 | 0x6989fc | — |
| block_40 | BlockNode | B40 | 0x698a04 | — |
| block_41 | BlockNode | B41 | 0x698a4c | — |
| block_42 | BlockNode | B42 | 0x698a84 | — |
| block_43 | BlockNode | B43 | 0x698a84 | — |
| block_44 | BlockNode | B44 | 0x698a8c | — |
| block_45 | BlockNode | B45 | 0x698a98 | — |
| block_46 | BlockNode | B46 | 0x698ad0 | — |
| block_47 | BlockNode | B47 | 0x698ad0 | — |
| block_48 | BlockNode | B48 | 0x698ad8 | — |
| block_49 | BlockNode | B49 | 0x698adc | — |
| block_50 | BlockNode | B50 | 0x698b00 | — |
| block_51 | BlockNode | B51 | 0x698b0c | — |
| block_52 | BlockNode | B52 | 0x698b1c | — |
| block_53 | BlockNode | B53 | 0x698b50 | — |
| block_54 | BlockNode | B54 | 0x698b5c | — |
| block_55 | BlockNode | B55 | 0x698b6c | — |
| block_56 | BlockNode | B56 | 0x698b74 | — |
| block_57 | BlockNode | B57 | 0x698b94 | — |
| block_58 | BlockNode | B58 | 0x698b80 | — |
| block_59 | BlockNode | B59 | 0x698b8c | — |
| block_60 | BlockNode | B60 | 0x698ba0 | — |
| block_61 | BlockNode | B61 | 0x698ba4 | — |
| block_62 | BlockNode | B62 | 0x698bb4 | — |
| block_63 | BlockNode | B63 | 0x698bbc | — |
| block_64 | BlockNode | B64 | 0x698bc4 | — |
| block_65 | BlockNode | B65 | 0x698bcc | — |
| block_66 | BlockNode | B66 | 0x698bdc | — |
| block_67 | BlockNode | B67 | 0x698be8 | — |
| block_68 | BlockNode | B68 | 0x698bf8 | — |
| block_69 | BlockNode | B69 | 0x698c08 | — |
| block_70 | BlockNode | B70 | 0x698c18 | — |
| block_71 | BlockNode | B71 | 0x698c2c | — |
| block_72 | BlockNode | B72 | 0x698c20 | — |
| block_73 | BlockNode | B73 | 0x698c5c | — |
| block_74 | BlockNode | B74 | 0x698c68 | — |
| block_75 | BlockNode | B75 | 0x698c6c | — |
| block_76 | BlockNode | B76 | 0x698c78 | — |
| block_77 | BlockNode | B77 | 0x698c84 | — |
| block_78 | BlockNode | B78 | 0x698c90 | — |
| block_79 | BlockNode | B79 | 0x698c9c | — |
| block_80 | BlockNode | B80 | 0x698ca8 | — |
| block_81 | BlockNode | B81 | 0x698cb4 | — |
| block_82 | BlockNode | B82 | 0x698cc0 | — |
| block_83 | BlockNode | B83 | 0x698cc4 | — |
| block_84 | BlockNode | B84 | 0x698ccc | — |
| block_85 | BlockNode | B85 | 0x698f90 | — |
| block_86 | BlockNode | B86 | 0x698cd8 | — |
| block_87 | BlockNode | B87 | 0x698d10 | — |
| block_88 | BlockNode | B88 | 0x698d18 | — |
| block_89 | BlockNode | B89 | 0x698d40 | — |
| block_90 | BlockNode | B90 | 0x698d48 | — |
| block_91 | BlockNode | B91 | 0x698d54 | — |
| block_92 | BlockNode | B92 | 0x698d5c | — |
| block_93 | BlockNode | B93 | 0x698d64 | — |
| block_94 | BlockNode | B94 | 0x698d6c | — |
| block_95 | BlockNode | B95 | 0x698d78 | — |
| block_96 | BlockNode | B96 | 0x698d98 | — |
| block_97 | BlockNode | B97 | 0x698d98 | — |
| block_98 | BlockNode | B98 | 0x698da4 | — |
| block_99 | BlockNode | B99 | 0x698da4 | — |
| block_100 | BlockNode | B100 | 0x698de0 | — |
| block_101 | BlockNode | B101 | 0x698eb0 | — |
| block_102 | BlockNode | B102 | 0x698ec4 | — |
| block_103 | BlockNode | B103 | 0x698ecc | — |
| block_104 | BlockNode | B104 | 0x698f80 | — |
| block_105 | BlockNode | B105 | 0x698eb8 | — |
| block_106 | BlockNode | B106 | 0x698ed4 | — |
| block_107 | BlockNode | B107 | 0x698ed8 | — |
| block_108 | BlockNode | B108 | 0x698eec | — |
| block_109 | BlockNode | B109 | 0x698ef4 | — |
| block_110 | BlockNode | B110 | 0x698f14 | — |
| block_111 | BlockNode | B111 | 0x698f28 | — |
| block_112 | BlockNode | B112 | 0x698f34 | — |
| block_113 | BlockNode | B113 | 0x698f3c | — |
| block_114 | BlockNode | B114 | 0x698f48 | — |
| block_115 | BlockNode | B115 | 0x698f54 | — |
| stmt_0 | StmtNode | assignment | 0x698730 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x698730 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x698758 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69875c | 3 |
| expr_7 | ExprNode | None (ram, 0x3282a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69875c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69875c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69875c | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69875c | 7 |
| expr_15 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69875c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69875c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69875c | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69875c | 11 |
| expr_23 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | load | 0x698760 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x698760 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x698768 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10001161, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x698768 | 15 |
| expr_31 | ExprNode | None (ram, 0x698854, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x698768 | 16 |
| expr_33 | ExprNode | (unique, 0x10001161, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x69876c | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69876c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69876c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x69876c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69876c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69876c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69876c | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x698774 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000e68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x698774 | 25 |
| expr_51 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x698774 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x698774 | 27 |
| expr_55 | ExprNode | (unique, 0x10000e68, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x698778 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x69877c | 29 |
| expr_59 | ExprNode | None (ram, 0x698854, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x698780 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x698780 | 31 |
| expr_63 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x698780 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x698784 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000289, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x698784 | 34 |
| expr_69 | ExprNode | None (ram, 0x698834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x698784 | 35 |
| expr_71 | ExprNode | (unique, 0x10000288, 1) (unique, 0x10001165, 1), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x698784 | 36 |
| expr_73 | ExprNode | (unique, 0x10000289, 1) (unique, 0x10000288, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x698784 | 37 |
| expr_75 | ExprNode | (unique, 0x10001165, 1) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x698788 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10001166, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x698788 | 39 |
| expr_79 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x698788 | 40 |
| expr_81 | ExprNode | (unique, 0x10000ac0, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x698788 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ac0, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x698788 | 42 |
| expr_85 | ExprNode | (unique, 0x10001166, 8) (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69878c | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x69878c | 44 |
| expr_89 | ExprNode | None (ram, 0x698834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x698790 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x698790 | 46 |
| expr_93 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x698790 | 47 |
| expr_95 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x100003cc, 8), (const, 0x64, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x698790 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ad0, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x698794 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000028c, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x698794 | 50 |
| expr_101 | ExprNode | None (ram, 0x6987a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x698794 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x698798 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x698798 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_108 | StmtNode | call | 0x69879c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69879c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69879c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69879c | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69879c | 58 |
| expr_117 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69879c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69879c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69879c | 61 |
| expr_123 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69879c | 62 |
| expr_125 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6987a0 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6987a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x698834, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6987a4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6987a4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6987a4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6987a4 | 68 |
| expr_137 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6987a4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6987a4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6987a4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6987a4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6987a4 | 73 |
| expr_147 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6987a4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6987a8 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6987a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x698834, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6987b0 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6987b0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6987b0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000ae0, 8) (unique, 0x10000414, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x6987b0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ae0, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6987b4 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6987b4 | 82 |
| expr_165 | ExprNode | None (ram, 0x698854, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6987b8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000116e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6987b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6987b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000af0, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6987b8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000af0, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6987b8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x1000116e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6987bc | 88 |
| expr_177 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6987bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x1000043c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x6987bc | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b00, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6987c0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6987c0 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6987c0 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6987c0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6987c0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6987c0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x94, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6987c0 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | call | 0x6987cc | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_198 | StmtNode | assignment | 0x6987cc | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6987cc | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6987cc | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6987cc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6987cc | 103 |
| expr_207 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6987cc | 104 |
| expr_209 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x9a, 4) | — | — |
| stmt_210 | StmtNode | call | 0x6987d8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6987d8 | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6987d8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6987d8 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6987d8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6987d8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6987d8 | 111 |
| expr_223 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x9e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6987dc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6987e0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6987e0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6987e0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6987e4 | 116 |
| expr_233 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x6987e8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x698804 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000324, 8), (unique, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x698804 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x698804 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x698804 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x698804 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x698804 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x698804 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x698804 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0xbd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x698804 | 126 |
| expr_253 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xbd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x698804 | 127 |
| expr_255 | ExprNode | (unique, 0x1000031c, 8) (const, 0x8447ed, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x698804 | 128 |
| expr_257 | ExprNode | (unique, 0x10000324, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_258 | StmtNode | store | 0x698808 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x698808 | 130 |
| expr_261 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x698808 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x698808 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x698808 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x698808 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0xbf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x698808 | 135 |
| expr_271 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xbf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69880c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x69880c | 137 |
| expr_275 | ExprNode | None (ram, 0x698854, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x698814 | 138 |
| expr_277 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x698814 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x698814 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x698814 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x698814 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x698814 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x698814 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x698814 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0xc4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x698814 | 146 |
| expr_293 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xc4, 4) | — | — |
| stmt_294 | StmtNode | load | 0x698818 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | call | 0x69881c | 148 |
| expr_297 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x69881c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x69881c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x69881c | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x69881c | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69881c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69881c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x69881c | 155 |
| expr_311 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0xc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69881c | 156 |
| expr_313 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xc8, 4) | — | — |
| stmt_314 | StmtNode | load | 0x698820 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | call | 0x698824 | 158 |
| expr_317 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x698824 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x698824 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x698824 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x698824 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x698824 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x698824 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x698824 | 165 |
| expr_331 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0xcc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x698824 | 166 |
| expr_333 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xcc, 4) | — | — |
| stmt_334 | StmtNode | load | 0x698828 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x698828 | 168 |
| expr_337 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x698828 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x698834 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x698834 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x698834 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x698834 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_348 | StmtNode | assignment | 0x698834 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_350 | StmtNode | assignment | 0x698834 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_352 | StmtNode | assignment | 0x698834 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)... | — | — |
| stmt_354 | StmtNode | assignment | 0x698834 | 177 |
| expr_355 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)... | — | — |
| stmt_356 | StmtNode | load | 0x698838 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x698838 | 179 |
| expr_359 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x698838 | 180 |
| expr_361 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x1000048c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x698838 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b18, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x69883c | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x69883c | 183 |
| expr_367 | ExprNode | None (ram, 0x698854, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x698848 | 184 |
| expr_369 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x698848 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x100004a4, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x698848 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b28, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | call | 0x69884c | 187 |
| expr_375 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x1000032c, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x69884c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x773, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x69884c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x773, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x69884c | 190 |
| expr_381 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x773, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x69884c | 191 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x698730 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x698730 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x698758 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 3 | 0x69875c | (ram, 0x3282a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3282a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x69875c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x31, 4) | inferred |
| 5 | 0x69875c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | inferred |
| 6 | 0x69875c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x31, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x31, 4) | inferred |
| 7 | 0x69875c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31, 4) | inferred |
| 8 | 0x69875c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 9 | 0x69875c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x31, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x31, 4) | inferred |
| 10 | 0x69875c | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x31, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x31, 4) | inferred |
| 11 | 0x69875c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x31, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x31, 4) | inferred |
| 12 | 0x698760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x698760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 14 | 0x698768 | (unique, 0x1d00, 1) = int_less((unique, 0x10001161, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10001161, 4), (const, 0x2, 4) | inferred |
| 15 | 0x698768 | if ((unique, 0x1d00, 1)) goto (ram, 0x698854, 1) |  | (ram, 0x698854, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x698768 | (unique, 0x10001161, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001161, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x69876c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x69876c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 19 | 0x69876c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x69876c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 21 | 0x69876c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 22 | 0x69876c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 23 | 0x69876c | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 24 | 0x698774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e68, 8) | exact |
| 25 | 0x698774 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 26 | 0x698774 | (unique, 0xc000, 8) = ptradd((unique, 0x1000039c, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 27 | 0x698774 | (unique, 0x10000e68, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e68, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x698778 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 29 | 0x69877c | if ((register, 0x108, 1)) goto (ram, 0x698854, 1) |  | (ram, 0x698854, 1), (register, 0x108, 1) | inferred |
| 30 | 0x698780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x698780 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 32 | 0x698780 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 33 | 0x698784 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000289, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000289, 1), (const, 0x0, 1) | inferred |
| 34 | 0x698784 | if ((unique, 0x30c00, 1)) goto (ram, 0x698834, 1) |  | (ram, 0x698834, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x698784 | (unique, 0x10000288, 1) = int_right((unique, 0x10001165, 1), (const, 0x1, 4)) | (unique, 0x10000288, 1) | (unique, 0x10001165, 1), (const, 0x1, 4) | inferred |
| 36 | 0x698784 | (unique, 0x10000289, 1) = int_and((unique, 0x10000288, 1), (const, 0x1, 1)) | (unique, 0x10000289, 1) | (unique, 0x10000288, 1), (const, 0x1, 1) | inferred |
| 37 | 0x698784 | (unique, 0x10001165, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001165, 1) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x698788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001166, 8) | exact |
| 39 | 0x698788 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x698788 | (unique, 0x10000ac0, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x10000ac0, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x698788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ac0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ac0, 8), (const, 0x28, 8) | inferred |
| 42 | 0x698788 | (unique, 0x10001166, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001166, 8) | (unique, 0xbc00, 8) | inferred |
| 43 | 0x69878c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 44 | 0x69878c | if ((unique, 0x30c00, 1)) goto (ram, 0x698834, 1) |  | (ram, 0x698834, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x698790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x698790 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x698790 | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x64, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x100003cc, 8), (const, 0x64, 8) | inferred |
| 48 | 0x698790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ad0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ad0, 8), (const, 0x1, 8) | inferred |
| 49 | 0x698794 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000028c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000028c, 1), (const, 0x0, 1) | inferred |
| 50 | 0x698794 | if ((unique, 0x30c00, 1)) goto (ram, 0x6987a4, 1) |  | (ram, 0x6987a4, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x698794 | (unique, 0x1000028c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000028c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x698798 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x698798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 54 | 0x69879c | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x69879c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x77, 4) | inferred |
| 56 | 0x69879c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | inferred |
| 57 | 0x69879c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x77, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x77, 4) | inferred |
| 58 | 0x69879c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x77, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x77, 4) | inferred |
| 59 | 0x69879c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 60 | 0x69879c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x77, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x77, 4) | inferred |
| 61 | 0x69879c | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x77, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x77, 4) | inferred |
| 62 | 0x69879c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x77, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x77, 4) | inferred |
| 63 | 0x6987a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6987a0 | if ((unique, 0x31400, 1)) goto (ram, 0x698834, 1) |  | (ram, 0x698834, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x6987a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6987a4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x6987a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 68 | 0x6987a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 69 | 0x6987a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 70 | 0x6987a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 71 | 0x6987a4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 72 | 0x6987a4 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 73 | 0x6987a4 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 74 | 0x6987a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 75 | 0x6987a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6987a8 | if ((unique, 0x31600, 1)) goto (ram, 0x698834, 1) |  | (ram, 0x698834, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6987b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6987b0 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 79 | 0x6987b0 | (unique, 0x10000ae0, 8) = ptradd((unique, 0x10000414, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x10000414, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 80 | 0x6987b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ae0, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6987b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6987b4 | if ((unique, 0x31400, 1)) goto (ram, 0x698854, 1) |  | (ram, 0x698854, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x6987b8 | (unique, 0x1000116e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000116e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6987b8 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6987b8 | (unique, 0x10000af0, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10000af0, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6987b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af0, 8), (const, 0x20, 8) | inferred |
| 87 | 0x6987b8 | (register, 0x4000, 8) = cast((unique, 0x1000116e, 8)) | (register, 0x4000, 8) | (unique, 0x1000116e, 8) | inferred |
| 88 | 0x6987bc | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 89 | 0x6987bc | (unique, 0x10000b00, 8) = ptradd((unique, 0x1000043c, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000b00, 8) | (unique, 0x1000043c, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 90 | 0x6987bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b00, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b00, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6987c0 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x6987c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x94, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x94, 4) | inferred |
| 93 | 0x6987c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x94, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x94, 4) | inferred |
| 94 | 0x6987c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94, 4) | inferred |
| 95 | 0x6987c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x94, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x94, 4) | inferred |
| 96 | 0x6987c0 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x94, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x94, 4) | inferred |
| 97 | 0x6987c0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x94, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x94, 4) | inferred |
| 98 | 0x6987cc | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 99 | 0x6987cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9a, 4) | inferred |
| 100 | 0x6987cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 101 | 0x6987cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 102 | 0x6987cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9a, 4) | inferred |
| 103 | 0x6987cc | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x9a, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x9a, 4) | inferred |
| 104 | 0x6987cc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x9a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x9a, 4) | inferred |
| 105 | 0x6987d8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x6987d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9e, 4) | inferred |
| 107 | 0x6987d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e, 4) | inferred |
| 108 | 0x6987d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 109 | 0x6987d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9e, 4) | inferred |
| 110 | 0x6987d8 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x9e, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x9e, 4) | inferred |
| 111 | 0x6987d8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x9e, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x9e, 4) | inferred |
| 112 | 0x6987dc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 113 | 0x6987e0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 114 | 0x6987e0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x6987e0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x6987e4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 117 | 0x6987e8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x698804 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000324, 8), (unique, 0x1000031c, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000324, 8), (unique, 0x1000031c, 8... | inferred |
| 119 | 0x698804 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbd, 4) | inferred |
| 120 | 0x698804 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbd, 4) | inferred |
| 121 | 0x698804 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbd, 4) | inferred |
| 122 | 0x698804 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbd, 4) | inferred |
| 123 | 0x698804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd, 4) | inferred |
| 124 | 0x698804 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbd, 4) | inferred |
| 125 | 0x698804 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xbd, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xbd, 4) | inferred |
| 126 | 0x698804 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xbd, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xbd, 4) | inferred |
| 127 | 0x698804 | (unique, 0x1000031c, 8) = copy((const, 0x8447ed, 8)) | (unique, 0x1000031c, 8) | (const, 0x8447ed, 8) | inferred |
| 128 | 0x698804 | (unique, 0x10000324, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000324, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 129 | 0x698808 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 130 | 0x698808 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbf, 4) | inferred |
| 131 | 0x698808 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbf, 4) | inferred |
| 132 | 0x698808 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbf, 4) | inferred |
| 133 | 0x698808 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbf, 4) | inferred |
| 134 | 0x698808 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xbf, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xbf, 4) | inferred |
| 135 | 0x698808 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xbf, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xbf, 4) | inferred |
| 136 | 0x69880c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x69880c | if ((unique, 0x31600, 1)) goto (ram, 0x698854, 1) |  | (ram, 0x698854, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x698814 | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 139 | 0x698814 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc4, 4) | inferred |
| 140 | 0x698814 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 141 | 0x698814 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc4, 4) | inferred |
| 142 | 0x698814 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc4, 4) | inferred |
| 143 | 0x698814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 144 | 0x698814 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc4, 4) | inferred |
| 145 | 0x698814 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xc4, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xc4, 4) | inferred |
| 146 | 0x698814 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xc4, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xc4, 4) | inferred |
| 147 | 0x698818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 148 | 0x69881c | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x69881c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc8, 4) | inferred |
| 150 | 0x69881c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 151 | 0x69881c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 152 | 0x69881c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc8, 4) | inferred |
| 153 | 0x69881c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 154 | 0x69881c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc8, 4) | inferred |
| 155 | 0x69881c | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xc8, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xc8, 4) | inferred |
| 156 | 0x69881c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xc8, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xc8, 4) | inferred |
| 157 | 0x698820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x698824 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x698824 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcc, 4) | inferred |
| 160 | 0x698824 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | inferred |
| 161 | 0x698824 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcc, 4) | inferred |
| 162 | 0x698824 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcc, 4) | inferred |
| 163 | 0x698824 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcc, 4) | inferred |
| 164 | 0x698824 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcc, 4) | inferred |
| 165 | 0x698824 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xcc, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xcc, 4) | inferred |
| 166 | 0x698824 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xcc, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xcc, 4) | inferred |
| 167 | 0x698828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x698828 | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 169 | 0x698828 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x9, 8) | inferred |
| 170 | 0x698834 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 171 | 0x698834 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 172 | 0x698834 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 173 | 0x698834 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 174 | 0x698834 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 175 | 0x698834 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 176 | 0x698834 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0... | inferred |
| 177 | 0x698834 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 178 | 0x698838 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x698838 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 180 | 0x698838 | (unique, 0x10000b18, 8) = ptradd((unique, 0x1000048c, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000b18, 8) | (unique, 0x1000048c, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 181 | 0x698838 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b18, 8), (const, 0x18, 8) | inferred |
| 182 | 0x69883c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x69883c | if ((unique, 0x31600, 1)) goto (ram, 0x698854, 1) |  | (ram, 0x698854, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x698848 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 185 | 0x698848 | (unique, 0x10000b28, 8) = ptradd((unique, 0x100004a4, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000b28, 8) | (unique, 0x100004a4, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 186 | 0x698848 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b28, 8), (const, 0x18, 8) | inferred |
| 187 | 0x69884c | (ram, 0x31d8d0, 8)((unique, 0x1000032c, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x1000032c, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x69884c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x773, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x773, 4) | inferred |
| 189 | 0x69884c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x773, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x773, 4) | inferred |
| 190 | 0x69884c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x773, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x773, 4) | inferred |
| 191 | 0x69884c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x773, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x773, 4) | inferred |
| 192 | 0x69884c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x773, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x773, 4) | inferred |
| 193 | 0x69884c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x773, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x773, 4) | inferred |
| 194 | 0x69884c | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x773, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x773, 4) | inferred |
| 195 | 0x69884c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x773, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x773, 4) | inferred |
| 196 | 0x69884c | (unique, 0x1000032c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000032c, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 197 | 0x698850 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 198 | 0x698850 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x776, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x776, 4) | inferred |
| 199 | 0x698850 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x776, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x776, 4) | inferred |
| 200 | 0x698850 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x776, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x776, 4) | inferred |
| 201 | 0x698850 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x776, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x776, 4) | inferred |
| 202 | 0x698850 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x776, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x776, 4) | inferred |
| 203 | 0x698850 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x776, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x776, 4) | inferred |
| 204 | 0x698854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x698854 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 206 | 0x698854 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 207 | 0x698854 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 208 | 0x698854 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 209 | 0x698854 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 210 | 0x698854 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 211 | 0x698854 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0... | inferred |
| 212 | 0x698854 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 213 | 0x698854 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 214 | 0x698854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b4, 8), (const, 0x9, 8) | inferred |
| 215 | 0x698858 | (unique, 0x10000a84, 1) = int_notequal((unique, 0x10000aae, 1), (const, 0x0, 1)) | (unique, 0x10000a84, 1) | (unique, 0x10000aae, 1), (const, 0x0, 1) | inferred |
| 216 | 0x698858 | if ((unique, 0x10000a84, 1)) goto (ram, 0x6988b4, 1) |  | (ram, 0x6988b4, 1), (unique, 0x10000a84, 1) | inferred |
| 217 | 0x698858 | (unique, 0x10000aaf, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000aaf, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 218 | 0x698858 | (unique, 0x10000aae, 1) = int_and((unique, 0x10000aaf, 1), (const, 0x1, 1)) | (unique, 0x10000aae, 1) | (unique, 0x10000aaf, 1), (const, 0x1, 1) | inferred |
| 219 | 0x698858 | (unique, 0x10000a85, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000a85, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 220 | 0x698858 | (unique, 0x10000a8d, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000a8d, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 221 | 0x698858 | (unique, 0x10000a91, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x10000a91, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 222 | 0x698858 | (unique, 0x10000a99, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000a99, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 223 | 0x698858 | (unique, 0x10000a9d, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000a9d, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 224 | 0x698858 | (unique, 0x10000aa1, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x10000aa1, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 225 | 0x698858 | (unique, 0x10000aa5, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (unique, 0x10000aa5, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 226 | 0x698858 | (unique, 0x10000aa6, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (unique, 0x10000aa6, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 227 | 0x698858 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 228 | 0x69885c | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000a85, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000a85, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 229 | 0x69885c | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000a8d, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000a8d, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 230 | 0x69885c | (ram, 0xcba8e8, 8) = phi((unique, 0x10000a91, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x10000a91, 8), (ram, 0xcba8e8, 8) | inferred |
| 231 | 0x69885c | (ram, 0xcc2418, 4) = phi((unique, 0x10000a99, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000a99, 4), (ram, 0xcc2418, 4) | inferred |
| 232 | 0x69885c | (ram, 0xcdc580, 4) = phi((unique, 0x10000a9d, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000a9d, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x69885c | (ram, 0xcdc590, 4) = phi((unique, 0x10000aa1, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000aa1, 4), (ram, 0xcdc590, 4) | inferred |
| 234 | 0x69885c | (ram, 0xcdcaee, 1) = phi((unique, 0x10000aa5, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (unique, 0x10000aa5, 1), (ram, 0xcdcaee, 1) | inferred |
| 235 | 0x69885c | (ram, 0xdeb200, 8) = phi((unique, 0x10000aa6, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (unique, 0x10000aa6, 8), (ram, 0xdeb200, 8) | inferred |
| 236 | 0x698864 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 237 | 0x698864 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x698864 | (unique, 0x10000b40, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000b40, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 239 | 0x698864 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b40, 8), (const, 0x30, 8) | inferred |
| 240 | 0x698868 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 241 | 0x698870 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 242 | 0x698870 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 243 | 0x698874 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 244 | 0x698878 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 245 | 0x698878 | if ((unique, 0x31300, 1)) goto (ram, 0x698884, 1) |  | (ram, 0x698884, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x698880 | (ram, 0x321d10, 8)((unique, 0x10001176, 8)) |  | (ram, 0x321d10, 8), (unique, 0x10001176, 8) | inferred |
| 247 | 0x698880 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x150, 4) | inferred |
| 248 | 0x698880 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x150, 4) | inferred |
| 249 | 0x698880 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x150, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x150, 4) | inferred |
| 250 | 0x698880 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x150, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x150, 4) | inferred |
| 251 | 0x698880 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x150, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x150, 4) | inferred |
| 252 | 0x698880 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x150, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x150, 4) | inferred |
| 253 | 0x698880 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x150, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x150, 4) | inferred |
| 254 | 0x698880 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x150, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x150, 4) | inferred |
| 255 | 0x698880 | (unique, 0x10001176, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001176, 8) | (register, 0x4000, 8) | inferred |
| 256 | 0x698884 | (unique, 0x1000117e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000117e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x698884 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 258 | 0x698884 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 259 | 0x698884 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 260 | 0x698884 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 261 | 0x698884 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 262 | 0x698884 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 263 | 0x698884 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 264 | 0x698884 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 265 | 0x698884 | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x698884 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x10000b50, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 267 | 0x698884 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b50, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b50, 8), (const, 0x20, 8) | inferred |
| 268 | 0x698884 | (register, 0x4000, 8) = cast((unique, 0x1000117e, 8)) | (register, 0x4000, 8) | (unique, 0x1000117e, 8) | inferred |
| 269 | 0x698888 | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x698888 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x154, 4) | inferred |
| 271 | 0x698888 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 272 | 0x698888 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 273 | 0x698888 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x154, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x154, 4) | inferred |
| 274 | 0x698888 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 275 | 0x698888 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x154, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x154, 4) | inferred |
| 276 | 0x698888 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x154, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x154, 4) | inferred |
| 277 | 0x698888 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x154, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x154, 4) | inferred |
| 278 | 0x69888c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x69888c | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 280 | 0x69888c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ec, 8), (const, 0x4, 8) | inferred |
| 281 | 0x698894 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000292, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000292, 1), (const, 0x0, 1) | inferred |
| 282 | 0x698894 | if ((unique, 0x30c00, 1)) goto (ram, 0x6988e0, 1) |  | (ram, 0x6988e0, 1), (unique, 0x30c00, 1) | inferred |
| 283 | 0x698894 | (unique, 0x10000291, 1) = int_right((unique, 0x10001186, 1), (const, 0x3, 4)) | (unique, 0x10000291, 1) | (unique, 0x10001186, 1), (const, 0x3, 4) | inferred |
| 284 | 0x698894 | (unique, 0x10000292, 1) = int_and((unique, 0x10000291, 1), (const, 0x1, 1)) | (unique, 0x10000292, 1) | (unique, 0x10000291, 1), (const, 0x1, 1) | inferred |
| 285 | 0x698894 | (unique, 0x10001186, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001186, 1) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x69889c | (unique, 0x2800, 1) = int_sless((unique, 0x1000118b, 4), (const, 0xff, 4)) | (unique, 0x2800, 1) | (unique, 0x1000118b, 4), (const, 0xff, 4) | inferred |
| 287 | 0x69889c | if ((unique, 0x2800, 1)) goto (ram, 0x6988e8, 1) |  | (ram, 0x6988e8, 1), (unique, 0x2800, 1) | inferred |
| 288 | 0x69889c | (unique, 0x1000118b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000118b, 4) | (register, 0x4000, 4) | inferred |
| 289 | 0x6988a0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 290 | 0x6988ac | (unique, 0x3d00, 1) = int_sless((const, 0xfe, 4), (unique, 0x1000118f, 4)) | (unique, 0x3d00, 1) | (const, 0xfe, 4), (unique, 0x1000118f, 4) | inferred |
| 291 | 0x6988ac | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 292 | 0x6988ac | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 293 | 0x6988ac | (unique, 0x1000118f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000118f, 4) | (unique, 0x22f00, 4) | inferred |
| 294 | 0x6988c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000a99, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000a99, 4), (const, 0x0, 4) | inferred |
| 295 | 0x6988c0 | if ((unique, 0x31300, 1)) goto (ram, 0x698f5c, 1) |  | (ram, 0x698f5c, 1), (unique, 0x31300, 1) | inferred |
| 296 | 0x6988c8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 297 | 0x6988c8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 298 | 0x6988c8 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000a85, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000a85, 8), (const, 0xe0, 4) | inferred |
| 299 | 0x6988c8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000a8d, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000a8d, 4), (const, 0xe0, 4) | inferred |
| 300 | 0x6988c8 | (ram, 0xcba8e8, 8) = indirect((unique, 0x10000a91, 8), (const, 0xe0, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x10000a91, 8), (const, 0xe0, 4) | inferred |
| 301 | 0x6988c8 | (ram, 0xcc2418, 4) = indirect((unique, 0x10000a99, 4), (const, 0xe0, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000a99, 4), (const, 0xe0, 4) | inferred |
| 302 | 0x6988c8 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000a9d, 4), (const, 0xe0, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000a9d, 4), (const, 0xe0, 4) | inferred |
| 303 | 0x6988c8 | (ram, 0xcdc590, 4) = indirect((unique, 0x10000aa1, 4), (const, 0xe0, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000aa1, 4), (const, 0xe0, 4) | inferred |
| 304 | 0x6988c8 | (ram, 0xcdcaee, 1) = indirect((unique, 0x10000aa5, 1), (const, 0xe0, 4)) | (ram, 0xcdcaee, 1) | (unique, 0x10000aa5, 1), (const, 0xe0, 4) | inferred |
| 305 | 0x6988c8 | (ram, 0xdeb200, 8) = indirect((unique, 0x10000aa6, 8), (const, 0xe0, 4)) | (ram, 0xdeb200, 8) | (unique, 0x10000aa6, 8), (const, 0xe0, 4) | inferred |
| 306 | 0x6988d8 | (unique, 0x2b00, 1) = float_less((const, 0x446d8000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x446d8000, 4), (register, 0x5040, 4) | inferred |
| 307 | 0x6988d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x69885c, 1) |  | (ram, 0x69885c, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x6988e0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 309 | 0x6988e4 | (unique, 0x8100, 4) = int_sright((unique, 0x10001187, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001187, 4), (const, 0x1f, 4) | inferred |
| 310 | 0x6988e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 311 | 0x6988e4 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 312 | 0x6988e4 | (unique, 0x10001187, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10001187, 4) | (unique, 0x78c00, 4) | inferred |
| 313 | 0x6988e8 | (unique, 0x10001193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001193, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x6988e8 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x2b900, 4), (unique, 0x22f00, 4), ... | inferred |
| 315 | 0x6988e8 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6988e8 | (unique, 0x10000b68, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x10000b68, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6988e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b68, 8), (const, 0x20, 8) | inferred |
| 318 | 0x6988e8 | (register, 0x4000, 8) = cast((unique, 0x10001193, 8)) | (register, 0x4000, 8) | (unique, 0x10001193, 8) | inferred |
| 319 | 0x6988f0 | (ram, 0x320650, 8)((register, 0x4000, 8), (register, 0x4040, 4)) |  | (ram, 0x320650, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 320 | 0x6988f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18a, 4) | inferred |
| 321 | 0x6988f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18a, 4) | inferred |
| 322 | 0x6988f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18a, 4) | inferred |
| 323 | 0x6988f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18a, 4) | inferred |
| 324 | 0x6988f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a, 4) | inferred |
| 325 | 0x6988f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18a, 4) | inferred |
| 326 | 0x6988f0 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x18a, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x18a, 4) | inferred |
| 327 | 0x6988f0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x18a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x18a, 4) | inferred |
| 328 | 0x6988f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000119b, 8) | exact |
| 329 | 0x6988f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100011a3, 8) | exact |
| 330 | 0x6988f4 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 331 | 0x6988f4 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6988f4 | (unique, 0x1000119b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000119b, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x6988f4 | (unique, 0x100011a3, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100011a3, 8) | (unique, 0x48500, 8) | inferred |
| 334 | 0x6988f8 | (unique, 0x30800, 1) = int_sless((unique, 0x100011ab, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100011ab, 8), (const, 0x0, 8) | inferred |
| 335 | 0x6988f8 | if ((unique, 0x30800, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (unique, 0x30800, 1) | inferred |
| 336 | 0x6988f8 | (unique, 0x100011ab, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100011ab, 8) | (unique, 0x48400, 8) | inferred |
| 337 | 0x698904 | (register, 0x4050, 8) = int_and((unique, 0x48400, 8), (const, 0x8000000000001, 8)) | (register, 0x4050, 8) | (unique, 0x48400, 8), (const, 0x8000000000001, 8) | inferred |
| 338 | 0x698908 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 339 | 0x698908 | if ((unique, 0x31600, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x69890c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x69890c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 342 | 0x698910 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 343 | 0x698910 | if ((unique, 0x31400, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (unique, 0x31400, 1) | inferred |
| 344 | 0x698914 | (unique, 0x30500, 8) = int_right((unique, 0x48400, 8), (const, 0x35, 4)) | (unique, 0x30500, 8) | (unique, 0x48400, 8), (const, 0x35, 4) | inferred |
| 345 | 0x698914 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 346 | 0x698914 | (unique, 0x30800, 1) = int_equal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 347 | 0x698914 | if ((unique, 0x30800, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (unique, 0x30800, 1) | inferred |
| 348 | 0x69891c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x69891c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x700, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x700, 8) | inferred |
| 350 | 0x698924 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x47c34fff, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x47c34fff, 4) | inferred |
| 351 | 0x698928 | if ((register, 0x101, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (register, 0x101, 1) | inferred |
| 352 | 0x69892c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b80, 8) | exact |
| 353 | 0x69892c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 354 | 0x69892c | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x69892c | (unique, 0x1000053c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 356 | 0x69892c | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x69892c | (unique, 0x10000b80, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000b80, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 358 | 0x69892c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000052c, 8), (const, 0x68, 8) | inferred |
| 359 | 0x69892c | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x68, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000544, 8), (const, 0x68, 8) | inferred |
| 360 | 0x69892c | (unique, 0x10000ea0, 8) = ptrsub((unique, 0x10000b90, 8), (const, 0x0, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x10000b90, 8), (const, 0x0, 8) | inferred |
| 361 | 0x69892c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ea0, 8), (const, 0x4, 8) | inferred |
| 362 | 0x698930 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x698930 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x698930 | (unique, 0x10000ba0, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x68, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x10000554, 8), (const, 0x68, 8) | inferred |
| 365 | 0x698930 | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000ba0, 8), (const, 0x0, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000ba0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x698930 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eb0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eb0, 8), (const, 0x8, 8) | inferred |
| 367 | 0x69893c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x698940 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x698940 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x698944 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x698944 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 372 | 0x698948 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 373 | 0x69894c | if ((register, 0x100, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (register, 0x100, 1) | inferred |
| 374 | 0x698950 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x698950 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 376 | 0x698954 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 377 | 0x698954 | if ((unique, 0x31600, 1)) goto (ram, 0x6989b0, 1) |  | (ram, 0x6989b0, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x69895c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 379 | 0x69895c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 380 | 0x69895c | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x69895c | (unique, 0x10000bb0, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 382 | 0x69895c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bb0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bb0, 8), (const, 0x32, 8) | inferred |
| 383 | 0x698960 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 384 | 0x698960 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 385 | 0x698960 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 386 | 0x698960 | (unique, 0x10000bc0, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 387 | 0x698960 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bc0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bc0, 8), (const, 0x32, 8) | inferred |
| 388 | 0x698968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x698968 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x698968 | (unique, 0x10000bd0, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000bd0, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 391 | 0x698968 | (unique, 0x10000ed0, 8) = ptrsub((unique, 0x10000bd0, 8), (const, 0x0, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000bd0, 8), (const, 0x0, 8) | inferred |
| 392 | 0x698968 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ed0, 8), (const, 0x18, 8) | inferred |
| 393 | 0x69896c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x69896c | (unique, 0x1000059c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 395 | 0x69896c | (unique, 0x10000be0, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x10000be0, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 396 | 0x69896c | (unique, 0x10000ee0, 8) = ptrsub((unique, 0x10000be0, 8), (const, 0x0, 8)) | (unique, 0x10000ee0, 8) | (unique, 0x10000be0, 8), (const, 0x0, 8) | inferred |
| 397 | 0x69896c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ee0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee0, 8), (const, 0x18, 8) | inferred |
| 398 | 0x698974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 399 | 0x698974 | (unique, 0x10000334, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000334, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 400 | 0x698974 | (unique, 0xe300, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 401 | 0x698978 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x698978 | (unique, 0x1000033c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000033c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 403 | 0x698978 | (unique, 0xe300, 8) = ptradd((unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 404 | 0x698984 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x698984 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 406 | 0x698988 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x698988 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 408 | 0x698994 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x1000034c, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 409 | 0x698994 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21c, 4) | inferred |
| 410 | 0x698994 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21c, 4) | inferred |
| 411 | 0x698994 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21c, 4) | inferred |
| 412 | 0x698994 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21c, 4) | inferred |
| 413 | 0x698994 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21c, 4) | inferred |
| 414 | 0x698994 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21c, 4) | inferred |
| 415 | 0x698994 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x21c, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x21c, 4) | inferred |
| 416 | 0x698994 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x21c, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x21c, 4) | inferred |
| 417 | 0x698994 | (unique, 0x1000034c, 8) = ptrsub((const, 0x0, 8), (const, 0xd8880c, 8)) | (unique, 0x1000034c, 8) | (const, 0x0, 8), (const, 0xd8880c, 8) | inferred |
| 418 | 0x698998 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100011c3, 8) | exact |
| 419 | 0x698998 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100011cb, 8) | exact |
| 420 | 0x698998 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 421 | 0x698998 | (unique, 0x48500, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100005bc, 8), (const, 0x8, 8) | inferred |
| 422 | 0x698998 | (unique, 0x100011c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011c3, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x698998 | (unique, 0x100011cb, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100011cb, 8) | (unique, 0x48500, 8) | inferred |
| 424 | 0x69899c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 425 | 0x69899c | if ((unique, 0x31300, 1)) goto (ram, 0x6989b8, 1) |  | (ram, 0x6989b8, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x6989a0 | (register, 0x4040, 8) = int_and((unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8) | inferred |
| 427 | 0x6989a4 | *((unique, 0x100011d3, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100011d3, 8), (register, 0x4040, 8) | exact |
| 428 | 0x6989a4 | *((unique, 0x100011db, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100011db, 8), (unique, 0x48700, 8) | exact |
| 429 | 0x6989a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x229, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x229, 4) | inferred |
| 430 | 0x6989a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22b, 4) | inferred |
| 431 | 0x6989a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x229, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x229, 4) | inferred |
| 432 | 0x6989a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x22b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x22b, 4) | inferred |
| 433 | 0x6989a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x229, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x229, 4) | inferred |
| 434 | 0x6989a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22b, 4) | inferred |
| 435 | 0x6989a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x229, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x229, 4) | inferred |
| 436 | 0x6989a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x22b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x22b, 4) | inferred |
| 437 | 0x6989a4 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x229, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x229, 4) | inferred |
| 438 | 0x6989a4 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x22b, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x22b, 4) | inferred |
| 439 | 0x6989a4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x229, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x229, 4) | inferred |
| 440 | 0x6989a4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x22b, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x22b, 4) | inferred |
| 441 | 0x6989a4 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 442 | 0x6989a4 | (unique, 0x74100, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005cc, 8), (const, 0x8, 8) | inferred |
| 443 | 0x6989a4 | (unique, 0x100011d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011d3, 8) | (unique, 0x23700, 8) | inferred |
| 444 | 0x6989a4 | (unique, 0x100011db, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100011db, 8) | (unique, 0x74100, 8) | inferred |
| 445 | 0x6989a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 446 | 0x6989a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22e, 4) | inferred |
| 447 | 0x6989a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x22e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x22e, 4) | inferred |
| 448 | 0x6989a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22e, 4) | inferred |
| 449 | 0x6989a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x22e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x22e, 4) | inferred |
| 450 | 0x6989a8 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x22e, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x22e, 4) | inferred |
| 451 | 0x6989a8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x22e, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x22e, 4) | inferred |
| 452 | 0x6989a8 | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6989a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x180, 8) | inferred |
| 454 | 0x6989ac | branch((ram, 0x6989b8, 1)) |  | (ram, 0x6989b8, 1) | inferred |
| 455 | 0x6989b0 | (register, 0x4040, 8) = int_and((unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (const, 0x7fffffffffffffff, 8) | inferred |
| 456 | 0x6989b4 | *((unique, 0x100011b3, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100011b3, 8), (register, 0x4040, 8) | exact |
| 457 | 0x6989b4 | *((unique, 0x100011bb, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100011bb, 8), (unique, 0x48700, 8) | exact |
| 458 | 0x6989b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x74a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x74a, 4) | inferred |
| 459 | 0x6989b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x74c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x74c, 4) | inferred |
| 460 | 0x6989b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74a, 4) | inferred |
| 461 | 0x6989b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74c, 4) | inferred |
| 462 | 0x6989b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74a, 4) | inferred |
| 463 | 0x6989b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74c, 4) | inferred |
| 464 | 0x6989b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x74a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x74a, 4) | inferred |
| 465 | 0x6989b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x74c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x74c, 4) | inferred |
| 466 | 0x6989b4 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x74a, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x74a, 4) | inferred |
| 467 | 0x6989b4 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x74c, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x74c, 4) | inferred |
| 468 | 0x6989b4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x74a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x74a, 4) | inferred |
| 469 | 0x6989b4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x74c, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x74c, 4) | inferred |
| 470 | 0x6989b4 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 471 | 0x6989b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005ec, 8), (const, 0x8, 8) | inferred |
| 472 | 0x6989b4 | (unique, 0x100011b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011b3, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x6989b4 | (unique, 0x100011bb, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100011bb, 8) | (unique, 0x74100, 8) | inferred |
| 474 | 0x6989b8 | (register, 0x4050, 8) = int_negate((register, 0x4040, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8) | inferred |
| 475 | 0x6989b8 | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48400, 8), (... | inferred |
| 476 | 0x6989b8 | (register, 0x4048, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (... | inferred |
| 477 | 0x6989b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 478 | 0x6989b8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 479 | 0x6989b8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 480 | 0x6989b8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 481 | 0x6989b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 482 | 0x6989b8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 483 | 0x6989b8 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0... | inferred |
| 484 | 0x6989b8 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 485 | 0x6989bc | (register, 0x4058, 8) = int_negate((register, 0x4048, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8) | inferred |
| 486 | 0x6989c0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x20000000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20000000000000, 8) | inferred |
| 487 | 0x6989c4 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x10000000000, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x10000000000, 8) | inferred |
| 488 | 0x6989cc | if ((unique, 0x100002e0, 1)) goto (ram, 0x698a04, 1) |  | (ram, 0x698a04, 1), (unique, 0x100002e0, 1) | inferred |
| 489 | 0x6989cc | (unique, 0x100001a0, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6989cc | (unique, 0x100001a1, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6989cc | (unique, 0x100002e0, 1) = bool_and((unique, 0x100001a0, 1), (unique, 0x100001a1, 1)) | (unique, 0x100002e0, 1) | (unique, 0x100001a0, 1), (unique, 0x100001a1, 1) | inferred |
| 492 | 0x6989d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x6989d0 | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x6989d0 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6989d0 | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000c20, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6989d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ef0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ef0, 8), (const, 0x18, 8) | inferred |
| 497 | 0x6989d4 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6989d4 | (unique, 0x10000c30, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000c30, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6989d4 | (unique, 0x10000f00, 8) = ptrsub((unique, 0x10000c30, 8), (const, 0x0, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000c30, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 116 | **Edges:** 191

```mermaid
flowchart TD
    BB0["Block 0\n0x698730\n0x698768"]
    BB1["Block 1\n0x69876c\n0x69877c"]
    BB2["Block 2\n0x698780\n0x698784"]
    BB3["Block 3\n0x698788\n0x69878c"]
    BB4["Block 4\n0x698790\n0x698794"]
    BB5["Block 5\n0x698798\n0x6987a0"]
    BB6["Block 6\n0x6987a4\n0x6987a8"]
    BB7["Block 7\n0x698834\n0x69883c"]
    BB8["Block 8\n0x698840\n0x698850"]
    BB9["Block 9\n0x6987ac\n0x6987b4"]
    BB10["Block 10\n0x6987b8\n0x69880c"]
    BB11["Block 11\n0x698854\n0x698858"]
    BB12["Block 12\n0x698810\n0x69882c"]
    BB13["Block 13\n0x698858\n0x698858"]
    BB14["Block 14\n0x6988b4\n0x6988c0"]
    BB15["Block 15\n0x698f5c\n0x698f7c"]
    BB16["Block 16\n0x6988c4\n0x6988d8"]
    BB17["Block 17\n0x698f5c\n0x698f7c"]
    BB18["Block 18\n0x69885c\n0x698878"]
    BB19["Block 19\n0x69887c\n0x698880"]
    BB20["Block 20\n0x698884\n0x698894"]
    BB21["Block 21\n0x6988e0\n0x6988e4"]
    BB22["Block 22\n0x698898\n0x69889c"]
    BB23["Block 23\n0x6988a0\n0x6988ac"]
    BB24["Block 24\n0x6988ac\n0x6988ac"]
    BB25["Block 25\n0x6988e8\n0x6988f8"]
    BB26["Block 26\n0x6988fc\n0x698908"]
    BB27["Block 27\n0x69890c\n0x698910"]
    BB28["Block 28\n0x698914\n0x698914"]
    BB29["Block 29\n0x698918\n0x698928"]
    BB30["Block 30\n0x69892c\n0x69894c"]
    BB31["Block 31\n0x698950\n0x698954"]
    BB32["Block 32\n0x6989b0\n0x6989b4"]
    BB33["Block 33\n0x698958\n0x69899c"]
    BB34["Block 34\n0x6989a0\n0x6989ac"]
    BB35["Block 35\n0x6989b8\n0x6989cc"]
    BB36["Block 36\n0x6989d0\n0x6989e8"]
    BB37["Block 37\n0x6989e8\n0x6989e8"]
    BB38["Block 38\n0x6989e8\n0x6989f8"]
    BB39["Block 39\n0x6989fc\n0x698a00"]
    BB40["Block 40\n0x698a04\n0x698a48"]
    BB41["Block 41\n0x698a4c\n0x698a84"]
    BB42["Block 42\n0x698a84\n0x698a84"]
    BB43["Block 43\n0x698a84\n0x698a88"]
    BB44["Block 44\n0x698a8c\n0x698a94"]
    BB45["Block 45\n0x698a98\n0x698ad0"]
    BB46["Block 46\n0x698ad0\n0x698ad0"]
    BB47["Block 47\n0x698ad0\n0x698ad4"]
    BB48["Block 48\n0x698ad8\n0x698ad8"]
    BB49["Block 49\n0x698adc\n0x698afc"]
    BB50["Block 50\n0x698b00\n0x698b08"]
    BB51["Block 51\n0x698b0c\n0x698b18"]
    BB52["Block 52\n0x698b1c\n0x698b4c"]
    BB53["Block 53\n0x698b50\n0x698b58"]
    BB54["Block 54\n0x698b5c\n0x698b68"]
    BB55["Block 55\n0x698b6c\n0x698b70"]
    BB56["Block 56\n0x698b74\n0x698b7c"]
    BB57["Block 57\n0x698b94\n0x698b9c"]
    BB58["Block 58\n0x698b80\n0x698b88"]
    BB59["Block 59\n0x698b8c\n0x698b90"]
    BB60["Block 60\n0x698ba0\n0x698ba0"]
    BB61["Block 61\n0x698ba4\n0x698bb0"]
    BB62["Block 62\n0x698bb4\n0x698bb8"]
    BB63["Block 63\n0x698bbc\n0x698bc0"]
    BB64["Block 64\n0x698bc4\n0x698bc8"]
    BB65["Block 65\n0x698bcc\n0x698bd8"]
    BB66["Block 66\n0x698bdc\n0x698be4"]
    BB67["Block 67\n0x698be8\n0x698f7c"]
    BB68["Block 68\n0x698bf8\n0x698c04"]
    BB69["Block 69\n0x698c08\n0x698c14"]
    BB70["Block 70\n0x698c18\n0x698c1c"]
    BB71["Block 71\n0x698c2c\n0x698c58"]
    BB72["Block 72\n0x698c20\n0x698c28"]
    BB73["Block 73\n0x698c5c\n0x698c64"]
    BB74["Block 74\n0x698c68\n0x698c68"]
    BB75["Block 75\n0x698c6c\n0x698c74"]
    BB76["Block 76\n0x698c78\n0x698c80"]
    BB77["Block 77\n0x698c84\n0x698c8c"]
    BB78["Block 78\n0x698c90\n0x698c98"]
    BB79["Block 79\n0x698c9c\n0x698ca4"]
    BB80["Block 80\n0x698ca8\n0x698cb0"]
    BB81["Block 81\n0x698cb4\n0x698cbc"]
    BB82["Block 82\n0x698cc0\n0x698cc0"]
    BB83["Block 83\n0x698cc4\n0x698cc8"]
    BB84["Block 84\n0x698ccc\n0x698cd4"]
    BB85["Block 85\n0x698f90\n0x698f9c"]
    BB86["Block 86\n0x698cd8\n0x698d0c"]
    BB87["Block 87\n0x698d10\n0x698d14"]
    BB88["Block 88\n0x698d18\n0x698d3c"]
    BB89["Block 89\n0x698d40\n0x698d44"]
    BB90["Block 90\n0x698d48\n0x698d50"]
    BB91["Block 91\n0x698d54\n0x698d58"]
    BB92["Block 92\n0x698d5c\n0x698d60"]
    BB93["Block 93\n0x698d64\n0x698d68"]
    BB94["Block 94\n0x698d6c\n0x698d74"]
    BB95["Block 95\n0x698d78\n0x698d98"]
    BB96["Block 96\n0x698d98\n0x698d98"]
    BB97["Block 97\n0x698d98\n0x698da4"]
    BB98["Block 98\n0x698da4\n0x698da4"]
    BB99["Block 99\n0x698da4\n0x698ddc"]
    BB100["Block 100\n0x698de0\n0x698eac"]
    BB101["Block 101\n0x698eb0\n0x698eb4"]
    BB102["Block 102\n0x698ec4\n0x698ec8"]
    BB103["Block 103\n0x698ecc\n0x698ed0"]
    BB104["Block 104\n0x698f80\n0x698f8c"]
    BB105["Block 105\n0x698eb8\n0x698ec0"]
    BB106["Block 106\n0x698ed4\n0x698ed4"]
    BB107["Block 107\n0x698ed8\n0x698ee8"]
    BB108["Block 108\n0x698eec\n0x698ef0"]
    BB109["Block 109\n0x698ef4\n0x698f10"]
    BB110["Block 110\n0x698f14\n0x698f24"]
    BB111["Block 111\n0x698f28\n0x698f30"]
    BB112["Block 112\n0x698f34\n0x698f38"]
    BB113["Block 113\n0x698f3c\n0x698f44"]
    BB114["Block 114\n0x698f48\n0x698f50"]
    BB115["Block 115\n0x698f54\n0x698f7c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB68
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB68
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB84
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB84
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB84
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB84
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB84
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB84
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB84
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB101
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB101
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB101
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB101
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB105
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB106
    BB104 -->|"fallthrough"| BB107
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB115
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB115
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698730 | 0x698768 | 0 | 2 |
| 1 | 0x69876c | 0x69877c | 1 | 2 |
| 2 | 0x698780 | 0x698784 | 1 | 2 |
| 3 | 0x698788 | 0x69878c | 1 | 2 |
| 4 | 0x698790 | 0x698794 | 1 | 2 |
| 5 | 0x698798 | 0x6987a0 | 1 | 2 |
| 6 | 0x6987a4 | 0x6987a8 | 2 | 2 |
| 7 | 0x698834 | 0x69883c | 4 | 2 |
| 8 | 0x698840 | 0x698850 | 1 | 1 |
| 9 | 0x6987ac | 0x6987b4 | 1 | 2 |
| 10 | 0x6987b8 | 0x69880c | 1 | 2 |
| 11 | 0x698854 | 0x698858 | 6 | 1 |
| 12 | 0x698810 | 0x69882c | 1 | 1 |
| 13 | 0x698858 | 0x698858 | 2 | 2 |
| 14 | 0x6988b4 | 0x6988c0 | 1 | 2 |
| 15 | 0x698f5c | 0x698f7c | 1 | 0 |
| 16 | 0x6988c4 | 0x6988d8 | 1 | 2 |
| 17 | 0x698f5c | 0x698f7c | 1 | 0 |
| 18 | 0x69885c | 0x698878 | 2 | 2 |
| 19 | 0x69887c | 0x698880 | 1 | 1 |
| 20 | 0x698884 | 0x698894 | 2 | 2 |
| 21 | 0x6988e0 | 0x6988e4 | 1 | 1 |
| 22 | 0x698898 | 0x69889c | 1 | 2 |
| 23 | 0x6988a0 | 0x6988ac | 1 | 2 |
| 24 | 0x6988ac | 0x6988ac | 1 | 1 |
| 25 | 0x6988e8 | 0x6988f8 | 4 | 2 |
| 26 | 0x6988fc | 0x698908 | 1 | 2 |
| 27 | 0x69890c | 0x698910 | 1 | 2 |
| 28 | 0x698914 | 0x698914 | 1 | 2 |
| 29 | 0x698918 | 0x698928 | 1 | 2 |
| 30 | 0x69892c | 0x69894c | 1 | 2 |
| 31 | 0x698950 | 0x698954 | 1 | 2 |
| 32 | 0x6989b0 | 0x6989b4 | 1 | 1 |
| 33 | 0x698958 | 0x69899c | 1 | 2 |
| 34 | 0x6989a0 | 0x6989ac | 1 | 1 |
| 35 | 0x6989b8 | 0x6989cc | 9 | 2 |
| 36 | 0x6989d0 | 0x6989e8 | 1 | 2 |
| 37 | 0x6989e8 | 0x6989e8 | 1 | 1 |
| 38 | 0x6989e8 | 0x6989f8 | 2 | 2 |
| 39 | 0x6989fc | 0x698a00 | 1 | 1 |
| 40 | 0x698a04 | 0x698a48 | 3 | 2 |
| 41 | 0x698a4c | 0x698a84 | 1 | 2 |
| 42 | 0x698a84 | 0x698a84 | 1 | 1 |
| 43 | 0x698a84 | 0x698a88 | 2 | 1 |
| 44 | 0x698a8c | 0x698a94 | 2 | 2 |
| 45 | 0x698a98 | 0x698ad0 | 1 | 2 |
| 46 | 0x698ad0 | 0x698ad0 | 1 | 1 |
| 47 | 0x698ad0 | 0x698ad4 | 2 | 1 |
| 48 | 0x698ad8 | 0x698ad8 | 2 | 2 |
| 49 | 0x698adc | 0x698afc | 1 | 1 |
| 50 | 0x698b00 | 0x698b08 | 2 | 2 |
| 51 | 0x698b0c | 0x698b18 | 1 | 2 |
| 52 | 0x698b1c | 0x698b4c | 1 | 2 |
| 53 | 0x698b50 | 0x698b58 | 1 | 1 |
| 54 | 0x698b5c | 0x698b68 | 4 | 2 |
| 55 | 0x698b6c | 0x698b70 | 1 | 2 |
| 56 | 0x698b74 | 0x698b7c | 1 | 2 |
| 57 | 0x698b94 | 0x698b9c | 2 | 2 |
| 58 | 0x698b80 | 0x698b88 | 1 | 2 |
| 59 | 0x698b8c | 0x698b90 | 1 | 1 |
| 60 | 0x698ba0 | 0x698ba0 | 2 | 1 |
| 61 | 0x698ba4 | 0x698bb0 | 4 | 2 |
| 62 | 0x698bb4 | 0x698bb8 | 1 | 2 |
| 63 | 0x698bbc | 0x698bc0 | 1 | 2 |
| 64 | 0x698bc4 | 0x698bc8 | 1 | 2 |
| 65 | 0x698bcc | 0x698bd8 | 1 | 2 |
| 66 | 0x698bdc | 0x698be4 | 1 | 2 |
| 67 | 0x698be8 | 0x698f7c | 2 | 0 |
| 68 | 0x698bf8 | 0x698c04 | 5 | 2 |
| 69 | 0x698c08 | 0x698c14 | 1 | 2 |
| 70 | 0x698c18 | 0x698c1c | 1 | 2 |
| 71 | 0x698c2c | 0x698c58 | 1 | 1 |
| 72 | 0x698c20 | 0x698c28 | 1 | 1 |
| 73 | 0x698c5c | 0x698c64 | 4 | 2 |
| 74 | 0x698c68 | 0x698c68 | 1 | 2 |
| 75 | 0x698c6c | 0x698c74 | 1 | 2 |
| 76 | 0x698c78 | 0x698c80 | 1 | 2 |
| 77 | 0x698c84 | 0x698c8c | 1 | 2 |
| 78 | 0x698c90 | 0x698c98 | 1 | 2 |
| 79 | 0x698c9c | 0x698ca4 | 1 | 2 |
| 80 | 0x698ca8 | 0x698cb0 | 1 | 2 |
| 81 | 0x698cb4 | 0x698cbc | 1 | 2 |
| 82 | 0x698cc0 | 0x698cc0 | 1 | 2 |
| 83 | 0x698cc4 | 0x698cc8 | 1 | 2 |
| 84 | 0x698ccc | 0x698cd4 | 11 | 1 |
| 85 | 0x698f90 | 0x698f9c | 1 | 1 |
| 86 | 0x698cd8 | 0x698d0c | 2 | 2 |
| 87 | 0x698d10 | 0x698d14 | 1 | 1 |
| 88 | 0x698d18 | 0x698d3c | 2 | 2 |
| 89 | 0x698d40 | 0x698d44 | 1 | 2 |
| 90 | 0x698d48 | 0x698d50 | 2 | 2 |
| 91 | 0x698d54 | 0x698d58 | 1 | 2 |
| 92 | 0x698d5c | 0x698d60 | 1 | 2 |
| 93 | 0x698d64 | 0x698d68 | 1 | 1 |
| 94 | 0x698d6c | 0x698d74 | 2 | 2 |
| 95 | 0x698d78 | 0x698d98 | 1 | 2 |
| 96 | 0x698d98 | 0x698d98 | 1 | 1 |
| 97 | 0x698d98 | 0x698da4 | 2 | 2 |
| 98 | 0x698da4 | 0x698da4 | 1 | 1 |
| 99 | 0x698da4 | 0x698ddc | 2 | 2 |
| 100 | 0x698de0 | 0x698eac | 1 | 1 |
| 101 | 0x698eb0 | 0x698eb4 | 6 | 2 |
| 102 | 0x698ec4 | 0x698ec8 | 1 | 2 |
| 103 | 0x698ecc | 0x698ed0 | 1 | 1 |
| 104 | 0x698f80 | 0x698f8c | 1 | 1 |
| 105 | 0x698eb8 | 0x698ec0 | 1 | 1 |
| 106 | 0x698ed4 | 0x698ed4 | 2 | 1 |
| 107 | 0x698ed8 | 0x698ee8 | 2 | 2 |
| 108 | 0x698eec | 0x698ef0 | 1 | 2 |
| 109 | 0x698ef4 | 0x698f10 | 1 | 1 |
| 110 | 0x698f14 | 0x698f24 | 3 | 2 |
| 111 | 0x698f28 | 0x698f30 | 1 | 2 |
| 112 | 0x698f34 | 0x698f38 | 1 | 2 |
| 113 | 0x698f3c | 0x698f44 | 1 | 2 |
| 114 | 0x698f48 | 0x698f50 | 1 | 1 |
| 115 | 0x698f54 | 0x698f7c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 105 | **Edges:** 178

```mermaid
flowchart TD
    BB0["Block 0\n0x698730\n0x69876b"]
    BB1["Block 1\n0x69876c\n0x69877f"]
    BB2["Block 2\n0x698780\n0x698787"]
    BB3["Block 3\n0x698788\n0x69878f"]
    BB4["Block 4\n0x698790\n0x698797"]
    BB5["Block 5\n0x698798\n0x6987a3"]
    BB6["Block 6\n0x6987a4\n0x6987ab"]
    BB7["Block 7\n0x6987ac\n0x6987b7"]
    BB8["Block 8\n0x6987b8\n0x69880f"]
    BB9["Block 9\n0x698810\n0x69882f"]
    BB10["Block 10\n0x698830\n0x698833"]
    BB11["Block 11\n0x698834\n0x69883f"]
    BB12["Block 12\n0x698840\n0x698853"]
    BB13["Block 13\n0x698854\n0x69885b"]
    BB14["Block 14\n0x69885c\n0x69887b"]
    BB15["Block 15\n0x69887c\n0x698883"]
    BB16["Block 16\n0x698884\n0x698897"]
    BB17["Block 17\n0x698898\n0x69889f"]
    BB18["Block 18\n0x6988a0\n0x6988b3"]
    BB19["Block 19\n0x6988b4\n0x6988c3"]
    BB20["Block 20\n0x6988c4\n0x6988db"]
    BB21["Block 21\n0x6988dc\n0x6988df"]
    BB22["Block 22\n0x6988e0\n0x6988e7"]
    BB23["Block 23\n0x6988e8\n0x6988fb"]
    BB24["Block 24\n0x6988fc\n0x69890b"]
    BB25["Block 25\n0x69890c\n0x698913"]
    BB26["Block 26\n0x698914\n0x698917"]
    BB27["Block 27\n0x698918\n0x69892b"]
    BB28["Block 28\n0x69892c\n0x69894f"]
    BB29["Block 29\n0x698950\n0x698957"]
    BB30["Block 30\n0x698958\n0x69899f"]
    BB31["Block 31\n0x6989a0\n0x6989af"]
    BB32["Block 32\n0x6989b0\n0x6989b7"]
    BB33["Block 33\n0x6989b8\n0x6989cf"]
    BB34["Block 34\n0x6989d0\n0x6989fb"]
    BB35["Block 35\n0x6989fc\n0x698a03"]
    BB36["Block 36\n0x698a04\n0x698a4b"]
    BB37["Block 37\n0x698a4c\n0x698a8b"]
    BB38["Block 38\n0x698a8c\n0x698a97"]
    BB39["Block 39\n0x698a98\n0x698ad7"]
    BB40["Block 40\n0x698ad8\n0x698adb"]
    BB41["Block 41\n0x698adc\n0x698aff"]
    BB42["Block 42\n0x698b00\n0x698b0b"]
    BB43["Block 43\n0x698b0c\n0x698b1b"]
    BB44["Block 44\n0x698b1c\n0x698b4f"]
    BB45["Block 45\n0x698b50\n0x698b5b"]
    BB46["Block 46\n0x698b5c\n0x698b6b"]
    BB47["Block 47\n0x698b6c\n0x698b73"]
    BB48["Block 48\n0x698b74\n0x698b7f"]
    BB49["Block 49\n0x698b80\n0x698b8b"]
    BB50["Block 50\n0x698b8c\n0x698b93"]
    BB51["Block 51\n0x698b94\n0x698b9f"]
    BB52["Block 52\n0x698ba0\n0x698ba3"]
    BB53["Block 53\n0x698ba4\n0x698bb3"]
    BB54["Block 54\n0x698bb4\n0x698bbb"]
    BB55["Block 55\n0x698bbc\n0x698bc3"]
    BB56["Block 56\n0x698bc4\n0x698bcb"]
    BB57["Block 57\n0x698bcc\n0x698bdb"]
    BB58["Block 58\n0x698bdc\n0x698be7"]
    BB59["Block 59\n0x698be8\n0x698bf7"]
    BB60["Block 60\n0x698bf8\n0x698c07"]
    BB61["Block 61\n0x698c08\n0x698c17"]
    BB62["Block 62\n0x698c18\n0x698c1f"]
    BB63["Block 63\n0x698c20\n0x698c2b"]
    BB64["Block 64\n0x698c2c\n0x698c5b"]
    BB65["Block 65\n0x698c5c\n0x698c67"]
    BB66["Block 66\n0x698c68\n0x698c6b"]
    BB67["Block 67\n0x698c6c\n0x698c77"]
    BB68["Block 68\n0x698c78\n0x698c83"]
    BB69["Block 69\n0x698c84\n0x698c8f"]
    BB70["Block 70\n0x698c90\n0x698c9b"]
    BB71["Block 71\n0x698c9c\n0x698ca7"]
    BB72["Block 72\n0x698ca8\n0x698cb3"]
    BB73["Block 73\n0x698cb4\n0x698cbf"]
    BB74["Block 74\n0x698cc0\n0x698cc3"]
    BB75["Block 75\n0x698cc4\n0x698ccb"]
    BB76["Block 76\n0x698ccc\n0x698cd7"]
    BB77["Block 77\n0x698cd8\n0x698d0f"]
    BB78["Block 78\n0x698d10\n0x698d17"]
    BB79["Block 79\n0x698d18\n0x698d3f"]
    BB80["Block 80\n0x698d40\n0x698d47"]
    BB81["Block 81\n0x698d48\n0x698d53"]
    BB82["Block 82\n0x698d54\n0x698d5b"]
    BB83["Block 83\n0x698d5c\n0x698d63"]
    BB84["Block 84\n0x698d64\n0x698d6b"]
    BB85["Block 85\n0x698d6c\n0x698d77"]
    BB86["Block 86\n0x698d78\n0x698ddf"]
    BB87["Block 87\n0x698de0\n0x698eaf"]
    BB88["Block 88\n0x698eb0\n0x698eb7"]
    BB89["Block 89\n0x698eb8\n0x698ec3"]
    BB90["Block 90\n0x698ec4\n0x698ecb"]
    BB91["Block 91\n0x698ecc\n0x698ed3"]
    BB92["Block 92\n0x698ed4\n0x698ed7"]
    BB93["Block 93\n0x698ed8\n0x698eeb"]
    BB94["Block 94\n0x698eec\n0x698ef3"]
    BB95["Block 95\n0x698ef4\n0x698f13"]
    BB96["Block 96\n0x698f14\n0x698f27"]
    BB97["Block 97\n0x698f28\n0x698f33"]
    BB98["Block 98\n0x698f34\n0x698f3b"]
    BB99["Block 99\n0x698f3c\n0x698f47"]
    BB100["Block 100\n0x698f48\n0x698f53"]
    BB101["Block 101\n0x698f54\n0x698f5b"]
    BB102["Block 102\n0x698f5c\n0x698f7f"]
    BB103["Block 103\n0x698f80\n0x698f8f"]
    BB104["Block 104\n0x698f90\n0x698f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB102
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB102
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB60
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB102
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB76
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB76
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB76
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB76
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB76
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB104
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB88
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB88
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB88
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB92
    BB90 -->|"CONDITIONAL JUMP"| BB103
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB101
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB103 -->|"UNCONDITIONAL JUMP"| BB93
    BB104 -->|"UNCONDITIONAL JUMP"| BB77
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x698730 | 0x69876b | 15 |
| 1 | 0x69876c | 0x69877f | 5 |
| 2 | 0x698780 | 0x698787 | 2 |
| 3 | 0x698788 | 0x69878f | 2 |
| 4 | 0x698790 | 0x698797 | 2 |
| 5 | 0x698798 | 0x6987a3 | 3 |
| 6 | 0x6987a4 | 0x6987ab | 2 |
| 7 | 0x6987ac | 0x6987b7 | 3 |
| 8 | 0x6987b8 | 0x69880f | 22 |
| 9 | 0x698810 | 0x69882f | 8 |
| 10 | 0x698830 | 0x698833 | 1 |
| 11 | 0x698834 | 0x69883f | 3 |
| 12 | 0x698840 | 0x698853 | 5 |
| 13 | 0x698854 | 0x69885b | 2 |
| 14 | 0x69885c | 0x69887b | 8 |
| 15 | 0x69887c | 0x698883 | 2 |
| 16 | 0x698884 | 0x698897 | 5 |
| 17 | 0x698898 | 0x69889f | 2 |
| 18 | 0x6988a0 | 0x6988b3 | 5 |
| 19 | 0x6988b4 | 0x6988c3 | 4 |
| 20 | 0x6988c4 | 0x6988db | 6 |
| 21 | 0x6988dc | 0x6988df | 1 |
| 22 | 0x6988e0 | 0x6988e7 | 2 |
| 23 | 0x6988e8 | 0x6988fb | 5 |
| 24 | 0x6988fc | 0x69890b | 4 |
| 25 | 0x69890c | 0x698913 | 2 |
| 26 | 0x698914 | 0x698917 | 1 |
| 27 | 0x698918 | 0x69892b | 5 |
| 28 | 0x69892c | 0x69894f | 9 |
| 29 | 0x698950 | 0x698957 | 2 |
| 30 | 0x698958 | 0x69899f | 18 |
| 31 | 0x6989a0 | 0x6989af | 4 |
| 32 | 0x6989b0 | 0x6989b7 | 2 |
| 33 | 0x6989b8 | 0x6989cf | 6 |
| 34 | 0x6989d0 | 0x6989fb | 11 |
| 35 | 0x6989fc | 0x698a03 | 2 |
| 36 | 0x698a04 | 0x698a4b | 18 |
| 37 | 0x698a4c | 0x698a8b | 16 |
| 38 | 0x698a8c | 0x698a97 | 3 |
| 39 | 0x698a98 | 0x698ad7 | 16 |
| 40 | 0x698ad8 | 0x698adb | 1 |
| 41 | 0x698adc | 0x698aff | 9 |
| 42 | 0x698b00 | 0x698b0b | 3 |
| 43 | 0x698b0c | 0x698b1b | 4 |
| 44 | 0x698b1c | 0x698b4f | 13 |
| 45 | 0x698b50 | 0x698b5b | 3 |
| 46 | 0x698b5c | 0x698b6b | 4 |
| 47 | 0x698b6c | 0x698b73 | 2 |
| 48 | 0x698b74 | 0x698b7f | 3 |
| 49 | 0x698b80 | 0x698b8b | 3 |
| 50 | 0x698b8c | 0x698b93 | 2 |
| 51 | 0x698b94 | 0x698b9f | 3 |
| 52 | 0x698ba0 | 0x698ba3 | 1 |
| 53 | 0x698ba4 | 0x698bb3 | 4 |
| 54 | 0x698bb4 | 0x698bbb | 2 |
| 55 | 0x698bbc | 0x698bc3 | 2 |
| 56 | 0x698bc4 | 0x698bcb | 2 |
| 57 | 0x698bcc | 0x698bdb | 4 |
| 58 | 0x698bdc | 0x698be7 | 3 |
| 59 | 0x698be8 | 0x698bf7 | 4 |
| 60 | 0x698bf8 | 0x698c07 | 4 |
| 61 | 0x698c08 | 0x698c17 | 4 |
| 62 | 0x698c18 | 0x698c1f | 2 |
| 63 | 0x698c20 | 0x698c2b | 3 |
| 64 | 0x698c2c | 0x698c5b | 12 |
| 65 | 0x698c5c | 0x698c67 | 3 |
| 66 | 0x698c68 | 0x698c6b | 1 |
| 67 | 0x698c6c | 0x698c77 | 3 |
| 68 | 0x698c78 | 0x698c83 | 3 |
| 69 | 0x698c84 | 0x698c8f | 3 |
| 70 | 0x698c90 | 0x698c9b | 3 |
| 71 | 0x698c9c | 0x698ca7 | 3 |
| 72 | 0x698ca8 | 0x698cb3 | 3 |
| 73 | 0x698cb4 | 0x698cbf | 3 |
| 74 | 0x698cc0 | 0x698cc3 | 1 |
| 75 | 0x698cc4 | 0x698ccb | 2 |
| 76 | 0x698ccc | 0x698cd7 | 3 |
| 77 | 0x698cd8 | 0x698d0f | 14 |
| 78 | 0x698d10 | 0x698d17 | 2 |
| 79 | 0x698d18 | 0x698d3f | 10 |
| 80 | 0x698d40 | 0x698d47 | 2 |
| 81 | 0x698d48 | 0x698d53 | 3 |
| 82 | 0x698d54 | 0x698d5b | 2 |
| 83 | 0x698d5c | 0x698d63 | 2 |
| 84 | 0x698d64 | 0x698d6b | 2 |
| 85 | 0x698d6c | 0x698d77 | 3 |
| 86 | 0x698d78 | 0x698ddf | 26 |
| 87 | 0x698de0 | 0x698eaf | 52 |
| 88 | 0x698eb0 | 0x698eb7 | 2 |
| 89 | 0x698eb8 | 0x698ec3 | 3 |
| 90 | 0x698ec4 | 0x698ecb | 2 |
| 91 | 0x698ecc | 0x698ed3 | 2 |
| 92 | 0x698ed4 | 0x698ed7 | 1 |
| 93 | 0x698ed8 | 0x698eeb | 5 |
| 94 | 0x698eec | 0x698ef3 | 2 |
| 95 | 0x698ef4 | 0x698f13 | 8 |
| 96 | 0x698f14 | 0x698f27 | 5 |
| 97 | 0x698f28 | 0x698f33 | 3 |
| 98 | 0x698f34 | 0x698f3b | 2 |
| 99 | 0x698f3c | 0x698f47 | 3 |
| 100 | 0x698f48 | 0x698f53 | 3 |
| 101 | 0x698f54 | 0x698f5b | 2 |
| 102 | 0x698f5c | 0x698f7f | 9 |
| 103 | 0x698f80 | 0x698f8f | 4 |
| 104 | 0x698f90 | 0x698f9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 0 | 11 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 16 |
| 14 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 25 | 35 |
| 35 | 36 |
| 38 | 39 |
| 40 | 41 |
| 44 | 45 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 56 | 58 |
| 58 | 59 |
| 55 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 61 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 68 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 73 | 84 |
| 83 | 85 |
| 73 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 99 | 100 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 101 | 105 |
| 101 | 106 |
| 101 | 107 |
| 107 | 108 |
| 108 | 109 |
| 107 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 110 | 115 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3282a0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x321d10, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0x100011d3, 8) |
| global_write | addr: (unique, 0x100011db, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100011b3, 8) |
| global_write | addr: (unique, 0x100011bb, 8) |
| global_write | addr: (unique, 0x100011eb, 8) |
| global_write | addr: (unique, 0x100011f3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001203, 8) |
| global_write | addr: (unique, 0x1000120b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    Service_callee["Service"]
    ProcessControl -->|"call"| Service_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessControl -->|"call"| GetTaskSwim_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessControl -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessControl -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessControl -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessControl -->|"call"| CreateFxSystem_callee
    SetLocalParticles_callee["SetLocalParticles"]
    ProcessControl -->|"call"| SetLocalParticles_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    ProcessControl -->|"call"| CopyParentMatrix_callee
    Play_callee["Play"]
    ProcessControl -->|"call"| Play_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ProcessControl -->|"call"| DestroyFxSystem_callee
    PruneReferences_callee["PruneReferences"]
    ProcessControl -->|"call"| PruneReferences_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    ProcessControl -->|"call"| GetClumpAlpha_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    ProcessControl -->|"call"| FindPlayerCoors_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    ProcessControl -->|"call"| SetClumpAlpha_callee
    ProcessColModels_callee["ProcessColModels"]
    ProcessControl -->|"call"| ProcessColModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    ProcessControl -->|"call"| IsMember_callee
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessControl -->|"call"| ProcessBuoyancy_callee
    ProcessFirst_callee["ProcessFirst"]
    ProcessControl -->|"call"| ProcessFirst_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    ProcessControl -->|"call"| RequestDelayedWeapon_callee
    PlayFootSteps_callee["PlayFootSteps"]
    ProcessControl -->|"call"| PlayFootSteps_callee
    Process_callee["Process"]
    ProcessControl -->|"call"| Process_callee
    CalculateNewVelocity_callee["CalculateNewVelocity"]
    ProcessControl -->|"call"| CalculateNewVelocity_callee
    UpdatePosition_callee["UpdatePosition"]
    ProcessControl -->|"call"| UpdatePosition_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    Blood_callee["Blood"]
    ProcessControl -->|"call"| Blood_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    ProcessControl -->|"call"| AddPermanentShadow_callee
    UpdatePedCount_callee["UpdatePedCount"]
    ProcessControl -->|"call"| UpdatePedCount_callee
    Say_callee["Say"]
    ProcessControl -->|"call"| Say_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessControl -->|"call"| GetTaskSwim_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessControl -->|"call"| AddAudioEvent_callee
    Service_callee["Service"]
    ProcessControl -->|"call"| Service_callee
    SkipPhysics_callee["SkipPhysics"]
    ProcessControl -->|"call"| SkipPhysics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x31f920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEPedAudioEntity` | `0x3282a0` | `0x69875c` | No | Yes | Service |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x69879c` | No | Yes | GetTaskSwim |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6987c0` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6987cc` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6987d8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x698804` | No | Yes | CreateFxSystem |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x698814` | No | Yes | SetLocalParticles |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x69881c` | No | Yes | CopyParentMatrix |
| `Play` | `FxSystem_c` | `0x31b460` | `0x698824` | No | Yes | Play |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x69884c` | No | Yes | DestroyFxSystem |
| `PruneReferences` | `CEntity` | `0x321d10` | `0x698880` | No | Yes | PruneReferences |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x698888` | No | Yes | GetClumpAlpha |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6988c8` | No | Yes | FindPlayerCoors |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6988f0` | No | Yes | SetClumpAlpha |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x698994` | No | Yes | ProcessColModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x698b10` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x698b20` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x698b48` | No | Yes | IsMember |
| `ProcessBuoyancy` | `CPed` | `0x698078` | `0x698b60` | No | No |  |
| `ProcessFirst` | `CPedIntelligence` | `0x32e2f0` | `0x698bfc` | No | Yes | ProcessFirst |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x698c40` | No | Yes | powf |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x698cd0` | No | Yes | ProcessControl |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x698cdc` | No | No |  |
| `PlayFootSteps` | `CPed` | `0x699078` | `0x698ce4` | No | No |  |
| `Process` | `CPedIntelligence` | `0x32e6e0` | `0x698d00` | No | Yes | Process |
| `CalculateNewVelocity` | `CPed` | `0x697518` | `0x698d14` | No | No |  |
| `UpdatePosition` | `CPed` | `0x697b04` | `0x698d1c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x698d2c` | Yes | No |  |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x698d48` | No | Yes | Blood |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x698de0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x698e08` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x698e30` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x698e6c` | No | Yes | rand |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x698eac` | No | Yes | AddPermanentShadow |
| `UpdatePedCount` | `CPopulation` | `0x31d190` | `0x698ed4` | No | Yes | UpdatePedCount |
| `Say` | `CPed` | `0x325d10` | `0x698f10` | No | Yes | Say |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x698f40` | No | Yes | GetTaskSwim |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x698f50` | No | Yes | AddAudioEvent |
| `Service` | `CAEPedWeaponAudioEntity` | `0x319f50` | `0x698f58` | No | Yes | Service |
| `SkipPhysics` | `CPhysical` | `0x327480` | `0x698f98` | No | Yes | SkipPhysics |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d40` | — | — | DATA | No | Yes |
| `0x31f92c` | CPed::ProcessControl | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc00` | — | — | INDIRECTION | No | Yes |
| `0x8e2508` | — | — | DATA | No | Yes |
| `0x931f88` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
