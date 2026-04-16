_Part 1 of 2_ | [Next part](CProjectileInfo_Update_0x7ff218_2.md)

---

# Function: `Update`

> **Qualified Name:** `CProjectileInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff218` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 822 |
| **Body Range** | `0x7ff218` .. `0x7ffeef` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:768
DWARF DIE: 1302230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ff218
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetPedsChoking @ 0x330730 | CWorld
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetWeaponSlot @ 0x31b020 | CPed
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: RemoveProjectile @ 0x7fefc8 | CProjectileInfo
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: EvaluateTargetForHeatSeekingMissile @ 0x32b2e0 | CWeapon
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AttachEntityToEntity @ 0x32f050 | CPhysical
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CProjectileInfo * | CProjectileInfo
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CPed * | CPed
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
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ProjectileInfo.cpp:768
   DWARF DIE: 1302230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::Update(void)

{
  CVector *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int32 iVar11;
  FxSystem_c *this;
  CPed *pCVar12;
  CVehicle *pCVar13;
  CPlayerPed *pCVar14;
  CSimpleTransform *pCVar15;
  eWeaponType eVar16;
  int iVar17;
  CMatrix *pCVar18;
  CEntity *pCVar19;
  CEntity **ppCVar20;
  CFlags CVar21;
  undefined4 uVar22;
  undefined4 uVar24;
  CMatrix *pCVar23;
  CPhysical *this_00;
  CProjectileInfo *pProjInfo;
  CEntity **ppCVar25;
  CVehicle *pCVar26;
  CPlayerPed *pCVar27;
  CVehicle *pCVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  CProjectileInfo *pCVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  CVector CVar50;
  RwV3d local_100;
  RwV3d local_f0;
  CVector local_e0;
  RwV3d local_d0;
  FxPrtMult_c local_c0;
  
                    /* Unresolved local var: float A@[???]
                       Unresolved local var: float D@[???] */
  lVar29 = 0;
  do {
    pProjInfo = gaProjectileInfo + lVar29;
    if (gaProjectileInfo[lVar29].m_bProjectileActive == false) goto LAB_007ffeb4;
    this_00 = (CPhysical *)ms_apProjectile[lVar29];
    if (((this_00->m_nPhysicalFlags).field_0x1 & 1) != 0) {
      this = gaProjectileInfo[lVar29].m_fxSystem;
      if (this != (FxSystem_c *)0x0) {
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
        FxSystem_c::Kill(this);
        gaProjectileInfo[lVar29].m_fxSystem = (FxSystem_c *)0x0;
      }
    }
    ppCVar25 = &gaProjectileInfo[lVar29].m_pEntProjectileOwner;
    pCVar12 = (CPed *)*ppCVar25;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((pCVar12 != (CPed *)0x0) &&
        (((byte)(pCVar12->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
       (bVar8 = CPed::IsPointerValid(pCVar12), !bVar8)) {
      *ppCVar25 = (CEntity *)0x0;
    }
    eVar16 = pProjInfo->m_eProjectileType;
    if ((((eVar16 < WEAPONTYPE_DETONATOR) && ((1L << ((ulong)eVar16 & 0x3f) & 0x8000030000U) != 0))
        && ((0.1 < this_00->m_fElasticity &&
            ((ABS((this_00->m_vecMoveSpeed).super_RwV3d.x) < 0.05 &&
             (ABS((this_00->m_vecMoveSpeed).super_RwV3d.y) < 0.05)))))) &&
       (ABS((this_00->m_vecMoveSpeed).super_RwV3d.z) < 0.05)) {
      this_00->m_fElasticity = 0.03;
      eVar16 = pProjInfo->m_eProjectileType;
    }
    pCVar4 = &(this_00->super_CEntity).super_CPlaceable.m_transform;
                    /* Begin: lexical_block_0_0_0_14
                       Unresolved local var: float fx@[???]
                       Unresolved local var: float fy@[???]
                       Unresolved local var: float fz@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if (((eVar16 == WEAPONTYPE_TEARGAS) &&
        (gaProjectileInfo[lVar29].m_fTimeExpires - 0x445c < CTimer::m_snTimeInMilliseconds)) &&
       (uVar9 = rand(), (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0) < 10)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
      pCVar15 = pCVar4;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar15 = (CSimpleTransform *)&pCVar18->tx;
      }
      CWorld::SetPedsChoking
                ((pCVar15->m_translate).super_RwV3d.x,(pCVar15->m_translate).super_RwV3d.y,
                 (pCVar15->m_translate).super_RwV3d.z,6.0,*ppCVar25);
    }
    eVar16 = pProjInfo->m_eProjectileType;
    pCVar1 = &this_00->m_vecMoveSpeed;
    if (eVar16 - WEAPONTYPE_ROCKET < 2) {
                    /* Begin: lexical_block_0_0_0_15
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float rocketSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: CVector moveVec@[???] */
      FxPrtMult_c::FxPrtMult_c(&local_c0,0.3,0.3,0.3,0.3,0.5,1.0,0.08);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar46 = CTimer::ms_fTimeStep * (this_00->m_vecMoveSpeed).super_RwV3d.y;
      fVar36 = CTimer::ms_fTimeStep * (this_00->m_vecMoveSpeed).super_RwV3d.x;
      fVar47 = CTimer::ms_fTimeStep * (this_00->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      iVar17 = (int)SQRT(fVar46 * fVar46 + fVar36 * fVar36 + fVar47 * fVar47);
      if (iVar17 < 2) {
        iVar17 = 1;
      }
                    /* Begin: lexical_block_0_0_0_15_3
                       Unresolved local var: int32 i@[???] */
      if (0 < iVar17) {
        iVar30 = 0;
        do {
                    /* Begin: lexical_block_0_0_0_15_3_0
                       Unresolved local var: CVector vecRand@[???]
                       Unresolved local var: CVector projVel@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar10 = rand();
          local_c0.m_blue = (float)iVar10 * 4.656613e-10 * 0.25 + 0.25;
          local_c0.m_green = local_c0.m_blue;
          local_c0.m_red = local_c0.m_blue;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar10 = rand();
          local_c0.m_life = (float)iVar10 * 4.656613e-10 * 0.04 + 0.08;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
          pCVar15 = pCVar4;
          if (pCVar18 != (CMatrix *)0x0) {
            pCVar15 = (CSimpleTransform *)&pCVar18->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar33 = 1.0 - (float)iVar30 / (float)iVar17;
          local_d0.z = (pCVar15->m_translate).super_RwV3d.z - fVar33 * fVar47;
          local_d0.y = (pCVar15->m_translate).super_RwV3d.y - fVar33 * fVar46;
          local_d0.x = (pCVar15->m_translate).super_RwV3d.x - fVar33 * fVar36;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar10 = rand();
          local_e0.super_RwV3d.x = (float)iVar10 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar10 = rand();
          local_e0.super_RwV3d.y = (float)iVar10 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar10 = rand();
          local_e0.super_RwV3d.z = (float)iVar10 * 4.656613e-10 * 2.0 + -1.0;
          CVector::Normalise(&local_e0);
          local_f0.z = (this_00->m_vecMoveSpeed).super_RwV3d.z;
          local_f0.x = (pCVar1->super_RwV3d).x;
          local_f0.y = (pCVar1->super_RwV3d).y;
          CVector::Normalise((CVector *)&local_f0);
          CVar50 = CrossProduct((CVector *)&local_f0,&local_e0);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          local_100.x = CVar50.super_RwV3d.x * 1.5;
          local_100.y = CVar50.super_RwV3d.y * 1.5;
          local_100.z = CVar50.super_RwV3d.z * 1.5;
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysSmokeHuge,&local_d0,&local_100,0.0,&local_c0,-1.0,1.2,0.6,'\0');
          iVar30 = iVar30 + 1;
        } while (iVar30 < iVar17);
      }
      eVar16 = pProjInfo->m_eProjectileType;
    }
    uVar9 = gaProjectileInfo[lVar29].m_fTimeExpires;
    if ((uVar9 < CTimer::m_snTimeInMilliseconds) && (uVar9 != 0)) {
      if (eVar16 == WEAPONTYPE_REMOTE_SATCHEL_CHARGE) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if ((((byte)(((CPed *)*ppCVar25)->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
           (bVar8 = CPed::IsPlayer((CPed *)*ppCVar25), bVar8)) {
                    /* Begin: lexical_block_0_0_0_9
                       Unresolved local var: CPed * pDetonatorPed@[???] */
          pCVar12 = (CPed *)*ppCVar25;
          iVar11 = CPed::GetWeaponSlot(pCVar12,WEAPONTYPE_DETONATOR);
          if ((pCVar12->m_WeaponSlots[iVar11].m_eWeaponType != WEAPONTYPE_DETONATOR) ||
             (iVar11 = CPed::GetWeaponSlot(pCVar12,WEAPONTYPE_DETONATOR),
             pCVar12->m_WeaponSlots[iVar11].m_nAmmoTotal == 0)) {
            gaProjectileInfo[lVar29].m_fTimeExpires = 0;
          }
        }
        goto switchD_007ff6d0_caseD_16;
      }
      goto LAB_007ffe80;
    }
    pCVar15 = pCVar4;
    switch(eVar16) {
    case WEAPONTYPE_MOLOTOV:
    case WEAPONTYPE_FREEFALL_BOMB:
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar15 = (CSimpleTransform *)&pCVar18->tx;
      }
      local_c0.m_blue = (pCVar15->m_translate).super_RwV3d.z;
      local_c0.m_red = (pCVar15->m_translate).super_RwV3d.x;
      local_c0.m_green = (pCVar15->m_translate).super_RwV3d.y;
      CWorld::pIgnoreEntity = *ppCVar25;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this_00->super_CEntity).m_nFlags =
           (CFlags)((ulong)(this_00->super_CEntity).m_nFlags & 0xfffffffffffffffe);
      pCVar19 = *ppCVar25;
      if (pCVar19 == (CEntity *)0x0) {
LAB_007ff768:
        if ((((byte)(this_00->m_nPhysicalFlags).field_0x1 >> 1 & 1) != 0) ||
           (bVar8 = CWorld::GetIsLineOfSightClear
                              (&gaProjectileInfo[lVar29].OldCoors,(CVector *)&local_c0,true,true,
                               true,true,false,false,false), !bVar8)) {
          RemoveProjectile(pProjInfo,(CProjectile *)this_00);
        }
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (pCVar19->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar37 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.y;
        uVar39 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.z;
        pCVar15 = &(pCVar19->super_CPlaceable).m_transform;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar15 = (CSimpleTransform *)&pCVar18->tx;
        }
        uVar42 = *(undefined8 *)&(pCVar15->m_translate).super_RwV3d.y;
        fVar46 = (float)uVar37 - (float)uVar42;
        fVar47 = (float)uVar39 - (float)((ulong)uVar42 >> 0x20);
        fVar36 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.x -
                 (pCVar15->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (2.0 <= fVar46 * fVar46 + fVar36 * fVar36 + fVar47 * fVar47) goto LAB_007ff768;
      }
      CWorld::pIgnoreEntity = (CEntity *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      CVar21 = (CFlags)((ulong)(this_00->super_CEntity).m_nFlags | 1);
LAB_007ff7c0:
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this_00->super_CEntity).m_nFlags = CVar21;
      break;
    case WEAPONTYPE_ROCKET:
                    /* Begin: lexical_block_0_0_0_6
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: bool bCollided@[???]
                       Begin: inline float GetTimeStep(void) */
      pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      uVar34 = (this_00->m_vecMoveSpeed).super_RwV3d.y;
      uVar35 = (this_00->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      uVar44 = pCVar18->yy;
      uVar45 = pCVar18->zy;
      fVar47 = CTimer::ms_fTimeStep * 0.008;
      fVar36 = (float)uVar34 + (float)uVar44 * fVar47;
      fVar46 = (float)uVar35 + (float)uVar45 * fVar47;
      fVar47 = (this_00->m_vecMoveSpeed).super_RwV3d.x + pCVar18->xy * fVar47;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      (this_00->m_vecMoveSpeed).super_RwV3d.x = fVar47;
      fVar33 = SQRT(fVar46 * fVar46 + fVar36 * fVar36 + fVar47 * fVar47);
      (this_00->m_vecMoveSpeed).super_RwV3d.y = fVar36;
      (this_00->m_vecMoveSpeed).super_RwV3d.z = fVar46;
      if (9.9 < fVar33) {
        fVar33 = 9.9 / fVar33;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        (this_00->m_vecMoveSpeed).super_RwV3d.x = fVar47 * fVar33;
        (this_00->m_vecMoveSpeed).super_RwV3d.y = fVar33 * fVar36;
        (this_00->m_vecMoveSpeed).super_RwV3d.z = fVar33 * fVar46;
      }
      if (((byte)(this_00->m_nPhysicalFlags).field_0x1 >> 1 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        CWorld::pIgnoreEntity = *ppCVar25;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        CVar21 = (this_00->super_CEntity).m_nFlags;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar15 = (CSimpleTransform *)&pCVar18->tx;
        }
LAB_007ffe14:
        (this_00->super_CEntity).m_nFlags = (CFlags)((ulong)CVar21 & 0xfffffffffffffffe);
        bVar8 = CWorld::GetIsLineOfSightClear
                          (&gaProjectileInfo[lVar29].OldCoors,&pCVar15->m_translate,true,true,true,
                           true,false,false,false);
        CWorld::pIgnoreEntity = (CEntity *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (this_00->super_CEntity).m_nFlags = (CFlags)((ulong)(this_00->super_CEntity).m_nFlags | 1);
        this_00->m_pNOCollisionVehicle = *ppCVar25;
        if (bVar8) break;
      }
      goto LAB_007ffe54;
    case WEAPONTYPE_ROCKET_HS:
      ppCVar20 = &gaProjectileInfo[lVar29].m_pTargetEntity;
                    /* Begin: lexical_block_0_0_0_5 - Disjoint
                       Unresolved local var: bool bCollided@[???] */
      pCVar26 = (CVehicle *)*ppCVar20;
      if (pCVar26 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_0_0_0_5_0 - Disjoint
                       Unresolved local var: CEntity * pBestFlare@[???]
                       Unresolved local var: CVector vAimingVector@[???]
                       Unresolved local var: CVector vOrigin@[???]
                       Unresolved local var: float fTargetValue@[???]
                       Unresolved local var: float fBestFlareValue@[???]
                       Unresolved local var: CEntity * pMissileTarget@[???]
                       Unresolved local var: bool bSuperMissiles@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float PredictTarget@[???]
                       Unresolved local var: CVector VisualForward@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: float Friction@[???]
                       Unresolved local var: float Accel@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: CVector OurPosInFuture@[???]
                       Unresolved local var: CVector PredictedTargetPos@[???] */
        pCVar13 = FindPlayerVehicle(-1,false);
        if (pCVar26 == pCVar13) {
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x65,0.0,1.0);
        }
        pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
        local_c0.m_blue = pCVar18->zy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        local_c0.m_red = pCVar18->xy;
        local_c0.m_green = pCVar18->yy;
        pCVar3 = pCVar4;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar18->tx;
        }
        uVar22 = (pCVar3->m_translate).super_RwV3d.x;
        uVar24 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_d0.y = local_c0.m_green + (float)uVar24;
        local_d0.x = local_c0.m_red + (float)uVar22;
        local_d0.z = local_c0.m_blue + (pCVar3->m_translate).super_RwV3d.z;
        fVar46 = CWeapon::EvaluateTargetForHeatSeekingMissile
                           (*ppCVar20,(CVector *)&local_d0,(CVector *)&local_c0,1.2,true,
                            (CEntity *)0x0);
        pCVar32 = gaProjectileInfo;
        lVar31 = 0;
        pCVar26 = (CVehicle *)0x0;
        fVar36 = 0.0;
        do {
                    /* Begin: lexical_block_0_0_0_5_0_4
                       Unresolved local var: int32 f@[???]
                       Begin: lexical_block_0_0_0_5_0_4_0
                       Unresolved local var: CProjectile * pFlare@[???]
                       Unresolved local var: CProjectileInfo * pFlareInfo@[???] */
          if ((pCVar32->m_eProjectileType == WEAPONTYPE_FLARE) &&
             (pCVar32->m_bProjectileActive != false)) {
                    /* Begin: lexical_block_0_0_0_5_0_4_0_0 - Disjoint
                       Unresolved local var: float fFlareValue@[???] */
            pCVar13 = *(CVehicle **)((long)ms_apProjectile + lVar31);
            fVar47 = CWeapon::EvaluateTargetForHeatSeekingMissile
                               ((CEntity *)pCVar13,(CVector *)&local_d0,(CVector *)&local_c0,1.2,
                                true,(CEntity *)0x0);
            bVar8 = fVar36 <= fVar47;
            fVar36 = fVar47;
            if (bVar8) {
              pCVar26 = pCVar13;
            }
          }
          lVar31 = lVar31 + 8;
          pCVar32 = pCVar32 + 1;
        } while (lVar31 != 0x100);
        if ((pCVar26 == (CVehicle *)0x0) || (fVar36 <= fVar46)) {
          pCVar26 = (CVehicle *)*ppCVar20;
        }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)(pCVar26->super_CPhysical).super_CEntity.m_info & 7) == 2) {
                    /* Begin: lexical_block_0_0_0_5_0_6
                       Unresolved local var: CVehicle * pVeh@[???] */
          pCVar13 = FindPlayerVehicle(-1,false);
          if (pCVar13 == pCVar26) {
                    /* Begin: lexical_block_0_0_0_5_0_6_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar23 = (pCVar26->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = pCVar4;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar18->tx;
            }
            pCVar2 = &(pCVar26->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar23 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar23->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar38 = (pCVar3->m_translate).super_RwV3d.y;
            uVar40 = (pCVar3->m_translate).super_RwV3d.z;
            uVar42 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
            fVar46 = (float)uVar38 - (float)uVar42;
            fVar47 = (float)uVar40 - (float)((ulong)uVar42 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar36 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            if (SQRT(fVar46 * fVar46 + fVar36 * fVar36 + fVar47 * fVar47) < 42.0) {
              pCVar26->m_bFireAutoFlare = true;
            }
          }
          pCVar27 = (CPlayerPed *)*ppCVar25;
          pCVar14 = FindPlayerPed(-1);
          if (pCVar27 != pCVar14) {
            pCVar28 = (CVehicle *)*ppCVar25;
            pCVar13 = FindPlayerVehicle(-1,false);
            bVar8 = false;
            if (pCVar28 != pCVar13) goto LAB_007ffb7c;
          }
          bVar8 = pCVar26->m_vehicleType == 4;
        }
        else {
          bVar8 = false;
        }
LAB_007ffb7c:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar23 = (pCVar26->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        pCVar3 = pCVar4;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar18->tx;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar36 = (pCVar3->m_translate).super_RwV3d.x;
        fVar46 = (pCVar3->m_translate).super_RwV3d.y;
        fVar47 = (pCVar3->m_translate).super_RwV3d.z;
        pCVar3 = &(pCVar26->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar23 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar23->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar33 = (pCVar3->m_translate).super_RwV3d.x;
        fVar48 = (pCVar3->m_translate).super_RwV3d.y;
        fVar49 = (pCVar3->m_translate).super_RwV3d.z;
        local_e0.super_RwV3d.y = fVar46;
        if (!bVar8) {
          local_e0.super_RwV3d.y = fVar46 + (this_00->m_vecMoveSpeed).super_RwV3d.y * 100.0;
        }
        fVar46 = fVar46 - fVar48;
        local_e0.super_RwV3d.x = fVar36;
        if (!bVar8) {
          local_e0.super_RwV3d.x = fVar36 + (this_00->m_vecMoveSpeed).super_RwV3d.x * 100.0;
        }
        fVar36 = fVar36 - fVar33;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        local_e0.super_RwV3d.z = fVar47;
        if (!bVar8) {
          local_e0.super_RwV3d.z = fVar47 + (this_00->m_vecMoveSpeed).super_RwV3d.z * 100.0;
        }
        fVar47 = fVar47 - fVar49;
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar36 = SQRT(fVar46 * fVar46 + fVar36 * fVar36 + fVar47 * fVar47);
        fVar46 = (float)NEON_fminnm(fVar36,0x42480000);
        fVar36 = (float)NEON_fminnm(fVar36,0x3fc00000);
        if (!bVar8) {
          fVar36 = fVar46;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_e0.super_RwV3d.x =
             (fVar33 + fVar36 * (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x) -
             local_e0.super_RwV3d.x;
        local_e0.super_RwV3d.y =
             (fVar48 + fVar36 * (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y) -
             local_e0.super_RwV3d.y;
        local_e0.super_RwV3d.z =
             (fVar49 + fVar36 * (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) -
             local_e0.super_RwV3d.z;
        local_f0.z = (this_00->m_vecMoveSpeed).super_RwV3d.z;
        local_f0.x = (pCVar1->super_RwV3d).x;
        local_f0.y = (pCVar1->super_RwV3d).y;
        CVector::Normalise((CVector *)&local_f0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar36 = local_f0.y * local_e0.super_RwV3d.y + local_e0.super_RwV3d.x * local_f0.x +
                 local_e0.super_RwV3d.z * local_f0.z;
        if (fVar36 < 0.0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_e0.super_RwV3d.x = local_e0.super_RwV3d.x - fVar36 * local_f0.x;
          local_e0.super_RwV3d.y = local_e0.super_RwV3d.y - fVar36 * local_f0.y;
          local_e0.super_RwV3d.z = local_e0.super_RwV3d.z - fVar36 * local_f0.z;
        }
        CVector::Normalise(&local_e0);
        pCVar27 = (CPlayerPed *)*ppCVar25;
        pCVar14 = FindPlayerPed(-1);
        if ((pCVar27 == pCVar14) ||
           (pCVar28 = (CVehicle *)*ppCVar25, pCVar13 = FindPlayerVehicle(-1,false),
           pCVar28 == pCVar13)) {
          fVar36 = 0.011699999;
        }
        else {
          fVar36 = 0.009;
        }
        fVar46 = CTimer::ms_fTimeStep;
        if (bVar8) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
          fVar36 = powf(0.95,CTimer::ms_fTimeStep);
          fVar47 = 0.15;
        }
        else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar33 = (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar48 = (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar49 = (pCVar26->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          fVar47 = fVar36 * 1.2;
          if (SQRT(fVar48 * fVar48 + fVar33 * fVar33 + fVar49 * fVar49) <= 0.8) {
            fVar47 = fVar36;
          }
          fVar36 = 1.0;
        }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        uVar41 = (this_00->m_vecMoveSpeed).super_RwV3d.y;
        uVar43 = (this_00->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar47 = fVar47 * fVar46;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar46 = (float)uVar41 * fVar36 + local_e0.super_RwV3d.y * fVar47;
        fVar33 = (float)uVar43 * fVar36 + local_e0.super_RwV3d.z * fVar47;
        fVar36 = fVar36 * (this_00->m_vecMoveSpeed).super_RwV3d.x + fVar47 * local_e0.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        (this_00->m_vecMoveSpeed).super_RwV3d.x = fVar36;
        fVar47 = SQRT(fVar33 * fVar33 + fVar46 * fVar46 + fVar36 * fVar36);
        (this_00->m_vecMoveSpeed).super_RwV3d.y = fVar46;
        (this_00->m_vecMoveSpeed).super_RwV3d.z = fVar33;
        if (9.9 < fVar47) {
          fVar47 = 9.9 / fVar47;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          (this_00->m_vecMoveSpeed).super_RwV3d.x = fVar36 * fVar47;
          (this_00->m_vecMoveSpeed).super_RwV3d.y = fVar47 * fVar46;
          (this_00->m_vecMoveSpeed).super_RwV3d.z = fVar47 * fVar33;
        }
        ((this_00->super_CEntity).super_CPlaceable.m_pMat)->xy = local_f0.x;
        ((this_00->super_CEntity).super_CPlaceable.m_pMat)->yy = local_f0.y;
        ((this_00->super_CEntity).super_CPlaceable.m_pMat)->zy = local_f0.z;
      }
      if (((byte)(this_00->m_nPhysicalFlags).field_0x1 >> 1 & 1) == 0) {
        CWorld::pIgnoreEntity = *ppCVar25;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        CVar21 = (this_00->super_CEntity).m_nFlags;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar15 = (CSimpleTransform *)&pCVar18->tx;
        }
        goto LAB_007ffe14;
      }
LAB_007ffe54:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      if (((this_00->m_nNoOfCollisionRecords == '\0') ||
          (pCVar19 = this_00->m_aCollisionRecordPtrs[0], pCVar19 == (CEntity *)0x0)) ||
         ((pCVar19 != *ppCVar25 && (pCVar19->m_nModelIndex != 0x159)))) {
LAB_007ffe80:
        RemoveProjectile(pProjInfo,(CProjectile *)this_00);
      }
      break;
    case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
      if (((0.0 < this_00->m_fDamageImpulseMagnitude) &&
          (this_00->m_pDamageEntity != (CEntity *)0x0)) &&
         (this_00->m_pAttachToEntity == (CEntity *)0x0)) {
        CPhysical::AttachEntityToEntity
                  (this_00,this_00->m_pDamageEntity,(CVector *)0x0,(RtQuat *)0x0);
        CVar21 = (CFlags)((ulong)(this_00->super_CEntity).m_nFlags & 0xfffffffffffffffe);
        goto LAB_007ff7c0;
      }
      break;
    case WEAPONTYPE_FLARE:
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this_00->super_CEntity).m_nFlags =
           (CFlags)((ulong)(this_00->super_CEntity).m_nFlags & 0xfffffffffffffffe);
      CWorld::pIgnoreEntity = *ppCVar25;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar15 = (CSimpleTransform *)&pCVar18->tx;
      }
      bVar8 = CWorld::GetIsLineOfSightClear
                        (&gaProjectileInfo[lVar29].OldCoors,&pCVar15->m_translate,true,true,true,
                         true,false,false,false);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this_00->super_CEntity).m_nFlags = (CFlags)((ulong)(this_00->super_CEntity).m_nFlags | 1);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      if (!bVar8) {
        (this_00->m_vecMoveSpeed).super_RwV3d.x = 0.0;
        (this_00->m_vecMoveSpeed).super_RwV3d.y = 0.0;
        (this_00->m_vecMoveSpeed).super_RwV3d.z = 0.0;
        pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
        RVar7 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.x;
        RVar5 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.y;
        RVar6 = gaProjectileInfo[lVar29].OldCoors.super_RwV3d.z;
        if (pCVar18 == (CMatrix *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CProjectile * pProj@[???]
                       Unresolved local var: CProjectileInfo * pProjInfo@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CVector vecTestPos@[???]
                       Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: bool bCollided@[???]
                       Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                       Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (this_00->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.x = RVar7;
          (this_00->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.y = RVar5;
          (this_00->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.z = RVar6;
        }
        else {
          pCVar18->tx = RVar7;
          ((this_00->super_CEntity).super_CPlaceable.m_pMat)->ty = RVar5;
          ((this_00->super_CEntity).super_CPlaceable.m_pMat)->tz = RVar6;
        }
      }
    }
switchD_007ff6d0_caseD_16:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar18 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar18 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar18->tx;
    }
    gaProjectileInfo[lVar29].OldCoors.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
    RVar5 = (pCVar4->m_translate).super_RwV3d.y;
    gaProjectileInfo[lVar29].OldCoors.super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x;
    gaProjectileInfo[lVar29].OldCoors.super_RwV3d.y = RVar5;
LAB_007ffeb4:
    lVar29 = lVar29 + 1;
    if (lVar29 == 0x20) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff2d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7ff2fc` | **BRANCH** | `` | `(ram, 0x7ff30c, 1)` | Unconditional jump to target address |
| 2 | `0x7ff300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001393, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x7ff300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 4 | `0x7ff300` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ff300` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ff300` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ff300` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ff300` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ff300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ff300` | **PTRSUB** | `(unique, 0x100013a3, 8)` | `(unique, 0x10000e33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ff300` | **PTRSUB** | `(unique, 0x100015eb, 8)` | `(unique, 0x100013a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ff300` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(unique, 0x100015eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ff300` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001733, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ff304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 25 | `0x7ff304` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ff304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ff304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ff304` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ff304` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ff304` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ff304` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(unique, 0x10000e43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ff304` | **PTRSUB** | `(unique, 0x100015fb, 8)` | `(unique, 0x100013b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ff304` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(unique, 0x100015fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ff304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001743, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ff308` | **BRANCH** | `` | `(ram, 0x7ffe8c, 1)` | Unconditional jump to target address |
| 36 | `0x7ff30c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ff30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7ff30c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7ff30c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7ff30c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7ff30c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7ff30c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ff30c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000351, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7ff310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x7ff310` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ff310` | **PTRADD** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000399, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7ff310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d09, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ff314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x7ff314` | **CBRANCH** | `` | `(ram, 0x7ffeb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7ff320` | **LOAD** | `(unique, 0x10001b6f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x7ff320` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ff320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000449, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7ff320` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001b6f, 8)` | Type cast without changing bit representation |
| 66 | `0x7ff324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7ff324` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ff324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ff328` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x7ff328` | **CBRANCH** | `` | `(ram, 0x7ff344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7ff328` | **INT_AND** | `(unique, 0x100002c0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x7ff330` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 73 | `0x7ff330` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ff330` | **PTRADD** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000439, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ff330` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000d19, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ff334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x7ff334` | **CBRANCH** | `` | `(ram, 0x7ff344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7ff338` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ff338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ff338` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ff338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ff338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ff338` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ff33c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x7ff33c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ff33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ff33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ff33c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7ff344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7ff344` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7ff344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7ff344` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7ff344` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7ff348` | **LOAD** | `(unique, 0x10001b77, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 119 | `0x7ff348` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ff348` | **PTRADD** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000359, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7ff348` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000d29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ff348` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001b77, 8)` | Type cast without changing bit representation |
| 123 | `0x7ff34c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x7ff34c` | **CBRANCH** | `` | `(ram, 0x7ff36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7ff350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x7ff350` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ff350` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ff350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e5b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ff354` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b7f, 1), (const, 0x7, 1)` | Bitwise AND |
| 130 | `0x7ff354` | **CAST** | `(unique, 0x10001b7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x7ff358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 132 | `0x7ff35c` | **CBRANCH** | `` | `(ram, 0x7ff36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7ff360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ff360` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ff360` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ff360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ff360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ff360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ff364` | **CBRANCH** | `` | `(ram, 0x7ff36c, 1), (unique, 0x100002db, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7ff364` | **BOOL_NEGATE** | `(unique, 0x100002db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 153 | `0x7ff368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x7ff368` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ff368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ff368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ff368` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ff36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 159 | `0x7ff36c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7ff36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7ff36c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7ff36c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7ff36c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7ff36c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7ff36c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7ff374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Unsigned integer less-than (<) |
| 179 | `0x7ff374` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7ff380` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 181 | `0x7ff380` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 182 | `0x7ff388` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000030000, 8)` | Bitwise AND |
| 183 | `0x7ff38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x7ff38c` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7ff394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7ff394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ff3a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 188 | `0x7ff3a0` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7ff3a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8)` | Load value from memory address |
| 190 | `0x7ff3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7ff3a4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7ff3a4` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7ff3b0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 194 | `0x7ff3b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 195 | `0x7ff3b8` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7ff3bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7ff3bc` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ff3bc` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7ff3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7ff3c0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 201 | `0x7ff3c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 202 | `0x7ff3c8` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7ff3cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x7ff3cc` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ff3cc` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ff3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ff3d0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 208 | `0x7ff3d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 209 | `0x7ff3d8` | **CBRANCH** | `` | `(ram, 0x7ff3ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7ff3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3cf5c28f, 4)` | Store value to memory address |
| 211 | `0x7ff3e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ff3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ff3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ff3e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ff3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7ff3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 217 | `0x7ff3e8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7ff3ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 219 | `0x7ff3ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7ff3ec` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7ff3ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7ff3ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7ff3ec` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7ff3f0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ff3f0` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ff3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ff3f4` | **CBRANCH** | `` | `(ram, 0x7ff460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7ff3fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x7ff3fc` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7ff3fc` | **PTRADD** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000379, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7ff3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d39, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7ff408` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x445c, 4)` | Integer subtraction |
| 233 | `0x7ff410` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 234 | `0x7ff410` | **CBRANCH** | `` | `(ram, 0x7ff460, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7ff414` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 236 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ff414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ff414` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ff414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ff414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ff414` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ff41c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 254 | `0x7ff420` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 255 | `0x7ff424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 256 | `0x7ff42c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 257 | `0x7ff430` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 258 | `0x7ff438` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 259 | `0x7ff438` | **CBRANCH** | `` | `(ram, 0x7ff460, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7ff43c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x7ff43c` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7ff43c` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ff43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7ff440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 265 | `0x7ff448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ff44c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x7ff450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7ff450` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001adf, 8), (unique, 0x10001ae7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7ff450` | **COPY** | `(unique, 0x10001adf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 270 | `0x7ff450` | **COPY** | `(unique, 0x10001ae7, 8)` | `(unique, 0x10001b80, 8)` | Direct copy/assignment of a value |
| 271 | `0x7ff450` | **CAST** | `(unique, 0x10001b80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x7ff454` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000160b, 8)` | Load value from memory address |
| 273 | `0x7ff454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 274 | `0x7ff454` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7ff454` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7ff454` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7ff454` | **PTRSUB** | `(unique, 0x1000160b, 8)` | `(unique, 0x10000eb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ff454` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ff454` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001613, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ff458` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x7ff458` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7ff458` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7ff458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001623, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7ff45c` | **CALL** | `` | `(ram, 0x330730, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 285 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ff45c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7ff45c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7ff45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7ff45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ff45c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7ff460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 303 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7ff460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7ff460` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7ff460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7ff460` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7ff460` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7ff460` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7ff464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7ff46c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Integer subtraction |
| 323 | `0x7ff474` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 324 | `0x7ff474` | **CBRANCH** | `` | `(ram, 0x7ff628, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x7ff47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7ff4a0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (co...` | Direct function call |
| 327 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ff4a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ff4a0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ff4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7ff4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ff4a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7ff4ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ecb, 8)` | Load value from memory address |
| 345 | `0x7ff4ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 346 | `0x7ff4ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7ff4ac` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7ff4ac` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7ff4ac` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7ff4ac` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7ff4ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ed3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7ff4b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x7ff4b0` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7ff4b0` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7ff4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7ff4b8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 357 | `0x7ff4bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 358 | `0x7ff4c0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 359 | `0x7ff4c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 360 | `0x7ff4c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 361 | `0x7ff4c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x7ff4cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 363 | `0x7ff4cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x7ff4d0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 365 | `0x7ff4d4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 366 | `0x7ff4dc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 367 | `0x7ff4dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7ff4dc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 369 | `0x7ff4dc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7ff4e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 371 | `0x7ff4e8` | **CBRANCH** | `` | `(ram, 0x7ff618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7ff4ec` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x7ff4f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 374 | `0x7ff4f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 375 | `0x7ff4f8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7ff4f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7ff4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7ff4f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ff4f8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7ff4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ff4f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7ff4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ff4f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7ff4f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7ff4f8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7ff4fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 411 | `0x7ff500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 412 | `0x7ff508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 413 | `0x7ff508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 414 | `0x7ff510` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 415 | `0x7ff510` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 416 | `0x7ff510` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 417 | `0x7ff514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 418 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7ff514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7ff514` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7ff514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7ff514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7ff514` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7ff51c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 436 | `0x7ff520` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 437 | `0x7ff524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 438 | `0x7ff524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3da3d70a, 4)` | Floating-point addition |
| 439 | `0x7ff52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x7ff52c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7ff52c` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7ff52c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7ff534` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 444 | `0x7ff538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ff53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x7ff540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x7ff540` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001abf, 8), (unique, 0x10001ac7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7ff540` | **COPY** | `(unique, 0x10001abf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 449 | `0x7ff540` | **COPY** | `(unique, 0x10001ac7, 8)` | `(unique, 0x10001b88, 8)` | Direct copy/assignment of a value |
| 450 | `0x7ff540` | **CAST** | `(unique, 0x10001b88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 451 | `0x7ff544` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 452 | `0x7ff548` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001633, 8)` | Load value from memory address |
| 453 | `0x7ff548` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 454 | `0x7ff548` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7ff548` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7ff548` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7ff548` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(unique, 0x10000f03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7ff548` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7ff548` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000163b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7ff54c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x7ff54c` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7ff54c` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7ff54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000164b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7ff550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 465 | `0x7ff554` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 466 | `0x7ff554` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 467 | `0x7ff558` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 468 | `0x7ff558` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 469 | `0x7ff55c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 470 | `0x7ff55c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 471 | `0x7ff560` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 472 | `0x7ff560` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 473 | `0x7ff560` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 474 | `0x7ff568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 475 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7ff568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7ff568` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7ff568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7ff568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7ff568` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7ff56c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 493 | `0x7ff570` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 494 | `0x7ff574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 495 | `0x7ff574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 496 | `0x7ff57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 497 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7ff57c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7ff57c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7ff57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7ff57c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7ff57c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7ff580` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 515 | `0x7ff584` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 516 | `0x7ff588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 517 | `0x7ff588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 518 | `0x7ff590` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 519 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7ff590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7ff590` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7ff590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7ff590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7ff590` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7ff594` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 537 | `0x7ff598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 538 | `0x7ff59c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 539 | `0x7ff59c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 540 | `0x7ff5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7ff5a8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 542 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7ff5a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7ff5a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7ff5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7ff5a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7ff5a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7ff5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x7ff5ac` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7ff5ac` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7ff5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7ff5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7ff5b8` | **PTRSUB** | `(unique, 0x100017b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7ff5b8` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(unique, 0x100017b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7ff5b8` | **PTRSUB** | `(unique, 0x100017c3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7ff5b8` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(unique, 0x100017c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7ff5b8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 569 | `0x7ff5b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017bb, 8)` | Load value from memory address |
| 570 | `0x7ff5b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017cb, 8)` | Load value from memory address |
| 571 | `0x7ff5c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001b90, 8)` | Direct function call |
| 572 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7ff5c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7ff5c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7ff5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7ff5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7ff5c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7ff5c0` | **CAST** | `(unique, 0x10001b90, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 590 | `0x7ff5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7ff5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7ff5cc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10001b98, 8), (unique, 0x23700, 8)` | Direct function call |
| 593 | `0x7ff5cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x7ff5cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x7ff5cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7ff5cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7ff5cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7ff5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7ff5cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7ff5cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7ff5cc` | **CAST** | `(unique, 0x10001b98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 614 | `0x7ff5d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 615 | `0x7ff5d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 616 | `0x7ff5e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 617 | `0x7ff5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7ff5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7ff5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7ff608` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 621 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7ff608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7ff608` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7ff608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7ff608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7ff608` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7ff60c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 639 | `0x7ff614` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 640 | `0x7ff614` | **CBRANCH** | `` | `(ram, 0x7ff4f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x7ff618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000659, 8)` | Load value from memory address |
| 642 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7ff618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7ff618` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7ff618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7ff618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7ff618` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7ff618` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7ff628` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7ff628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7ff628` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7ff628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7ff628` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7ff628` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7ff630` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 679 | `0x7ff630` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7ff630` | **PTRADD** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000389, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x7ff630` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000d49, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7ff638` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x49300, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 683 | `0x7ff638` | **CBRANCH** | `` | `(ram, 0x7ff6b4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 684 | `0x7ff63c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 685 | `0x7ff63c` | **CBRANCH** | `` | `(ram, 0x7ff6b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 686 | `0x7ff640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 687 | `0x7ff644` | **CBRANCH** | `` | `(ram, 0x7ffe80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 688 | `0x7ff64c` | **LOAD** | `(unique, 0x10001ba0, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 689 | `0x7ff64c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ba0, 8)` | Type cast without changing bit representation |
| 690 | `0x7ff650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 691 | `0x7ff650` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x7ff650` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7ff650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f2b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7ff654` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001ba8, 1), (const, 0x7, 1)` | Bitwise AND |
| 695 | `0x7ff654` | **CAST** | `(unique, 0x10001ba8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 696 | `0x7ff658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 697 | `0x7ff65c` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 698 | `0x7ff660` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 699 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7ff660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7ff660` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7ff660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7ff660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7ff660` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7ff664` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 717 | `0x7ff670` | **LOAD** | `(unique, 0x10001ba9, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 718 | `0x7ff670` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001ba9, 8)` | Type cast without changing bit representation |
| 719 | `0x7ff678` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (register, 0x40a8, 8), (const, 0x28, 4)` | Direct function call |
| 720 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7ff678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7ff678` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7ff678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7ff678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7ff678` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7ff67c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 738 | `0x7ff684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001413, 8)` | Load value from memory address |
| 739 | `0x7ff684` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x40a8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7ff684` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000689, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x7ff684` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7ff688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 743 | `0x7ff68c` | **CBRANCH** | `` | `(ram, 0x7ff6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x7ff698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (register, 0x40a8, 8), (const, 0x28, 4)` | Direct function call |
| 745 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7ff698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7ff698` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7ff698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7ff698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7ff698` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7ff69c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 763 | `0x7ff6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x7ff6a4` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x40a8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7ff6a4` | **PTRADD** | `(unique, 0x10000f43, 8)` | `(unique, 0x100006a9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x7ff6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f43, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x7ff6a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 768 | `0x7ff6a8` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 769 | `0x7ff6ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 770 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7ff6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7ff6ac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7ff6ac` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7ff6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7ff6ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7ff6ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7ff6ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7ff6ac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7ff6ac` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7ff6b0` | **BRANCH** | `` | `(ram, 0x7ffe8c, 1)` | Unconditional jump to target address |
| 792 | `0x7ff6d0` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 793 | `0x7ff6d0` | **COPY** | `(unique, 0x10001b67, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 794 | `0x7ff6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 795 | `0x7ff6d4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7ff6d4` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7ff6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f53, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7ff6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7ff6e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 800 | `0x7ff6e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 801 | `0x7ff6e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001aaf, 8), (unique, 0x10001ab7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7ff6e4` | **COPY** | `(unique, 0x10001aaf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 803 | `0x7ff6e4` | **COPY** | `(unique, 0x10001ab7, 8)` | `(unique, 0x10001d0c, 8)` | Direct copy/assignment of a value |
| 804 | `0x7ff6e4` | **CAST** | `(unique, 0x10001d0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 805 | `0x7ff6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 806 | `0x7ff6e8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7ff6e8` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7ff6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000165b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(unique, 0x100017d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(unique, 0x100017db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(unique, 0x100017eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7ff6f0` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(unique, 0x100017f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7ff6f0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 816 | `0x7ff6f0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e3, 8)` | Load value from memory address |
| 817 | `0x7ff6f0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100017fb, 8)` | Load value from memory address |
| 818 | `0x7ff6f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 819 | `0x7ff708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x7ff708` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7ff708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7ff70c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001d14, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 823 | `0x7ff70c` | **CAST** | `(unique, 0x10001d14, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 824 | `0x7ff710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001d1c, 8)` | Store value to memory address |
| 825 | `0x7ff710` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7ff710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7ff710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7ff710` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4048, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7ff710` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7ff710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7ff710` | **CAST** | `(unique, 0x10001d1c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 832 | `0x7ff714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 833 | `0x7ff718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 834 | `0x7ff718` | **CBRANCH** | `` | `(ram, 0x7ff768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 835 | `0x7ff71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x7ff71c` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7ff71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x7ff728` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x7ff728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x7ff72c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001433, 8)` | Load value from memory address |
| 841 | `0x7ff72c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x7ff72c` | **PTRADD** | `(unique, 0x10000d59, 8)` | `(unique, 0x100003c9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x7ff72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d59, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x7ff72c` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x7ff72c` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x10000f9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x7ff730` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7ff730` | **PTRADD** | `(unique, 0x10000d69, 8)` | `(unique, 0x100003f9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x7ff730` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(unique, 0x10000d69, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7ff730` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(unique, 0x10001803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7ff730` | **PTRSUB** | `(unique, 0x10001813, 8)` | `(unique, 0x1000180b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x7ff730` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(unique, 0x10000d69, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x7ff730` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(unique, 0x1000181b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7ff730` | **PTRSUB** | `(unique, 0x1000182b, 8)` | `(unique, 0x10001823, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7ff730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001813, 8)` | Load value from memory address |
| 855 | `0x7ff730` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000182b, 8)` | Load value from memory address |
| 856 | `0x7ff734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7ff738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 858 | `0x7ff73c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7ff73c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a8f, 8), (unique, 0x10001a97, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7ff73c` | **COPY** | `(unique, 0x10001a8f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 861 | `0x7ff73c` | **COPY** | `(unique, 0x10001a97, 8)` | `(unique, 0x10001d24, 8)` | Direct copy/assignment of a value |
| 862 | `0x7ff73c` | **CAST** | `(unique, 0x10001d24, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 863 | `0x7ff740` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d2c, 8)` | Load value from memory address |
| 864 | `0x7ff740` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7ff740` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(unique, 0x10000fbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7ff740` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x7ff740` | **CAST** | `(unique, 0x10001d2c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 868 | `0x7ff744` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167b, 8)` | Load value from memory address |
| 869 | `0x7ff744` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x7ff744` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7ff744` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(unique, 0x10001453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7ff748` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001d34, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 873 | `0x7ff748` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001d40, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 874 | `0x7ff748` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 875 | `0x7ff748` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001833, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 876 | `0x7ff748` | **INT_RIGHT** | `(unique, 0x10001833, 8)` | `(unique, 0x10001d38, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 877 | `0x7ff748` | **CAST** | `(unique, 0x10001d34, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 878 | `0x7ff748` | **CAST** | `(unique, 0x10001d38, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 879 | `0x7ff748` | **CAST** | `(unique, 0x10001d40, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 880 | `0x7ff74c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 881 | `0x7ff750` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 882 | `0x7ff750` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 883 | `0x7ff754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 884 | `0x7ff754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 885 | `0x7ff75c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 886 | `0x7ff760` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 887 | `0x7ff764` | **CBRANCH** | `` | `(ram, 0x7ff7ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 888 | `0x7ff768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 889 | `0x7ff768` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7ff768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000721, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x7ff76c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 892 | `0x7ff76c` | **CBRANCH** | `` | `(ram, 0x7ff7a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 893 | `0x7ff76c` | **INT_RIGHT** | `(unique, 0x100002c1, 1)` | `(unique, 0x10001d44, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 894 | `0x7ff76c` | **INT_AND** | `(unique, 0x100002c2, 1)` | `(unique, 0x100002c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 895 | `0x7ff76c` | **CAST** | `(unique, 0x10001d44, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 896 | `0x7ff774` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7ff774` | **PTRADD** | `(unique, 0x10000d81, 8)` | `(unique, 0x100003a9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x7ff774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d81, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7ff778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7ff798` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10001d45, 8), (c...` | Direct function call |
| 901 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7ff798` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7ff798` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7ff798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7ff798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7ff798` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7ff798` | **CAST** | `(unique, 0x10001d45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 919 | `0x7ff79c` | **CBRANCH** | `` | `(ram, 0x7ff7ac, 1), (unique, 0x10000e1a, 1)` | Conditional branch based on boolean condition |
| 920 | `0x7ff79c` | **BOOL_NEGATE** | `(unique, 0x10000e1a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 921 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7ff7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7ff7a0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7ff7a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7ff7a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7ff7a0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7ff7a8` | **CALL** | `` | `(ram, 0x7fefc8, 8), (register, 0x40a8, 8), (unique, 0x10001d4d, 8)` | Direct function call |
| 939 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7ff7a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7ff7a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7ff7a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7ff7a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7ff7a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7ff7a8` | **CAST** | `(unique, 0x10001d4d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 957 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7ff7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7ff7ac` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7ff7ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7ff7ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7ff7b4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 974 | `0x7ff7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 975 | `0x7ff7b8` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7ff7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000741, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7ff7bc` | **INT_OR** | `(unique, 0x10001d5d, 8)` | `(unique, 0x10001d55, 8), (const, 0x1, 8)` | Bitwise OR |
| 978 | `0x7ff7bc` | **CAST** | `(unique, 0x10001d55, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 979 | `0x7ff7bc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001d5d, 8)` | Type cast without changing bit representation |
| 980 | `0x7ff7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 981 | `0x7ff7c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7ff7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7ff7c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7ff7c0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7ff7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7ff7c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7ff7c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7ff7c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7ff7c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7ff7c0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7ff7c0` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x7ff7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000751, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x7ff7c4` | **BRANCH** | `` | `(ram, 0x7ffe8c, 1)` | Unconditional jump to target address |
| 1006 | `0x7ff7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1007 | `0x7ff7cc` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7ff7cc` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7ff7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000feb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x1000183b, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(unique, 0x1000183b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x1000184b, 8)` | `(unique, 0x10001843, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x1000185b, 8)` | `(unique, 0x10001853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7ff7d8` | **PTRSUB** | `(unique, 0x10001863, 8)` | `(unique, 0x1000185b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x7ff7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000184b, 8)` | Load value from memory address |
| 1017 | `0x7ff7d8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001863, 8)` | Load value from memory address |
| 1018 | `0x7ff7dc` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7ff7dc` | **PTRSUB** | `(unique, 0x10001873, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7ff7dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000186b, 8)` | Load value from memory address |
| 1021 | `0x7ff7dc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10001873, 8)` | Load value from memory address |
| 1022 | `0x7ff7e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100b, 8)` | Load value from memory address |
| 1023 | `0x7ff7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7ff7e4` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7ff7e4` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x7ff7e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1027 | `0x7ff7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x7ff7ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1029 | `0x7ff7f0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10001cc3, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1030 | `0x7ff7f0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10001cc7, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1031 | `0x7ff7f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001ccb, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1032 | `0x7ff7f0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10001ccf, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1033 | `0x7ff7f0` | **CAST** | `(unique, 0x10001cc3, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1034 | `0x7ff7f0` | **CAST** | `(unique, 0x10001cc7, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1035 | `0x7ff7f0` | **CAST** | `(unique, 0x10001ccb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1036 | `0x7ff7f0` | **CAST** | `(unique, 0x10001ccf, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1037 | `0x7ff7f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1038 | `0x7ff7f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1039 | `0x7ff7f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1040 | `0x7ff7f8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1041 | `0x7ff7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001013, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1042 | `0x7ff7fc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7ff7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7ff7fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7ff7fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7ff7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7ff7fc` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7ff7fc` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7ff800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1050 | `0x7ff800` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1051 | `0x7ff808` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5044, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1052 | `0x7ff810` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1053 | `0x7ff814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000188b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1054 | `0x7ff814` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7ff814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7ff814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7ff814` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7ff814` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7ff814` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(unique, 0x1000187b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x7ff814` | **PTRSUB** | `(unique, 0x1000188b, 8)` | `(unique, 0x10001883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x7ff814` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x7ff814` | **PTRSUB** | `(unique, 0x1000189b, 8)` | `(unique, 0x10001893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7ff814` | **PTRSUB** | `(unique, 0x100018a3, 8)` | `(unique, 0x1000189b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7ff814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a3, 8), (register, 0x5004, 4)` | Store value to memory address |
| 1065 | `0x7ff81c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x411e6666, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1066 | `0x7ff81c` | **CBRANCH** | `` | `(ram, 0x7ff840, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x7ff828` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x411e6666, 4), (register, 0x5040, 4)` | Floating-point division |
| 1068 | `0x7ff82c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1069 | `0x7ff830` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1070 | `0x7ff834` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1071 | `0x7ff838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000102b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1072 | `0x7ff838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1073 | `0x7ff838` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7ff838` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7ff838` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7ff838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7ff838` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7ff838` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7ff838` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7ff838` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x100007d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7ff838` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001033, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7ff83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1088 | `0x7ff83c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7ff83c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7ff83c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7ff83c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7ff83c` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x7ff83c` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x7ff83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7ff840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1096 | `0x7ff840` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7ff840` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7ff840` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7ff840` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7ff840` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x7ff840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x7ff844` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1103 | `0x7ff844` | **CBRANCH** | `` | `(ram, 0x7ffe54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x7ff844` | **INT_RIGHT** | `(unique, 0x100002c3, 1)` | `(unique, 0x10001cd3, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1105 | `0x7ff844` | **INT_AND** | `(unique, 0x100002c4, 1)` | `(unique, 0x100002c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1106 | `0x7ff844` | **CAST** | `(unique, 0x10001cd3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1107 | `0x7ff854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1108 | `0x7ff858` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1109 | `0x7ff86c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1110 | `0x7ff86c` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x7ff86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000801, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x7ff870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x7ff874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x7ff874` | **COPY** | `(unique, 0x10001b07, 8)` | `(unique, 0x10001cd4, 8)` | Direct copy/assignment of a value |
| 1115 | `0x7ff874` | **CAST** | `(unique, 0x10001cd4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1116 | `0x7ff884` | **LOAD** | `(unique, 0x10001bf1, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1117 | `0x7ff884` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7ff884` | **PTRADD** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000369, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1119 | `0x7ff884` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000d91, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x7ff884` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001bf1, 8)` | Type cast without changing bit representation |
| 1121 | `0x7ff88c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1122 | `0x7ff88c` | **CBRANCH** | `` | `(ram, 0x7ffdd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x7ff898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1124 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7ff898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7ff898` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7ff898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7ff898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7ff898` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7ff89c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1142 | `0x7ff8a0` | **CBRANCH** | `` | `(ram, 0x7ff8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x7ff8b8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000349, 8), (const, 0x65, 4), (const...` | Direct function call |
| 1144 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7ff8b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7ff8b8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7ff8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7ff8b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7ff8b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7ff8b8` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7ff8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1163 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7ff8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7ff8bc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7ff8bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7ff8bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7ff8bc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7ff8bc` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x7ff8bc` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x7ff8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001063, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x7ff8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x7ff8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x7ff8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1182 | `0x7ff8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x7ff8d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1184 | `0x7ff8dc` | **PTRSUB** | `(unique, 0x100018ab, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x7ff8dc` | **PTRSUB** | `(unique, 0x100018b3, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x7ff8dc` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1187 | `0x7ff8dc` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100018ab, 8)` | Load value from memory address |
| 1188 | `0x7ff8dc` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100018b3, 8)` | Load value from memory address |
| 1189 | `0x7ff8e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x7ff8e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x7ff8e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a7f, 8), (unique, 0x10001a87, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7ff8e4` | **COPY** | `(unique, 0x10001a7f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1193 | `0x7ff8e4` | **COPY** | `(unique, 0x10001a87, 8)` | `(unique, 0x10001bf9, 8)` | Direct copy/assignment of a value |
| 1194 | `0x7ff8e4` | **CAST** | `(unique, 0x10001bf9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1195 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018c3, 8)` | `(unique, 0x100018bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018cb, 8)` | `(unique, 0x100018c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(unique, 0x100018d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x7ff8ec` | **PTRSUB** | `(unique, 0x100018e3, 8)` | `(unique, 0x100018db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x7ff8ec` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100018cb, 8)` | Load value from memory address |
| 1202 | `0x7ff8ec` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e3, 8)` | Load value from memory address |
| 1203 | `0x7ff8fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1204 | `0x7ff8fc` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x7ff8fc` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x7ff8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x7ff900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4048, 4), (unique, 0x10001c01, 4)` | Floating-point addition |
| 1208 | `0x7ff900` | **CAST** | `(unique, 0x10001c01, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1209 | `0x7ff918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x404c, 4), (unique, 0x10001c05, 4)` | Floating-point addition |
| 1210 | `0x7ff918` | **CAST** | `(unique, 0x10001c05, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1211 | `0x7ff91c` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1212 | `0x7ff91c` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1213 | `0x7ff91c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1214 | `0x7ff924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1215 | `0x7ff928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 1216 | `0x7ff934` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b2e0, 8), (register, 0x4000, 8), (unique, 0x10001c09, 8), (...` | Direct function call |
| 1217 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4048, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7ff934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7ff934` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7ff934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7ff934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7ff934` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7ff934` | **CAST** | `(unique, 0x10001c09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1235 | `0x7ff934` | **CAST** | `(unique, 0x10001c11, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1236 | `0x7ff93c` | **PTRSUB** | `(register, 0x40e0, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x7ff944` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1238 | `0x7ff948` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1239 | `0x7ff94c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1240 | `0x7ff950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000107b, 8)` | Load value from memory address |
| 1241 | `0x7ff950` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7ff950` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7ff950` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7ff950` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7ff950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7ff950` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7ff950` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7ff950` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x7ff950` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7ff950` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x7ff954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 1264 | `0x7ff958` | **CBRANCH** | `` | `(ram, 0x7ff998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x7ff958` | **COPY** | `(unique, 0x10001b0f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1266 | `0x7ff958` | **COPY** | `(unique, 0x10001b2f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1267 | `0x7ff95c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1268 | `0x7ff95c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x7ff960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1270 | `0x7ff960` | **CBRANCH** | `` | `(ram, 0x7ff998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x7ff960` | **COPY** | `(unique, 0x10001b17, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1272 | `0x7ff960` | **COPY** | `(unique, 0x10001b33, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1273 | `0x7ff970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x7ff974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x7ff978` | **INT_ADD** | `(unique, 0x10001c21, 8)` | `(unique, 0x10001c19, 8), (register, 0x40d0, 8)` | Integer addition |
| 1276 | `0x7ff978` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1277 | `0x7ff978` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x7ff978` | **CAST** | `(unique, 0x10001c19, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 1279 | `0x7ff978` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001c21, 8)` | Type cast without changing bit representation |
| 1280 | `0x7ff988` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b2e0, 8), (unique, 0x10001c29, 8), (unique, 0x10001c31, 8),...` | Direct function call |
| 1281 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7ff988` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7ff988` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7ff988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7ff988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7ff988` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7ff988` | **CAST** | `(unique, 0x10001c29, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1299 | `0x7ff988` | **CAST** | `(unique, 0x10001c31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1300 | `0x7ff988` | **CAST** | `(unique, 0x10001c39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1301 | `0x7ff98c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1302 | `0x7ff990` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x7ff990` | **COPY** | `(unique, 0x10001b1f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1304 | `0x7ff990` | **COPY** | `(unique, 0x10001b27, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1305 | `0x7ff990` | **COPY** | `(unique, 0x10001b37, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1306 | `0x7ff998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer addition |
| 1307 | `0x7ff998` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001b0f, 8), (unique, 0x10001b17, 8), (unique, 0x10001b1f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7ff998` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10001b2f, 4), (unique, 0x10001b33, 4), (unique, 0x10001b37...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x7ff998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x7ff998` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x7ff998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x7ff998` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x7ff998` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x7ff99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 1327 | `0x7ff9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x7ff9a4` | **CBRANCH** | `` | `(ram, 0x7ff950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x7ff9a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1330 | `0x7ff9a8` | **CBRANCH** | `` | `(ram, 0x7ff9b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x7ff9b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1332 | `0x7ff9b0` | **CBRANCH** | `` | `(ram, 0x7ff9bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x7ff9b8` | **LOAD** | `(unique, 0x10001c41, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1334 | `0x7ff9b8` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001c41, 8)` | Type cast without changing bit representation |
| 1335 | `0x7ff9bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1336 | `0x7ff9bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7ff9bc` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x7ff9bc` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x7ff9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001093, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x7ff9c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001c49, 1), (const, 0x7, 1)` | Bitwise AND |
| 1341 | `0x7ff9c4` | **CAST** | `(unique, 0x10001c49, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1342 | `0x7ff9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1343 | `0x7ff9cc` | **CBRANCH** | `` | `(ram, 0x7ffb78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x7ff9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1345 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7ff9d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7ff9d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7ff9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7ff9d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7ff9d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7ff9dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1363 | `0x7ff9e0` | **CBRANCH** | `` | `(ram, 0x7ffa48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x7ff9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1365 | `0x7ff9e4` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x7ff9e4` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x7ff9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x7ff9e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1369 | `0x7ff9e8` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7ff9e8` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x7ff9e8` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(unique, 0x100010b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x7ff9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000149b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x7ff9ec` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x7ff9ec` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x7ff9ec` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(unique, 0x100010c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x7ff9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x7ff9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x7ff9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1379 | `0x7ff9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x7ff9fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x7ff9fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a5f, 8), (unique, 0x10001a67, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7ff9fc` | **COPY** | `(unique, 0x10001a5f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1383 | `0x7ff9fc` | **COPY** | `(unique, 0x10001a67, 8)` | `(unique, 0x10001c4a, 8)` | Direct copy/assignment of a value |
| 1384 | `0x7ff9fc` | **CAST** | `(unique, 0x10001c4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1385 | `0x7ffa00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1386 | `0x7ffa04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1387 | `0x7ffa04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a3f, 8), (unique, 0x10001a47, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7ffa04` | **COPY** | `(unique, 0x10001a3f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1389 | `0x7ffa04` | **COPY** | `(unique, 0x10001a47, 8)` | `(unique, 0x10001c52, 8)` | Direct copy/assignment of a value |
| 1390 | `0x7ffa04` | **CAST** | `(unique, 0x10001c52, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1391 | `0x7ffa08` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x7ffa08` | **PTRSUB** | `(unique, 0x100018f3, 8)` | `(unique, 0x100018eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7ffa08` | **PTRSUB** | `(unique, 0x100018fb, 8)` | `(unique, 0x100018f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x7ffa08` | **PTRSUB** | `(unique, 0x10001903, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7ffa08` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(unique, 0x10001903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x7ffa08` | **PTRSUB** | `(unique, 0x10001913, 8)` | `(unique, 0x1000190b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x7ffa08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100018fb, 8)` | Load value from memory address |
| 1398 | `0x7ffa08` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001913, 8)` | Load value from memory address |
| 1399 | `0x7ffa0c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c5a, 8)` | Load value from memory address |
| 1400 | `0x7ffa0c` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x7ffa0c` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x7ffa0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100010db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7ffa0c` | **CAST** | `(unique, 0x10001c5a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1404 | `0x7ffa10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100016bb, 8)` | Load value from memory address |
| 1405 | `0x7ffa10` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x7ffa10` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x7ffa10` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x100010eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x7ffa14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c3, 8)` | Load value from memory address |
| 1409 | `0x7ffa14` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x7ffa14` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x7ffa14` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(unique, 0x100010f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x7ffa18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001c62, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1413 | `0x7ffa18` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001c6e, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1414 | `0x7ffa18` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1415 | `0x7ffa18` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000191b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1416 | `0x7ffa18` | **INT_RIGHT** | `(unique, 0x1000191b, 8)` | `(unique, 0x10001c66, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1417 | `0x7ffa18` | **CAST** | `(unique, 0x10001c62, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1418 | `0x7ffa18` | **CAST** | `(unique, 0x10001c66, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1419 | `0x7ffa18` | **CAST** | `(unique, 0x10001c6e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1420 | `0x7ffa1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1421 | `0x7ffa1c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1422 | `0x7ffa20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1423 | `0x7ffa24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1424 | `0x7ffa24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1425 | `0x7ffa2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1426 | `0x7ffa34` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1427 | `0x7ffa38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42280000, 4)` | Floating-point less-than |
| 1428 | `0x7ffa3c` | **CBRANCH** | `` | `(ram, 0x7ffa48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1429 | `0x7ffa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1430 | `0x7ffa44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7ffa44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7ffa44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7ffa44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7ffa44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x648, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x7ffa48` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7ffa48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7ffa48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x7ffa48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x7ffa50` | **LOAD** | `(unique, 0x10001c72, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1440 | `0x7ffa50` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001c72, 8)` | Type cast without changing bit representation |
| 1441 | `0x7ffa54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1442 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7ffa54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7ffa54` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7ffa54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7ffa54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7ffa54` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7ffa58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1460 | `0x7ffa5c` | **CBRANCH** | `` | `(ram, 0x7ffa80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x7ffa6c` | **LOAD** | `(unique, 0x10001c7a, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1462 | `0x7ffa6c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001c7a, 8)` | Type cast without changing bit representation |
| 1463 | `0x7ffa70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1464 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7ffa70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7ffa70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7ffa70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7ffa70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7ffa70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7ffa74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1482 | `0x7ffa78` | **COPY** | `(unique, 0x10000334, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1483 | `0x7ffa7c` | **CBRANCH** | `` | `(ram, 0x7ffb7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x7ffa80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1485 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7ffa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7ffa80` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x7ffa80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x7ffa80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x7ffa80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x7ffa80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x7ffa84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1499 | `0x7ffa8c` | **BRANCH** | `` | `(ram, 0x7ffb7c, 1)` | Unconditional jump to target address |
| 1500 | `0x7ffa90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1501 | `0x7ffa90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7ffa98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1503 | `0x7ffa98` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x7ffa9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1505 | `0x7ffa9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x7ffaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1507 | `0x7ffaa0` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x7ffaa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1509 | `0x7ffaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x7ffaa8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1511 | `0x7ffaa8` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1512 | `0x7ffab8` | **CALL** | `` | `(ram, 0x32f050, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1513 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7ffab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7ffab8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7ffab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7ffab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7ffab8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7ffabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1531 | `0x7ffabc` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x7ffabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000939, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7ffac0` | **INT_AND** | `(unique, 0x10001be9, 8)` | `(unique, 0x10001be1, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1534 | `0x7ffac0` | **CAST** | `(unique, 0x10001be1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1535 | `0x7ffac0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001be9, 8)` | Type cast without changing bit representation |
| 1536 | `0x7ffac4` | **BRANCH** | `` | `(ram, 0x7ff7c0, 1)` | Unconditional jump to target address |
| 1537 | `0x7ffac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1538 | `0x7ffac8` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x7ffac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000949, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x7ffad8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001bb1, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1541 | `0x7ffad8` | **CAST** | `(unique, 0x10001bb1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1542 | `0x7ffadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001bb9, 8)` | Store value to memory address |
| 1543 | `0x7ffadc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7ffadc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7ffadc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7ffadc` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x7ffadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000959, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x7ffadc` | **CAST** | `(unique, 0x10001bb9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1549 | `0x7ffaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1550 | `0x7ffb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1551 | `0x7ffb04` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x7ffb04` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x7ffb04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001113, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7ffb10` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x7ffb10` | **PTRADD** | `(unique, 0x10000da1, 8)` | `(unique, 0x100003b9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x7ffb10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000da1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x7ffb18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x7ffb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1559 | `0x7ffb20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x7ffb20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a9f, 8), (unique, 0x10001aa7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7ffb20` | **COPY** | `(unique, 0x10001a9f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1562 | `0x7ffb20` | **COPY** | `(unique, 0x10001aa7, 8)` | `(unique, 0x10001bc1, 8)` | Direct copy/assignment of a value |
| 1563 | `0x7ffb20` | **CAST** | `(unique, 0x10001bc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1564 | `0x7ffb28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10001bc9, 8), (c...` | Direct function call |
| 1565 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7ffb28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7ffb28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7ffb28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7ffb28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7ffb28` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7ffb28` | **PTRSUB** | `(unique, 0x10001bc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x7ffb2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1584 | `0x7ffb2c` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7ffb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000989, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7ffb30` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001bd1, 8), (const, 0x1, 8)` | Bitwise OR |
| 1587 | `0x7ffb30` | **CAST** | `(unique, 0x10001bd1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1588 | `0x7ffb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001bd9, 8)` | Store value to memory address |
| 1589 | `0x7ffb34` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7ffb34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7ffb34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7ffb34` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x7ffb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000999, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x7ffb34` | **CAST** | `(unique, 0x10001bd9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1595 | `0x7ffb38` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1596 | `0x7ffb3c` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (unique, 0x1000032d, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x7ffb3c` | **BOOL_NEGATE** | `(unique, 0x1000032d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1598 | `0x7ffb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001933, 8), (const, 0x0, 4)` | Store value to memory address |
| 1599 | `0x7ffb40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7ffb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7ffb40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7ffb40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7ffb40` | **PTRSUB** | `(unique, 0x10001923, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x7ffb40` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(unique, 0x10001923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x7ffb40` | **PTRSUB** | `(unique, 0x10001933, 8)` | `(unique, 0x1000192b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x7ffb40` | **PTRSUB** | `(unique, 0x1000193b, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x7ffb40` | **PTRSUB** | `(unique, 0x10001943, 8)` | `(unique, 0x1000193b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x7ffb40` | **PTRSUB** | `(unique, 0x1000194b, 8)` | `(unique, 0x10001943, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x7ffb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000194b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1610 | `0x7ffb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1611 | `0x7ffb44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7ffb44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7ffb44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7ffb44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7ffb44` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x7ffb44` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x7ffb44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x7ffb50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x7ffb50` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x7ffb50` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x7ffb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001143, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x7ffb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001153, 8)` | Load value from memory address |
| 1623 | `0x7ffb54` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x7ffb54` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x7ffb58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1626 | `0x7ffb58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1627 | `0x7ffb58` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x7ffb58` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x7ffb58` | **PTRADD** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000409, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x7ffb58` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000db1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x7ffb58` | **PTRADD** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000419, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x7ffb58` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x10000dc9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x7ffb58` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x7ffb58` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x7ffb58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000115b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x7ffb58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000116b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x7ffb5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1638 | `0x7ffb5c` | **CBRANCH** | `` | `(ram, 0x7ff300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x7ffb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1640 | `0x7ffb60` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7ffb60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7ffb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7ffb60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7ffb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x7ffb64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1646 | `0x7ffb64` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x7ffb64` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x7ffb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000117b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x7ffb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1650 | `0x7ffb68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7ffb68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7ffb68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7ffb68` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7ffb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x7ffb6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1656 | `0x7ffb6c` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x7ffb6c` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x7ffb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000118b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x7ffb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1660 | `0x7ffb70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7ffb70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7ffb70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7ffb70` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7ffb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x7ffb74` | **BRANCH** | `` | `(ram, 0x7ffe8c, 1)` | Unconditional jump to target address |
| 1666 | `0x7ffb78` | **COPY** | `(unique, 0x10000332, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1667 | `0x7ffb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1668 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7ffb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7ffb7c` | **MULTIEQUAL** | `(unique, 0x10000330, 1)` | `(unique, 0x10000334, 1), (register, 0x108, 1), (unique, 0x10000332, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7ffb7c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7ffb7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7ffb7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7ffb7c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7ffb7c` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x7ffb7c` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x7ffb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000119b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x7ffb80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1685 | `0x7ffb80` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x7ffb80` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x7ffb80` | **PTRSUB** | `(unique, 0x1000150b, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x7ffb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000150b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x7ffb84` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x7ffb84` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x10000a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7ffb84` | **PTRSUB** | `(unique, 0x1000151b, 8)` | `(unique, 0x100011bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x7ffb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000151b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x7ffb88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011cb, 8)` | Load value from memory address |
| 1694 | `0x7ffb88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1695 | `0x7ffb88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x7ffb88` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x7ffb88` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x7ffb88` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x10000a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x7ffb88` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x7ffb88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x7ffb8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1702 | `0x7ffb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x7ffb94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x7ffb94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a6f, 8), (unique, 0x10001a77, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7ffb94` | **COPY** | `(unique, 0x10001a6f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1706 | `0x7ffb94` | **COPY** | `(unique, 0x10001a77, 8)` | `(unique, 0x10001c82, 8)` | Direct copy/assignment of a value |
| 1707 | `0x7ffb94` | **CAST** | `(unique, 0x10001c82, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1708 | `0x7ffb98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1709 | `0x7ffb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x7ffba0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d3, 8)` | Load value from memory address |
| 1711 | `0x7ffba0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1712 | `0x7ffba0` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x7ffba0` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7ffba0` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x10000a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7ffba0` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(unique, 0x100011e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x7ffba0` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x7ffba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x7ffba4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1719 | `0x7ffba4` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x7ffba4` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x7ffba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7ffba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1723 | `0x7ffba8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001a4f, 8), (unique, 0x10001a57, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7ffba8` | **COPY** | `(unique, 0x10001a4f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1725 | `0x7ffba8` | **COPY** | `(unique, 0x10001a57, 8)` | `(unique, 0x10001c8a, 8)` | Direct copy/assignment of a value |
| 1726 | `0x7ffba8` | **CAST** | `(unique, 0x10001c8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1727 | `0x7ffbb0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10001533, 8)` | Load value from memory address |
| 1728 | `0x7ffbb0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1729 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(unique, 0x10000ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x10001533, 8)` | `(unique, 0x100011fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x7ffbb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x7ffbb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1736 | `0x7ffbb4` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x7ffbb4` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x7ffbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x7ffbb8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1740 | `0x7ffbb8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x7ffbb8` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x7ffbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x7ffbc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1744 | `0x7ffbc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1745 | `0x7ffbc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1746 | `0x7ffbc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1747 | `0x7ffbc8` | **CBRANCH** | `` | `(ram, 0x7ffbcc, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x7ffbc8` | **BOOL_NEGATE** | `(unique, 0x10000335, 1)` | `(unique, 0x10000330, 1)` | Boolean NOT (logical negation) |
| 1749 | `0x7ffbc8` | **COPY** | `(unique, 0x10001b3f, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1750 | `0x7ffbc8` | **COPY** | `(unique, 0x10001b43, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1751 | `0x7ffbcc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1752 | `0x7ffbcc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001b3f, 4), (unique, 0x10001b43, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x7ffbd0` | **CBRANCH** | `` | `(ram, 0x7ffbd4, 1), (unique, 0x10000336, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x7ffbd0` | **BOOL_NEGATE** | `(unique, 0x10000336, 1)` | `(unique, 0x10000330, 1)` | Boolean NOT (logical negation) |
| 1755 | `0x7ffbd0` | **COPY** | `(unique, 0x10001b47, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1756 | `0x7ffbd0` | **COPY** | `(unique, 0x10001b4b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1757 | `0x7ffbd4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1758 | `0x7ffbd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001b47, 4), (unique, 0x10001b4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x7ffbd8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1760 | `0x7ffbdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1761 | `0x7ffbdc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1762 | `0x7ffbe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1763 | `0x7ffbe0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1764 | `0x7ffbe4` | **CBRANCH** | `` | `(ram, 0x7ffbe8, 1), (unique, 0x10000337, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x7ffbe4` | **BOOL_NEGATE** | `(unique, 0x10000337, 1)` | `(unique, 0x10000330, 1)` | Boolean NOT (logical negation) |
| 1766 | `0x7ffbe4` | **COPY** | `(unique, 0x10001b4f, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1767 | `0x7ffbe4` | **COPY** | `(unique, 0x10001b53, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1768 | `0x7ffbe8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1769 | `0x7ffbe8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001b4f, 4), (unique, 0x10001b53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x7ffbec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1771 | `0x7ffbec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1772 | `0x7ffbf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001233, 8)` | Load value from memory address |
| 1773 | `0x7ffbf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1774 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7ffbf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(unique, 0x10000b01, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x10001553, 8)` | `(unique, 0x10001243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x7ffbf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001553, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x7ffbf8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1783 | `0x7ffbf8` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x7ffbf8` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(unique, 0x10000b11, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x7ffbf8` | **PTRSUB** | `(unique, 0x10001563, 8)` | `(unique, 0x10001253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x7ffbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x7ffbfc` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 1788 | `0x7ffc00` | **CALLOTHER** | `(unique, 0x10001c92, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (const, 0x42480000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1789 | `0x7ffc00` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10001c92, 4)` | Type cast without changing bit representation |
| 1790 | `0x7ffc04` | **CALLOTHER** | `(unique, 0x10001c96, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1791 | `0x7ffc04` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10001c96, 4)` | Type cast without changing bit representation |
| 1792 | `0x7ffc08` | **CBRANCH** | `` | `(ram, 0x7ffc0c, 1), (unique, 0x10000338, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x7ffc08` | **BOOL_NEGATE** | `(unique, 0x10000338, 1)` | `(unique, 0x10000330, 1)` | Boolean NOT (logical negation) |
| 1794 | `0x7ffc08` | **COPY** | `(unique, 0x10001b57, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1795 | `0x7ffc08` | **COPY** | `(unique, 0x10001b5b, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1796 | `0x7ffc0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1797 | `0x7ffc0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1798 | `0x7ffc0c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10001b57, 4), (unique, 0x10001b5b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x7ffc10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1800 | `0x7ffc10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1801 | `0x7ffc14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1802 | `0x7ffc14` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1803 | `0x7ffc18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1804 | `0x7ffc1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1805 | `0x7ffc20` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1806 | `0x7ffc2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1807 | `0x7ffc2c` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x7ffc2c` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0x10000b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x7ffc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x7ffc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x7ffc38` | **PTRSUB** | `(unique, 0x10001953, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x7ffc38` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(unique, 0x10001953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x7ffc38` | **PTRSUB** | `(unique, 0x10001963, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x7ffc38` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(unique, 0x10001963, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x7ffc38` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1816 | `0x7ffc38` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000195b, 8)` | Load value from memory address |
| 1817 | `0x7ffc38` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000196b, 8)` | Load value from memory address |
| 1818 | `0x7ffc40` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001c9a, 8)` | Direct function call |
| 1819 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x48f00, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7ffc40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7ffc40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7ffc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7ffc40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7ffc40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7ffc40` | **CAST** | `(unique, 0x10001c9a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1837 | `0x7ffc44` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1838 | `0x7ffc44` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1839 | `0x7ffc54` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 1840 | `0x7ffc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 1841 | `0x7ffc58` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1842 | `0x7ffc5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 1843 | `0x7ffc5c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1844 | `0x7ffc60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1845 | `0x7ffc64` | **CBRANCH** | `` | `(ram, 0x7ffc7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1846 | `0x7ffc68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 1847 | `0x7ffc68` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1848 | `0x7ffc6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 1849 | `0x7ffc6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1850 | `0x7ffc70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 1851 | `0x7ffc70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1852 | `0x7ffc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7ffc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7ffc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7ffc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x7ffc80` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1857 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7ffc80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7ffc80` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7ffc80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7ffc80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7ffc80` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7ffc8c` | **LOAD** | `(unique, 0x10001ca2, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1875 | `0x7ffc8c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10001ca2, 8)` | Type cast without changing bit representation |
| 1876 | `0x7ffc90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1877 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7ffc90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7ffc90` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7ffc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7ffc90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7ffc90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7ffc94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1895 | `0x7ffc98` | **CBRANCH** | `` | `(ram, 0x7ffcc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1896 | `0x7ffc9c` | **LOAD** | `(unique, 0x10001caa, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1897 | `0x7ffc9c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10001caa, 8)` | Type cast without changing bit representation |
| 1898 | `0x7ffca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1899 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7ffca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7ffca8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7ffca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7ffca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7ffca8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7ffcac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1917 | `0x7ffcb0` | **CBRANCH** | `` | `(ram, 0x7ffcc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1918 | `0x7ffcb8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c1374bc, 4)` | Direct copy/assignment of a value |
| 1919 | `0x7ffcbc` | **BRANCH** | `` | `(ram, 0x7ffcc8, 1)` | Unconditional jump to target address |
| 1920 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x7ffcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7ffcc0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x7ffcc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7ffcc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x7ffcc0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7ffcc4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c3fb15a, 4)` | Direct copy/assignment of a value |
| 1938 | `0x7ffcc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x7ffcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x7ffcc8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x7ffcc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x7ffcc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x7ffcc8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x7ffcc8` | **COPY** | `(unique, 0x10001a3b, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1957 | `0x7ffcd4` | **CBRANCH** | `` | `(ram, 0x7ffd00, 1), (unique, 0x10000330, 1)` | Conditional branch based on boolean condition |
| 1958 | `0x7ffcf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f733333, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1959 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7ffcf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7ffcf0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7ffcf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7ffcf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7ffcf0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7ffcf8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 1977 | `0x7ffcfc` | **BRANCH** | `` | `(ram, 0x7ffd3c, 1)` | Unconditional jump to target address |
| 1978 | `0x7ffd00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001273, 8)` | Load value from memory address |
| 1979 | `0x7ffd00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1980 | `0x7ffd00` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x7ffd00` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x7ffd00` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x7ffd00` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x7ffd00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b49, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x7ffd00` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(unique, 0x10000b61, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x7ffd00` | **PTRSUB** | `(unique, 0x1000157b, 8)` | `(unique, 0x10001283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x7ffd00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000157b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x7ffd10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1989 | `0x7ffd10` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x7ffd10` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(unique, 0x10000b71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x7ffd10` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(unique, 0x10001293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x7ffd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x7ffd18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1994 | `0x7ffd1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1995 | `0x7ffd1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1996 | `0x7ffd20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1997 | `0x7ffd20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1998 | `0x7ffd28` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1999 | `0x7ffd2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 2000 | `0x7ffd34` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 2001 | `0x7ffd34` | **CBRANCH** | `` | `(ram, 0x7ffd38, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x7ffd34` | **COPY** | `(unique, 0x10001b5f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2003 | `0x7ffd34` | **COPY** | `(unique, 0x10001b63, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2004 | `0x7ffd38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2005 | `0x7ffd38` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(unique, 0x10001b5f, 4), (unique, 0x10001b63, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x7ffd3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x7ffd3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000028a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x7ffd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7ffd3c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7ffd3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7ffd3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x7ffd3c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x7ffd44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100012a3, 8)` | Load value from memory address |
| 2026 | `0x7ffd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x7ffd44` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x7ffd44` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(unique, 0x10000b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x7ffd48` | **PTRSUB** | `(unique, 0x10001973, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x7ffd48` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(unique, 0x10001973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x7ffd48` | **PTRSUB** | `(unique, 0x10001983, 8)` | `(unique, 0x1000197b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x7ffd48` | **PTRSUB** | `(unique, 0x1000198b, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x7ffd48` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(unique, 0x1000198b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x7ffd48` | **PTRSUB** | `(unique, 0x1000199b, 8)` | `(unique, 0x10001993, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x7ffd48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001983, 8)` | Load value from memory address |
| 2036 | `0x7ffd48` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000199b, 8)` | Load value from memory address |
| 2037 | `0x7ffd50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x10001a3b, 4)` | Floating-point multiplication |
| 2038 | `0x7ffd58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2039 | `0x7ffd5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001cb2, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2040 | `0x7ffd5c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10001cb6, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2041 | `0x7ffd5c` | **CAST** | `(unique, 0x10001cb2, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 2042 | `0x7ffd5c` | **CAST** | `(unique, 0x10001cb6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 2043 | `0x7ffd60` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2044 | `0x7ffd60` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2045 | `0x7ffd60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 2046 | `0x7ffd60` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 2047 | `0x7ffd64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 2048 | `0x7ffd64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2049 | `0x7ffd68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2050 | `0x7ffd68` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 2051 | `0x7ffd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012bb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2052 | `0x7ffd6c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7ffd6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7ffd6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7ffd6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7ffd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x7ffd6c` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x7ffd6c` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x7ffd70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2060 | `0x7ffd70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2061 | `0x7ffd78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5044, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2062 | `0x7ffd80` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2063 | `0x7ffd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2064 | `0x7ffd84` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7ffd84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7ffd84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7ffd84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019ab, 8)` | `(unique, 0x100019a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(unique, 0x100019ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019bb, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(unique, 0x100019bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x7ffd84` | **PTRSUB** | `(unique, 0x100019cb, 8)` | `(unique, 0x100019c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7ffd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019cb, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2075 | `0x7ffd8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x411e6666, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2076 | `0x7ffd8c` | **CBRANCH** | `` | `(ram, 0x7ffdb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x7ffd98` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x411e6666, 4), (register, 0x5040, 4)` | Floating-point division |
| 2078 | `0x7ffd9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2079 | `0x7ffda0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2080 | `0x7ffda4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 2081 | `0x7ffda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2082 | `0x7ffda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2083 | `0x7ffda8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7ffda8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7ffda8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7ffda8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x7ffda8` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x7ffda8` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7ffda8` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x7ffda8` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x10000bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7ffda8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100012db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x7ffdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2098 | `0x7ffdac` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7ffdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7ffdac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7ffdac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7ffdac` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x7ffdac` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(unique, 0x10000be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x7ffdac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x7ffdb0` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2106 | `0x7ffdb0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x7ffdb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x7ffdb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7ffdb0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7ffdb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2111 | `0x7ffdb4` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x7ffdb4` | **PTRSUB** | `(unique, 0x100012fb, 8)` | `(unique, 0x10000bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x7ffdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x7ffdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4)` | Store value to memory address |
| 2115 | `0x7ffdb8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7ffdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7ffdb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7ffdb8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7ffdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x7ffdbc` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2121 | `0x7ffdc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2122 | `0x7ffdc0` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x7ffdc0` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x10000c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x7ffdc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000130b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x7ffdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff14, 4)` | Store value to memory address |
| 2126 | `0x7ffdc4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7ffdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7ffdc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7ffdc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7ffdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x7ffdcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2132 | `0x7ffdcc` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x7ffdcc` | **PTRSUB** | `(unique, 0x1000131b, 8)` | `(unique, 0x10000c21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x7ffdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000131b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x7ffdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff18, 4)` | Store value to memory address |
| 2136 | `0x7ffdd0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7ffdd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7ffdd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7ffdd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7ffdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x7ffdd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2142 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x7ffdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x7ffdd4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x7ffdd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7ffdd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7ffdd4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x7ffdd4` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x7ffdd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c39, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x7ffdd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2162 | `0x7ffdd8` | **CBRANCH** | `` | `(ram, 0x7ffe54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2163 | `0x7ffdd8` | **INT_RIGHT** | `(unique, 0x100002c9, 1)` | `(unique, 0x10001cba, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2164 | `0x7ffdd8` | **INT_AND** | `(unique, 0x100002ca, 1)` | `(unique, 0x100002c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 2165 | `0x7ffdd8` | **CAST** | `(unique, 0x10001cba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2166 | `0x7ffde8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x7ffde8` | **PTRADD** | `(unique, 0x10000de1, 8)` | `(unique, 0x100003d9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 2168 | `0x7ffde8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000de1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x7ffdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2170 | `0x7ffdfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2171 | `0x7ffdfc` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x7ffdfc` | **PTRSUB** | `(unique, 0x10001333, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x7ffdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x7ffe00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2175 | `0x7ffe00` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x7ffe00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c61, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x7ffe04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x7ffe08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2179 | `0x7ffe0c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001cdc, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 2180 | `0x7ffe0c` | **CAST** | `(unique, 0x10001cdc, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 2181 | `0x7ffe10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x7ffe10` | **COPY** | `(unique, 0x10001af7, 8)` | `(unique, 0x10001cbb, 8)` | Direct copy/assignment of a value |
| 2183 | `0x7ffe10` | **CAST** | `(unique, 0x10001cbb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2184 | `0x7ffe14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ce4, 8)` | Store value to memory address |
| 2185 | `0x7ffe14` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001b67, 8), (unique, 0x10001af7, 8), (unique, 0x10001b67...` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x7ffe14` | **MULTIEQUAL** | `(unique, 0x1000029c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x7ffe14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x7ffe14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7ffe14` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x7ffe14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7ffe14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7ffe14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7ffe14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x7ffe14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7ffe14` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x7ffe14` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x7ffe14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c79, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x7ffe14` | **CAST** | `(unique, 0x10001ce4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2211 | `0x7ffe34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x10001cec, 8), (...` | Direct function call |
| 2212 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7ffe34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7ffe34` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7ffe34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7ffe34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7ffe34` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7ffe34` | **PTRSUB** | `(unique, 0x10001cec, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2230 | `0x7ffe38` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2231 | `0x7ffe3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2232 | `0x7ffe3c` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x7ffe3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x7ffe40` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001cf4, 8), (const, 0x1, 8)` | Bitwise OR |
| 2235 | `0x7ffe40` | **CAST** | `(unique, 0x10001cf4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2236 | `0x7ffe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001cfc, 8)` | Store value to memory address |
| 2237 | `0x7ffe44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7ffe44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7ffe44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7ffe44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7ffe44` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x7ffe44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c99, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x7ffe44` | **CAST** | `(unique, 0x10001cfc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2244 | `0x7ffe48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2245 | `0x7ffe4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2246 | `0x7ffe4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7ffe4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7ffe4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7ffe4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7ffe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x7ffe50` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x7ffe54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2253 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x7ffe54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7ffe54` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x7ffe54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7ffe54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x7ffe54` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x7ffe54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x7ffe58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2272 | `0x7ffe58` | **CBRANCH** | `` | `(ram, 0x7ffe80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x7ffe5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2274 | `0x7ffe5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x7ffe60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2276 | `0x7ffe60` | **CBRANCH** | `` | `(ram, 0x7ffe80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2277 | `0x7ffe68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2278 | `0x7ffe6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 2279 | `0x7ffe70` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2280 | `0x7ffe74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2281 | `0x7ffe74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x7ffe78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x159, 2)` | Integer inequality comparison (!=) |
| 2283 | `0x7ffe7c` | **CBRANCH** | `` | `(ram, 0x7ffe8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2284 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x7ffe80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x7ffe80` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x7ffe80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x7ffe80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x7ffe80` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x7ffe88` | **CALL** | `` | `(ram, 0x7fefc8, 8), (register, 0x40a8, 8), (unique, 0x10001d04, 8)` | Direct function call |
| 2302 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7ffe88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7ffe88` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7ffe88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7ffe88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7ffe88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7ffe88` | **CAST** | `(unique, 0x10001d04, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2320 | `0x7ffe8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2321 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x7ffe8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x7ffe8c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x7ffe8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x7ffe8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x7ffe8c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x7ffe8c` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x7ffe8c` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x7ffe8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001363, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x7ffe98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x7ffe9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2343 | `0x7ffea0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2344 | `0x7ffea0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001acf, 8), (unique, 0x10001ad7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x7ffea0` | **COPY** | `(unique, 0x10001acf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2346 | `0x7ffea0` | **COPY** | `(unique, 0x10001ad7, 8)` | `(unique, 0x10001d65, 8)` | Direct copy/assignment of a value |
| 2347 | `0x7ffea0` | **CAST** | `(unique, 0x10001d65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2348 | `0x7ffea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2349 | `0x7ffea4` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x7ffea4` | **PTRSUB** | `(unique, 0x1000171b, 8)` | `(unique, 0x10000ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x7ffea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000171b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x7ffea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2353 | `0x7ffea8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7ffea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7ffea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7ffea8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7ffea8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x7ffea8` | **PTRADD** | `(unique, 0x10000df1, 8)` | `(unique, 0x10000429, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 2359 | `0x7ffea8` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000df1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x7ffea8` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(unique, 0x10000df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x7ffea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000137b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(unique, 0x100019d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(unique, 0x100019db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019f3, 8)` | `(unique, 0x100019eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x7ffeac` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(unique, 0x100019f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x7ffeac` | **LOAD** | `(unique, 0x10001a03, 4)` | `(const, 0x1b1, 4), (unique, 0x100019e3, 8)` | Load value from memory address |
| 2369 | `0x7ffeac` | **LOAD** | `(unique, 0x10001a07, 4)` | `(const, 0x1b1, 4), (unique, 0x100019fb, 8)` | Load value from memory address |
| 2370 | `0x7ffeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a1b, 8), (unique, 0x10001a03, 4)` | Store value to memory address |
| 2371 | `0x7ffeb0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7ffeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7ffeb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7ffeb0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x7ffeb0` | **PTRADD** | `(unique, 0x10000e09, 8)` | `(unique, 0x100003e9, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a0b, 8)` | `(unique, 0x10000e09, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(unique, 0x10001a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a1b, 8)` | `(unique, 0x10001a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a23, 8)` | `(unique, 0x10000e09, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(unique, 0x10001a23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x7ffeb0` | **PTRSUB** | `(unique, 0x10001a33, 8)` | `(unique, 0x10001a2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x7ffeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a33, 8), (unique, 0x10001a07, 4)` | Store value to memory address |
| 2384 | `0x7ffeb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 2385 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x7ffeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x7ffeb4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x7ffeb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x7ffeb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x7ffeb4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x7ffeb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 2403 | `0x7ffebc` | **CBRANCH** | `` | `(ram, 0x7ff30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2404 | `0x7ffeec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2405 | `0x7ffeec` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 2406 | `0x7ffeec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2407 | `0x7ffeec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2408 | `0x7ffeec` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 16330 | 17001 | 671 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3958 | 16442 | 12484 |
| pCVar2 | (unique, 0x10001a3f, 8) | ? | — | 3958 | 17040 | 13082 |
| pCVar2 | (unique, 0x10001a47, 8) | ? | — | 3958 | 17041 | 13083 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3971 | 16974 | 13003 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3962 | 16985 | 13023 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3964 | 16493 | 12529 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3960 | 16500 | 12540 |
| pCVar3 | (unique, 0x10001a4f, 8) | ? | — | 3960 | 17042 | 13082 |
| pCVar3 | (unique, 0x10001a57, 8) | ? | — | 3960 | 17043 | 13083 |
| pCVar3 | (unique, 0x10001a5f, 8) | ? | — | 3962 | 17044 | 13082 |
| pCVar3 | (unique, 0x10001a67, 8) | ? | — | 3962 | 17045 | 13083 |
| pCVar3 | (unique, 0x10001a6f, 8) | ? | — | 3964 | 17046 | 13082 |
| pCVar3 | (unique, 0x10001a77, 8) | ? | — | 3964 | 17047 | 13083 |
| pCVar3 | (unique, 0x10001a7f, 8) | ? | — | 3971 | 17048 | 13077 |
| pCVar3 | (unique, 0x10001a87, 8) | ? | — | 3971 | 17049 | 13078 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 16790 | 17084 | 294 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3985 | 17027 | 13042 |
| pCVar4 | (unique, 0x10001acf, 8) | ? | — | 3985 | 17058 | 13073 |
| pCVar4 | (unique, 0x10001ad7, 8) | ? | — | 3985 | 17059 | 13074 |
| RVar5 | (unique, 0x47c00, 4) | ? | — | 1414 | 1439 | 25 |
| RVar5 | (unique, 0x10001a07, 4) | ? | — | 17031 | 17038 | 7 |
| RVar6 | (unique, 0x48000, 4) | ? | — | 1417 | 1441 | 24 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 1411 | 1437 | 26 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 1182 | 6117 | 4935 |
| lVar29 | (register, 0x40b8, 8) | ? | — | 1182 | 16602 | 15420 |
| lVar29 | (register, 0x40b8, 8) | ? | — | 165 | 6117 | 5952 |
| iVar30 | (unique, 0x22f00, 4) | ? | — | 1006 | 12414 | 11408 |
| iVar30 | (register, 0x40c8, 4) | ? | — | 777 | 12414 | 11637 |
| iVar30 | (register, 0x40c8, 4) | ? | — | 12413 | 12414 | 1 |
| lVar31 | (unique, 0x23700, 8) | ? | — | 1950 | 6141 | 4191 |
| lVar31 | (register, 0x40d0, 8) | ? | — | 1911 | 6141 | 4230 |
| lVar31 | (register, 0x40d0, 8) | ? | — | 1857 | 6141 | 4284 |
| pCVar32 | (unique, 0x23700, 8) | ? | — | 6157 | 16684 | 10527 |
| pCVar32 | (register, 0x40e0, 8) | ? | — | 6157 | 16684 | 10527 |
| pCVar32 | (register, 0x40e0, 8) | ? | — | 1853 | 6157 | 4304 |
| fVar33 | (register, 0x5000, 4) | ? | — | 826 | 835 | 9 |
| fVar33 | (register, 0x5004, 4) | ? | — | 2708 | 17023 | 14315 |
| fVar33 | (register, 0x5020, 4) | ? | — | 2943 | 2975 | 32 |
| fVar33 | (register, 0x5040, 4) | ? | — | 3146 | 3161 | 15 |
| fVar33 | (register, 0x5040, 4) | ? | — | 3113 | 3146 | 33 |
| fVar33 | (register, 0x5200, 4) | ? | — | 2306 | 2453 | 147 |
| uVar34 | (register, 0x5000, 4) | ? | — | 16950 | 17137 | 187 |
| uVar35 | (register, 0x5004, 4) | ? | — | 16951 | 17138 | 187 |
| fVar36 | (unique, 0x10001b2f, 4) | ? | — | 12609 | 17070 | 4461 |
| fVar36 | (unique, 0x10001b33, 4) | ? | — | 12609 | 17071 | 4462 |
| fVar36 | (unique, 0x10001b37, 4) | ? | — | 12609 | 17072 | 4463 |
| fVar36 | (unique, 0x10001b57, 4) | ? | — | 12742 | 17080 | 4338 |
| fVar36 | (unique, 0x10001b5b, 4) | ? | — | 12742 | 17081 | 4339 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2116 | 2121 | 5 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2990 | 17083 | 14093 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2614 | 12782 | 10168 |
| fVar36 | (register, 0x5000, 4) | ? | — | 3027 | 12782 | 9755 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2693 | 12287 | 9594 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2654 | 12287 | 9633 |
| fVar36 | (register, 0x5000, 4) | ? | — | 12286 | 12287 | 1 |
| fVar36 | (register, 0x5000, 4) | ? | — | 3081 | 3156 | 75 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1594 | 1604 | 10 |
| fVar36 | (register, 0x5020, 4) | ? | — | 649 | 831 | 182 |
| fVar36 | (register, 0x5020, 4) | ? | — | 2713 | 2777 | 64 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 2374 | 2386 | 12 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 2278 | 17076 | 14798 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 2452 | 12742 | 10290 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 17080 | 17127 | 47 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 2432 | 2438 | 6 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 2541 | 12771 | 10230 |
| fVar36 | (register, 0x5140, 4) | ? | — | 12608 | 17071 | 4463 |
| fVar36 | (register, 0x5140, 4) | ? | — | 9896 | 12608 | 2712 |
| fVar36 | (register, 0x5140, 4) | ? | — | 1989 | 12609 | 10620 |
| pCVar23 | (register, 0x4048, 8) | ? | — | 2034 | 16436 | 14402 |
| pCVar23 | (register, 0x4048, 8) | ? | — | 2219 | 16489 | 14270 |
| uVar24 | (register, 0x404c, 4) | ? | — | 16979 | 17106 | 127 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1477 | 17157 | 15680 |
| pProjInfo | (register, 0x40a8, 8) | ? | — | 1286 | 16356 | 15070 |
| ppCVar25 | (register, 0x40b0, 8) | ? | — | 235 | 16575 | 16340 |
| pCVar26 | (unique, 0x10001b0f, 8) | ? | — | 6126 | 17066 | 10940 |
| pCVar26 | (unique, 0x10001b17, 8) | ? | — | 6126 | 17067 | 10941 |
| pCVar26 | (unique, 0x10001b1f, 8) | ? | — | 6126 | 17068 | 10942 |
| pCVar26 | (unique, 0x10001b27, 8) | ? | — | 6126 | 17069 | 10943 |
| pCVar26 | (register, 0x40b0, 8) | ? | — | 1692 | 17103 | 15411 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 6128 | 17068 | 10940 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 1858 | 6128 | 4270 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 2024 | 16519 | 14495 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 1973 | 6128 | 4155 |
| pCVar26 | (register, 0x40c8, 8) | ? | — | 6127 | 17114 | 10987 |
| pCVar27 | (register, 0x40b0, 8) | ? | — | 2173 | 17122 | 14949 |
| pCVar27 | (register, 0x40d0, 8) | ? | — | 2589 | 17129 | 14540 |
| pCVar28 | (register, 0x40b0, 8) | ? | — | 2192 | 17123 | 14931 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 2606 | 17130 | 14524 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3987 | 16327 | 12340 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3980 | 16344 | 12364 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3977 | 17098 | 13121 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3979 | 16927 | 12948 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3972 | 16660 | 12688 |
| pCVar15 | (unique, 0x10001a8f, 8) | ? | — | 3972 | 17050 | 13078 |
| pCVar15 | (unique, 0x10001a97, 8) | ? | — | 3972 | 17051 | 13079 |
| pCVar15 | (unique, 0x10001a9f, 8) | ? | — | 3977 | 17052 | 13075 |
| pCVar15 | (unique, 0x10001aa7, 8) | ? | — | 3977 | 17053 | 13076 |
| pCVar15 | (unique, 0x10001aaf, 8) | ? | — | 3979 | 17054 | 13075 |
| pCVar15 | (unique, 0x10001ab7, 8) | ? | — | 3979 | 17055 | 13076 |
| pCVar15 | (unique, 0x10001abf, 8) | ? | — | 3980 | 17056 | 13076 |
| pCVar15 | (unique, 0x10001ac7, 8) | ? | — | 3980 | 17057 | 13077 |
| pCVar15 | (unique, 0x10001adf, 8) | ? | — | 3987 | 17060 | 13073 |
| pCVar15 | (unique, 0x10001ae7, 8) | ? | — | 3987 | 17061 | 13074 |
| pCVar15 | (unique, 0x10001af7, 8) | ? | — | 4978 | 17063 | 12085 |
| pCVar15 | (unique, 0x10001b07, 8) | ? | — | 4978 | 17065 | 12087 |
| pCVar15 | (unique, 0x10001b67, 8) | ? | — | 4978 | 17084 | 12106 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 4978 | 17143 | 12165 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 266 | 12347 | 12081 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 407 | 12347 | 11940 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 554 | 12377 | 11823 |
| eVar16 | (unique, 0x48f00, 4) | ? | — | 1022 | 12377 | 11355 |
| eVar16 | (register, 0x4040, 4) | ? | — | 414 | 12347 | 11933 |
| eVar16 | (register, 0x4040, 4) | ? | — | 1056 | 12377 | 11321 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 705 | 3990 | 3285 |
| iVar17 | (unique, 0x3c500, 4) | ? | — | 691 | 3990 | 3299 |
| iVar17 | (register, 0x4040, 4) | ? | — | 673 | 3990 | 3317 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 504 | 16323 | 15819 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 764 | 16340 | 15576 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1349 | 16457 | 15108 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1726 | 16967 | 15241 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2032 | 16435 | 14403 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2217 | 16488 | 14271 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3036 | 16953 | 13917 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1486 | 16370 | 14884 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1146 | 16564 | 15418 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 2847 | 16551 | 13704 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 1536 | 16657 | 15121 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 1409 | 16471 | 15062 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 2911 | 16561 | 13650 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 1532 | 16652 | 15120 |
| ppCVar20 | (register, 0x4040, 8) | ? | — | 1689 | 16588 | 14899 |
| CVar21 | (unique, 0x1000029c, 8) | ? | — | 12875 | 17141 | 4266 |
| CVar21 | (register, 0x4040, 8) | ? | — | 1483 | 5498 | 4015 |
| CVar21 | (register, 0x4040, 8) | ? | — | 5498 | 17102 | 11604 |
| CVar21 | (register, 0x4040, 8) | ? | — | 5498 | 17159 | 11661 |
| CVar21 | (register, 0x4040, 8) | ? | — | 2849 | 12875 | 10026 |
| CVar21 | (register, 0x4048, 8) | ? | — | 3210 | 12875 | 9665 |
| uVar22 | (register, 0x4048, 4) | ? | — | 16978 | 17105 | 127 |
| bVar8 | (unique, 0x10000330, 1) | ? | — | 2633 | 15840 | 13207 |
| bVar8 | (unique, 0x10000332, 1) | ? | — | 15832 | 15834 | 2 |
| bVar8 | (unique, 0x10000334, 1) | ? | — | 15832 | 15836 | 4 |
| bVar8 | (register, 0x100, 1) | ? | — | 1932 | 12619 | 10687 |
| bVar8 | (register, 0x108, 1) | ? | — | 2209 | 15832 | 13623 |
| bVar8 | (register, 0x4000, 1) | ? | — | 256 | 15753 | 15497 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1085 | 1090 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1386 | 15829 | 14443 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2887 | 2904 | 17 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1667 | 16605 | 14938 |
| uVar9 | (unique, 0x49300, 4) | ? | — | 1035 | 1049 | 14 |
| uVar9 | (register, 0x4000, 4) | ? | — | 457 | 464 | 7 |
| iVar10 | (register, 0x4000, 4) | ? | — | 717 | 718 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 742 | 749 | 7 |
| iVar10 | (register, 0x4000, 4) | ? | — | 844 | 845 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 860 | 861 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 876 | 877 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1098 | 1099 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1126 | 1127 | 1 |
| this | (register, 0x4000, 8) | ? | — | 224 | 228 | 4 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 236 | 17086 | 16850 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 1098 | 17094 | 15996 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1698 | 1703 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2019 | 2024 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2187 | 2192 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2601 | 2606 | 5 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 1912 | 17111 | 15199 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2168 | 2173 | 5 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2584 | 2589 | 5 |
| local_f0 | (register, 0x4040, 8) | ? | — | 13950 | 17003 | 3053 |
| local_f0 | (register, 0x4040, 8) | ? | — | 13938 | 16921 | 2983 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13986 | 13986 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13927 | 13986 | 59 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13927 | 13985 | 58 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13928 | 13985 | 57 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13928 | 13984 | 56 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13929 | 13984 | 55 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13929 | 13982 | 53 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13930 | 13982 | 52 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13931 | 13982 | 51 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13931 | 13979 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13932 | 13933 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13932 | 13979 | 47 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13933 | 13934 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13934 | 13935 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13935 | 13936 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13936 | 13937 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13937 | 13937 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13938 | 13939 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13939 | 13940 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13940 | 13979 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13978 | 13981 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13941 | 13981 | 40 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13959 | 13971 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13960 | 13972 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13961 | 13972 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13971 | 13972 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13956 | 13974 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13957 | 13974 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13957 | 13973 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13970 | 13973 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13970 | 13971 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13943 | 13975 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13944 | 13975 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13945 | 13975 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13945 | 13969 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13946 | 13969 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13946 | 13968 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13947 | 13969 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13947 | 13948 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13948 | 13949 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13949 | 13949 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13942 | 13970 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13941 | 13971 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13923 | 13951 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13951 | 13952 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13952 | 13964 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13953 | 13965 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13964 | 13965 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13954 | 13965 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13954 | 13962 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13924 | 13963 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13963 | 13977 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13955 | 13977 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13955 | 13976 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13971 | 13980 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13958 | 13980 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13958 | 13971 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13971 | 13983 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 13983 | 13986 | 3 |
| local_100 | (register, 0x5000, 4) | ? | — | 934 | 13756 | 12822 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13802 | 13802 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13743 | 13802 | 59 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13743 | 13801 | 58 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13744 | 13801 | 57 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13744 | 13800 | 56 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13745 | 13800 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13745 | 13798 | 53 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13746 | 13798 | 52 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13747 | 13798 | 51 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13747 | 13795 | 48 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13748 | 13749 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13748 | 13795 | 47 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13749 | 13750 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13750 | 13751 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13751 | 13752 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13752 | 13753 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13753 | 13754 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13754 | 13755 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13755 | 13755 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13756 | 13795 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13794 | 13797 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13757 | 13797 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13775 | 13787 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13776 | 13788 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13777 | 13788 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13787 | 13788 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13772 | 13790 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13773 | 13790 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13773 | 13789 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13786 | 13789 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13786 | 13787 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13759 | 13791 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13760 | 13791 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13761 | 13791 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13761 | 13785 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13762 | 13785 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13762 | 13784 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13763 | 13785 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13763 | 13764 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13764 | 13783 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13765 | 13783 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13782 | 13783 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13758 | 13786 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13757 | 13787 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13766 | 13782 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13766 | 13767 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13767 | 13768 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13768 | 13780 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13769 | 13781 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13780 | 13781 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13770 | 13781 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13770 | 13778 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13778 | 13779 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13779 | 13793 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13771 | 13793 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13771 | 13792 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13787 | 13796 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13774 | 13796 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13774 | 13787 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13787 | 13799 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 13799 | 13802 | 3 |
| uVar45 | (register, 0x5084, 4) | ? | — | 16956 | 17136 | 180 |
| fVar46 | (unique, 0x10001a3b, 4) | ? | — | 2682 | 17039 | 14357 |
| fVar46 | (register, 0x5000, 4) | ? | — | 1850 | 1989 | 139 |
| fVar46 | (register, 0x5000, 4) | ? | — | 2707 | 2782 | 75 |
| fVar46 | (register, 0x5004, 4) | ? | — | 3082 | 16965 | 13883 |
| fVar46 | (register, 0x5020, 4) | ? | — | 2106 | 2111 | 5 |
| fVar46 | (register, 0x5020, 4) | ? | — | 1589 | 1599 | 10 |
| fVar46 | (register, 0x50c0, 4) | ? | — | 2356 | 2379 | 23 |
| fVar46 | (register, 0x50c0, 4) | ? | — | 2284 | 17074 | 14790 |
| fVar46 | (register, 0x50e0, 4) | ? | — | 17081 | 17126 | 45 |
| fVar46 | (register, 0x5140, 4) | ? | — | 644 | 833 | 189 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14300 | 14300 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14241 | 14300 | 59 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14241 | 14299 | 58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14242 | 14299 | 57 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14242 | 14298 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14243 | 14298 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14243 | 14296 | 53 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14244 | 14296 | 52 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14245 | 14296 | 51 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14245 | 14293 | 48 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14246 | 14247 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14246 | 14293 | 47 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14247 | 14247 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14238 | 14248 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14248 | 14249 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14249 | 14250 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14250 | 14251 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14251 | 14252 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14252 | 14253 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14253 | 14254 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14254 | 14293 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14292 | 14295 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14255 | 14295 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14273 | 14285 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14274 | 14286 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14275 | 14286 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14285 | 14286 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14270 | 14288 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14271 | 14288 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14271 | 14287 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14284 | 14287 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14284 | 14285 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14257 | 14258 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14258 | 14258 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14240 | 14259 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14259 | 14283 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14260 | 14283 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14260 | 14282 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14261 | 14283 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14261 | 14262 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14262 | 14281 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14263 | 14281 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14280 | 14281 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14256 | 14284 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14255 | 14285 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14264 | 14280 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14264 | 14265 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14265 | 14266 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14266 | 14278 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14267 | 14279 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14278 | 14279 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14268 | 14279 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14268 | 14276 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14276 | 14277 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14277 | 14291 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14269 | 14291 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14269 | 14290 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14285 | 14294 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14272 | 14294 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14272 | 14285 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14285 | 14297 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 14297 | 14300 | 3 |
| fVar47 | (unique, 0x1000028a, 4) | ? | — | 12796 | 12828 | 32 |
| fVar47 | (unique, 0x10001b5f, 4) | ? | — | 12828 | 17082 | 4254 |
| fVar47 | (unique, 0x10001b63, 4) | ? | — | 12828 | 17083 | 4255 |
| fVar47 | (register, 0x5000, 4) | ? | — | 1917 | 17072 | 15155 |
| fVar47 | (register, 0x5020, 4) | ? | — | 2682 | 12796 | 10114 |
| fVar47 | (register, 0x5020, 4) | ? | — | 2657 | 12796 | 10139 |
| fVar47 | (register, 0x5020, 4) | ? | — | 3087 | 3151 | 64 |
| fVar47 | (register, 0x5024, 4) | ? | — | 2107 | 2112 | 5 |
| fVar47 | (register, 0x5024, 4) | ? | — | 1590 | 1600 | 10 |
| fVar47 | (register, 0x5040, 4) | ? | — | 2772 | 2787 | 15 |
| fVar47 | (register, 0x5040, 4) | ? | — | 2739 | 2772 | 33 |
| fVar47 | (register, 0x5080, 4) | ? | — | 2682 | 2712 | 30 |
| fVar47 | (register, 0x50a0, 4) | ? | — | 3073 | 3086 | 13 |
| fVar47 | (register, 0x50e0, 4) | ? | — | 2401 | 2406 | 5 |
| fVar47 | (register, 0x50e0, 4) | ? | — | 2290 | 17078 | 14788 |
| fVar47 | (register, 0x5180, 4) | ? | — | 654 | 835 | 181 |
| fVar48 | (register, 0x5040, 4) | ? | — | 2949 | 2970 | 21 |
| fVar48 | (register, 0x5220, 4) | ? | — | 2312 | 2455 | 143 |
| local_e0 | (unique, 0x10001b3f, 4) | ? | — | 12709 | 17074 | 4365 |
| local_e0 | (unique, 0x10001b43, 4) | ? | — | 12709 | 17075 | 4366 |
| local_e0 | (register, 0x5000, 4) | ? | — | 872 | 14118 | 13246 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2560 | 14148 | 11588 |
| local_e0 | (register, 0x5020, 4) | ? | — | 2463 | 14132 | 11669 |
| local_e0 | (register, 0x5020, 4) | ? | — | 2463 | 12709 | 10246 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14169 | 14169 | 0 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14109 | 14169 | 60 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14109 | 14168 | 59 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14110 | 14168 | 58 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14110 | 14167 | 57 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14111 | 14167 | 56 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14111 | 14165 | 54 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14112 | 14165 | 53 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14113 | 14165 | 52 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14113 | 14162 | 49 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14114 | 14115 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14114 | 14162 | 48 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14115 | 14116 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14116 | 14117 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14117 | 14117 | 0 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14118 | 14119 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14119 | 14120 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14120 | 14121 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14121 | 14122 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14122 | 14162 | 40 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14161 | 14164 | 3 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14123 | 14164 | 41 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14141 | 14154 | 13 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14142 | 14155 | 13 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14143 | 14155 | 12 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14154 | 14155 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14138 | 14157 | 19 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14139 | 14157 | 18 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14139 | 14156 | 17 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14153 | 14156 | 3 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14153 | 14154 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14125 | 14158 | 33 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14126 | 14158 | 32 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14127 | 14158 | 31 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14127 | 14152 | 25 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14128 | 14152 | 24 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14128 | 14151 | 23 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14129 | 14152 | 23 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14129 | 14130 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14130 | 14131 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14131 | 14131 | 0 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14124 | 14153 | 29 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14123 | 14154 | 31 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 2533 | 14148 | 11615 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14133 | 14148 | 15 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14133 | 14134 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14134 | 14146 | 12 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14135 | 14147 | 12 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14146 | 14147 | 1 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14136 | 14147 | 11 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14136 | 14144 | 8 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 2705 | 14145 | 11440 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14145 | 14160 | 15 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14137 | 14160 | 23 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14137 | 14159 | 22 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14154 | 14163 | 9 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14140 | 14163 | 23 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14140 | 14154 | 14 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14154 | 14166 | 12 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | ? | — | 14166 | 14169 | 3 |
| fVar49 | (register, 0x5060, 4) | ? | — | 2963 | 2977 | 14 |
| fVar49 | (register, 0x5240, 4) | ? | — | 2324 | 2457 | 133 |
| CVar50 | (VARIABLE, 0x0, 12) | ? | — | 933 | 3310 | 2377 |
| local_c0 | (register, 0x4040, 8) | ? | — | 14396 | 16930 | 2534 |
| local_c0 | (register, 0x4048, 8) | ? | — | 14385 | 16968 | 2583 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14426 | 14426 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14367 | 14426 | 59 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14367 | 14425 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14368 | 14425 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14368 | 14424 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14369 | 14424 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14369 | 14422 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14370 | 14422 | 52 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14371 | 14422 | 51 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14371 | 14419 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14372 | 14372 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14372 | 14419 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14364 | 14373 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14373 | 14374 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14374 | 14375 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14375 | 14376 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14376 | 14377 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14377 | 14378 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14378 | 14379 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14379 | 14380 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14380 | 14419 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14418 | 14421 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14381 | 14421 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14399 | 14411 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14400 | 14412 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14401 | 14412 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14411 | 14412 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14396 | 14414 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14397 | 14414 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14397 | 14413 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14410 | 14413 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14410 | 14411 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14383 | 14384 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14384 | 14384 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14385 | 14409 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14386 | 14409 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14386 | 14408 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14387 | 14409 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14387 | 14388 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14388 | 14407 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14389 | 14407 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14406 | 14407 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14382 | 14410 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14381 | 14411 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14390 | 14406 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14390 | 14391 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14391 | 14392 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7ffa04 | PTRSUB@0x7ffa0c, PTRSUB@0x7ffa14 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7ff8e4 | PTRSUB@0x7ff8ec, PTRSUB@0x7ff8ec, PTRSUB@0x7ff8fc |
| pCVar3 | (unique, 0x3b500, 8) | 0x7ff9fc | PTRSUB@0x7ffa08, PTRSUB@0x7ffa08, PTRSUB@0x7ffa10 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7ffb94 | PTRSUB@0x7ffba0, PTRSUB@0x7ffba0, PTRSUB@0x7ffba4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7ffba8 | PTRSUB@0x7ffbb0, PTRSUB@0x7ffbb0, PTRSUB@0x7ffbb8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7ffea0 | PTRSUB@0x7ffea4, PTRSUB@0x7ffeac, PTRSUB@0x7ffeac |
| lVar29 | (register, 0x40b8, 8) | 0x7ff30c | PTRADD@0x7ff30c, PTRADD@0x7ff310, PTRADD@0x7ff320, PTRADD@0x7ff330, PTRADD@0x7ff348, PT... |
| iVar30 | (register, 0x40c8, 4) | 0x7ff4f8 | INT2FLOAT@0x7ff534, INT_ADD@0x7ff60c |
| lVar31 | (register, 0x40d0, 8) | 0x7ff950 | INT_ADD@0x7ff978, INT_ADD@0x7ff998 |
| pCVar32 | (register, 0x40e0, 8) | 0x7ff950 | PTRSUB@0x7ff950, PTRSUB@0x7ff95c, PTRADD@0x7ff9a0 |
| fVar36 | (register, 0x5000, 4) | 0x7ffcc8 | FLOAT_MULT@0x7ffd2c, COPY@0x7ffd34 |
| fVar36 | (register, 0x5000, 4) | 0x7ffd3c | FLOAT_MULT@0x7ffd58, FLOAT_MULT@0x7ffd5c, FLOAT_MULT@0x7ffd5c |
| fVar36 | (register, 0x50a0, 4) | 0x7ffc0c | FLOAT_MULT@0x7ffc0c, FLOAT_MULT@0x7ffc10, FLOAT_MULT@0x7ffc14 |
| fVar36 | (register, 0x5140, 4) | 0x7ff950 | COPY@0x7ff958, COPY@0x7ff960, FLOAT_LESSEQUAL@0x7ff98c |
| fVar36 | (register, 0x5140, 4) | 0x7ff998 | MULTIEQUAL@0x7ff950, FLOAT_LESSEQUAL@0x7ff9b0 |
| pCVar26 | (register, 0x40c8, 8) | 0x7ff950 | COPY@0x7ff958, COPY@0x7ff960, COPY@0x7ff990 |
| pCVar26 | (register, 0x40c8, 8) | 0x7ff9bc | PTRSUB@0x7ff9bc, INT_EQUAL@0x7ff9dc, PTRSUB@0x7ff9e8, PTRSUB@0x7ff9ec, PTRSUB@0x7ffa44,... |
| pCVar26 | (register, 0x40c8, 8) | 0x7ff998 | MULTIEQUAL@0x7ff950, INT_EQUAL@0x7ff9a8, MULTIEQUAL@0x7ff9bc |
| pCVar15 | (unique, 0x3b500, 8) | 0x7ff450 | PTRSUB@0x7ff454, PTRSUB@0x7ff454, PTRSUB@0x7ff458 |
| pCVar15 | (unique, 0x3b500, 8) | 0x7ff540 | PTRSUB@0x7ff548, PTRSUB@0x7ff548, PTRSUB@0x7ff54c |
| pCVar15 | (unique, 0x3b500, 8) | 0x7ffb20 | PTRSUB@0x7ffb28 |
| pCVar15 | (unique, 0x3b500, 8) | 0x7ff6e4 | PTRSUB@0x7ff6e8, PTRSUB@0x7ff6f0, PTRSUB@0x7ff6f0 |
| pCVar15 | (unique, 0x3b500, 8) | 0x7ff73c | PTRSUB@0x7ff740, PTRSUB@0x7ff744 |
| pCVar15 | (register, 0x4008, 8) | 0x7ffe14 | PTRSUB@0x7ffe34 |
| eVar16 | (register, 0x4040, 4) | 0x7ff3ec | INT_EQUAL@0x7ff3ec |
| eVar16 | (register, 0x4040, 4) | 0x7ff628 | INT_EQUAL@0x7ff640, BRANCHIND@0x7ff6d0 |
| iVar17 | (unique, 0x3c500, 4) | 0x7ff4dc | INT_SLESS@0x7ff4e8, INT2FLOAT@0x7ff4f0, INT_SLESS@0x7ff614 |
| CVar21 | (unique, 0x1000029c, 8) | 0x7ffe14 | CAST@0x7ffe0c |
| CVar21 | (register, 0x4040, 8) | 0x7ff7c0 | STORE@0x7ff7c0 |
| bVar8 | (unique, 0x10000330, 1) | 0x7ffb7c | BOOL_NEGATE@0x7ffbc8, BOOL_NEGATE@0x7ffbd0, BOOL_NEGATE@0x7ffbe4, BOOL_NEGATE@0x7ffc08,... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff30c | INDIRECT@0x7ff338, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ffeb4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff344 | INDIRECT@0x7ff360, MULTIEQUAL@0x7ff36c, MULTIEQUAL@0x7ff36c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff36c | INDIRECT@0x7ff414, MULTIEQUAL@0x7ff460, MULTIEQUAL@0x7ff460 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff460 | INDIRECT@0x7ff4a0, MULTIEQUAL@0x7ff628 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff4f8 | INDIRECT@0x7ff4f8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff618 | MULTIEQUAL@0x7ff628 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff628 | INDIRECT@0x7ff660, INDIRECT@0x7ffb28, INDIRECT@0x7ffab8, INDIRECT@0x7ff898, MULTIEQUAL@... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff6ac | MULTIEQUAL@0x7ffe8c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff7a0 | INDIRECT@0x7ff7a8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff7ac | MULTIEQUAL@0x7ff7c0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff7c0 | MULTIEQUAL@0x7ffe8c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff8bc | INDIRECT@0x7ff934 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff950 | INDIRECT@0x7ff988, MULTIEQUAL@0x7ff998, MULTIEQUAL@0x7ff998 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ff998 | MULTIEQUAL@0x7ff950, INDIRECT@0x7ff9d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffcc0 | MULTIEQUAL@0x7ffcc8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffcc8 | INDIRECT@0x7ffcf0, MULTIEQUAL@0x7ffd3c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffd3c | SUBPIECE@0x7ffdb0, SUBPIECE@0x7ffdbc, MULTIEQUAL@0x7ffdd4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffdd4 | MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe54 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffe14 | INDIRECT@0x7ffe34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffe54 | MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe8c, MUL... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffe80 | INDIRECT@0x7ffe88 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffe8c | MULTIEQUAL@0x7ffeb4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7ffeb4 | MULTIEQUAL@0x7ff30c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff30c | INDIRECT@0x7ff338, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ffeb4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff344 | INDIRECT@0x7ff360, MULTIEQUAL@0x7ff36c, MULTIEQUAL@0x7ff36c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff36c | INDIRECT@0x7ff414, MULTIEQUAL@0x7ff460, MULTIEQUAL@0x7ff460 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff460 | INDIRECT@0x7ff4a0, MULTIEQUAL@0x7ff628 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff4f8 | INDIRECT@0x7ff4f8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff618 | MULTIEQUAL@0x7ff628 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff628 | INDIRECT@0x7ff660, INDIRECT@0x7ffb28, INDIRECT@0x7ffab8, INDIRECT@0x7ff898, MULTIEQUAL@... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff6ac | MULTIEQUAL@0x7ffe8c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff7a0 | INDIRECT@0x7ff7a8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff7ac | MULTIEQUAL@0x7ff7c0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff7c0 | MULTIEQUAL@0x7ffe8c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff8bc | INDIRECT@0x7ff934 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff950 | INDIRECT@0x7ff988, MULTIEQUAL@0x7ff998, MULTIEQUAL@0x7ff998 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ff998 | MULTIEQUAL@0x7ff950, INDIRECT@0x7ff9d8, MULTIEQUAL@0x7ffb7c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffa80 | MULTIEQUAL@0x7ffb7c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffb7c | INDIRECT@0x7ffc40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffcc0 | MULTIEQUAL@0x7ffcc8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffcc8 | INDIRECT@0x7ffcf0, MULTIEQUAL@0x7ffd3c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffd3c | MULTIEQUAL@0x7ffdd4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffdd4 | MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe54 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffe14 | INDIRECT@0x7ffe34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffe54 | MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe8c, MUL... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffe80 | INDIRECT@0x7ffe88 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffe8c | MULTIEQUAL@0x7ffeb4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7ffeb4 | MULTIEQUAL@0x7ff30c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff30c | INDIRECT@0x7ff338, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ffeb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff344 | INDIRECT@0x7ff360, MULTIEQUAL@0x7ff36c, MULTIEQUAL@0x7ff36c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff36c | INDIRECT@0x7ff414, MULTIEQUAL@0x7ff460, MULTIEQUAL@0x7ff460 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff460 | INDIRECT@0x7ff4a0, MULTIEQUAL@0x7ff628 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff4f8 | INDIRECT@0x7ff4f8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff618 | MULTIEQUAL@0x7ff628 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff628 | INDIRECT@0x7ff660, INDIRECT@0x7ffb28, INDIRECT@0x7ffab8, INDIRECT@0x7ff898, MULTIEQUAL@... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff6ac | MULTIEQUAL@0x7ffe8c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff7a0 | INDIRECT@0x7ff7a8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff7ac | MULTIEQUAL@0x7ff7c0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff7c0 | MULTIEQUAL@0x7ffe8c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff950 | INDIRECT@0x7ff988, MULTIEQUAL@0x7ff998, MULTIEQUAL@0x7ff998 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ff998 | MULTIEQUAL@0x7ff950, INDIRECT@0x7ff9d8, MULTIEQUAL@0x7ffb7c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffa80 | MULTIEQUAL@0x7ffb7c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffb7c | INDIRECT@0x7ffc40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffcc0 | MULTIEQUAL@0x7ffcc8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffcc8 | INDIRECT@0x7ffcf0, MULTIEQUAL@0x7ffd3c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffd3c | MULTIEQUAL@0x7ffdd4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffdd4 | MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffe14 | INDIRECT@0x7ffe34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffe54 | MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe8c, MUL... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffe80 | INDIRECT@0x7ffe88 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffe8c | MULTIEQUAL@0x7ffeb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7ffeb4 | MULTIEQUAL@0x7ff30c |
| fVar47 | (unique, 0x1000028a, 4) | 0x7ffd38 | MULTIEQUAL@0x7ffd3c |
| fVar47 | (register, 0x5020, 4) | 0x7ffd3c | FLOAT_MULT@0x7ffd50 |
| local_e0 | (register, 0x5020, 4) | 0x7ffbcc | FLOAT_SUB@0x7ffc1c |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff30c | INDIRECT@0x7ff338, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ffeb4 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff344 | INDIRECT@0x7ff360, MULTIEQUAL@0x7ff36c, MULTIEQUAL@0x7ff36c |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff36c | INDIRECT@0x7ff414, MULTIEQUAL@0x7ff460, MULTIEQUAL@0x7ff460 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff460 | INDIRECT@0x7ff4a0, MULTIEQUAL@0x7ff628 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff4f8 | INDIRECT@0x7ff4f8 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff618 | MULTIEQUAL@0x7ff628 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff628 | INDIRECT@0x7ff660, INDIRECT@0x7ffb28, INDIRECT@0x7ffab8, INDIRECT@0x7ff898, MULTIEQUAL@... |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff6ac | MULTIEQUAL@0x7ffe8c |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff7a0 | INDIRECT@0x7ff7a8 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff7ac | MULTIEQUAL@0x7ff7c0 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff7c0 | MULTIEQUAL@0x7ffe8c |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff8bc | INDIRECT@0x7ff934 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff950 | INDIRECT@0x7ff988, MULTIEQUAL@0x7ff998, MULTIEQUAL@0x7ff998 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ff998 | MULTIEQUAL@0x7ff950, INDIRECT@0x7ff9d8 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffc7c | INDIRECT@0x7ffc80 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffcc0 | MULTIEQUAL@0x7ffcc8 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffcc8 | INDIRECT@0x7ffcf0, MULTIEQUAL@0x7ffd3c |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffd3c | FLOAT_MULT@0x7ffd60, MULTIEQUAL@0x7ffdd4 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffdd4 | MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe54 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffe14 | INDIRECT@0x7ffe34 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffe54 | MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe8c, MUL... |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffe80 | INDIRECT@0x7ffe88 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffe8c | MULTIEQUAL@0x7ffeb4 |
| local_e0 | (stack, 0xffffffffffffff24, 4) | 0x7ffeb4 | MULTIEQUAL@0x7ff30c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff30c | INDIRECT@0x7ff338, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ff344, MULTIEQUAL@0x7ffeb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff344 | INDIRECT@0x7ff360, MULTIEQUAL@0x7ff36c, MULTIEQUAL@0x7ff36c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff36c | INDIRECT@0x7ff414, MULTIEQUAL@0x7ff460, MULTIEQUAL@0x7ff460 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff460 | INDIRECT@0x7ff4a0, MULTIEQUAL@0x7ff628 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff4f8 | INDIRECT@0x7ff4f8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff618 | MULTIEQUAL@0x7ff628 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff628 | INDIRECT@0x7ff660, INDIRECT@0x7ffb28, INDIRECT@0x7ffab8, INDIRECT@0x7ff898, MULTIEQUAL@... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff6ac | MULTIEQUAL@0x7ffe8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff7a0 | INDIRECT@0x7ff7a8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff7ac | MULTIEQUAL@0x7ff7c0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff7c0 | MULTIEQUAL@0x7ffe8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff950 | INDIRECT@0x7ff988, MULTIEQUAL@0x7ff998, MULTIEQUAL@0x7ff998 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ff998 | MULTIEQUAL@0x7ff950, INDIRECT@0x7ff9d8, MULTIEQUAL@0x7ffb7c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffa80 | MULTIEQUAL@0x7ffb7c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffb7c | INDIRECT@0x7ffc40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffcc0 | MULTIEQUAL@0x7ffcc8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffcc8 | INDIRECT@0x7ffcf0, MULTIEQUAL@0x7ffd3c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffd3c | MULTIEQUAL@0x7ffdd4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffdd4 | MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe14, MULTIEQUAL@0x7ffe54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffe14 | INDIRECT@0x7ffe34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffe54 | MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe80, MULTIEQUAL@0x7ffe8c, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffe80 | INDIRECT@0x7ffe88 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffe8c | MULTIEQUAL@0x7ffeb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7ffeb4 | MULTIEQUAL@0x7ff30c |

### SSA Def-Use Graph

Nodes: 523 | Edges: 1593

## Decompiler AST

Nodes: 4951 | Edges: 4950

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ff218 | — |
| block_1 | BlockNode | B1 | 0x7ff30c | — |
| block_2 | BlockNode | B2 | 0x7ff318 | — |
| block_3 | BlockNode | B3 | 0x7ff32c | — |
| block_4 | BlockNode | B4 | 0x7ff338 | — |
| block_5 | BlockNode | B5 | 0x7ff344 | — |
| block_6 | BlockNode | B6 | 0x7ff350 | — |
| block_7 | BlockNode | B7 | 0x7ff360 | — |
| block_8 | BlockNode | B8 | 0x7ff368 | — |
| block_9 | BlockNode | B9 | 0x7ff36c | — |
| block_10 | BlockNode | B10 | 0x7ff378 | — |
| block_11 | BlockNode | B11 | 0x7ff390 | — |
| block_12 | BlockNode | B12 | 0x7ff3a4 | — |
| block_13 | BlockNode | B13 | 0x7ff3bc | — |
| block_14 | BlockNode | B14 | 0x7ff3cc | — |
| block_15 | BlockNode | B15 | 0x7ff3dc | — |
| block_16 | BlockNode | B16 | 0x7ff3ec | — |
| block_17 | BlockNode | B17 | 0x7ff3f8 | — |
| block_18 | BlockNode | B18 | 0x7ff414 | — |
| block_19 | BlockNode | B19 | 0x7ff43c | — |
| block_20 | BlockNode | B20 | 0x7ff450 | — |
| block_21 | BlockNode | B21 | 0x7ff450 | — |
| block_22 | BlockNode | B22 | 0x7ff460 | — |
| block_23 | BlockNode | B23 | 0x7ff478 | — |
| block_24 | BlockNode | B24 | 0x7ff4dc | — |
| block_25 | BlockNode | B25 | 0x7ff4dc | — |
| block_26 | BlockNode | B26 | 0x7ff4ec | — |
| block_27 | BlockNode | B27 | 0x7ff4f8 | — |
| block_28 | BlockNode | B28 | 0x7ff540 | — |
| block_29 | BlockNode | B29 | 0x7ff540 | — |
| block_30 | BlockNode | B30 | 0x7ff618 | — |
| block_31 | BlockNode | B31 | 0x7ff628 | — |
| block_32 | BlockNode | B32 | 0x7ff63c | — |
| block_33 | BlockNode | B33 | 0x7ff640 | — |
| block_34 | BlockNode | B34 | 0x7ff648 | — |
| block_35 | BlockNode | B35 | 0x7ff660 | — |
| block_36 | BlockNode | B36 | 0x7ff668 | — |
| block_37 | BlockNode | B37 | 0x7ff690 | — |
| block_38 | BlockNode | B38 | 0x7ff6ac | — |
| block_39 | BlockNode | B39 | 0x7ff6b4 | — |
| block_40 | BlockNode | B40 | 0x7ffac8 | — |
| block_41 | BlockNode | B41 | 0x7ffb20 | — |
| block_42 | BlockNode | B42 | 0x7ffb20 | — |
| block_43 | BlockNode | B43 | 0x7ffb40 | — |
| block_44 | BlockNode | B44 | 0x7ff300 | — |
| block_45 | BlockNode | B45 | 0x7ffb60 | — |
| block_46 | BlockNode | B46 | 0x7ffa90 | — |
| block_47 | BlockNode | B47 | 0x7ffa9c | — |
| block_48 | BlockNode | B48 | 0x7ffaa4 | — |
| block_49 | BlockNode | B49 | 0x7ffaac | — |
| block_50 | BlockNode | B50 | 0x7ff880 | — |
| block_51 | BlockNode | B51 | 0x7ff890 | — |
| block_52 | BlockNode | B52 | 0x7ff8a4 | — |
| block_53 | BlockNode | B53 | 0x7ff8bc | — |
| block_54 | BlockNode | B54 | 0x7ff8e4 | — |
| block_55 | BlockNode | B55 | 0x7ff8e4 | — |
| block_56 | BlockNode | B56 | 0x7ff950 | — |
| block_57 | BlockNode | B57 | 0x7ff95c | — |
| block_58 | BlockNode | B58 | 0x7ff964 | — |
| block_59 | BlockNode | B59 | 0x7ff990 | — |
| block_60 | BlockNode | B60 | 0x7ff998 | — |
| block_61 | BlockNode | B61 | 0x7ff9a8 | — |
| block_62 | BlockNode | B62 | 0x7ff9ac | — |
| block_63 | BlockNode | B63 | 0x7ff9b4 | — |
| block_64 | BlockNode | B64 | 0x7ff9bc | — |
| block_65 | BlockNode | B65 | 0x7ffb78 | — |
| block_66 | BlockNode | B66 | 0x7ff9d0 | — |
| block_67 | BlockNode | B67 | 0x7ff9e4 | — |
| block_68 | BlockNode | B68 | 0x7ff9fc | — |
| block_69 | BlockNode | B69 | 0x7ff9fc | — |
| block_70 | BlockNode | B70 | 0x7ffa04 | — |
| block_71 | BlockNode | B71 | 0x7ffa04 | — |
| block_72 | BlockNode | B72 | 0x7ffa40 | — |
| block_73 | BlockNode | B73 | 0x7ffa48 | — |
| block_74 | BlockNode | B74 | 0x7ffa60 | — |
| block_75 | BlockNode | B75 | 0x7ffa80 | — |
| block_76 | BlockNode | B76 | 0x7ffb7c | — |
| block_77 | BlockNode | B77 | 0x7ffb94 | — |
| block_78 | BlockNode | B78 | 0x7ffb94 | — |
| block_79 | BlockNode | B79 | 0x7ffba8 | — |
| block_80 | BlockNode | B80 | 0x7ffba8 | — |
| block_81 | BlockNode | B81 | 0x7ffbc8 | — |
| block_82 | BlockNode | B82 | 0x7ffbcc | — |
| block_83 | BlockNode | B83 | 0x7ffbd0 | — |
| block_84 | BlockNode | B84 | 0x7ffbd4 | — |
| block_85 | BlockNode | B85 | 0x7ffbe4 | — |
| block_86 | BlockNode | B86 | 0x7ffbe8 | — |
| block_87 | BlockNode | B87 | 0x7ffc08 | — |
| block_88 | BlockNode | B88 | 0x7ffc0c | — |
| block_89 | BlockNode | B89 | 0x7ffc68 | — |
| block_90 | BlockNode | B90 | 0x7ffc7c | — |
| block_91 | BlockNode | B91 | 0x7ffc9c | — |
| block_92 | BlockNode | B92 | 0x7ffcc0 | — |
| block_93 | BlockNode | B93 | 0x7ffcb4 | — |
| block_94 | BlockNode | B94 | 0x7ffcc8 | — |
| block_95 | BlockNode | B95 | 0x7ffd00 | — |
| block_96 | BlockNode | B96 | 0x7ffd34 | — |
| block_97 | BlockNode | B97 | 0x7ffd38 | — |
| block_98 | BlockNode | B98 | 0x7ffcd8 | — |
| block_99 | BlockNode | B99 | 0x7ffd3c | — |
| block_100 | BlockNode | B100 | 0x7ffd90 | — |
| block_101 | BlockNode | B101 | 0x7ffdb0 | — |
| block_102 | BlockNode | B102 | 0x7ffdd4 | — |
| block_103 | BlockNode | B103 | 0x7ffddc | — |
| block_104 | BlockNode | B104 | 0x7ffe10 | — |
| block_105 | BlockNode | B105 | 0x7ff7c8 | — |
| block_106 | BlockNode | B106 | 0x7ff820 | — |
| block_107 | BlockNode | B107 | 0x7ff840 | — |
| block_108 | BlockNode | B108 | 0x7ff848 | — |
| block_109 | BlockNode | B109 | 0x7ff874 | — |
| block_110 | BlockNode | B110 | 0x7ffe14 | — |
| block_111 | BlockNode | B111 | 0x7ffe54 | — |
| block_112 | BlockNode | B112 | 0x7ffe5c | — |
| block_113 | BlockNode | B113 | 0x7ffe64 | — |
| block_114 | BlockNode | B114 | 0x7ffe74 | — |
| block_115 | BlockNode | B115 | 0x7ffe80 | — |
| block_116 | BlockNode | B116 | 0x7ff6d4 | — |
| block_117 | BlockNode | B117 | 0x7ff6e4 | — |
| block_118 | BlockNode | B118 | 0x7ff6e4 | — |
| block_119 | BlockNode | B119 | 0x7ff71c | — |
| block_120 | BlockNode | B120 | 0x7ff73c | — |
| block_121 | BlockNode | B121 | 0x7ff73c | — |
| block_122 | BlockNode | B122 | 0x7ff768 | — |
| block_123 | BlockNode | B123 | 0x7ff770 | — |
| block_124 | BlockNode | B124 | 0x7ff7a0 | — |
| block_125 | BlockNode | B125 | 0x7ff7ac | — |
| block_126 | BlockNode | B126 | 0x7ff7c0 | — |
| block_127 | BlockNode | B127 | 0x7ffe8c | — |
| block_128 | BlockNode | B128 | 0x7ffea0 | — |
| block_129 | BlockNode | B129 | 0x7ffea0 | — |
| block_130 | BlockNode | B130 | 0x7ffeb4 | — |
| block_131 | BlockNode | B131 | 0x7ffec0 | — |
| stmt_0 | StmtNode | assignment | 0x7ff2d8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7ff2fc | 1 |
| expr_3 | ExprNode | None (ram, 0x7ff30c, 1) | — | — |
| stmt_4 | StmtNode | store | 0x7ff300 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001393, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7ff300 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ff300 | 4 |
| expr_9 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x59d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ff300 | 5 |
| expr_11 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x59f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ff300 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ff300 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ff300 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ff300 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ff300 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x59d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ff300 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x59f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ff300 | 12 |
| expr_25 | ExprNode | (unique, 0x10000459, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ff300 | 13 |
| expr_27 | ExprNode | (unique, 0x10000469, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ff300 | 14 |
| expr_29 | ExprNode | (unique, 0x10000471, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ff300 | 15 |
| expr_31 | ExprNode | (unique, 0x10000e1b, 8) (unique, 0x10000469, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ff300 | 16 |
| expr_33 | ExprNode | (unique, 0x10000e23, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ff300 | 17 |
| expr_35 | ExprNode | (unique, 0x10000e33, 8) (unique, 0x10000471, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ff300 | 18 |
| expr_37 | ExprNode | (unique, 0x10001393, 8) (unique, 0x10000e1b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ff300 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000e23, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ff300 | 20 |
| expr_41 | ExprNode | (unique, 0x100013a3, 8) (unique, 0x10000e33, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ff300 | 21 |
| expr_43 | ExprNode | (unique, 0x100015eb, 8) (unique, 0x100013a3, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ff300 | 22 |
| expr_45 | ExprNode | (unique, 0x10001733, 8) (unique, 0x100015eb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ff300 | 23 |
| expr_47 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10001733, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7ff304 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ff304 | 25 |
| expr_51 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x5a1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ff304 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ff304 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ff304 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5a1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ff304 | 29 |
| expr_59 | ExprNode | (unique, 0x10000481, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ff304 | 30 |
| expr_61 | ExprNode | (unique, 0x10000e43, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ff304 | 31 |
| expr_63 | ExprNode | (unique, 0x100013b3, 8) (unique, 0x10000e43, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ff304 | 32 |
| expr_65 | ExprNode | (unique, 0x100015fb, 8) (unique, 0x100013b3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ff304 | 33 |
| expr_67 | ExprNode | (unique, 0x10001743, 8) (unique, 0x100015fb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ff304 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001743, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7ff308 | 35 |
| expr_71 | ExprNode | None (ram, 0x7ffe8c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ff30c | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ff30c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7ff30c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7ff30c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ff30c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7ff30c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7ff30c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7ff30c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7ff30c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ff30c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7ff30c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x7ff30c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x7ff30c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x7ff30c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7ff30c | 50 |
| expr_101 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ff30c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ff30c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ff30c | 53 |
| expr_107 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ff30c | 54 |
| expr_109 | ExprNode | (unique, 0x10000351, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ff30c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000351, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_112 | StmtNode | load | 0x7ff310 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ff310 | 57 |
| expr_115 | ExprNode | (unique, 0x10000399, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ff310 | 58 |
| expr_117 | ExprNode | (unique, 0x10000d09, 8) (unique, 0x10000399, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x7ff310 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d09, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ff314 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7ff314 | 61 |
| expr_123 | ExprNode | None (ram, 0x7ffeb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7ff320 | 62 |
| expr_125 | ExprNode | (unique, 0x10001b6f, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ff320 | 63 |
| expr_127 | ExprNode | (unique, 0x10000449, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ff320 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000449, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x7ff320 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (unique, 0x10001b6f, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7ff324 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ff324 | 67 |
| expr_135 | ExprNode | (unique, 0x100004a9, 8) (register, 0x40a0, 8), (const, 0x64, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ff324 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a9, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ff328 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c0, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x7ff328 | 70 |
| expr_141 | ExprNode | None (ram, 0x7ff344, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ff328 | 71 |
| expr_143 | ExprNode | (unique, 0x100002c0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7ff330 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ff330 | 73 |
| expr_147 | ExprNode | (unique, 0x10000439, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ff330 | 74 |
| expr_149 | ExprNode | (unique, 0x10000d19, 8) (unique, 0x10000439, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ff330 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (unique, 0x10000d19, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ff334 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7ff334 | 77 |
| expr_155 | ExprNode | None (ram, 0x7ff344, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x7ff338 | 78 |
| expr_157 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ff338 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xe4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ff338 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xe4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ff338 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xe4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ff338 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ff338 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ff338 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ff338 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xe4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ff338 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ff338 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ff338 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ff338 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ff338 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ff338 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ff338 | 92 |
| expr_185 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xe4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ff338 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ff338 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ff338 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe4, 4) | — | — |
| stmt_192 | StmtNode | store | 0x7ff33c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ff33c | 97 |
| expr_195 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xe7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ff33c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ff33c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ff33c | 100 |
| expr_201 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ff344 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x7ff344 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x7ff344 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x7ff344 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x7ff344 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x7ff344 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x7ff344 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x7ff344 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x7ff344 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x7ff344 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x7ff344 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x7ff344 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7ff344 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x7ff344 | 114 |
| expr_229 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ff344 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ff344 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ff344 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7ff348 | 118 |
| expr_237 | ExprNode | (unique, 0x10001b77, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ff348 | 119 |
| expr_239 | ExprNode | (unique, 0x10000359, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ff348 | 120 |
| expr_241 | ExprNode | (unique, 0x10000d29, 8) (unique, 0x10000359, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x7ff348 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000d29, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ff348 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (unique, 0x10001b77, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ff34c | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7ff34c | 124 |
| expr_249 | ExprNode | None (ram, 0x7ff36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | load | 0x7ff350 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ff350 | 126 |
| expr_253 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ff350 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e5b, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ff350 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e5b, 8), (const, 0x5a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ff354 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001b7f, 1), (const, 0x7, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ff354 | 130 |
| expr_261 | ExprNode | (unique, 0x10001b7f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ff358 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x7ff35c | 132 |
| expr_265 | ExprNode | None (ram, 0x7ff36c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | call | 0x7ff360 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ff360 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ff360 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x100, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ff360 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ff360 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x100, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ff360 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ff360 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ff360 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ff360 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ff360 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ff360 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x100, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ff360 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ff360 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x100, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ff360 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ff360 | 147 |
| expr_295 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ff360 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ff360 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ff360 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x100, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x7ff364 | 151 |
| expr_303 | ExprNode | None (ram, 0x7ff36c, 1), (unique, 0x100002db, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ff364 | 152 |
| expr_305 | ExprNode | (unique, 0x100002db, 1) (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | store | 0x7ff368 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ff368 | 154 |
| expr_309 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x108, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ff368 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ff368 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ff368 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x108, 4) | — | — |
| stmt_316 | StmtNode | load | 0x7ff36c | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ff36c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ff36c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7ff36c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7ff36c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7ff36c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7ff36c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7ff36c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7ff36c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7ff36c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7ff36c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7ff36c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7ff36c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7ff36c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7ff36c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ff36c | 173 |
| expr_347 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ff36c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_350 | StmtNode | assignment | 0x7ff36c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_352 | StmtNode | assignment | 0x7ff36c | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x7ff36c | 177 |
| expr_355 | ExprNode | (unique, 0x100004d9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ff374 | 178 |
| expr_357 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x28, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7ff374 | 179 |
| expr_359 | ExprNode | None (ram, 0x7ff3ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ff380 | 180 |
| expr_361 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ff380 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ff388 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8000030000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ff38c | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ff2d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7ff2fc | branch((ram, 0x7ff30c, 1)) |  | (ram, 0x7ff30c, 1) | inferred |
| 2 | 0x7ff300 | *((unique, 0x10001393, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001393, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x7ff300 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 4 | 0x7ff300 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x59d, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x59d, 4) | inferred |
| 5 | 0x7ff300 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x59f, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x59f, 4) | inferred |
| 6 | 0x7ff300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59d, 4) | inferred |
| 7 | 0x7ff300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59f, 4) | inferred |
| 8 | 0x7ff300 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59d, 4) | inferred |
| 9 | 0x7ff300 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59f, 4) | inferred |
| 10 | 0x7ff300 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x59d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x59d, 4) | inferred |
| 11 | 0x7ff300 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x59f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x59f, 4) | inferred |
| 12 | 0x7ff300 | (unique, 0x10000459, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ff300 | (unique, 0x10000469, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ff300 | (unique, 0x10000471, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ff300 | (unique, 0x10000e1b, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000e1b, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ff300 | (unique, 0x10000e23, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000e23, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ff300 | (unique, 0x10000e33, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000e33, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ff300 | (unique, 0x10001393, 8) = ptrsub((unique, 0x10000e1b, 8), (const, 0x0, 8)) | (unique, 0x10001393, 8) | (unique, 0x10000e1b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ff300 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000e23, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e23, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7ff300 | (unique, 0x100013a3, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x8, 8)) | (unique, 0x100013a3, 8) | (unique, 0x10000e33, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7ff300 | (unique, 0x100015eb, 8) = ptrsub((unique, 0x100013a3, 8), (const, 0x0, 8)) | (unique, 0x100015eb, 8) | (unique, 0x100013a3, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ff300 | (unique, 0x10001733, 8) = ptrsub((unique, 0x100015eb, 8), (const, 0x0, 8)) | (unique, 0x10001733, 8) | (unique, 0x100015eb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ff300 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10001733, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10001733, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7ff304 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 25 | 0x7ff304 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x5a1, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x5a1, 4) | inferred |
| 26 | 0x7ff304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a1, 4) | inferred |
| 27 | 0x7ff304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a1, 4) | inferred |
| 28 | 0x7ff304 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5a1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5a1, 4) | inferred |
| 29 | 0x7ff304 | (unique, 0x10000481, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ff304 | (unique, 0x10000e43, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000e43, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ff304 | (unique, 0x100013b3, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x8, 8)) | (unique, 0x100013b3, 8) | (unique, 0x10000e43, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7ff304 | (unique, 0x100015fb, 8) = ptrsub((unique, 0x100013b3, 8), (const, 0x0, 8)) | (unique, 0x100015fb, 8) | (unique, 0x100013b3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ff304 | (unique, 0x10001743, 8) = ptrsub((unique, 0x100015fb, 8), (const, 0x0, 8)) | (unique, 0x10001743, 8) | (unique, 0x100015fb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ff304 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001743, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001743, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7ff308 | branch((ram, 0x7ffe8c, 1)) |  | (ram, 0x7ffe8c, 1) | inferred |
| 36 | 0x7ff30c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x7ff30c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 38 | 0x7ff30c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 39 | 0x7ff30c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 40 | 0x7ff30c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 41 | 0x7ff30c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 42 | 0x7ff30c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 43 | 0x7ff30c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 44 | 0x7ff30c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 45 | 0x7ff30c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 46 | 0x7ff30c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 47 | 0x7ff30c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 48 | 0x7ff30c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 49 | 0x7ff30c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 50 | 0x7ff30c | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 51 | 0x7ff30c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x7ff30c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 53 | 0x7ff30c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 54 | 0x7ff30c | (unique, 0x10000351, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000351, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 55 | 0x7ff30c | (register, 0x40a8, 8) = ptradd((unique, 0x10000351, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (register, 0x40a8, 8) | (unique, 0x10000351, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 56 | 0x7ff310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x7ff310 | (unique, 0x10000399, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000399, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 58 | 0x7ff310 | (unique, 0x10000d09, 8) = ptradd((unique, 0x10000399, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x10000d09, 8) | (unique, 0x10000399, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 59 | 0x7ff310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d09, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d09, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x7ff314 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x7ff314 | if ((unique, 0x31500, 1)) goto (ram, 0x7ffeb4, 1) |  | (ram, 0x7ffeb4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x7ff320 | (unique, 0x10001b6f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001b6f, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x7ff320 | (unique, 0x10000449, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (unique, 0x10000449, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 64 | 0x7ff320 | (unique, 0xe300, 8) = ptradd((unique, 0x10000449, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000449, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7ff320 | (register, 0x40a0, 8) = cast((unique, 0x10001b6f, 8)) | (register, 0x40a0, 8) | (unique, 0x10001b6f, 8) | inferred |
| 66 | 0x7ff324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7ff324 | (unique, 0x100004a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x64, 8)) | (unique, 0x100004a9, 8) | (register, 0x40a0, 8), (const, 0x64, 8) | inferred |
| 68 | 0x7ff324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a9, 8), (const, 0x1, 8) | inferred |
| 69 | 0x7ff328 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c0, 1), (const, 0x0, 1) | inferred |
| 70 | 0x7ff328 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ff344, 1) |  | (ram, 0x7ff344, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x7ff328 | (unique, 0x100002c0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002c0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 72 | 0x7ff330 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 73 | 0x7ff330 | (unique, 0x10000439, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000439, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 74 | 0x7ff330 | (unique, 0x10000d19, 8) = ptradd((unique, 0x10000439, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x10000d19, 8) | (unique, 0x10000439, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 75 | 0x7ff330 | (register, 0x4098, 8) = ptrsub((unique, 0x10000d19, 8), (const, 0x30, 8)) | (register, 0x4098, 8) | (unique, 0x10000d19, 8), (const, 0x30, 8) | inferred |
| 76 | 0x7ff334 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ff334 | if ((unique, 0x31600, 1)) goto (ram, 0x7ff344, 1) |  | (ram, 0x7ff344, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x7ff338 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x7ff338 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xe4, 4) | inferred |
| 80 | 0x7ff338 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xe4, 4) | inferred |
| 81 | 0x7ff338 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xe4, 4) | inferred |
| 82 | 0x7ff338 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe4, 4) | inferred |
| 83 | 0x7ff338 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe4, 4) | inferred |
| 84 | 0x7ff338 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe4, 4) | inferred |
| 85 | 0x7ff338 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe4, 4) | inferred |
| 86 | 0x7ff338 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe4, 4) | inferred |
| 87 | 0x7ff338 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe4, 4) | inferred |
| 88 | 0x7ff338 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe4, 4) | inferred |
| 89 | 0x7ff338 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe4, 4) | inferred |
| 90 | 0x7ff338 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe4, 4) | inferred |
| 91 | 0x7ff338 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe4, 4) | inferred |
| 92 | 0x7ff338 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xe4, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xe4, 4) | inferred |
| 93 | 0x7ff338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 94 | 0x7ff338 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 95 | 0x7ff338 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe4, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe4, 4) | inferred |
| 96 | 0x7ff33c | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 97 | 0x7ff33c | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xe7, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xe7, 4) | inferred |
| 98 | 0x7ff33c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 99 | 0x7ff33c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 100 | 0x7ff33c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe7, 4) | inferred |
| 101 | 0x7ff344 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 102 | 0x7ff344 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 103 | 0x7ff344 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 104 | 0x7ff344 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 105 | 0x7ff344 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 106 | 0x7ff344 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 107 | 0x7ff344 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 108 | 0x7ff344 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 109 | 0x7ff344 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 110 | 0x7ff344 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 111 | 0x7ff344 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 112 | 0x7ff344 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 113 | 0x7ff344 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 114 | 0x7ff344 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 115 | 0x7ff344 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 116 | 0x7ff344 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 117 | 0x7ff344 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 118 | 0x7ff348 | (unique, 0x10001b77, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001b77, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 119 | 0x7ff348 | (unique, 0x10000359, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000359, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 120 | 0x7ff348 | (unique, 0x10000d29, 8) = ptradd((unique, 0x10000359, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x10000d29, 8) | (unique, 0x10000359, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 121 | 0x7ff348 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000d29, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d29, 8), (const, 0x8, 8) | inferred |
| 122 | 0x7ff348 | (register, 0x4000, 8) = cast((unique, 0x10001b77, 8)) | (register, 0x4000, 8) | (unique, 0x10001b77, 8) | inferred |
| 123 | 0x7ff34c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ff34c | if ((unique, 0x31600, 1)) goto (ram, 0x7ff36c, 1) |  | (ram, 0x7ff36c, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x7ff350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x7ff350 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ff350 | (unique, 0x10000e5b, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7ff350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e5b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e5b, 8), (const, 0x5a, 8) | inferred |
| 129 | 0x7ff354 | (unique, 0x24300, 1) = int_and((unique, 0x10001b7f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001b7f, 1), (const, 0x7, 1) | inferred |
| 130 | 0x7ff354 | (unique, 0x10001b7f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001b7f, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x7ff358 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 132 | 0x7ff35c | if ((register, 0x108, 1)) goto (ram, 0x7ff36c, 1) |  | (ram, 0x7ff36c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7ff360 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x7ff360 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x100, 4) | inferred |
| 135 | 0x7ff360 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x100, 4) | inferred |
| 136 | 0x7ff360 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x100, 4) | inferred |
| 137 | 0x7ff360 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x100, 4) | inferred |
| 138 | 0x7ff360 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x100, 4) | inferred |
| 139 | 0x7ff360 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x100, 4) | inferred |
| 140 | 0x7ff360 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x100, 4) | inferred |
| 141 | 0x7ff360 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x100, 4) | inferred |
| 142 | 0x7ff360 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x100, 4) | inferred |
| 143 | 0x7ff360 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x100, 4) | inferred |
| 144 | 0x7ff360 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x100, 4) | inferred |
| 145 | 0x7ff360 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x100, 4) | inferred |
| 146 | 0x7ff360 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x100, 4) | inferred |
| 147 | 0x7ff360 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x100, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x100, 4) | inferred |
| 148 | 0x7ff360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 149 | 0x7ff360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 150 | 0x7ff360 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x100, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x100, 4) | inferred |
| 151 | 0x7ff364 | if ((unique, 0x100002db, 1)) goto (ram, 0x7ff36c, 1) |  | (ram, 0x7ff36c, 1), (unique, 0x100002db, 1) | inferred |
| 152 | 0x7ff364 | (unique, 0x100002db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002db, 1) | (register, 0x4000, 1) | inferred |
| 153 | 0x7ff368 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 154 | 0x7ff368 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x108, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x108, 4) | inferred |
| 155 | 0x7ff368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 156 | 0x7ff368 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 157 | 0x7ff368 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x108, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x108, 4) | inferred |
| 158 | 0x7ff36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 159 | 0x7ff36c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 160 | 0x7ff36c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 161 | 0x7ff36c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 162 | 0x7ff36c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 163 | 0x7ff36c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 164 | 0x7ff36c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 165 | 0x7ff36c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 166 | 0x7ff36c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 167 | 0x7ff36c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 168 | 0x7ff36c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 169 | 0x7ff36c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 170 | 0x7ff36c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 171 | 0x7ff36c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 172 | 0x7ff36c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 173 | 0x7ff36c | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 174 | 0x7ff36c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 175 | 0x7ff36c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 176 | 0x7ff36c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 177 | 0x7ff36c | (unique, 0x100004d9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7ff374 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x28, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x28, 4) | inferred |
| 179 | 0x7ff374 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (unique, 0x1d00, 1) | inferred |
| 180 | 0x7ff380 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 181 | 0x7ff380 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 182 | 0x7ff388 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x8000030000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000030000, 8) | inferred |
| 183 | 0x7ff38c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7ff38c | if ((unique, 0x31600, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x7ff394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7ff394 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xc0, 8) | inferred |
| 187 | 0x7ff3a0 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x7ff3a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x7ff3a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000e6b, 8) | exact |
| 190 | 0x7ff3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 191 | 0x7ff3a4 | (unique, 0x100004f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7ff3a4 | (unique, 0x10000e6b, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7ff3b0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 194 | 0x7ff3b4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 195 | 0x7ff3b8 | if ((register, 0x100, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (register, 0x100, 1) | inferred |
| 196 | 0x7ff3bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7ff3bc | (unique, 0x100004f9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x100004f9, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 198 | 0x7ff3bc | (unique, 0x10000e73, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x10000e73, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7ff3bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e73, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e73, 8), (const, 0x4, 8) | inferred |
| 200 | 0x7ff3c0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 201 | 0x7ff3c4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 202 | 0x7ff3c8 | if ((register, 0x100, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (register, 0x100, 1) | inferred |
| 203 | 0x7ff3cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x7ff3cc | (unique, 0x10000509, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000509, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 205 | 0x7ff3cc | (unique, 0x10000e83, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000e83, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7ff3cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e83, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e83, 8), (const, 0x8, 8) | inferred |
| 207 | 0x7ff3d0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x7ff3d4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 209 | 0x7ff3d8 | if ((register, 0x100, 1)) goto (ram, 0x7ff3ec, 1) |  | (ram, 0x7ff3ec, 1), (register, 0x100, 1) | inferred |
| 210 | 0x7ff3e4 | *((unique, 0xc000, 8)) = (const, 0x3cf5c28f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3cf5c28f, 4) | exact |
| 211 | 0x7ff3e4 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x195, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x195, 4) | inferred |
| 212 | 0x7ff3e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 213 | 0x7ff3e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x195, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x195, 4) | inferred |
| 214 | 0x7ff3e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x195, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x195, 4) | inferred |
| 215 | 0x7ff3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xc0, 8) | inferred |
| 216 | 0x7ff3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 217 | 0x7ff3e8 | (unique, 0x10000521, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7ff3ec | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x11, 4) | inferred |
| 219 | 0x7ff3ec | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 220 | 0x7ff3ec | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 221 | 0x7ff3ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 222 | 0x7ff3ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 223 | 0x7ff3ec | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 224 | 0x7ff3f0 | (unique, 0x10000529, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7ff3f0 | (unique, 0x10000e93, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000e93, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7ff3f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e93, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e93, 8), (const, 0x8, 8) | inferred |
| 227 | 0x7ff3f4 | if ((register, 0x108, 1)) goto (ram, 0x7ff460, 1) |  | (ram, 0x7ff460, 1), (register, 0x108, 1) | inferred |
| 228 | 0x7ff3fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x7ff3fc | (unique, 0x10000379, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000379, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 230 | 0x7ff3fc | (unique, 0x10000d39, 8) = ptradd((unique, 0x10000379, 8), (register, 0x40b8, 8), (const, 0x38, 8)) | (unique, 0x10000d39, 8) | (unique, 0x10000379, 8), (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 231 | 0x7ff3fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d39, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d39, 8), (const, 0x18, 8) | inferred |
| 232 | 0x7ff408 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x445c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x445c, 4) | exact |
| 233 | 0x7ff410 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 234 | 0x7ff410 | if ((unique, 0x2000, 1)) goto (ram, 0x7ff460, 1) |  | (ram, 0x7ff460, 1), (unique, 0x2000, 1) | inferred |
| 235 | 0x7ff414 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 236 | 0x7ff414 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c9, 4) | inferred |
| 237 | 0x7ff414 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c9, 4) | inferred |
| 238 | 0x7ff414 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1c9, 4) | inferred |
| 239 | 0x7ff414 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1c9, 4) | inferred |
| 240 | 0x7ff414 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c9, 4) | inferred |
| 241 | 0x7ff414 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4) | inferred |
| 242 | 0x7ff414 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4) | inferred |
| 243 | 0x7ff414 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4) | inferred |
| 244 | 0x7ff414 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1c9, 4) | inferred |
| 245 | 0x7ff414 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4) | inferred |
| 246 | 0x7ff414 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4) | inferred |
| 247 | 0x7ff414 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4) | inferred |
| 248 | 0x7ff414 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4) | inferred |
| 249 | 0x7ff414 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1c9, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1c9, 4) | inferred |
| 250 | 0x7ff414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 251 | 0x7ff414 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c9, 4) | inferred |
| 252 | 0x7ff414 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1c9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1c9, 4) | inferred |
| 253 | 0x7ff41c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 254 | 0x7ff420 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 255 | 0x7ff424 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 256 | 0x7ff42c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 257 | 0x7ff430 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 258 | 0x7ff438 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 259 | 0x7ff438 | if ((unique, 0x2800, 1)) goto (ram, 0x7ff460, 1) |  | (ram, 0x7ff460, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x7ff43c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x7ff43c | (unique, 0x10000541, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7ff43c | (unique, 0x10000ea3, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000ea3, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7ff43c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ea3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ea3, 8), (const, 0x18, 8) | inferred |
| 264 | 0x7ff440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 265 | 0x7ff448 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 266 | 0x7ff44c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7ff450 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7ff450 | (unique, 0x3b500, 8) = phi((unique, 0x10001adf, 8), (unique, 0x10001ae7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001adf, 8), (unique, 0x10001ae7, 8) | inferred |
| 269 | 0x7ff450 | (unique, 0x10001adf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001adf, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x7ff450 | (unique, 0x10001ae7, 8) = copy((unique, 0x10001b80, 8)) | (unique, 0x10001ae7, 8) | (unique, 0x10001b80, 8) | inferred |
| 271 | 0x7ff450 | (unique, 0x10001b80, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001b80, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x7ff454 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000160b, 8) | exact |
| 273 | 0x7ff454 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 274 | 0x7ff454 | (unique, 0x10000559, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7ff454 | (unique, 0x10000561, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7ff454 | (unique, 0x10000eb3, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000eb3, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7ff454 | (unique, 0x1000160b, 8) = ptrsub((unique, 0x10000eb3, 8), (const, 0x0, 8)) | (unique, 0x1000160b, 8) | (unique, 0x10000eb3, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7ff454 | (unique, 0x10001613, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10001613, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7ff454 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001613, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001613, 8), (const, 0x4, 8) | inferred |
| 280 | 0x7ff458 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x7ff458 | (unique, 0x10000571, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7ff458 | (unique, 0x10001623, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10001623, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7ff458 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001623, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001623, 8), (const, 0x8, 8) | inferred |
| 284 | 0x7ff45c | (ram, 0x330730, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x40c00000, 4), (register, 0x4000, 8)) |  | (ram, 0x330730, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 285 | 0x7ff45c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x228, 4) | inferred |
| 286 | 0x7ff45c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x228, 4) | inferred |
| 287 | 0x7ff45c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x228, 4) | inferred |
| 288 | 0x7ff45c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x228, 4) | inferred |
| 289 | 0x7ff45c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x228, 4) | inferred |
| 290 | 0x7ff45c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x228, 4) | inferred |
| 291 | 0x7ff45c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x228, 4) | inferred |
| 292 | 0x7ff45c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x228, 4) | inferred |
| 293 | 0x7ff45c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x228, 4) | inferred |
| 294 | 0x7ff45c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x228, 4) | inferred |
| 295 | 0x7ff45c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x228, 4) | inferred |
| 296 | 0x7ff45c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x228, 4) | inferred |
| 297 | 0x7ff45c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x228, 4) | inferred |
| 298 | 0x7ff45c | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x228, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x228, 4) | inferred |
| 299 | 0x7ff45c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 300 | 0x7ff45c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x228, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x228, 4) | inferred |
| 301 | 0x7ff45c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x228, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x228, 4) | inferred |
| 302 | 0x7ff460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 303 | 0x7ff460 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 304 | 0x7ff460 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 305 | 0x7ff460 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 306 | 0x7ff460 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 307 | 0x7ff460 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 308 | 0x7ff460 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 309 | 0x7ff460 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 310 | 0x7ff460 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 311 | 0x7ff460 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 312 | 0x7ff460 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 313 | 0x7ff460 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 314 | 0x7ff460 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 315 | 0x7ff460 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 316 | 0x7ff460 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 317 | 0x7ff460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 318 | 0x7ff460 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 319 | 0x7ff460 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 320 | 0x7ff460 | (unique, 0x10000581, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7ff464 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 322 | 0x7ff46c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x13, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x13, 4) | exact |
| 323 | 0x7ff474 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 324 | 0x7ff474 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ff628, 1) |  | (ram, 0x7ff628, 1), (unique, 0x1d00, 1) | inferred |
| 325 | 0x7ff47c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 326 | 0x7ff4a0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3e99999a, 4), (const, 0x3e99999a, 4), (const, 0x3e99999a, 4), (const, 0x3e99999a, 4), (const, 0x3f000000, 4), (const, 0x3f800000, 4), (const, 0x3da3d70a, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3e99999a, 4), (... | inferred |
| 327 | 0x7ff4a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x268, 4) | inferred |
| 328 | 0x7ff4a0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x268, 4) | inferred |
| 329 | 0x7ff4a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x268, 4) | inferred |
| 330 | 0x7ff4a0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x268, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x268, 4) | inferred |
| 331 | 0x7ff4a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x268, 4) | inferred |
| 332 | 0x7ff4a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x268, 4) | inferred |
| 333 | 0x7ff4a0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x268, 4) | inferred |
| 334 | 0x7ff4a0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x268, 4) | inferred |
| 335 | 0x7ff4a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x268, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x268, 4) | inferred |
| 336 | 0x7ff4a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x268, 4) | inferred |
| 337 | 0x7ff4a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x268, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x268, 4) | inferred |
| 338 | 0x7ff4a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x268, 4) | inferred |
| 339 | 0x7ff4a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x268, 4) | inferred |
| 340 | 0x7ff4a0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x268, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x268, 4) | inferred |
| 341 | 0x7ff4a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 342 | 0x7ff4a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x268, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x268, 4) | inferred |
| 343 | 0x7ff4a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x268, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x268, 4) | inferred |
| 344 | 0x7ff4ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ecb, 8) | exact |
| 345 | 0x7ff4ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 346 | 0x7ff4ac | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 347 | 0x7ff4ac | (unique, 0x100005a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7ff4ac | (unique, 0x100005a9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x100005a9, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 349 | 0x7ff4ac | (unique, 0x10000ecb, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x10000ecb, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7ff4ac | (unique, 0x10000ed3, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000ed3, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7ff4ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ed3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ed3, 8), (const, 0x4, 8) | inferred |
| 352 | 0x7ff4b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x7ff4b0 | (unique, 0x100005b9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x100005b9, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 354 | 0x7ff4b0 | (unique, 0x10000ee3, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7ff4b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ee3, 8), (const, 0x8, 8) | inferred |
| 356 | 0x7ff4b8 | (register, 0x5140, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 357 | 0x7ff4bc | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 358 | 0x7ff4c0 | (register, 0x5180, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 359 | 0x7ff4c4 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 360 | 0x7ff4c8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 361 | 0x7ff4c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x7ff4cc | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 363 | 0x7ff4cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x7ff4d0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 365 | 0x7ff4d4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x7ff4dc | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 367 | 0x7ff4dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 368 | 0x7ff4dc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 369 | 0x7ff4dc | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 370 | 0x7ff4e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 371 | 0x7ff4e8 | if ((unique, 0x2400, 1)) goto (ram, 0x7ff618, 1) |  | (ram, 0x7ff618, 1), (unique, 0x2400, 1) | inferred |
| 372 | 0x7ff4ec | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 373 | 0x7ff4f0 | (register, 0x5000, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x5000, 4) | (unique, 0x3c500, 4) | inferred |
| 374 | 0x7ff4f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 375 | 0x7ff4f8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 376 | 0x7ff4f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2cd, 4) | inferred |
| 377 | 0x7ff4f8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 378 | 0x7ff4f8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2cd, 4) | inferred |
| 379 | 0x7ff4f8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 380 | 0x7ff4f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2cd, 4) | inferred |
| 381 | 0x7ff4f8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 382 | 0x7ff4f8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2cd, 4) | inferred |
| 383 | 0x7ff4f8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 384 | 0x7ff4f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2cd, 4) | inferred |
| 385 | 0x7ff4f8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 386 | 0x7ff4f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2cd, 4) | inferred |
| 387 | 0x7ff4f8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 388 | 0x7ff4f8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2cd, 4) | inferred |
| 389 | 0x7ff4f8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 390 | 0x7ff4f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2cd, 4) | inferred |
| 391 | 0x7ff4f8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 392 | 0x7ff4f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2cd, 4) | inferred |
| 393 | 0x7ff4f8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 394 | 0x7ff4f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4) | inferred |
| 395 | 0x7ff4f8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 396 | 0x7ff4f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2cd, 4) | inferred |
| 397 | 0x7ff4f8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 398 | 0x7ff4f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2cd, 4) | inferred |
| 399 | 0x7ff4f8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 400 | 0x7ff4f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2cd, 4) | inferred |
| 401 | 0x7ff4f8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 402 | 0x7ff4f8 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2cd, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2cd, 4) | inferred |
| 403 | 0x7ff4f8 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 404 | 0x7ff4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cd, 4) | inferred |
| 405 | 0x7ff4f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 406 | 0x7ff4f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2cd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2cd, 4) | inferred |
| 407 | 0x7ff4f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 408 | 0x7ff4f8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2cd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2cd, 4) | inferred |
| 409 | 0x7ff4f8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 410 | 0x7ff4fc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 411 | 0x7ff500 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 412 | 0x7ff508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 413 | 0x7ff508 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e800000, 4) | inferred |
| 414 | 0x7ff510 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 415 | 0x7ff510 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4) | inferred |
| 416 | 0x7ff510 | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4) | inferred |
| 417 | 0x7ff514 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 418 | 0x7ff514 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2e6, 4) | inferred |
| 419 | 0x7ff514 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2e6, 4) | inferred |
| 420 | 0x7ff514 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2e6, 4) | inferred |
| 421 | 0x7ff514 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2e6, 4) | inferred |
| 422 | 0x7ff514 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2e6, 4) | inferred |
| 423 | 0x7ff514 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2e6, 4) | inferred |
| 424 | 0x7ff514 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2e6, 4) | inferred |
| 425 | 0x7ff514 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2e6, 4) | inferred |
| 426 | 0x7ff514 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2e6, 4) | inferred |
| 427 | 0x7ff514 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2e6, 4) | inferred |
| 428 | 0x7ff514 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2e6, 4) | inferred |
| 429 | 0x7ff514 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x2e6, 4) | inferred |
| 430 | 0x7ff514 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e6, 4) | inferred |
| 431 | 0x7ff514 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2e6, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2e6, 4) | inferred |
| 432 | 0x7ff514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e6, 4) | inferred |
| 433 | 0x7ff514 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e6, 4) | inferred |
| 434 | 0x7ff514 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2e6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2e6, 4) | inferred |
| 435 | 0x7ff51c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 436 | 0x7ff520 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 437 | 0x7ff524 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 438 | 0x7ff524 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3da3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3da3d70a, 4) | inferred |
| 439 | 0x7ff52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x7ff52c | (unique, 0x100005c9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7ff52c | (unique, 0x10000ef3, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x10000ef3, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 442 | 0x7ff52c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ef3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ef3, 8), (const, 0x18, 8) | inferred |
| 443 | 0x7ff534 | (register, 0x5000, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5000, 4) | (register, 0x40c8, 4) | inferred |
| 444 | 0x7ff538 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 445 | 0x7ff53c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7ff540 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 447 | 0x7ff540 | (unique, 0x3b500, 8) = phi((unique, 0x10001abf, 8), (unique, 0x10001ac7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001abf, 8), (unique, 0x10001ac7, 8) | inferred |
| 448 | 0x7ff540 | (unique, 0x10001abf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001abf, 8) | (unique, 0x23700, 8) | inferred |
| 449 | 0x7ff540 | (unique, 0x10001ac7, 8) = copy((unique, 0x10001b88, 8)) | (unique, 0x10001ac7, 8) | (unique, 0x10001b88, 8) | inferred |
| 450 | 0x7ff540 | (unique, 0x10001b88, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001b88, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x7ff544 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x7ff548 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001633, 8) | exact |
| 453 | 0x7ff548 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 454 | 0x7ff548 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7ff548 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7ff548 | (unique, 0x10000f03, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x10000f03, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7ff548 | (unique, 0x10001633, 8) = ptrsub((unique, 0x10000f03, 8), (const, 0x0, 8)) | (unique, 0x10001633, 8) | (unique, 0x10000f03, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7ff548 | (unique, 0x1000163b, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x1000163b, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7ff548 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000163b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000163b, 8), (const, 0x4, 8) | inferred |
| 460 | 0x7ff54c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x7ff54c | (unique, 0x100005f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 462 | 0x7ff54c | (unique, 0x1000164b, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x1000164b, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7ff54c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000164b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000164b, 8), (const, 0x8, 8) | inferred |
| 464 | 0x7ff550 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x7ff554 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 466 | 0x7ff554 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 467 | 0x7ff558 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 468 | 0x7ff558 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 469 | 0x7ff55c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 470 | 0x7ff55c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 471 | 0x7ff560 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 472 | 0x7ff560 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5040, 4) | inferred |
| 473 | 0x7ff560 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4) | inferred |
| 474 | 0x7ff568 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 475 | 0x7ff568 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x34c, 4) | inferred |
| 476 | 0x7ff568 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x34c, 4) | inferred |
| 477 | 0x7ff568 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x34c, 4) | inferred |
| 478 | 0x7ff568 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x34c, 4) | inferred |
| 479 | 0x7ff568 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x34c, 4) | inferred |
| 480 | 0x7ff568 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x34c, 4) | inferred |
| 481 | 0x7ff568 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x34c, 4) | inferred |
| 482 | 0x7ff568 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x34c, 4) | inferred |
| 483 | 0x7ff568 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x34c, 4) | inferred |
| 484 | 0x7ff568 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x34c, 4) | inferred |
| 485 | 0x7ff568 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x34c, 4) | inferred |
| 486 | 0x7ff568 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x34c, 4) | inferred |
| 487 | 0x7ff568 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x34c, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x34c, 4) | inferred |
| 488 | 0x7ff568 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x34c, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x34c, 4) | inferred |
| 489 | 0x7ff568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34c, 4) | inferred |
| 490 | 0x7ff568 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34c, 4) | inferred |
| 491 | 0x7ff568 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x34c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x34c, 4) | inferred |
| 492 | 0x7ff56c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 493 | 0x7ff570 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 494 | 0x7ff574 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 495 | 0x7ff574 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 496 | 0x7ff57c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 497 | 0x7ff57c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x35c, 4) | inferred |
| 498 | 0x7ff57c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x35c, 4) | inferred |
| 499 | 0x7ff57c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x35c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 132 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff218\n0x7ff2fc"]
    BB1["Block 1\n0x7ff30c\n0x7ff314"]
    BB2["Block 2\n0x7ff318\n0x7ff328"]
    BB3["Block 3\n0x7ff32c\n0x7ff334"]
    BB4["Block 4\n0x7ff338\n0x7ff33c"]
    BB5["Block 5\n0x7ff344\n0x7ff34c"]
    BB6["Block 6\n0x7ff350\n0x7ff35c"]
    BB7["Block 7\n0x7ff360\n0x7ff364"]
    BB8["Block 8\n0x7ff368\n0x7ff368"]
    BB9["Block 9\n0x7ff36c\n0x7ff374"]
    BB10["Block 10\n0x7ff378\n0x7ff38c"]
    BB11["Block 11\n0x7ff390\n0x7ff3a0"]
    BB12["Block 12\n0x7ff3a4\n0x7ff3b8"]
    BB13["Block 13\n0x7ff3bc\n0x7ff3c8"]
    BB14["Block 14\n0x7ff3cc\n0x7ff3d8"]
    BB15["Block 15\n0x7ff3dc\n0x7ff3e8"]
    BB16["Block 16\n0x7ff3ec\n0x7ff3f4"]
    BB17["Block 17\n0x7ff3f8\n0x7ff410"]
    BB18["Block 18\n0x7ff414\n0x7ff438"]
    BB19["Block 19\n0x7ff43c\n0x7ff450"]
    BB20["Block 20\n0x7ff450\n0x7ff450"]
    BB21["Block 21\n0x7ff450\n0x7ff45c"]
    BB22["Block 22\n0x7ff460\n0x7ff474"]
    BB23["Block 23\n0x7ff478\n0x7ff4dc"]
    BB24["Block 24\n0x7ff4dc\n0x7ff4dc"]
    BB25["Block 25\n0x7ff4dc\n0x7ff4e8"]
    BB26["Block 26\n0x7ff4ec\n0x7ff4f4"]
    BB27["Block 27\n0x7ff4f8\n0x7ff540"]
    BB28["Block 28\n0x7ff540\n0x7ff540"]
    BB29["Block 29\n0x7ff540\n0x7ff614"]
    BB30["Block 30\n0x7ff618\n0x7ff624"]
    BB31["Block 31\n0x7ff628\n0x7ff638"]
    BB32["Block 32\n0x7ff63c\n0x7ff63c"]
    BB33["Block 33\n0x7ff640\n0x7ff644"]
    BB34["Block 34\n0x7ff648\n0x7ff65c"]
    BB35["Block 35\n0x7ff660\n0x7ff664"]
    BB36["Block 36\n0x7ff668\n0x7ff68c"]
    BB37["Block 37\n0x7ff690\n0x7ff6a8"]
    BB38["Block 38\n0x7ff6ac\n0x7ff6b0"]
    BB39["Block 39\n0x7ff6b4\n0x7ff6d0"]
    BB40["Block 40\n0x7ffac8\n0x7ffb20"]
    BB41["Block 41\n0x7ffb20\n0x7ffb20"]
    BB42["Block 42\n0x7ffb20\n0x7ffb3c"]
    BB43["Block 43\n0x7ffb40\n0x7ffb5c"]
    BB44["Block 44\n0x7ff300\n0x7ff308"]
    BB45["Block 45\n0x7ffb60\n0x7ffb74"]
    BB46["Block 46\n0x7ffa90\n0x7ffa98"]
    BB47["Block 47\n0x7ffa9c\n0x7ffaa0"]
    BB48["Block 48\n0x7ffaa4\n0x7ffaa8"]
    BB49["Block 49\n0x7ffaac\n0x7ffac4"]
    BB50["Block 50\n0x7ff880\n0x7ff88c"]
    BB51["Block 51\n0x7ff890\n0x7ff8a0"]
    BB52["Block 52\n0x7ff8a4\n0x7ff8b8"]
    BB53["Block 53\n0x7ff8bc\n0x7ff8e4"]
    BB54["Block 54\n0x7ff8e4\n0x7ff8e4"]
    BB55["Block 55\n0x7ff8e4\n0x7ff94c"]
    BB56["Block 56\n0x7ff950\n0x7ff958"]
    BB57["Block 57\n0x7ff95c\n0x7ff960"]
    BB58["Block 58\n0x7ff964\n0x7ff990"]
    BB59["Block 59\n0x7ff990\n0x7ff990"]
    BB60["Block 60\n0x7ff998\n0x7ff9a4"]
    BB61["Block 61\n0x7ff9a8\n0x7ff9a8"]
    BB62["Block 62\n0x7ff9ac\n0x7ff9b0"]
    BB63["Block 63\n0x7ff9b4\n0x7ff9b8"]
    BB64["Block 64\n0x7ff9bc\n0x7ff9cc"]
    BB65["Block 65\n0x7ffb78\n0x7ffb78"]
    BB66["Block 66\n0x7ff9d0\n0x7ff9e0"]
    BB67["Block 67\n0x7ff9e4\n0x7ff9fc"]
    BB68["Block 68\n0x7ff9fc\n0x7ff9fc"]
    BB69["Block 69\n0x7ff9fc\n0x7ffa04"]
    BB70["Block 70\n0x7ffa04\n0x7ffa04"]
    BB71["Block 71\n0x7ffa04\n0x7ffa3c"]
    BB72["Block 72\n0x7ffa40\n0x7ffa44"]
    BB73["Block 73\n0x7ffa48\n0x7ffa5c"]
    BB74["Block 74\n0x7ffa60\n0x7ffa7c"]
    BB75["Block 75\n0x7ffa80\n0x7ffa8c"]
    BB76["Block 76\n0x7ffb7c\n0x7ffb94"]
    BB77["Block 77\n0x7ffb94\n0x7ffb94"]
    BB78["Block 78\n0x7ffb94\n0x7ffba8"]
    BB79["Block 79\n0x7ffba8\n0x7ffba8"]
    BB80["Block 80\n0x7ffba8\n0x7ffbc8"]
    BB81["Block 81\n0x7ffbc8\n0x7ffbc8"]
    BB82["Block 82\n0x7ffbcc\n0x7ffbd0"]
    BB83["Block 83\n0x7ffbd0\n0x7ffbd0"]
    BB84["Block 84\n0x7ffbd4\n0x7ffbe4"]
    BB85["Block 85\n0x7ffbe4\n0x7ffbe4"]
    BB86["Block 86\n0x7ffbe8\n0x7ffc08"]
    BB87["Block 87\n0x7ffc08\n0x7ffc08"]
    BB88["Block 88\n0x7ffc0c\n0x7ffc64"]
    BB89["Block 89\n0x7ffc68\n0x7ffc78"]
    BB90["Block 90\n0x7ffc7c\n0x7ffc98"]
    BB91["Block 91\n0x7ffc9c\n0x7ffcb0"]
    BB92["Block 92\n0x7ffcc0\n0x7ffcc4"]
    BB93["Block 93\n0x7ffcb4\n0x7ffcbc"]
    BB94["Block 94\n0x7ffcc8\n0x7ffcd4"]
    BB95["Block 95\n0x7ffd00\n0x7ffd34"]
    BB96["Block 96\n0x7ffd34\n0x7ffd34"]
    BB97["Block 97\n0x7ffd38\n0x7ffd38"]
    BB98["Block 98\n0x7ffcd8\n0x7ffcfc"]
    BB99["Block 99\n0x7ffd3c\n0x7ffd8c"]
    BB100["Block 100\n0x7ffd90\n0x7ffdac"]
    BB101["Block 101\n0x7ffdb0\n0x7ffdd0"]
    BB102["Block 102\n0x7ffdd4\n0x7ffdd8"]
    BB103["Block 103\n0x7ffddc\n0x7ffe10"]
    BB104["Block 104\n0x7ffe10\n0x7ffe10"]
    BB105["Block 105\n0x7ff7c8\n0x7ff81c"]
    BB106["Block 106\n0x7ff820\n0x7ff83c"]
    BB107["Block 107\n0x7ff840\n0x7ff844"]
    BB108["Block 108\n0x7ff848\n0x7ff874"]
    BB109["Block 109\n0x7ff874\n0x7ff874"]
    BB110["Block 110\n0x7ffe14\n0x7ffe50"]
    BB111["Block 111\n0x7ffe54\n0x7ffe58"]
    BB112["Block 112\n0x7ffe5c\n0x7ffe60"]
    BB113["Block 113\n0x7ffe64\n0x7ffe70"]
    BB114["Block 114\n0x7ffe74\n0x7ffe7c"]
    BB115["Block 115\n0x7ffe80\n0x7ffe88"]
    BB116["Block 116\n0x7ff6d4\n0x7ff6e4"]
    BB117["Block 117\n0x7ff6e4\n0x7ff6e4"]
    BB118["Block 118\n0x7ff6e4\n0x7ff718"]
    BB119["Block 119\n0x7ff71c\n0x7ff73c"]
    BB120["Block 120\n0x7ff73c\n0x7ff73c"]
    BB121["Block 121\n0x7ff73c\n0x7ff764"]
    BB122["Block 122\n0x7ff768\n0x7ff76c"]
    BB123["Block 123\n0x7ff770\n0x7ff79c"]
    BB124["Block 124\n0x7ff7a0\n0x7ff7a8"]
    BB125["Block 125\n0x7ff7ac\n0x7ff7bc"]
    BB126["Block 126\n0x7ff7c0\n0x7ff7c4"]
    BB127["Block 127\n0x7ffe8c\n0x7ffea0"]
    BB128["Block 128\n0x7ffea0\n0x7ffea0"]
    BB129["Block 129\n0x7ffea0\n0x7ffeb0"]
    BB130["Block 130\n0x7ffeb4\n0x7ffebc"]
    BB131["Block 131\n0x7ffec0\n0x7ffeec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB130
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB115
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB127
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB127
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB127
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB127
    BB39 -->|"switch case"| BB116
    BB39 -->|"switch case"| BB105
    BB39 -->|"switch case"| BB50
    BB39 -->|"switch case"| BB127
    BB39 -->|"switch case"| BB46
    BB39 -->|"switch case"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB127
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB127
    BB45 -->|"fallthrough"| BB127
    BB46 -->|"branch false"| BB127
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB127
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB127
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB126
    BB50 -->|"branch false"| BB102
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB56
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB76
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB98
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB111
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB110
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB110
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB127
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB115
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB115
    BB113 -->|"branch false"| BB127
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB127
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB127
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB122
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB125
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB124
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB1
    BB130 -->|"branch true"| BB131
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff218 | 0x7ff2fc | 0 | 1 |
| 1 | 0x7ff30c | 0x7ff314 | 2 | 2 |
| 2 | 0x7ff318 | 0x7ff328 | 1 | 2 |
| 3 | 0x7ff32c | 0x7ff334 | 1 | 2 |
| 4 | 0x7ff338 | 0x7ff33c | 1 | 1 |
| 5 | 0x7ff344 | 0x7ff34c | 3 | 2 |
| 6 | 0x7ff350 | 0x7ff35c | 1 | 2 |
| 7 | 0x7ff360 | 0x7ff364 | 1 | 2 |
| 8 | 0x7ff368 | 0x7ff368 | 1 | 1 |
| 9 | 0x7ff36c | 0x7ff374 | 4 | 2 |
| 10 | 0x7ff378 | 0x7ff38c | 1 | 2 |
| 11 | 0x7ff390 | 0x7ff3a0 | 1 | 2 |
| 12 | 0x7ff3a4 | 0x7ff3b8 | 1 | 2 |
| 13 | 0x7ff3bc | 0x7ff3c8 | 1 | 2 |
| 14 | 0x7ff3cc | 0x7ff3d8 | 1 | 2 |
| 15 | 0x7ff3dc | 0x7ff3e8 | 1 | 1 |
| 16 | 0x7ff3ec | 0x7ff3f4 | 7 | 2 |
| 17 | 0x7ff3f8 | 0x7ff410 | 1 | 2 |
| 18 | 0x7ff414 | 0x7ff438 | 1 | 2 |
| 19 | 0x7ff43c | 0x7ff450 | 1 | 2 |
| 20 | 0x7ff450 | 0x7ff450 | 1 | 1 |
| 21 | 0x7ff450 | 0x7ff45c | 2 | 1 |
| 22 | 0x7ff460 | 0x7ff474 | 4 | 2 |
| 23 | 0x7ff478 | 0x7ff4dc | 1 | 2 |
| 24 | 0x7ff4dc | 0x7ff4dc | 1 | 1 |
| 25 | 0x7ff4dc | 0x7ff4e8 | 2 | 2 |
| 26 | 0x7ff4ec | 0x7ff4f4 | 1 | 1 |
| 27 | 0x7ff4f8 | 0x7ff540 | 2 | 2 |
| 28 | 0x7ff540 | 0x7ff540 | 1 | 1 |
| 29 | 0x7ff540 | 0x7ff614 | 2 | 2 |
| 30 | 0x7ff618 | 0x7ff624 | 2 | 1 |
| 31 | 0x7ff628 | 0x7ff638 | 2 | 2 |
| 32 | 0x7ff63c | 0x7ff63c | 1 | 2 |
| 33 | 0x7ff640 | 0x7ff644 | 1 | 2 |
| 34 | 0x7ff648 | 0x7ff65c | 1 | 2 |
| 35 | 0x7ff660 | 0x7ff664 | 1 | 2 |
| 36 | 0x7ff668 | 0x7ff68c | 1 | 2 |
| 37 | 0x7ff690 | 0x7ff6a8 | 1 | 2 |
| 38 | 0x7ff6ac | 0x7ff6b0 | 2 | 1 |
| 39 | 0x7ff6b4 | 0x7ff6d0 | 2 | 6 |
| 40 | 0x7ffac8 | 0x7ffb20 | 1 | 2 |
| 41 | 0x7ffb20 | 0x7ffb20 | 1 | 1 |
| 42 | 0x7ffb20 | 0x7ffb3c | 2 | 2 |
| 43 | 0x7ffb40 | 0x7ffb5c | 1 | 2 |
| 44 | 0x7ff300 | 0x7ff308 | 1 | 1 |
| 45 | 0x7ffb60 | 0x7ffb74 | 1 | 1 |
| 46 | 0x7ffa90 | 0x7ffa98 | 1 | 2 |
| 47 | 0x7ffa9c | 0x7ffaa0 | 1 | 2 |
| 48 | 0x7ffaa4 | 0x7ffaa8 | 1 | 2 |
| 49 | 0x7ffaac | 0x7ffac4 | 1 | 1 |
| 50 | 0x7ff880 | 0x7ff88c | 1 | 2 |
| 51 | 0x7ff890 | 0x7ff8a0 | 1 | 2 |
| 52 | 0x7ff8a4 | 0x7ff8b8 | 1 | 1 |
| 53 | 0x7ff8bc | 0x7ff8e4 | 2 | 2 |
| 54 | 0x7ff8e4 | 0x7ff8e4 | 1 | 1 |
| 55 | 0x7ff8e4 | 0x7ff94c | 2 | 1 |
| 56 | 0x7ff950 | 0x7ff958 | 2 | 2 |
| 57 | 0x7ff95c | 0x7ff960 | 1 | 2 |
| 58 | 0x7ff964 | 0x7ff990 | 1 | 2 |
| 59 | 0x7ff990 | 0x7ff990 | 1 | 1 |
| 60 | 0x7ff998 | 0x7ff9a4 | 4 | 2 |
| 61 | 0x7ff9a8 | 0x7ff9a8 | 1 | 2 |
| 62 | 0x7ff9ac | 0x7ff9b0 | 1 | 2 |
| 63 | 0x7ff9b4 | 0x7ff9b8 | 2 | 1 |
| 64 | 0x7ff9bc | 0x7ff9cc | 2 | 2 |
| 65 | 0x7ffb78 | 0x7ffb78 | 1 | 1 |
| 66 | 0x7ff9d0 | 0x7ff9e0 | 1 | 2 |
| 67 | 0x7ff9e4 | 0x7ff9fc | 1 | 2 |
| 68 | 0x7ff9fc | 0x7ff9fc | 1 | 1 |
| 69 | 0x7ff9fc | 0x7ffa04 | 2 | 2 |
| 70 | 0x7ffa04 | 0x7ffa04 | 1 | 1 |
| 71 | 0x7ffa04 | 0x7ffa3c | 2 | 2 |
| 72 | 0x7ffa40 | 0x7ffa44 | 1 | 1 |
| 73 | 0x7ffa48 | 0x7ffa5c | 3 | 2 |
| 74 | 0x7ffa60 | 0x7ffa7c | 1 | 2 |
| 75 | 0x7ffa80 | 0x7ffa8c | 2 | 1 |
| 76 | 0x7ffb7c | 0x7ffb94 | 3 | 2 |
| 77 | 0x7ffb94 | 0x7ffb94 | 1 | 1 |
| 78 | 0x7ffb94 | 0x7ffba8 | 2 | 2 |
| 79 | 0x7ffba8 | 0x7ffba8 | 1 | 1 |
| 80 | 0x7ffba8 | 0x7ffbc8 | 2 | 2 |
| 81 | 0x7ffbc8 | 0x7ffbc8 | 1 | 1 |
| 82 | 0x7ffbcc | 0x7ffbd0 | 2 | 2 |
| 83 | 0x7ffbd0 | 0x7ffbd0 | 1 | 1 |
| 84 | 0x7ffbd4 | 0x7ffbe4 | 2 | 2 |
| 85 | 0x7ffbe4 | 0x7ffbe4 | 1 | 1 |
| 86 | 0x7ffbe8 | 0x7ffc08 | 2 | 2 |
| 87 | 0x7ffc08 | 0x7ffc08 | 1 | 1 |
| 88 | 0x7ffc0c | 0x7ffc64 | 2 | 2 |
| 89 | 0x7ffc68 | 0x7ffc78 | 1 | 1 |
| 90 | 0x7ffc7c | 0x7ffc98 | 2 | 2 |
| 91 | 0x7ffc9c | 0x7ffcb0 | 1 | 2 |
| 92 | 0x7ffcc0 | 0x7ffcc4 | 2 | 1 |
| 93 | 0x7ffcb4 | 0x7ffcbc | 1 | 1 |
| 94 | 0x7ffcc8 | 0x7ffcd4 | 2 | 2 |
| 95 | 0x7ffd00 | 0x7ffd34 | 1 | 2 |
| 96 | 0x7ffd34 | 0x7ffd34 | 1 | 1 |
| 97 | 0x7ffd38 | 0x7ffd38 | 2 | 1 |
| 98 | 0x7ffcd8 | 0x7ffcfc | 1 | 1 |
| 99 | 0x7ffd3c | 0x7ffd8c | 2 | 2 |
| 100 | 0x7ffd90 | 0x7ffdac | 1 | 1 |
| 101 | 0x7ffdb0 | 0x7ffdd0 | 2 | 1 |
| 102 | 0x7ffdd4 | 0x7ffdd8 | 2 | 2 |
| 103 | 0x7ffddc | 0x7ffe10 | 1 | 2 |
| 104 | 0x7ffe10 | 0x7ffe10 | 1 | 1 |
| 105 | 0x7ff7c8 | 0x7ff81c | 1 | 2 |
| 106 | 0x7ff820 | 0x7ff83c | 1 | 1 |
| 107 | 0x7ff840 | 0x7ff844 | 2 | 2 |
| 108 | 0x7ff848 | 0x7ff874 | 1 | 2 |
| 109 | 0x7ff874 | 0x7ff874 | 1 | 1 |
| 110 | 0x7ffe14 | 0x7ffe50 | 4 | 2 |
| 111 | 0x7ffe54 | 0x7ffe58 | 3 | 2 |
| 112 | 0x7ffe5c | 0x7ffe60 | 1 | 2 |
| 113 | 0x7ffe64 | 0x7ffe70 | 1 | 2 |
| 114 | 0x7ffe74 | 0x7ffe7c | 1 | 2 |
| 115 | 0x7ffe80 | 0x7ffe88 | 4 | 1 |
| 116 | 0x7ff6d4 | 0x7ff6e4 | 1 | 2 |
| 117 | 0x7ff6e4 | 0x7ff6e4 | 1 | 1 |
| 118 | 0x7ff6e4 | 0x7ff718 | 2 | 2 |
| 119 | 0x7ff71c | 0x7ff73c | 1 | 2 |
| 120 | 0x7ff73c | 0x7ff73c | 1 | 1 |
| 121 | 0x7ff73c | 0x7ff764 | 2 | 2 |
| 122 | 0x7ff768 | 0x7ff76c | 2 | 2 |
| 123 | 0x7ff770 | 0x7ff79c | 1 | 2 |
| 124 | 0x7ff7a0 | 0x7ff7a8 | 2 | 1 |
| 125 | 0x7ff7ac | 0x7ff7bc | 3 | 1 |
| 126 | 0x7ff7c0 | 0x7ff7c4 | 2 | 1 |
| 127 | 0x7ffe8c | 0x7ffea0 | 16 | 2 |
| 128 | 0x7ffea0 | 0x7ffea0 | 1 | 1 |
| 129 | 0x7ffea0 | 0x7ffeb0 | 2 | 1 |
| 130 | 0x7ffeb4 | 0x7ffebc | 2 | 2 |
| 131 | 0x7ffec0 | 0x7ffeec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 97 | **Edges:** 162

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff218\n0x7ff2ff"]
    BB1["Block 1\n0x7ff300\n0x7ff30b"]
    BB2["Block 2\n0x7ff30c\n0x7ff317"]
    BB3["Block 3\n0x7ff318\n0x7ff32b"]
    BB4["Block 4\n0x7ff32c\n0x7ff337"]
    BB5["Block 5\n0x7ff338\n0x7ff343"]
    BB6["Block 6\n0x7ff344\n0x7ff34f"]
    BB7["Block 7\n0x7ff350\n0x7ff35f"]
    BB8["Block 8\n0x7ff360\n0x7ff367"]
    BB9["Block 9\n0x7ff368\n0x7ff36b"]
    BB10["Block 10\n0x7ff36c\n0x7ff377"]
    BB11["Block 11\n0x7ff378\n0x7ff38f"]
    BB12["Block 12\n0x7ff390\n0x7ff3a3"]
    BB13["Block 13\n0x7ff3a4\n0x7ff3bb"]
    BB14["Block 14\n0x7ff3bc\n0x7ff3cb"]
    BB15["Block 15\n0x7ff3cc\n0x7ff3db"]
    BB16["Block 16\n0x7ff3dc\n0x7ff3eb"]
    BB17["Block 17\n0x7ff3ec\n0x7ff3f7"]
    BB18["Block 18\n0x7ff3f8\n0x7ff413"]
    BB19["Block 19\n0x7ff414\n0x7ff43b"]
    BB20["Block 20\n0x7ff43c\n0x7ff45f"]
    BB21["Block 21\n0x7ff460\n0x7ff477"]
    BB22["Block 22\n0x7ff478\n0x7ff4eb"]
    BB23["Block 23\n0x7ff4ec\n0x7ff4f7"]
    BB24["Block 24\n0x7ff4f8\n0x7ff617"]
    BB25["Block 25\n0x7ff618\n0x7ff627"]
    BB26["Block 26\n0x7ff628\n0x7ff63b"]
    BB27["Block 27\n0x7ff63c\n0x7ff63f"]
    BB28["Block 28\n0x7ff640\n0x7ff647"]
    BB29["Block 29\n0x7ff648\n0x7ff65f"]
    BB30["Block 30\n0x7ff660\n0x7ff667"]
    BB31["Block 31\n0x7ff668\n0x7ff68f"]
    BB32["Block 32\n0x7ff690\n0x7ff6ab"]
    BB33["Block 33\n0x7ff6ac\n0x7ff6b3"]
    BB34["Block 34\n0x7ff6b4\n0x7ff6bf"]
    BB35["Block 35\n0x7ff6c0\n0x7ff6cf"]
    BB36["Block 36\n0x7ff6d0\n0x7ff6d3"]
    BB37["Block 37\n0x7ff6d4\n0x7ff71b"]
    BB38["Block 38\n0x7ff71c\n0x7ff767"]
    BB39["Block 39\n0x7ff768\n0x7ff76f"]
    BB40["Block 40\n0x7ff770\n0x7ff79f"]
    BB41["Block 41\n0x7ff7a0\n0x7ff7ab"]
    BB42["Block 42\n0x7ff7ac\n0x7ff7bf"]
    BB43["Block 43\n0x7ff7c0\n0x7ff7c7"]
    BB44["Block 44\n0x7ff7c8\n0x7ff81f"]
    BB45["Block 45\n0x7ff820\n0x7ff83f"]
    BB46["Block 46\n0x7ff840\n0x7ff847"]
    BB47["Block 47\n0x7ff848\n0x7ff87f"]
    BB48["Block 48\n0x7ff880\n0x7ff88f"]
    BB49["Block 49\n0x7ff890\n0x7ff8a3"]
    BB50["Block 50\n0x7ff8a4\n0x7ff8bb"]
    BB51["Block 51\n0x7ff8bc\n0x7ff94f"]
    BB52["Block 52\n0x7ff950\n0x7ff95b"]
    BB53["Block 53\n0x7ff95c\n0x7ff963"]
    BB54["Block 54\n0x7ff964\n0x7ff997"]
    BB55["Block 55\n0x7ff998\n0x7ff9a7"]
    BB56["Block 56\n0x7ff9a8\n0x7ff9ab"]
    BB57["Block 57\n0x7ff9ac\n0x7ff9b3"]
    BB58["Block 58\n0x7ff9b4\n0x7ff9bb"]
    BB59["Block 59\n0x7ff9bc\n0x7ff9cf"]
    BB60["Block 60\n0x7ff9d0\n0x7ff9e3"]
    BB61["Block 61\n0x7ff9e4\n0x7ffa3f"]
    BB62["Block 62\n0x7ffa40\n0x7ffa47"]
    BB63["Block 63\n0x7ffa48\n0x7ffa5f"]
    BB64["Block 64\n0x7ffa60\n0x7ffa7f"]
    BB65["Block 65\n0x7ffa80\n0x7ffa8f"]
    BB66["Block 66\n0x7ffa90\n0x7ffa9b"]
    BB67["Block 67\n0x7ffa9c\n0x7ffaa3"]
    BB68["Block 68\n0x7ffaa4\n0x7ffaab"]
    BB69["Block 69\n0x7ffaac\n0x7ffac7"]
    BB70["Block 70\n0x7ffac8\n0x7ffb3f"]
    BB71["Block 71\n0x7ffb40\n0x7ffb5f"]
    BB72["Block 72\n0x7ffb60\n0x7ffb77"]
    BB73["Block 73\n0x7ffb78\n0x7ffb7b"]
    BB74["Block 74\n0x7ffb7c\n0x7ffc67"]
    BB75["Block 75\n0x7ffc68\n0x7ffc7b"]
    BB76["Block 76\n0x7ffc7c\n0x7ffc9b"]
    BB77["Block 77\n0x7ffc9c\n0x7ffcb3"]
    BB78["Block 78\n0x7ffcb4\n0x7ffcbf"]
    BB79["Block 79\n0x7ffcc0\n0x7ffcc7"]
    BB80["Block 80\n0x7ffcc8\n0x7ffcd7"]
    BB81["Block 81\n0x7ffcd8\n0x7ffcff"]
    BB82["Block 82\n0x7ffd00\n0x7ffd3b"]
    BB83["Block 83\n0x7ffd3c\n0x7ffd8f"]
    BB84["Block 84\n0x7ffd90\n0x7ffdaf"]
    BB85["Block 85\n0x7ffdb0\n0x7ffdd3"]
    BB86["Block 86\n0x7ffdd4\n0x7ffddb"]
    BB87["Block 87\n0x7ffddc\n0x7ffe13"]
    BB88["Block 88\n0x7ffe14\n0x7ffe53"]
    BB89["Block 89\n0x7ffe54\n0x7ffe5b"]
    BB90["Block 90\n0x7ffe5c\n0x7ffe63"]
    BB91["Block 91\n0x7ffe64\n0x7ffe73"]
    BB92["Block 92\n0x7ffe74\n0x7ffe7f"]
    BB93["Block 93\n0x7ffe80\n0x7ffe8b"]
    BB94["Block 94\n0x7ffe8c\n0x7ffeb3"]
    BB95["Block 95\n0x7ffeb4\n0x7ffebf"]
    BB96["Block 96\n0x7ffec0\n0x7ffeef"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB94
    BB2 -->|"CONDITIONAL JUMP"| BB95
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB93
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB94
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB94
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB94
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB94
    BB34 -->|"CONDITIONAL JUMP"| BB94
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"COMPUTED JUMP"| BB37
    BB36 -->|"COMPUTED JUMP"| BB44
    BB36 -->|"COMPUTED JUMP"| BB48
    BB36 -->|"COMPUTED JUMP"| BB94
    BB36 -->|"COMPUTED JUMP"| BB66
    BB36 -->|"COMPUTED JUMP"| BB70
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB94
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB89
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB88
    BB48 -->|"CONDITIONAL JUMP"| BB86
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB52
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB73
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB74
    BB66 -->|"CONDITIONAL JUMP"| BB94
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB94
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB94
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB43
    BB70 -->|"CONDITIONAL JUMP"| BB94
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB1
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB94
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB94
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB2
    BB95 -->|"FALL THROUGH"| BB96
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ff218 | 0x7ff2ff | 58 |
| 1 | 0x7ff300 | 0x7ff30b | 3 |
| 2 | 0x7ff30c | 0x7ff317 | 3 |
| 3 | 0x7ff318 | 0x7ff32b | 5 |
| 4 | 0x7ff32c | 0x7ff337 | 3 |
| 5 | 0x7ff338 | 0x7ff343 | 3 |
| 6 | 0x7ff344 | 0x7ff34f | 3 |
| 7 | 0x7ff350 | 0x7ff35f | 4 |
| 8 | 0x7ff360 | 0x7ff367 | 2 |
| 9 | 0x7ff368 | 0x7ff36b | 1 |
| 10 | 0x7ff36c | 0x7ff377 | 3 |
| 11 | 0x7ff378 | 0x7ff38f | 6 |
| 12 | 0x7ff390 | 0x7ff3a3 | 5 |
| 13 | 0x7ff3a4 | 0x7ff3bb | 6 |
| 14 | 0x7ff3bc | 0x7ff3cb | 4 |
| 15 | 0x7ff3cc | 0x7ff3db | 4 |
| 16 | 0x7ff3dc | 0x7ff3eb | 4 |
| 17 | 0x7ff3ec | 0x7ff3f7 | 3 |
| 18 | 0x7ff3f8 | 0x7ff413 | 7 |
| 19 | 0x7ff414 | 0x7ff43b | 10 |
| 20 | 0x7ff43c | 0x7ff45f | 9 |
| 21 | 0x7ff460 | 0x7ff477 | 6 |
| 22 | 0x7ff478 | 0x7ff4eb | 29 |
| 23 | 0x7ff4ec | 0x7ff4f7 | 3 |
| 24 | 0x7ff4f8 | 0x7ff617 | 72 |
| 25 | 0x7ff618 | 0x7ff627 | 4 |
| 26 | 0x7ff628 | 0x7ff63b | 5 |
| 27 | 0x7ff63c | 0x7ff63f | 1 |
| 28 | 0x7ff640 | 0x7ff647 | 2 |
| 29 | 0x7ff648 | 0x7ff65f | 6 |
| 30 | 0x7ff660 | 0x7ff667 | 2 |
| 31 | 0x7ff668 | 0x7ff68f | 10 |
| 32 | 0x7ff690 | 0x7ff6ab | 7 |
| 33 | 0x7ff6ac | 0x7ff6b3 | 2 |
| 34 | 0x7ff6b4 | 0x7ff6bf | 3 |
| 35 | 0x7ff6c0 | 0x7ff6cf | 4 |
| 36 | 0x7ff6d0 | 0x7ff6d3 | 1 |
| 37 | 0x7ff6d4 | 0x7ff71b | 18 |
| 38 | 0x7ff71c | 0x7ff767 | 19 |
| 39 | 0x7ff768 | 0x7ff76f | 2 |
| 40 | 0x7ff770 | 0x7ff79f | 12 |
| 41 | 0x7ff7a0 | 0x7ff7ab | 3 |
| 42 | 0x7ff7ac | 0x7ff7bf | 5 |
| 43 | 0x7ff7c0 | 0x7ff7c7 | 2 |
| 44 | 0x7ff7c8 | 0x7ff81f | 22 |
| 45 | 0x7ff820 | 0x7ff83f | 8 |
| 46 | 0x7ff840 | 0x7ff847 | 2 |
| 47 | 0x7ff848 | 0x7ff87f | 14 |
| 48 | 0x7ff880 | 0x7ff88f | 4 |
| 49 | 0x7ff890 | 0x7ff8a3 | 5 |
| 50 | 0x7ff8a4 | 0x7ff8bb | 6 |
| 51 | 0x7ff8bc | 0x7ff94f | 37 |
| 52 | 0x7ff950 | 0x7ff95b | 3 |
| 53 | 0x7ff95c | 0x7ff963 | 2 |
| 54 | 0x7ff964 | 0x7ff997 | 13 |
| 55 | 0x7ff998 | 0x7ff9a7 | 4 |
| 56 | 0x7ff9a8 | 0x7ff9ab | 1 |
| 57 | 0x7ff9ac | 0x7ff9b3 | 2 |
| 58 | 0x7ff9b4 | 0x7ff9bb | 2 |
| 59 | 0x7ff9bc | 0x7ff9cf | 5 |
| 60 | 0x7ff9d0 | 0x7ff9e3 | 5 |
| 61 | 0x7ff9e4 | 0x7ffa3f | 23 |
| 62 | 0x7ffa40 | 0x7ffa47 | 2 |
| 63 | 0x7ffa48 | 0x7ffa5f | 6 |
| 64 | 0x7ffa60 | 0x7ffa7f | 8 |
| 65 | 0x7ffa80 | 0x7ffa8f | 4 |
| 66 | 0x7ffa90 | 0x7ffa9b | 3 |
| 67 | 0x7ffa9c | 0x7ffaa3 | 2 |
| 68 | 0x7ffaa4 | 0x7ffaab | 2 |
| 69 | 0x7ffaac | 0x7ffac7 | 7 |
| 70 | 0x7ffac8 | 0x7ffb3f | 30 |
| 71 | 0x7ffb40 | 0x7ffb5f | 8 |
| 72 | 0x7ffb60 | 0x7ffb77 | 6 |
| 73 | 0x7ffb78 | 0x7ffb7b | 1 |
| 74 | 0x7ffb7c | 0x7ffc67 | 59 |
| 75 | 0x7ffc68 | 0x7ffc7b | 5 |
| 76 | 0x7ffc7c | 0x7ffc9b | 8 |
| 77 | 0x7ffc9c | 0x7ffcb3 | 6 |
| 78 | 0x7ffcb4 | 0x7ffcbf | 3 |
| 79 | 0x7ffcc0 | 0x7ffcc7 | 2 |
| 80 | 0x7ffcc8 | 0x7ffcd7 | 4 |
| 81 | 0x7ffcd8 | 0x7ffcff | 10 |
| 82 | 0x7ffd00 | 0x7ffd3b | 15 |
| 83 | 0x7ffd3c | 0x7ffd8f | 21 |
| 84 | 0x7ffd90 | 0x7ffdaf | 8 |
| 85 | 0x7ffdb0 | 0x7ffdd3 | 9 |
| 86 | 0x7ffdd4 | 0x7ffddb | 2 |
| 87 | 0x7ffddc | 0x7ffe13 | 14 |
| 88 | 0x7ffe14 | 0x7ffe53 | 16 |
| 89 | 0x7ffe54 | 0x7ffe5b | 2 |
| 90 | 0x7ffe5c | 0x7ffe63 | 2 |
| 91 | 0x7ffe64 | 0x7ffe73 | 4 |
| 92 | 0x7ffe74 | 0x7ffe7f | 3 |
| 93 | 0x7ffe80 | 0x7ffe8b | 3 |
| 94 | 0x7ffe8c | 0x7ffeb3 | 10 |
| 95 | 0x7ffeb4 | 0x7ffebf | 3 |
| 96 | 0x7ffec0 | 0x7ffeef | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 22 | 23 |
| 25 | 26 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 31 | 39 |
| 39 | 40 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 39 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 39 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 71 | 72 |
| 73 | 74 |
| 73 | 75 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 91 | 93 |
| 90 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 94 | 98 |
| 94 | 99 |
| 99 | 100 |
| 99 | 101 |
| 102 | 103 |
| 103 | 104 |
| 39 | 105 |
| 105 | 106 |
| 105 | 107 |
| 107 | 108 |
| 108 | 109 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 39 | 116 |
| 118 | 119 |
| 122 | 123 |
| 122 | 124 |
| 130 | 131 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 39 | — | 6 | 0..5 | 116, 105, 50, 127, 46, 40 | out_edges=6 |
| indirect_branch | 39 | 0x7ff6d0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10001393, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x3251d0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x330730, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

---

[Next part →](CProjectileInfo_Update_0x7ff218_2.md)