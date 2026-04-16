# Function: `Update`

> **Qualified Name:** `CBulletInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc638` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletInfo` |
| **Class** | `CBulletInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 503 |
| **Body Range** | `0x7fc638` .. `0x7fce13` |

## Function Metadata

**Comment:**

BulletInfo.cpp:147
DWARF DIE: 12f7ddf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc638
 * Qualified namespace: CBulletInfo
 * Class / struct (namespace): CBulletInfo
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: CheckForShootingVehicleOccupant @ 0x32c760 | CWeapon
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: AddTyreBurst @ 0x324700 | Fx_c
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: AddBulletImpact @ 0x319b10 | Fx_c
 * CALLEE: InflictDamage @ 0x322d80 | CVehicle
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: ReportBulletHit @ 0x32f610 | CAudioEngine
 * CALLEE: WasGlassHitByBullet @ 0x324190 | CGlass
 * CALLEE: TestSniperCollision @ 0x31d7c0 | CHeli
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType * | eWeaponType
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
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
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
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
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: _func_int * * | _func_int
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
 * TYPE: AnimationId | AnimationId
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* BulletInfo.cpp:147
   DWARF DIE: 12f7ddf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBulletInfo::Update(void)

{
  CVector *dir;
  eWeaponType *peVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  CVector Pos;
  CVector CoorsOfImpact;
  bool bVar5;
  bool8 bVar6;
  uint uVar7;
  eCrimeType CrimeType;
  CPed *pCVar8;
  CAnimBlendAssociation *pCVar9;
  CEntity *pCVar10;
  eWeaponType WeaponUsed;
  CMatrix *pCVar11;
  long lVar12;
  _func_int **pp_Var13;
  CFlags CVar14;
  AnimationId animId;
  float *pfVar15;
  long lVar16;
  float fVar17;
  CVector vecForce;
  CVector local_108;
  RwV3d local_f8;
  RwV3d local_e8;
  CPed *local_d8;
  CColPoint local_d0;
  
                    /* Unresolved local var: bool bHit@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vecEndCoord@[???]
                       Unresolved local var: CVector vecStartCoord@[???]
                       Unresolved local var: CPed * pHitPed@[???] */
  local_d8 = (CPed *)0x0;
  lVar16 = 0;
  dir = &local_d0.m_vecNormal;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CBulletInfo * pBullet@[???] */
    pCVar8 = *(CPed **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16);
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((pCVar8 != (CPed *)0x0) &&
        (((byte)(pCVar8->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
       (bVar5 = CPed::IsPointerValid(pCVar8), !bVar5)) {
      *(undefined8 *)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16) = 0;
    }
    if ((&gaBulletInfo[0].m_bBulletActive)[lVar16] != false) {
      fVar17 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
      if (*(float *)((long)&gaBulletInfo[0].m_fTimeExpires + lVar16) < fVar17) {
        (&gaBulletInfo[0].m_bBulletActive)[lVar16] = false;
      }
      pfVar15 = (float *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.x + lVar16);
      local_e8.x = pfVar15[0];
      local_e8.y = pfVar15[1];
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar17 = CTimer::ms_fTimeStep * 0.5;
      local_e8.z = *(float *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.z + lVar16);
      local_f8.x = *pfVar15 +
                   fVar17 * *(float *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.x + lVar16);
      local_f8.y = *(float *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.y + lVar16) +
                   *(float *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.y + lVar16) * fVar17;
      local_f8.z = *(float *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.z + lVar16) +
                   *(float *)((long)&gaBulletInfo[0].m_vecVelocity.super_RwV3d.z + lVar16) * fVar17;
      if (((-3000.0 < local_f8.x) && (local_f8.x < 3000.0)) &&
         ((-3000.0 < local_f8.y && (local_f8.y < 3000.0)))) {
        CWorld::pIgnoreEntity = *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16);
        CWorld::bIncludeDeadPeds = '\x01';
        CWorld::bIncludeCarTyres = '\x01';
        CWorld::bIncludeBikers = '\x01';
        bVar5 = CWorld::ProcessLineOfSight
                          ((CVector *)&local_e8,(CVector *)&local_f8,&local_d0,(CEntity **)&local_d8
                           ,true,true,true,true,true,false,false,true);
        if (bVar5) {
          CWeapon::CheckForShootingVehicleOccupant
                    ((CEntity **)&local_d8,&local_d0,
                     *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16),
                     (CVector *)&local_e8,(CVector *)&local_f8);
          pCVar8 = local_d8;
          bVar2 = (byte)(local_d8->super_CPhysical).super_CEntity.m_info & 7;
          if (bVar2 == 2) {
            pCVar10 = *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
            if (((pCVar10 == (CEntity *)0x0) || (((byte)pCVar10->m_info & 7) != 3)) ||
               (*(CPed **)&pCVar10[3].RandomSeed != local_d8)) {
              if (local_d0.m_dataB.m_nPieceType - 0xd < 4) {
                (*(local_d8->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2d])
                          (local_d8,(ulong)(uint)local_d0.m_dataB.m_nPieceType,1);
                Fx_c::AddTyreBurst(&g_fx,&local_d0.m_vecPosition,dir);
              }
              else {
                peVar1 = (eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16);
                Pos.super_RwV3d.y = local_d0.m_vecPosition.super_RwV3d.y;
                Pos.super_RwV3d.x = local_d0.m_vecPosition.super_RwV3d.x;
                Pos.super_RwV3d.z = local_d0.m_vecPosition.super_RwV3d.z;
                CVehicle::InflictDamage
                          ((CVehicle *)local_d8,pCVar10,*peVar1,
                           (float)(int)*(short *)((long)&gaBulletInfo[0].m_nBulletDamage + lVar16),
                           Pos);
                if (*peVar1 == WEAPONTYPE_FLAMETHROWER) {
                  CFireManager::StartFire
                            (&gFireManager,(CEntity *)local_d8,
                             *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16),0.8,
                             '\x01',7000,'d');
                }
                else {
                  bVar5 = CCamera::IsSphereVisible(&TheCamera,&local_d0.m_vecPosition,1.0);
                  if (bVar5) {
                    /* Begin: lexical_block_0_0_11
                       Unresolved local var: float lightMult@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    fVar17 = ((float)(local_d0.m_dataB.m_lighting & 0xf) * 0.5) / 15.0;
                    Fx_c::AddBulletImpact
                              (&g_fx,&local_d0.m_vecPosition,dir,
                               (uint)local_d0.m_dataB.m_nSurfaceType,8,
                               (fVar17 - fVar17 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                               (((float)(local_d0.m_dataB.m_lighting >> 4) * 0.5) / 15.0) *
                               CCustomBuildingDNPipeline::m_fDNBalanceParam);
                  }
                }
              }
            }
          }
          else if (bVar2 == 3) {
            if (((local_d8->m_nPedState & ~PED_IDLE) != PED_DIE) &&
               (local_d8 != *(CPed **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16))) {
                    /* Begin: lexical_block_0_0_6 - Disjoint
                       Unresolved local var: CVector2D vec2DHit@[???]
                       Unresolved local var: uint8 nDirn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar11 = (local_d8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar3 = &(local_d8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar11 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar11->tx;
              }
              local_108.super_RwV3d.x =
                   (pCVar3->m_translate).super_RwV3d.x - local_d0.m_vecPosition.super_RwV3d.x;
              local_108.super_RwV3d.y =
                   (pCVar3->m_translate).super_RwV3d.y - local_d0.m_vecPosition.super_RwV3d.y;
              uVar7 = CPed::GetLocalDirection(local_d8,(CVector2D *)&local_108);
              CWeapon::GenerateDamageEvent
                        (pCVar8,*(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16),
                         *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16),
                         (int)*(short *)((long)&gaBulletInfo[0].m_nBulletDamage + lVar16),
                         (uint)local_d0.m_dataB.m_nPieceType,uVar7 & 0xff);
              if (pCVar8->m_nPedType == 6) {
                CrimeType = CRIME_SHOOT_COP;
              }
              else {
                CrimeType = CRIME_SHOOT_PED;
              }
              CCrime::ReportCrime(CrimeType,(CEntity *)local_d8,
                                  *(CPed **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16));
              local_f8.y = local_d0.m_vecPosition.super_RwV3d.y;
              local_f8.x = local_d0.m_vecPosition.super_RwV3d.x;
              local_f8.z = local_d0.m_vecPosition.super_RwV3d.z;
            }
            bVar6 = CLocalisation::Blood();
            if (bVar6 != '\0') {
              Fx_c::AddBlood(&g_fx,&local_d0.m_vecPosition,dir,8,
                             (pCVar8->super_CPhysical).m_lightingFromCollision);
              if (pCVar8->m_nPedState == PED_DEAD) {
                    /* Begin: lexical_block_0_0_8
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
                pCVar9 = RpAnimBlendClumpGetFirstAssociation
                                   ((RpClump *)(pCVar8->super_CPhysical).super_CEntity.m_pRwObject,
                                    0x800);
                animId = ANIM_STD_HIT_FLOOR;
                if (pCVar9 != (CAnimBlendAssociation *)0x0) {
                  animId = ANIM_STD_HIT_FLOOR_FRONT;
                }
                pCVar9 = CAnimManager::BlendAnimation
                                   ((RpClump *)(pCVar8->super_CPhysical).super_CEntity.m_pRwObject,
                                    ANIM_STD_PED,animId,8.0);
                if (pCVar9 != (CAnimBlendAssociation *)0x0) {
                  CAnimBlendAssociation::SetCurrentTime(pCVar9,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                  pCVar9->m_bitsFlag = pCVar9->m_bitsFlag & 0xfff6 | 1;
                }
              }
              local_f8.y = local_d0.m_vecPosition.super_RwV3d.y;
              local_f8.x = local_d0.m_vecPosition.super_RwV3d.x;
              local_f8.z = local_d0.m_vecPosition.super_RwV3d.z;
            }
          }
          else {
            bVar5 = CCamera::IsSphereVisible(&TheCamera,&local_d0.m_vecPosition,1.0);
            if (bVar5) {
                    /* Begin: lexical_block_0_0_12
                       Unresolved local var: float lightMult@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
              fVar17 = ((float)(local_d0.m_dataB.m_lighting & 0xf) * 0.5) / 15.0;
              Fx_c::AddBulletImpact
                        (&g_fx,&local_d0.m_vecPosition,dir,(uint)local_d0.m_dataB.m_nSurfaceType,8,
                         (fVar17 - fVar17 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                         (((float)(local_d0.m_dataB.m_lighting >> 4) * 0.5) / 15.0) *
                         CCustomBuildingDNPipeline::m_fDNBalanceParam);
            }
            pCVar8 = local_d8;
            pCVar10 = *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
            if (((pCVar10 == (CEntity *)0x0) || (((byte)pCVar10->m_info & 7) != 3)) ||
               (*(CPed **)&pCVar10[3].RandomSeed != local_d8)) {
              bVar2 = (byte)(local_d8->super_CPhysical).super_CEntity.m_info & 7;
              if (bVar2 == 1) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                if (((pCVar10 != (CEntity *)0x0) && (((byte)pCVar10->m_info & 7) == 3)) &&
                   (pp_Var13 = pCVar10[0xe].super_CPlaceable._vptr_CPlaceable,
                   pp_Var13 != (_func_int **)0x0)) {
                  *(int *)(pp_Var13 + 0x18) =
                       (int)(local_d8->super_CPhysical).super_CEntity.m_nModelIndex;
                }
              }
              else if (bVar2 == 4) {
                    /* Begin: lexical_block_0_0_15 - Disjoint
                       Unresolved local var: CObject * pObj@[???] */
                if ((byte)(local_d8->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                          m_BankSlotID < 200) {
                  if (((*(byte *)&(local_d8->super_CPhysical).m_nPhysicalFlags >> 2 & 1) == 0) &&
                     (lVar12 = *(long *)&(local_d8->m_PedAudioEntity).super_CAEAudioEntity.
                                         ScratchSound.m_ClientVariable,
                     *(float *)(lVar12 + 0x18) < 99.9)) {
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                    CVar14 = (local_d8->super_CPhysical).super_CEntity.m_nFlags;
                    if ((((ulong)CVar14 & 0x40004) != 0) && (*(float *)(lVar12 + 0x14) <= 0.0)) {
                      (*(local_d8->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
                        [5])(local_d8,0);
                      CPhysical::AddToMovingList(&pCVar8->super_CPhysical);
                      CVar14 = (pCVar8->super_CPhysical).super_CEntity.m_nFlags;
                    }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                    if (((ulong)CVar14 & 0x40004) == 0) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                      vecForce.super_RwV3d.x = local_d0.m_vecNormal.super_RwV3d.x * -7.5;
                      vecForce.super_RwV3d.y = local_d0.m_vecNormal.super_RwV3d.y * -7.5;
                      vecForce.super_RwV3d.z = local_d0.m_vecNormal.super_RwV3d.z * -7.5;
                      CPhysical::ApplyMoveForce(&pCVar8->super_CPhysical,vecForce);
                    }
                    goto LAB_007fcc98;
                  }
                }
                else {
                  lVar12 = *(long *)&(local_d8->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                                     m_ClientVariable;
                  iVar4 = *(int *)(lVar12 + 0x4c);
                  if (iVar4 == 2) {
                    WeaponUsed = *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16);
                    fVar17 = *(float *)(lVar12 + 0x38) * 151.0;
                  }
                  else {
                    if (iVar4 != 1) goto LAB_007fcc98;
                    WeaponUsed = *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16);
                    fVar17 = 151.0;
                  }
                  CObject::ObjectDamage
                            ((CObject *)local_d8,fVar17,&local_d0.m_vecPosition,dir,pCVar10,
                             WeaponUsed);
LAB_007fcc98:
                  pCVar10 = *(CEntity **)((long)&gaBulletInfo[0].m_pEntBulletOwner + lVar16);
                }
                CObject::ObjectDamage
                          ((CObject *)pCVar8,50.0,&local_d0.m_vecPosition,dir,pCVar10,
                           *(eWeaponType *)((long)&gaBulletInfo[0].m_eBulletType + lVar16));
              }
            }
          }
          if (*(int *)((long)&gaBulletInfo[0].m_eBulletType + lVar16) == 0x22) {
                    /* Begin: lexical_block_0_0_19
                       Unresolved local var: CVector vBulletPath@[???]
                       Unresolved local var: float fDotP@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_108.super_RwV3d.x = local_f8.x - local_e8.x;
            local_108.super_RwV3d.y = local_f8.y - local_e8.y;
            local_108.super_RwV3d.z = local_f8.z - local_e8.z;
            CVector::Normalise(&local_108);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar17 = local_108.super_RwV3d.y * local_d0.m_vecNormal.super_RwV3d.y +
                     local_d0.m_vecNormal.super_RwV3d.x * local_108.super_RwV3d.x +
                     local_108.super_RwV3d.z * local_d0.m_vecNormal.super_RwV3d.z;
            if (fVar17 < 0.0) {
                    /* Begin: lexical_block_0_0_19_2
                       Unresolved local var: float fAngleOfIncidence@[???] */
              fVar17 = asinf(-fVar17);
              CAudioEngine::ReportBulletHit
                        (&AudioEngine,(CEntity *)local_d8,local_d0.m_dataB.m_nSurfaceType,
                         &local_d0.m_vecPosition,(fVar17 * 180.0) / 3.1415927);
            }
          }
          CoorsOfImpact.super_RwV3d.y = local_d0.m_vecPosition.super_RwV3d.y;
          CoorsOfImpact.super_RwV3d.x = local_d0.m_vecPosition.super_RwV3d.x;
          CoorsOfImpact.super_RwV3d.z = local_d0.m_vecPosition.super_RwV3d.z;
          CGlass::WasGlassHitByBullet((CEntity *)local_d8,CoorsOfImpact);
        }
        CWorld::bIncludeDeadPeds = '\0';
        CWorld::bIncludeCarTyres = '\0';
        CWorld::bIncludeBikers = '\0';
        CWorld::pIgnoreEntity = (CEntity *)0x0;
        if (*(int *)((long)&gaBulletInfo[0].m_eBulletType + lVar16) == 0x22) {
          PlayerSniperBulletStart.super_RwV3d.z =
               *(RwReal *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.z + lVar16);
          PlayerSniperBulletStart.super_RwV3d.x = pfVar15[0];
          PlayerSniperBulletStart.super_RwV3d.y = pfVar15[1];
          PlayerSniperBulletEnd.super_RwV3d.z = local_f8.z;
          PlayerSniperBulletEnd.super_RwV3d.x = local_f8.x;
          PlayerSniperBulletEnd.super_RwV3d.y = local_f8.y;
          CHeli::TestSniperCollision(&PlayerSniperBulletStart,&PlayerSniperBulletEnd);
        }
        *(RwReal *)((long)&gaBulletInfo[0].m_vecPosition.super_RwV3d.z + lVar16) = local_f8.z;
        pfVar15[0] = local_f8.x;
        pfVar15[1] = local_f8.y;
        if (local_d8 == (CPed *)0x0) goto LAB_007fcdd8;
      }
      (&gaBulletInfo[0].m_bBulletActive)[lVar16] = false;
    }
LAB_007fcdd8:
    lVar16 = lVar16 + 0x38;
    if (lVar16 == 0x1c0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc674` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fc6d0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x43170000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7fc6e4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7fc6f4` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fc6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fc700` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7fc700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7fc700` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7fc704` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7fc704` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fc704` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fc704` | **INT_ADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e80, 8), (register, 0x40d8, 8)` | Integer addition |
| 38 | `0x7fc704` | **CAST** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000868, 8)` | Type cast without changing bit representation |
| 39 | `0x7fc704` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e88, 8)` | Type cast without changing bit representation |
| 40 | `0x7fc708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7fc708` | **CBRANCH** | `` | `(ram, 0x7fc730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7fc70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x7fc70c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fc70c` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fc70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fc710` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e90, 1), (const, 0x7, 1)` | Bitwise AND |
| 47 | `0x7fc710` | **CAST** | `(unique, 0x10000e90, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x7fc714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 49 | `0x7fc718` | **CBRANCH** | `` | `(ram, 0x7fc730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7fc71c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x7fc71c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7fc71c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fc71c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fc71c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7fc71c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7fc71c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7fc71c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7fc71c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7fc71c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7fc728` | **CBRANCH** | `` | `(ram, 0x7fc730, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7fc728` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 81 | `0x7fc72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x7fc72c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7fc72c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7fc72c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7fc72c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7fc72c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7fc72c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7fc72c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7fc72c` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7fc72c` | **INT_ADD** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000e91, 8), (register, 0x40d8, 8)` | Integer addition |
| 96 | `0x7fc72c` | **CAST** | `(unique, 0x10000e91, 8)` | `(unique, 0x10000880, 8)` | Type cast without changing bit representation |
| 97 | `0x7fc72c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e99, 8)` | Type cast without changing bit representation |
| 98 | `0x7fc730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7fc730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7fc730` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7fc730` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7fc730` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x100003f0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7fc730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000898, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7fc734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x7fc734` | **CBRANCH** | `` | `(ram, 0x7fcdd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7fc740` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7fc740` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7fc740` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100003e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fc740` | **INT_ADD** | `(unique, 0x10000ea9, 8)` | `(unique, 0x10000ea1, 8), (register, 0x40d8, 8)` | Integer addition |
| 136 | `0x7fc740` | **CAST** | `(unique, 0x10000ea1, 8)` | `(unique, 0x100008b0, 8)` | Type cast without changing bit representation |
| 137 | `0x7fc740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea9, 8)` | Type cast without changing bit representation |
| 138 | `0x7fc744` | **CALLOTHER** | `(unique, 0x10000eb1, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x7fc744` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000eb1, 4)` | Type cast without changing bit representation |
| 140 | `0x7fc748` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 141 | `0x7fc74c` | **CBRANCH** | `` | `(ram, 0x7fc754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7fc750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x7fc750` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7fc750` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7fc750` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7fc750` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7fc750` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7fc750` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7fc750` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7fc750` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000400, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7fc750` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008c8, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7fc754` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7fc754` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7fc754` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000420, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7fc754` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x100008e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7fc754` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7fc754` | **INT_ADD** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000eb5, 8), (register, 0x40d8, 8)` | Integer addition |
| 173 | `0x7fc754` | **PTRADD** | `(unique, 0x10000e2a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7fc754` | **PTRADD** | `(unique, 0x10000e32, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7fc754` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 176 | `0x7fc754` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2a, 8)` | Load value from memory address |
| 177 | `0x7fc754` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e32, 8)` | Load value from memory address |
| 178 | `0x7fc754` | **CAST** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000c7a, 8)` | Type cast without changing bit representation |
| 179 | `0x7fc754` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000ebd, 8)` | Type cast without changing bit representation |
| 180 | `0x7fc75c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x7fc75c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7fc75c` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x10000440, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000480, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0x10000ae9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7fc75c` | **INT_ADD** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000ec5, 8), (register, 0x40d8, 8)` | Integer addition |
| 190 | `0x7fc75c` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7fc75c` | **INT_ADD** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000ed5, 8), (register, 0x40d8, 8)` | Integer addition |
| 192 | `0x7fc75c` | **CAST** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 193 | `0x7fc75c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000ecd, 8)` | Type cast without changing bit representation |
| 194 | `0x7fc75c` | **CAST** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ca2, 8)` | Type cast without changing bit representation |
| 195 | `0x7fc75c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000edd, 8)` | Type cast without changing bit representation |
| 196 | `0x7fc760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 197 | `0x7fc760` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x7fc760` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7fc760` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000430, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7fc760` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000928, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7fc760` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000b09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7fc760` | **INT_ADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee5, 8), (register, 0x40d8, 8)` | Integer addition |
| 203 | `0x7fc760` | **CAST** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000cba, 8)` | Type cast without changing bit representation |
| 204 | `0x7fc760` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000eed, 8)` | Type cast without changing bit representation |
| 205 | `0x7fc764` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 206 | `0x7fc768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x7fc768` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7fc768` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x10000450, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7fc768` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7fc768` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0x10000b19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7fc768` | **INT_ADD** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000ef5, 8), (register, 0x40d8, 8)` | Integer addition |
| 212 | `0x7fc768` | **CAST** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 213 | `0x7fc768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000efd, 8)` | Type cast without changing bit representation |
| 214 | `0x7fc770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 215 | `0x7fc770` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x7fc774` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 217 | `0x7fc774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7fc774` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x10000490, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x100004a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000970, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(unique, 0x10000b29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7fc774` | **INT_ADD** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000f05, 8), (register, 0x40d8, 8)` | Integer addition |
| 226 | `0x7fc774` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000b39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7fc774` | **INT_ADD** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000f15, 8), (register, 0x40d8, 8)` | Integer addition |
| 228 | `0x7fc774` | **CAST** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000cea, 8)` | Type cast without changing bit representation |
| 229 | `0x7fc774` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f0d, 8)` | Type cast without changing bit representation |
| 230 | `0x7fc774` | **CAST** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000d02, 8)` | Type cast without changing bit representation |
| 231 | `0x7fc774` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f1d, 8)` | Type cast without changing bit representation |
| 232 | `0x7fc780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 233 | `0x7fc780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x7fc784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 235 | `0x7fc784` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x7fc788` | **PIECE** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)` | Concatenate two values into a larger one |
| 237 | `0x7fc788` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 238 | `0x7fc788` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 239 | `0x7fc790` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 240 | `0x7fc790` | **CBRANCH** | `` | `(ram, 0x7fcdd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7fc794` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 242 | `0x7fc798` | **CBRANCH** | `` | `(ram, 0x7fcdd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7fc7a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 244 | `0x7fc7a0` | **CBRANCH** | `` | `(ram, 0x7fcdd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7fc7a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 246 | `0x7fc7a8` | **CBRANCH** | `` | `(ram, 0x7fcdd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7fc7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x7fc7b0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7fc7b0` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7fc7b0` | **INT_ADD** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f25, 8), (register, 0x40d8, 8)` | Integer addition |
| 251 | `0x7fc7b0` | **CAST** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 252 | `0x7fc7b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000f2d, 8)` | Type cast without changing bit representation |
| 253 | `0x7fc7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7fc7b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7fc7bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7fc7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7fc7d4` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 258 | `0x7fc7d8` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x7fc7dc` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x7fc7f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000f35, 8), (unique, 0x10000f3d, 8),...` | Direct function call |
| 261 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7fc7f8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7fc7f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7fc7f8` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7fc7f8` | **CAST** | `(unique, 0x10000f35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x7fc7f8` | **CAST** | `(unique, 0x10000f3d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 291 | `0x7fc7f8` | **CAST** | `(unique, 0x10000f45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x7fc7fc` | **CBRANCH** | `` | `(ram, 0x7fcd58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 293 | `0x7fc800` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 294 | `0x7fc800` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7fc800` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7fc800` | **INT_ADD** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (register, 0x40d8, 8)` | Integer addition |
| 297 | `0x7fc800` | **CAST** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 298 | `0x7fc800` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000f55, 8)` | Type cast without changing bit representation |
| 299 | `0x7fc804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7fc808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7fc80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7fc810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7fc814` | **CALL** | `` | `(ram, 0x32c760, 8), (unique, 0x10000f5d, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 304 | `0x7fc814` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7fc814` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7fc814` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7fc814` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7fc814` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7fc814` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7fc814` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7fc814` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7fc814` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7fc814` | **COPY** | `(unique, 0x10000e5c, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 333 | `0x7fc814` | **CAST** | `(unique, 0x10000f5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 334 | `0x7fc814` | **CAST** | `(unique, 0x10000f65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 335 | `0x7fc814` | **CAST** | `(unique, 0x10000f6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 336 | `0x7fc81c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x7fc81c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7fc81c` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7fc81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b49, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7fc820` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f75, 1), (const, 0x7, 1)` | Bitwise AND |
| 341 | `0x7fc820` | **CAST** | `(unique, 0x10000f75, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 342 | `0x7fc824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 343 | `0x7fc828` | **CBRANCH** | `` | `(ram, 0x7fc8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7fc82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 345 | `0x7fc830` | **CBRANCH** | `` | `(ram, 0x7fc924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7fc834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x7fc834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7fc838` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 349 | `0x7fc83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 350 | `0x7fc840` | **CBRANCH** | `` | `(ram, 0x7fcb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7fc844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x7fc844` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7fc844` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7fc844` | **INT_ADD** | `(unique, 0x100010da, 8)` | `(unique, 0x100010d2, 8), (register, 0x40d8, 8)` | Integer addition |
| 355 | `0x7fc844` | **CAST** | `(unique, 0x100010d2, 8)` | `(unique, 0x100009a0, 8)` | Type cast without changing bit representation |
| 356 | `0x7fc844` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010da, 8)` | Type cast without changing bit representation |
| 357 | `0x7fc848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff28, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 358 | `0x7fc84c` | **CBRANCH** | `` | `(ram, 0x7fcb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7fc850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x7fc850` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7fc850` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7fc850` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7fc850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7fc854` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7fc854` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7fc854` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0x10000b69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7fc854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d2a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7fc85c` | **PTRSUB** | `(unique, 0x100010e2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7fc85c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010e2, 8)` | Type cast without changing bit representation |
| 370 | `0x7fc860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7fc864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x7fc868` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7fc868` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e6c, 8), (unique, 0x10000e74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7fc868` | **COPY** | `(unique, 0x10000e6c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 375 | `0x7fc868` | **COPY** | `(unique, 0x10000e74, 8)` | `(unique, 0x100010ea, 8)` | Direct copy/assignment of a value |
| 376 | `0x7fc868` | **CAST** | `(unique, 0x100010ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 377 | `0x7fc86c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3a, 8)` | Load value from memory address |
| 378 | `0x7fc86c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 379 | `0x7fc86c` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7fc86c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7fc86c` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7fc86c` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7fc86c` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7fc86c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7fc874` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 386 | `0x7fc878` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 387 | `0x7fc880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (stack, 0xffffffffffffff28, 8), (unique, 0x23700, 8)` | Direct function call |
| 388 | `0x7fc880` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7fc880` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7fc880` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7fc880` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7fc880` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7fc880` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7fc880` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7fc880` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7fc880` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7fc884` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7fc884` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7fc884` | **INT_ADD** | `(unique, 0x100010fa, 8)` | `(unique, 0x100010f2, 8), (register, 0x40d8, 8)` | Integer addition |
| 419 | `0x7fc884` | **CAST** | `(unique, 0x100010f2, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 420 | `0x7fc884` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010fa, 8)` | Type cast without changing bit representation |
| 421 | `0x7fc888` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x7fc888` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7fc888` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7fc888` | **INT_ADD** | `(unique, 0x1000110a, 8)` | `(unique, 0x10001102, 8), (register, 0x40d8, 8)` | Integer addition |
| 425 | `0x7fc888` | **CAST** | `(unique, 0x10001102, 8)` | `(unique, 0x100009b8, 8)` | Type cast without changing bit representation |
| 426 | `0x7fc888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000110a, 8)` | Type cast without changing bit representation |
| 427 | `0x7fc88c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 428 | `0x7fc890` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 429 | `0x7fc890` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7fc890` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x100004b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7fc890` | **INT_ADD** | `(unique, 0x1000111a, 8)` | `(unique, 0x10001112, 8), (register, 0x40d8, 8)` | Integer addition |
| 432 | `0x7fc890` | **CAST** | `(unique, 0x10001112, 8)` | `(unique, 0x100009d0, 8)` | Type cast without changing bit representation |
| 433 | `0x7fc890` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000111a, 8)` | Type cast without changing bit representation |
| 434 | `0x7fc898` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 435 | `0x7fc8a0` | **CALL** | `` | `(ram, 0x319d90, 8), (unique, 0x10000e5c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 436 | `0x7fc8a0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 437 | `0x7fc8a0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff54, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7fc8a0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7fc8a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7fc8a0` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7fc8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x7fc8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7fc8ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x7fc8ac` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7fc8ac` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7fc8ac` | **INT_ADD** | `(unique, 0x1000112a, 8)` | `(unique, 0x10001122, 8), (register, 0x40d8, 8)` | Integer addition |
| 472 | `0x7fc8ac` | **CAST** | `(unique, 0x10001122, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 473 | `0x7fc8ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000112a, 8)` | Type cast without changing bit representation |
| 474 | `0x7fc8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 475 | `0x7fc8b4` | **CBRANCH** | `` | `(ram, 0x7fcb28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x7fc8b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 477 | `0x7fc8bc` | **BRANCH** | `` | `(ram, 0x7fcb2c, 1)` | Unconditional jump to target address |
| 478 | `0x7fc8c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x7fc8c0` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7fc8c0` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7fc8c0` | **INT_ADD** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000f76, 8), (register, 0x40d8, 8)` | Integer addition |
| 482 | `0x7fc8c0` | **CAST** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000a00, 8)` | Type cast without changing bit representation |
| 483 | `0x7fc8c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000f7e, 8)` | Type cast without changing bit representation |
| 484 | `0x7fc8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x7fc8c4` | **CBRANCH** | `` | `(ram, 0x7fc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7fc8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 487 | `0x7fc8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7fc8cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f86, 1), (const, 0x7, 1)` | Bitwise AND |
| 489 | `0x7fc8cc` | **CAST** | `(unique, 0x10000f86, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 490 | `0x7fc8d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 491 | `0x7fc8d4` | **CBRANCH** | `` | `(ram, 0x7fc8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7fc8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f87, 8)` | Load value from memory address |
| 493 | `0x7fc8d8` | **PTRADD** | `(unique, 0x10000658, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7fc8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000658, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7fc8d8` | **CAST** | `(unique, 0x10000f87, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 496 | `0x7fc8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff28, 8)` | Integer inequality comparison (!=) |
| 497 | `0x7fc8e0` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7fc8e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 499 | `0x7fc8e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff54, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x7fc8f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 501 | `0x7fc8f0` | **CBRANCH** | `` | `(ram, 0x7fca18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 502 | `0x7fc8f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dfa, 8)` | Load value from memory address |
| 503 | `0x7fc8f4` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7fc8f4` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7fc8f4` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7fc8f4` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7fc900` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 508 | `0x7fc904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x7fc904` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7fc908` | **CALLIND** | `` | `(register, 0x4048, 8), (stack, 0xffffffffffffff28, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 511 | `0x7fc908` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7fc908` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7fc908` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7fc908` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7fc908` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7fc908` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7fc908` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7fc908` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7fc908` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7fc918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7fc91c` | **CALL** | `` | `(ram, 0x324700, 8), (unique, 0x100002c0, 8), (unique, 0x10000fdf, 8),...` | Direct function call |
| 541 | `0x7fc91c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7fc91c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7fc91c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7fc91c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7fc91c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7fc91c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7fc91c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7fc91c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7fc91c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7fc91c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7fc91c` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x7fc920` | **BRANCH** | `` | `(ram, 0x7fccb0, 1)` | Unconditional jump to target address |
| 572 | `0x7fc92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7fc934` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100002e8, 8), (unique, 0x10000fe7, 8),...` | Direct function call |
| 574 | `0x7fc934` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7fc934` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7fc934` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7fc934` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7fc934` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7fc934` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7fc934` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7fc934` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7fc934` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7fc934` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7fc934` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 604 | `0x7fc938` | **CBRANCH** | `` | `(ram, 0x7fc994, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 605 | `0x7fc958` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xf, 1)` | Bitwise AND |
| 606 | `0x7fc95c` | **INT_RIGHT** | `(unique, 0x100001a5, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 607 | `0x7fc960` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100002a0, 4)` | P-code operation |
| 608 | `0x7fc960` | **INT_ZEXT** | `(unique, 0x100002a0, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x7fc964` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 610 | `0x7fc964` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001a5, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x7fc968` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 612 | `0x7fc974` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 613 | `0x7fc978` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 614 | `0x7fc97c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 615 | `0x7fc980` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 616 | `0x7fc980` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 617 | `0x7fc984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 618 | `0x7fc984` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x7fc988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7fc990` | **CALL** | `` | `(ram, 0x319b10, 8), (unique, 0x100002c8, 8), (unique, 0x10000fef, 8),...` | Direct function call |
| 621 | `0x7fc990` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xffffffffffffff53, 1)` | Zero-extend integer to a larger bit-width |
| 622 | `0x7fc990` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7fc990` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7fc990` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7fc990` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7fc990` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7fc990` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7fc990` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7fc990` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7fc990` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7fc990` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7fc990` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x7fc994` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7fc994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7fc994` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7fc994` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7fc994` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7fc994` | **INT_ADD** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000ff7, 8), (register, 0x40d8, 8)` | Integer addition |
| 684 | `0x7fc994` | **COPY** | `(unique, 0x10000e64, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 685 | `0x7fc994` | **CAST** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10000a18, 8)` | Type cast without changing bit representation |
| 686 | `0x7fc994` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000fff, 8)` | Type cast without changing bit representation |
| 687 | `0x7fc998` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 688 | `0x7fc998` | **CBRANCH** | `` | `(ram, 0x7fc9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 689 | `0x7fc99c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 690 | `0x7fc99c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7fc9a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001007, 1), (const, 0x7, 1)` | Bitwise AND |
| 692 | `0x7fc9a0` | **CAST** | `(unique, 0x10001007, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 693 | `0x7fc9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 694 | `0x7fc9a8` | **CBRANCH** | `` | `(ram, 0x7fc9bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x7fc9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001008, 8)` | Load value from memory address |
| 696 | `0x7fc9ac` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x7fc9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7fc9ac` | **CAST** | `(unique, 0x10001008, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 699 | `0x7fc9b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff28, 8)` | Integer inequality comparison (!=) |
| 700 | `0x7fc9b8` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x7fc9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 702 | `0x7fc9c0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7fc9c0` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7fc9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b99, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7fc9c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001010, 1), (const, 0x7, 1)` | Bitwise AND |
| 706 | `0x7fc9c4` | **CAST** | `(unique, 0x10001010, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 707 | `0x7fc9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 708 | `0x7fc9cc` | **CBRANCH** | `` | `(ram, 0x7fca80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x7fc9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 710 | `0x7fc9d4` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x7fc9d8` | **LOAD** | `(unique, 0x10000e3a, 2)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 712 | `0x7fc9d8` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7fc9d8` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7fc9d8` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7fc9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7fc9d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e3a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 717 | `0x7fc9dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xc8, 1)` | Unsigned integer less-than (<) |
| 718 | `0x7fc9e0` | **CBRANCH** | `` | `(ram, 0x7fcbe8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7fc9e4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7fc9e4` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7fc9e4` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000bb9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7fc9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d62, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7fc9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000105a, 8)` | Load value from memory address |
| 724 | `0x7fc9e8` | **CAST** | `(unique, 0x1000105a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 725 | `0x7fc9f0` | **INT_ADD** | `(unique, 0x10001062, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer addition |
| 726 | `0x7fc9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x7fc9f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001062, 8)` | Type cast without changing bit representation |
| 728 | `0x7fc9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 729 | `0x7fc9f8` | **CBRANCH** | `` | `(ram, 0x7fcc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x7fc9fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 731 | `0x7fca00` | **CBRANCH** | `` | `(ram, 0x7fcc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x7fca04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 733 | `0x7fca04` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7fca04` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7fca04` | **INT_ADD** | `(unique, 0x1000108a, 8)` | `(unique, 0x10001082, 8), (register, 0x40d8, 8)` | Integer addition |
| 736 | `0x7fca04` | **CAST** | `(unique, 0x10001082, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 737 | `0x7fca04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000108a, 8)` | Type cast without changing bit representation |
| 738 | `0x7fca08` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7fca14` | **BRANCH** | `` | `(ram, 0x7fcc90, 1)` | Unconditional jump to target address |
| 740 | `0x7fca14` | **COPY** | `(unique, 0x10000e7c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 741 | `0x7fca1c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7fca1c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7fca1c` | **INT_ADD** | `(unique, 0x10000f97, 8)` | `(unique, 0x10000f8f, 8), (register, 0x40d8, 8)` | Integer addition |
| 744 | `0x7fca1c` | **CAST** | `(unique, 0x10000f8f, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 745 | `0x7fca1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f97, 8)` | Type cast without changing bit representation |
| 746 | `0x7fca20` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 747 | `0x7fca20` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7fca20` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x100004c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7fca20` | **INT_ADD** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10000f9f, 8), (register, 0x40d8, 8)` | Integer addition |
| 750 | `0x7fca20` | **CAST** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000a30, 8)` | Type cast without changing bit representation |
| 751 | `0x7fca20` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fa7, 8)` | Type cast without changing bit representation |
| 752 | `0x7fca24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 753 | `0x7fca2c` | **PIECE** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000252, 4), (unique, 0x1000024e, 4)` | Concatenate two values into a larger one |
| 754 | `0x7fca2c` | **PIECE** | `(unique, 0x1000024e, 12)` | `(unique, 0x10000256, 4), (unique, 0x1000024e, 8)` | Concatenate two values into a larger one |
| 755 | `0x7fca2c` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 756 | `0x7fca2c` | **COPY** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 757 | `0x7fca2c` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 758 | `0x7fca30` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 759 | `0x7fca34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 760 | `0x7fca3c` | **CALL** | `` | `(ram, 0x322d80, 8), (unique, 0x10000faf, 8), (register, 0x4008, 8), (...` | Direct function call |
| 761 | `0x7fca3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7fca3c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7fca3c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7fca3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7fca3c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7fca3c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7fca3c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7fca3c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7fca3c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7fca3c` | **CAST** | `(unique, 0x10000faf, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 790 | `0x7fca40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 791 | `0x7fca44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 792 | `0x7fca48` | **CBRANCH** | `` | `(ram, 0x7fcaa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x7fca54` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x7fca54` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x7fca54` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7fca54` | **INT_ADD** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000fc7, 8), (register, 0x40d8, 8)` | Integer addition |
| 797 | `0x7fca54` | **CAST** | `(unique, 0x10000fc7, 8)` | `(unique, 0x10000a48, 8)` | Type cast without changing bit representation |
| 798 | `0x7fca54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000fcf, 8)` | Type cast without changing bit representation |
| 799 | `0x7fca6c` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x100002f8, 8), (unique, 0x10000fd7, 8),...` | Direct function call |
| 800 | `0x7fca6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7fca6c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7fca6c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7fca6c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7fca6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7fca6c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7fca6c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7fca6c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7fca6c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7fca6c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7fca6c` | **CAST** | `(unique, 0x10000fd7, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 830 | `0x7fca7c` | **BRANCH** | `` | `(ram, 0x7fccb0, 1)` | Unconditional jump to target address |
| 831 | `0x7fca80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 832 | `0x7fca80` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x7fca84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x7fca84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7fca88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001011, 1), (const, 0x7, 1)` | Bitwise AND |
| 836 | `0x7fca88` | **CAST** | `(unique, 0x10001011, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 837 | `0x7fca8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 838 | `0x7fca90` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 839 | `0x7fca94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc9, 8)` | Load value from memory address |
| 840 | `0x7fca94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x7fca94` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x7fca94` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x7fca98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 844 | `0x7fca98` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 845 | `0x7fca9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 846 | `0x7fca9c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7fca9c` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7fca9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bd1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7fcaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001012, 8), (register, 0x4048, 4)` | Store value to memory address |
| 850 | `0x7fcaa0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 851 | `0x7fcaa0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7fcaa0` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7fcaa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x7fcaa0` | **CAST** | `(unique, 0x10001012, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 864 | `0x7fcaa4` | **BRANCH** | `` | `(ram, 0x7fccb0, 1)` | Unconditional jump to target address |
| 865 | `0x7fcab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7fcab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100002f0, 8), (unique, 0x10000fb7, 8),...` | Direct function call |
| 867 | `0x7fcab8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7fcab8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7fcab8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7fcab8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7fcab8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7fcab8` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7fcab8` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7fcab8` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7fcab8` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7fcab8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7fcab8` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x7fcac8` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 898 | `0x7fcae8` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xf, 1)` | Bitwise AND |
| 899 | `0x7fcaec` | **INT_RIGHT** | `(unique, 0x100001ca, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 900 | `0x7fcaf0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100002ab, 4)` | P-code operation |
| 901 | `0x7fcaf0` | **INT_ZEXT** | `(unique, 0x100002ab, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 902 | `0x7fcaf4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 903 | `0x7fcaf4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001ca, 1)` | Zero-extend integer to a larger bit-width |
| 904 | `0x7fcaf8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 905 | `0x7fcb04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 906 | `0x7fcb08` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 907 | `0x7fcb0c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 908 | `0x7fcb10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 909 | `0x7fcb10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 910 | `0x7fcb14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 911 | `0x7fcb14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 912 | `0x7fcb18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x7fcb20` | **CALL** | `` | `(ram, 0x319b10, 8), (unique, 0x100002d0, 8), (unique, 0x10000fbf, 8),...` | Direct function call |
| 914 | `0x7fcb20` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xffffffffffffff53, 1)` | Zero-extend integer to a larger bit-width |
| 915 | `0x7fcb20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7fcb20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7fcb20` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7fcb20` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7fcb20` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7fcb20` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7fcb20` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7fcb20` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7fcb20` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7fcb20` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x7fcb20` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 945 | `0x7fcb24` | **BRANCH** | `` | `(ram, 0x7fccb0, 1)` | Unconditional jump to target address |
| 946 | `0x7fcb28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 947 | `0x7fcb2c` | **CALL** | `` | `(ram, 0x31ed10, 8), (register, 0x4000, 4), (unique, 0x10001132, 8), (...` | Direct function call |
| 948 | `0x7fcb2c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7fcb2c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7fcb2c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7fcb2c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7fcb2c` | **CAST** | `(unique, 0x10001132, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 978 | `0x7fcb3c` | **PIECE** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000242, 4), (unique, 0x1000023e, 4)` | Concatenate two values into a larger one |
| 979 | `0x7fcb3c` | **COPY** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 980 | `0x7fcb3c` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 981 | `0x7fcb40` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 982 | `0x7fcb48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 983 | `0x7fcb48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7fcb48` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7fcb48` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7fcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7fcb48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7fcb48` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7fcb48` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7fcb48` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7fcb48` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7fcb48` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7fcb48` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7fcb50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1040 | `0x7fcb50` | **CBRANCH** | `` | `(ram, 0x7fccb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x7fcb58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x7fcb58` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7fcb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000750, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7fcb64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7fcb6c` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x100002d8, 8), (unique, 0x1000113a, 8),...` | Direct function call |
| 1046 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7fcb6c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7fcb6c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7fcb6c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7fcb6c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x7fcb6c` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1076 | `0x7fcb70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1077 | `0x7fcb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7fcb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 1079 | `0x7fcb78` | **CBRANCH** | `` | `(ram, 0x7fcbd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x7fcb7c` | **LOAD** | `(unique, 0x10001142, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1081 | `0x7fcb7c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7fcb7c` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7fcb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7fcb7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001142, 8)` | Type cast without changing bit representation |
| 1085 | `0x7fcb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 1086 | `0x7fcb84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7fcb84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7fcb84` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7fcb84` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7fcb84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7fcb84` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7fcb84` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7fcb84` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7fcb84` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7fcb88` | **LOAD** | `(unique, 0x1000114a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1115 | `0x7fcb88` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x7fcb88` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x7fcb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7fcb88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000114a, 8)` | Type cast without changing bit representation |
| 1119 | `0x7fcb8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1120 | `0x7fcb98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x7fcb98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7fcb98` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 1123 | `0x7fcb98` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 1124 | `0x7fcba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 1125 | `0x7fcba8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7fcba8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7fcba8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7fcba8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7fcba8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7fcba8` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7fcba8` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7fcba8` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7fcba8` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7fcbb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1154 | `0x7fcbb0` | **CBRANCH** | `` | `(ram, 0x7fcbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x7fcbbc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1156 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7fcbbc` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7fcbbc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7fcbbc` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7fcbc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1185 | `0x7fcbc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x7fcbc8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff6, 2)` | Bitwise AND |
| 1187 | `0x7fcbcc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x1, 2)` | Bitwise OR |
| 1188 | `0x7fcbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1189 | `0x7fcbd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7fcbd0` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7fcbd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7fcbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x7fcbd4` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7fcbd8` | **PIECE** | `(unique, 0x10000246, 8)` | `(unique, 0x1000024a, 4), (unique, 0x10000246, 4)` | Concatenate two values into a larger one |
| 1228 | `0x7fcbd8` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1229 | `0x7fcbd8` | **COPY** | `(unique, 0x10000246, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1230 | `0x7fcbdc` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 1231 | `0x7fcbe4` | **BRANCH** | `` | `(ram, 0x7fccb0, 1)` | Unconditional jump to target address |
| 1232 | `0x7fcbe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000101a, 8)` | Load value from memory address |
| 1233 | `0x7fcbe8` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x7fcbe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x7fcbe8` | **CAST** | `(unique, 0x1000101a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1236 | `0x7fcbf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1237 | `0x7fcbf0` | **CBRANCH** | `` | `(ram, 0x7fcc9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x7fcbf0` | **INT_RIGHT** | `(unique, 0x100001ff, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1239 | `0x7fcbf0` | **INT_AND** | `(unique, 0x10000200, 1)` | `(unique, 0x100001ff, 1), (const, 0x1, 1)` | Bitwise AND |
| 1240 | `0x7fcbf4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x7fcbf4` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x7fcbf4` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(unique, 0x10000c11, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x7fcbf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d92, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7fcbf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001022, 8)` | Load value from memory address |
| 1245 | `0x7fcbf8` | **CAST** | `(unique, 0x10001022, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1246 | `0x7fcc00` | **INT_ADD** | `(unique, 0x1000102a, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 1247 | `0x7fcc00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1248 | `0x7fcc00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000102a, 8)` | Type cast without changing bit representation |
| 1249 | `0x7fcc04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c7cccd, 4)` | Floating-point less-than |
| 1250 | `0x7fcc08` | **CBRANCH** | `` | `(ram, 0x7fcc9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x7fcc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1252 | `0x7fcc0c` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x7fcc0c` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x7fcc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c21, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x7fcc14` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10001032, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1256 | `0x7fcc14` | **CAST** | `(unique, 0x10001032, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1257 | `0x7fcc18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1258 | `0x7fcc18` | **CBRANCH** | `` | `(ram, 0x7fcc4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x7fcc1c` | **INT_ADD** | `(unique, 0x1000103a, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1260 | `0x7fcc1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1261 | `0x7fcc1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000103a, 8)` | Type cast without changing bit representation |
| 1262 | `0x7fcc24` | **CBRANCH** | `` | `(ram, 0x7fcc4c, 1), (unique, 0x10000235, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x7fcc24` | **FLOAT_LESSEQUAL** | `(unique, 0x10000235, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1264 | `0x7fcc28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e12, 8)` | Load value from memory address |
| 1265 | `0x7fcc28` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x7fcc28` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x7fcc28` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x7fcc28` | **PTRSUB** | `(unique, 0x10000e12, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x7fcc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1270 | `0x7fcc34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x7fcc38` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1272 | `0x7fcc38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7fcc38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7fcc38` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7fcc38` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7fcc38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7fcc38` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7fcc38` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7fcc38` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7fcc38` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7fcc40` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10001042, 8)` | Direct function call |
| 1301 | `0x7fcc40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7fcc40` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7fcc40` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7fcc40` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7fcc40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7fcc40` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7fcc40` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7fcc40` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7fcc40` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7fcc40` | **PTRSUB** | `(unique, 0x10001042, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1330 | `0x7fcc48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1331 | `0x7fcc48` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x7fcc48` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x7fcc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c39, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x7fcc4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7fcc4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7fcc4c` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7fcc50` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000104a, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1364 | `0x7fcc50` | **CAST** | `(unique, 0x1000104a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1365 | `0x7fcc54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1366 | `0x7fcc54` | **CBRANCH** | `` | `(ram, 0x7fcc98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x7fcc68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc0f00000, 4)` | Floating-point multiplication |
| 1368 | `0x7fcc6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc0f00000, 4)` | Floating-point multiplication |
| 1369 | `0x7fcc70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc0f00000, 4)` | Floating-point multiplication |
| 1370 | `0x7fcc74` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001052, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1371 | `0x7fcc74` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1372 | `0x7fcc74` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1373 | `0x7fcc74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7fcc74` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7fcc74` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7fcc74` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7fcc74` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7fcc74` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7fcc74` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7fcc74` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7fcc74` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7fcc74` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1402 | `0x7fcc78` | **BRANCH** | `` | `(ram, 0x7fcc94, 1)` | Unconditional jump to target address |
| 1403 | `0x7fcc7c` | **INT_ADD** | `(unique, 0x1000106a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 1404 | `0x7fcc7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1405 | `0x7fcc7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000106a, 8)` | Type cast without changing bit representation |
| 1406 | `0x7fcc80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1407 | `0x7fcc80` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x7fcc80` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x7fcc80` | **INT_ADD** | `(unique, 0x1000107a, 8)` | `(unique, 0x10001072, 8), (register, 0x40d8, 8)` | Integer addition |
| 1410 | `0x7fcc80` | **CAST** | `(unique, 0x10001072, 8)` | `(unique, 0x100007e8, 8)` | Type cast without changing bit representation |
| 1411 | `0x7fcc80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000107a, 8)` | Type cast without changing bit representation |
| 1412 | `0x7fcc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43170000, 4)` | Floating-point multiplication |
| 1413 | `0x7fcc90` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x10001092, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1414 | `0x7fcc90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e7c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7fcc90` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7fcc90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7fcc90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7fcc90` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7fcc90` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7fcc90` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7fcc90` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7fcc90` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7fcc90` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7fcc90` | **CAST** | `(unique, 0x10001092, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 1445 | `0x7fcc90` | **PTRSUB** | `(unique, 0x1000109a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7fcc98` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1447 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x7fcc98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x7fcc98` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x7fcc98` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x7fcc98` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x100003d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x7fcc98` | **INT_ADD** | `(unique, 0x100010aa, 8)` | `(unique, 0x100010a2, 8), (register, 0x40d8, 8)` | Integer addition |
| 1478 | `0x7fcc98` | **CAST** | `(unique, 0x100010a2, 8)` | `(unique, 0x10000a60, 8)` | Type cast without changing bit representation |
| 1479 | `0x7fcc98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010aa, 8)` | Type cast without changing bit representation |
| 1480 | `0x7fcc9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1481 | `0x7fcc9c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x7fcc9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x7fcc9c` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x7fcc9c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x7fcc9c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7fcc9c` | **INT_ADD** | `(unique, 0x100010ba, 8)` | `(unique, 0x100010b2, 8), (register, 0x40d8, 8)` | Integer addition |
| 1513 | `0x7fcc9c` | **CAST** | `(unique, 0x100010b2, 8)` | `(unique, 0x10000800, 8)` | Type cast without changing bit representation |
| 1514 | `0x7fcc9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100010ba, 8)` | Type cast without changing bit representation |
| 1515 | `0x7fcca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x7fccac` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100010c2, 8), (const, 0x42480000, 4), ...` | Direct function call |
| 1517 | `0x7fccac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7fccac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7fccac` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7fccac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7fccac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7fccac` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7fccac` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7fccac` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7fccac` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7fccac` | **CAST** | `(unique, 0x100010c2, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 1546 | `0x7fccac` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1547 | `0x7fccb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1548 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (unique, 0x10000246, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7fccb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7fccb0` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7fccb0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x7fccb0` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x7fccb0` | **INT_ADD** | `(unique, 0x1000115a, 8)` | `(unique, 0x10001152, 8), (register, 0x40d8, 8)` | Integer addition |
| 1579 | `0x7fccb0` | **CAST** | `(unique, 0x10001152, 8)` | `(unique, 0x10000818, 8)` | Type cast without changing bit representation |
| 1580 | `0x7fccb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000115a, 8)` | Type cast without changing bit representation |
| 1581 | `0x7fccbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 1582 | `0x7fccc0` | **CBRANCH** | `` | `(ram, 0x7fcd40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x7fccc4` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x7fccc4` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1585 | `0x7fccc8` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1586 | `0x7fccc8` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1587 | `0x7fccd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x7fccd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point subtraction |
| 1589 | `0x7fccdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point subtraction |
| 1590 | `0x7fcce0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1591 | `0x7fccec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1592 | `0x7fccec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7fccec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7fccec` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7fccec` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7fccec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7fccec` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7fccec` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7fccec` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7fccec` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7fcd00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 1621 | `0x7fcd00` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 1622 | `0x7fcd04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 1623 | `0x7fcd04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1624 | `0x7fcd0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1625 | `0x7fcd10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1626 | `0x7fcd14` | **CBRANCH** | `` | `(ram, 0x7fcd40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x7fcd18` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1628 | `0x7fcd1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 1629 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7fcd1c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7fcd1c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7fcd1c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7fcd30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1658 | `0x7fcd34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1659 | `0x7fcd38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x7fcd3c` | **CALL** | `` | `(ram, 0x32f610, 8), (unique, 0x100002e0, 8), (unique, 0x10001162, 8),...` | Direct function call |
| 1661 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7fcd3c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7fcd3c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7fcd3c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7fcd3c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x7fcd3c` | **CAST** | `(unique, 0x10001162, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 1691 | `0x7fcd3c` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1692 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7fcd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7fcd40` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7fcd48` | **PIECE** | `(unique, 0x10000262, 8)` | `(unique, 0x10000266, 4), (unique, 0x10000262, 4)` | Concatenate two values into a larger one |
| 1721 | `0x7fcd48` | **PIECE** | `(unique, 0x10000262, 12)` | `(unique, 0x1000026a, 4), (unique, 0x10000262, 8)` | Concatenate two values into a larger one |
| 1722 | `0x7fcd48` | **COPY** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 1723 | `0x7fcd48` | **COPY** | `(unique, 0x10000266, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1724 | `0x7fcd48` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1725 | `0x7fcd4c` | **CALL** | `` | `(ram, 0x324190, 8), (unique, 0x10001172, 8), (unique, 0x10000262, 12)` | Direct function call |
| 1726 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7fcd4c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7fcd4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7fcd4c` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7fcd4c` | **CAST** | `(unique, 0x10001172, 8)` | `(stack, 0xffffffffffffff28, 8)` | Type cast without changing bit representation |
| 1755 | `0x7fcd58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1756 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x7fcd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x7fcd58` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7fcd58` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x7fcd58` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x7fcd58` | **INT_ADD** | `(unique, 0x10001182, 8)` | `(unique, 0x1000117a, 8), (register, 0x40d8, 8)` | Integer addition |
| 1783 | `0x7fcd58` | **CAST** | `(unique, 0x1000117a, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 1784 | `0x7fcd58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001182, 8)` | Type cast without changing bit representation |
| 1785 | `0x7fcd60` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1786 | `0x7fcd64` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1787 | `0x7fcd68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 1788 | `0x7fcd6c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1789 | `0x7fcd70` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1790 | `0x7fcd74` | **CBRANCH** | `` | `(ram, 0x7fcdb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x7fcd7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1792 | `0x7fcd7c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x7fcd7c` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000460, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x7fcd7c` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x10000a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x7fcd7c` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000c49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x7fcd7c` | **INT_ADD** | `(unique, 0x10001192, 8)` | `(unique, 0x1000118a, 8), (register, 0x40d8, 8)` | Integer addition |
| 1797 | `0x7fcd7c` | **CAST** | `(unique, 0x1000118a, 8)` | `(unique, 0x10000dc2, 8)` | Type cast without changing bit representation |
| 1798 | `0x7fcd7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001192, 8)` | Type cast without changing bit representation |
| 1799 | `0x7fcd80` | **PTRADD** | `(unique, 0x10000e3c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1800 | `0x7fcd80` | **PTRADD** | `(unique, 0x10000e44, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x7fcd80` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1802 | `0x7fcd80` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3c, 8)` | Load value from memory address |
| 1803 | `0x7fcd80` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8)` | Load value from memory address |
| 1804 | `0x7fcda0` | **COPY** | `(ram, 0xe28bdc, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 1805 | `0x7fcda4` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1806 | `0x7fcda4` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1807 | `0x7fcda4` | **PIECE** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd8, 4), (ram, 0xe28bd4, 4)` | Concatenate two values into a larger one |
| 1808 | `0x7fcda4` | **COPY** | `(ram, 0xe28bd4, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1809 | `0x7fcda4` | **COPY** | `(ram, 0xe28bd8, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| 1810 | `0x7fcda8` | **CALL** | `` | `(ram, 0x31d7c0, 8), (unique, 0x100004d0, 8), (unique, 0x100004d8, 8)` | Direct function call |
| 1811 | `0x7fcda8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7fcda8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7fcda8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7fcda8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7fcda8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7fcda8` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(register, 0x4048, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7fcda8` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(unique, 0x48f00, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7fcda8` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7fcda8` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7fcda8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(const, 0x0, 8), (const, 0xe28bc8, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x7fcda8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(const, 0x0, 8), (const, 0xe28bd4, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7fcdb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x7fcdb4` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x7fcdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4)` | Store value to memory address |
| 1870 | `0x7fcdc4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7fcdc4` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7fcdc4` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x7fcdc4` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000470, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x7fcdc4` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x7fcdc4` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(unique, 0x10000c59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x7fcdc4` | **INT_ADD** | `(unique, 0x100011a2, 8)` | `(unique, 0x1000119a, 8), (register, 0x40d8, 8)` | Integer addition |
| 1886 | `0x7fcdc4` | **CAST** | `(unique, 0x1000119a, 8)` | `(unique, 0x10000dda, 8)` | Type cast without changing bit representation |
| 1887 | `0x7fcdc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011a2, 8)` | Type cast without changing bit representation |
| 1888 | `0x7fcdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 1889 | `0x7fcdc8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7fcdc8` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7fcdc8` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1901 | `0x7fcdc8` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1902 | `0x7fcdc8` | **PTRADD** | `(unique, 0x10000e4c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x7fcdc8` | **PTRADD** | `(unique, 0x10000e54, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x7fcdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e54, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 1905 | `0x7fcdd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1906 | `0x7fcdd0` | **CBRANCH** | `` | `(ram, 0x7fcdd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1907 | `0x7fcdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1908 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x7fcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x7fcdd4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x7fcdd4` | **INDIRECT** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7fcdd4` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x7fcdd4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(const, 0x0, 8), (const, 0xe28a08, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x7fcdd4` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000410, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x7fcdd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aa8, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x7fcdd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x38, 8)` | Integer addition |
| 1951 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x7fcdd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x7fcdd8` | **MULTIEQUAL** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x7fcddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1c0, 8)` | Integer equality comparison (==) |
| 1980 | `0x7fcde0` | **CBRANCH** | `` | `(ram, 0x7fc700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1981 | `0x7fce10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1982 | `0x7fce10` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1983 | `0x7fce10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1984 | `0x7fce10` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1985 | `0x7fce10` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 1986 | `0x7fce10` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 1987 | `0x7fce10` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 1988 | `0x7fce10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 1989 | `0x7fce10` | **COPY** | `(ram, 0xe28bc8, 8)` | `(ram, 0xe28bc8, 8)` | Direct copy/assignment of a value |
| 1990 | `0x7fce10` | **COPY** | `(ram, 0xe28bd0, 4)` | `(ram, 0xe28bd0, 4)` | Direct copy/assignment of a value |
| 1991 | `0x7fce10` | **COPY** | `(ram, 0xe28bd4, 8)` | `(ram, 0xe28bd4, 8)` | Direct copy/assignment of a value |
| 1992 | `0x7fce10` | **COPY** | `(ram, 0xe28bdc, 4)` | `(ram, 0xe28bdc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dir | (unique, 0x23700, 8) | ? | — | 710 | 10006 | 9296 |
| peVar1 | (unique, 0x24100, 8) | ? | — | 1721 | 10138 | 8417 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 502 | 9068 | 8566 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 1322 | 9083 | 7761 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2402 | 9800 | 7398 |
| pCVar3 | (unique, 0x10000e6c, 8) | ? | — | 2402 | 10097 | 7695 |
| pCVar3 | (unique, 0x10000e74, 8) | ? | — | 2402 | 10098 | 7696 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 1367 | 1385 | 18 |
| Pos | (unique, 0x1000024e, 12) | ? | — | 1755 | 7759 | 6004 |
| CoorsOfImpact | (unique, 0x10000262, 12) | ? | — | 988 | 7761 | 6773 |
| bVar5 | (register, 0x4000, 1) | ? | — | 199 | 9043 | 8844 |
| bVar5 | (register, 0x4000, 1) | ? | — | 448 | 453 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1807 | 1816 | 9 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1196 | 1201 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 685 | 688 | 3 |
| uVar7 | (register, 0x4000, 4) | ? | — | 625 | 644 | 19 |
| local_f8 | (unique, 0x1000023e, 8) | ? | — | 7569 | 7756 | 187 |
| local_f8 | (unique, 0x10000246, 8) | ? | — | 7568 | 7757 | 189 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7576 | 7576 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7534 | 7577 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7534 | 7577 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7574 | 7577 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7533 | 7575 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7535 | 7572 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7536 | 7569 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7550 | 7551 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7551 | 7552 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7541 | 7542 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7542 | 7568 | 26 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7543 | 7571 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7544 | 7571 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7545 | 7571 | 26 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7537 | 7540 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7540 | 7568 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7538 | 7568 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7539 | 7568 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7552 | 7552 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7553 | 7568 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7553 | 7569 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7554 | 7555 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7555 | 7556 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7556 | 7557 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7557 | 7557 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7545 | 7546 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7546 | 7563 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7547 | 7565 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7547 | 7565 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7548 | 7565 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7565 | 7566 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7549 | 7566 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7549 | 7568 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7528 | 7570 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7558 | 7570 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7559 | 7560 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7560 | 7570 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7561 | 7570 | 9 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7561 | 7572 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7562 | 10086 | 2524 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7562 | 7573 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7573 | 10091 | 2518 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7574 | 7575 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 7574 | 7576 | 2 |
| local_108 | (register, 0x5000, 4) | ? | — | 856 | 7419 | 6563 |
| local_108 | (register, 0x5000, 4) | ? | — | 610 | 7411 | 6801 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7437 | 7437 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7395 | 7438 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7395 | 7438 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7396 | 7438 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7396 | 7433 | 37 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7397 | 7430 | 33 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7411 | 7412 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7412 | 7413 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7402 | 7403 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7403 | 7429 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7404 | 7432 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7405 | 7432 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7406 | 7432 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7398 | 7401 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7401 | 7429 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7399 | 7429 | 30 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7400 | 7429 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7413 | 7430 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7414 | 7429 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7414 | 7430 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7415 | 7428 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7416 | 7417 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7417 | 7428 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7418 | 7428 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7428 | 7429 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7406 | 7407 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7407 | 7424 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7408 | 7426 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7408 | 7426 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7409 | 7426 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7426 | 7427 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7410 | 7427 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7410 | 7429 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7429 | 7431 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 906 | 7431 | 6525 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7420 | 7421 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7421 | 7431 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7422 | 7431 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7422 | 7433 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7423 | 7434 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7423 | 7434 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7434 | 7436 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7435 | 7436 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7435 | 7437 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 65 | 7754 | 7689 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7712 | 7755 | 43 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7712 | 7755 | 43 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7713 | 7755 | 42 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7713 | 7750 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 542 | 10141 | 9599 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7728 | 7729 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7729 | 10192 | 2463 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7719 | 7720 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7720 | 7746 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7721 | 7749 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7722 | 7749 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 1304 | 10172 | 8868 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7715 | 10146 | 2431 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7718 | 7746 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7716 | 7746 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7717 | 7746 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7730 | 7747 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7731 | 7746 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7731 | 7747 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7732 | 7745 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7733 | 7734 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7734 | 7745 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7735 | 7745 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7745 | 7746 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7723 | 7724 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7724 | 7741 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7725 | 7743 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7725 | 7743 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7726 | 7743 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7743 | 7744 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7727 | 7744 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7727 | 7746 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7736 | 7748 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7736 | 7748 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7737 | 10198 | 2461 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7738 | 7748 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7739 | 10200 | 2461 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7739 | 7750 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7740 | 7751 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7740 | 7751 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 1069 | 7753 | 6684 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7752 | 7753 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 7752 | 7754 | 2 |
| local_e8 | (register, 0x4040, 8) | ? | — | 7625 | 10064 | 2439 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7666 | 7666 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7624 | 7667 | 43 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7624 | 7667 | 43 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7664 | 7667 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7625 | 7662 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7626 | 7659 | 33 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7640 | 7641 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7641 | 7642 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7631 | 7632 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7632 | 7658 | 26 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7633 | 7661 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7634 | 7661 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7635 | 7661 | 26 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7627 | 7630 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7630 | 7658 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7628 | 7658 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7629 | 7658 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7642 | 7659 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7643 | 7658 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7643 | 7659 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7644 | 7657 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7645 | 7646 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7646 | 7657 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7647 | 7657 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7657 | 7658 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7635 | 7636 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7636 | 7653 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7637 | 7655 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7637 | 7655 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7638 | 7655 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7655 | 7656 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7639 | 7656 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7639 | 7658 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7622 | 7660 | 38 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7648 | 7660 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7649 | 7650 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7650 | 7660 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7651 | 7660 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7651 | 7662 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7652 | 7663 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7652 | 7663 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7663 | 7665 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7664 | 7665 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7664 | 7666 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7804 | 7804 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7762 | 7805 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7762 | 7805 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7763 | 7805 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7763 | 7800 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 610 | 10072 | 9462 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7778 | 7779 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7779 | 7780 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7769 | 7770 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7770 | 7796 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7771 | 7799 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7772 | 7799 | 27 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7773 | 7799 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7765 | 7768 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7768 | 7796 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7766 | 7796 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7767 | 7796 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7780 | 10074 | 2294 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7781 | 7796 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7781 | 7797 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7782 | 7795 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7783 | 7784 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7784 | 7795 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7785 | 7795 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7795 | 10076 | 2281 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7773 | 7774 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7774 | 7791 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7775 | 7793 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7775 | 7793 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7776 | 7793 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7793 | 7794 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7777 | 7794 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7777 | 7796 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7786 | 7798 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7786 | 7798 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7787 | 7788 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7788 | 7798 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7789 | 10079 | 2290 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7789 | 7800 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7790 | 7801 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7790 | 7801 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7801 | 7803 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7802 | 7803 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 7802 | 7804 | 2 |
| CrimeType | (register, 0x4000, 4) | ? | — | 671 | 7007 | 6336 |
| CrimeType | (register, 0x4000, 4) | ? | — | 7005 | 7007 | 2 |
| CrimeType | (register, 0x4000, 4) | ? | — | 7006 | 7007 | 1 |
| pCVar8 | (unique, 0x10000e5c, 8) | ? | — | 648 | 10095 | 9447 |
| pCVar8 | (unique, 0x10000e64, 8) | ? | — | 9858 | 10178 | 320 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 178 | 9765 | 9587 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 730 | 738 | 8 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 758 | 9850 | 9092 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 1631 | 9810 | 8179 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1434 | 3203 | 1769 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1415 | 3203 | 1788 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1276 | 9835 | 8559 |
| WeaponUsed | (unique, 0x49a00, 4) | ? | — | 1396 | 6968 | 5572 |
| WeaponUsed | (unique, 0x49a00, 4) | ? | — | 1445 | 6968 | 5523 |
| WeaponUsed | (register, 0x4020, 4) | ? | — | 1411 | 6968 | 5557 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 549 | 9798 | 9249 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1363 | 1435 | 72 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1478 | 1513 | 35 |
| pp_Var13 | (register, 0x4040, 8) | ? | — | 1621 | 10040 | 8419 |
| CVar14 | (register, 0x4040, 8) | ? | — | 3501 | 10163 | 6662 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1506 | 10160 | 8654 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1552 | 3501 | 1949 |
| animId | (unique, 0x3b200, 4) | ? | — | 758 | 2395 | 1637 |
| animId | (register, 0x4048, 4) | ? | — | 2395 | 3519 | 1124 |
| animId | (register, 0x4050, 4) | ? | — | 2395 | 3578 | 1183 |
| pfVar15 | (register, 0x40b8, 8) | ? | — | 275 | 10109 | 9834 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1078 | 3829 | 2751 |
| lVar16 | (register, 0x40d8, 8) | ? | — | 1078 | 10053 | 8975 |
| lVar16 | (register, 0x40d8, 8) | ? | — | 145 | 3829 | 3684 |
| fVar17 | (unique, 0x10000e7c, 4) | ? | — | 6837 | 10099 | 3262 |
| fVar17 | (register, 0x5000, 4) | ? | — | 6854 | 10107 | 3253 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1411 | 6837 | 5426 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1455 | 6837 | 5382 |
| fVar17 | (register, 0x5000, 4) | ? | — | 913 | 7089 | 6176 |
| fVar17 | (register, 0x5000, 4) | ? | — | 939 | 948 | 9 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1866 | 1877 | 11 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1251 | 1262 | 11 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 286 | 326 | 40 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1599 | 1965 | 366 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x7fc868 | PTRSUB@0x7fc86c, PTRSUB@0x7fc86c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fc700 | INDIRECT@0x7fc71c, MULTIEQUAL@0x7fc730, MULTIEQUAL@0x7fc730 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fc730 | MULTIEQUAL@0x7fcdd8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fc994 | INDIRECT@0x7fcc38, MULTIEQUAL@0x7fcc4c, MULTIEQUAL@0x7fcc4c, INDIRECT@0x7fcc90, MULTIEQ... |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcb48 | INDIRECT@0x7fcb48 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcc4c | INDIRECT@0x7fcc74, MULTIEQUAL@0x7fcc98 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcc98 | MULTIEQUAL@0x7fcc9c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcc9c | INDIRECT@0x7fccac |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fccb0 | SUBPIECE@0x7fccc4, SUBPIECE@0x7fccc4, INDIRECT@0x7fccec, MULTIEQUAL@0x7fcd40 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcd40 | INDIRECT@0x7fcd4c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcd58 | SUBPIECE@0x7fcda4, SUBPIECE@0x7fcda4, INDIRECT@0x7fcda8, MULTIEQUAL@0x7fcdb4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcdb4 | SUBPIECE@0x7fcdc8, SUBPIECE@0x7fcdc8, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcdd4 | MULTIEQUAL@0x7fcdd8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x7fcdd8 | MULTIEQUAL@0x7fc700 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fc700 | INDIRECT@0x7fc71c, MULTIEQUAL@0x7fc730, MULTIEQUAL@0x7fc730 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fc730 | INDIRECT@0x7fc7f8, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTI... |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fc994 | INDIRECT@0x7fcc38, MULTIEQUAL@0x7fcc4c, MULTIEQUAL@0x7fcc4c, INDIRECT@0x7fcc90, MULTIEQ... |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcb48 | INDIRECT@0x7fcb48 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcbd4 | MULTIEQUAL@0x7fccb0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcc4c | INDIRECT@0x7fcc74, MULTIEQUAL@0x7fcc98 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcc98 | MULTIEQUAL@0x7fcc9c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcc9c | INDIRECT@0x7fccac |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fccb0 | MULTIEQUAL@0x7fcd40 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcd40 | INDIRECT@0x7fcd4c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcd58 | INDIRECT@0x7fcda8, MULTIEQUAL@0x7fcdb4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcdb4 | MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcdd4 | MULTIEQUAL@0x7fcdd8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7fcdd8 | MULTIEQUAL@0x7fc700 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fc700 | INDIRECT@0x7fc71c, MULTIEQUAL@0x7fc730, MULTIEQUAL@0x7fc730 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fc730 | INDIRECT@0x7fc7f8, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTI... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fc994 | COPY@0x7fc994, INT_NOTEQUAL@0x7fc9b4, PTRSUB@0x7fc9c0, PTRSUB@0x7fca9c, PTRSUB@0x7fc9d8... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcb48 | INDIRECT@0x7fcb48 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcbd4 | MULTIEQUAL@0x7fccb0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcc4c | INDIRECT@0x7fcc74, MULTIEQUAL@0x7fcc98 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcc98 | MULTIEQUAL@0x7fcc9c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcc9c | INDIRECT@0x7fccac |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fccb0 | INDIRECT@0x7fccec, MULTIEQUAL@0x7fcd40 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcd40 | CAST@0x7fcd4c, INDIRECT@0x7fcd4c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcd58 | INDIRECT@0x7fcda8, MULTIEQUAL@0x7fcdb4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcdb4 | INT_EQUAL@0x7fcdd0, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcdd4 | MULTIEQUAL@0x7fcdd8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fcdd8 | MULTIEQUAL@0x7fc700 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fc700 | INDIRECT@0x7fc71c, MULTIEQUAL@0x7fc730, MULTIEQUAL@0x7fc730 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fc730 | MULTIEQUAL@0x7fcdd8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fc994 | INDIRECT@0x7fcc38, MULTIEQUAL@0x7fcc4c, MULTIEQUAL@0x7fcc4c, INDIRECT@0x7fcc90, MULTIEQ... |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcb48 | INDIRECT@0x7fcb48 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcbd4 | MULTIEQUAL@0x7fccb0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcc4c | INDIRECT@0x7fcc74, MULTIEQUAL@0x7fcc98 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcc98 | MULTIEQUAL@0x7fcc9c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcc9c | INDIRECT@0x7fccac |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fccb0 | SUBPIECE@0x7fccc8, SUBPIECE@0x7fccc8, INDIRECT@0x7fccec, MULTIEQUAL@0x7fcd40 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcd40 | INDIRECT@0x7fcd4c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcd58 | INDIRECT@0x7fcda8, MULTIEQUAL@0x7fcdb4 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcdb4 | MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcdd4 | MULTIEQUAL@0x7fcdd8 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7fcdd8 | MULTIEQUAL@0x7fc700 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fc700 | INDIRECT@0x7fc71c, MULTIEQUAL@0x7fc730, MULTIEQUAL@0x7fc730 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fc730 | INDIRECT@0x7fc7f8, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd4, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fc994 | INDIRECT@0x7fcc38, MULTIEQUAL@0x7fcc4c, MULTIEQUAL@0x7fcc4c, INDIRECT@0x7fcc90, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcb48 | INDIRECT@0x7fcb48 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcbd4 | COPY@0x7fcbd8, MULTIEQUAL@0x7fccb0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcc4c | INDIRECT@0x7fcc74, MULTIEQUAL@0x7fcc98 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcc98 | MULTIEQUAL@0x7fcc9c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcc9c | INDIRECT@0x7fccac |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fccb0 | INDIRECT@0x7fccec, MULTIEQUAL@0x7fcd40 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcd40 | COPY@0x7fcd48, INDIRECT@0x7fcd4c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcd58 | INDIRECT@0x7fcda8, MULTIEQUAL@0x7fcdb4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcdb4 | MULTIEQUAL@0x7fcdd4, MULTIEQUAL@0x7fcdd8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcdd4 | MULTIEQUAL@0x7fcdd8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7fcdd8 | MULTIEQUAL@0x7fc700 |
| CrimeType | (register, 0x4000, 4) | 0x7fcb2c | CALL@0x7fcb2c |
| pCVar10 | (register, 0x4018, 8) | 0x7fcc9c | CALL@0x7fccac |
| WeaponUsed | (register, 0x4020, 4) | 0x7fcc90 | CALL@0x7fcc90 |
| CVar14 | (register, 0x4040, 8) | 0x7fcc4c | CAST@0x7fcc50 |
| animId | (unique, 0x3b200, 4) | 0x7fcb98 | CALL@0x7fcba8 |
| lVar16 | (register, 0x40d8, 8) | 0x7fc700 | INT_ADD@0x7fc704, INT_ADD@0x7fc72c, PTRADD@0x7fc730, INT_ADD@0x7fc740, PTRADD@0x7fc750,... |
| fVar17 | (register, 0x5000, 4) | 0x7fcc90 | CALL@0x7fcc90 |

### SSA Def-Use Graph

Nodes: 280 | Edges: 865

## Decompiler AST

Nodes: 4062 | Edges: 4061

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc638 | — |
| block_1 | BlockNode | B1 | 0x7fc700 | — |
| block_2 | BlockNode | B2 | 0x7fc70c | — |
| block_3 | BlockNode | B3 | 0x7fc71c | — |
| block_4 | BlockNode | B4 | 0x7fc72c | — |
| block_5 | BlockNode | B5 | 0x7fc730 | — |
| block_6 | BlockNode | B6 | 0x7fc738 | — |
| block_7 | BlockNode | B7 | 0x7fc750 | — |
| block_8 | BlockNode | B8 | 0x7fc754 | — |
| block_9 | BlockNode | B9 | 0x7fc794 | — |
| block_10 | BlockNode | B10 | 0x7fc79c | — |
| block_11 | BlockNode | B11 | 0x7fc7a4 | — |
| block_12 | BlockNode | B12 | 0x7fc7ac | — |
| block_13 | BlockNode | B13 | 0x7fc800 | — |
| block_14 | BlockNode | B14 | 0x7fc8c0 | — |
| block_15 | BlockNode | B15 | 0x7fc8c8 | — |
| block_16 | BlockNode | B16 | 0x7fc8d8 | — |
| block_17 | BlockNode | B17 | 0x7fc8e4 | — |
| block_18 | BlockNode | B18 | 0x7fca18 | — |
| block_19 | BlockNode | B19 | 0x7fcaa8 | — |
| block_20 | BlockNode | B20 | 0x7fcacc | — |
| block_21 | BlockNode | B21 | 0x7fca4c | — |
| block_22 | BlockNode | B22 | 0x7fc8f4 | — |
| block_23 | BlockNode | B23 | 0x7fc82c | — |
| block_24 | BlockNode | B24 | 0x7fc924 | — |
| block_25 | BlockNode | B25 | 0x7fc93c | — |
| block_26 | BlockNode | B26 | 0x7fc994 | — |
| block_27 | BlockNode | B27 | 0x7fc99c | — |
| block_28 | BlockNode | B28 | 0x7fc9ac | — |
| block_29 | BlockNode | B29 | 0x7fc9bc | — |
| block_30 | BlockNode | B30 | 0x7fca80 | — |
| block_31 | BlockNode | B31 | 0x7fca84 | — |
| block_32 | BlockNode | B32 | 0x7fca94 | — |
| block_33 | BlockNode | B33 | 0x7fca9c | — |
| block_34 | BlockNode | B34 | 0x7fc9d0 | — |
| block_35 | BlockNode | B35 | 0x7fc9d8 | — |
| block_36 | BlockNode | B36 | 0x7fcbe8 | — |
| block_37 | BlockNode | B37 | 0x7fcbf4 | — |
| block_38 | BlockNode | B38 | 0x7fcc0c | — |
| block_39 | BlockNode | B39 | 0x7fcc1c | — |
| block_40 | BlockNode | B40 | 0x7fcc28 | — |
| block_41 | BlockNode | B41 | 0x7fcc4c | — |
| block_42 | BlockNode | B42 | 0x7fcc58 | — |
| block_43 | BlockNode | B43 | 0x7fc9e4 | — |
| block_44 | BlockNode | B44 | 0x7fcc7c | — |
| block_45 | BlockNode | B45 | 0x7fc9fc | — |
| block_46 | BlockNode | B46 | 0x7fca04 | — |
| block_47 | BlockNode | B47 | 0x7fcc90 | — |
| block_48 | BlockNode | B48 | 0x7fcc98 | — |
| block_49 | BlockNode | B49 | 0x7fcc9c | — |
| block_50 | BlockNode | B50 | 0x7fc834 | — |
| block_51 | BlockNode | B51 | 0x7fc844 | — |
| block_52 | BlockNode | B52 | 0x7fc850 | — |
| block_53 | BlockNode | B53 | 0x7fc868 | — |
| block_54 | BlockNode | B54 | 0x7fc868 | — |
| block_55 | BlockNode | B55 | 0x7fcb28 | — |
| block_56 | BlockNode | B56 | 0x7fc8b8 | — |
| block_57 | BlockNode | B57 | 0x7fcb2c | — |
| block_58 | BlockNode | B58 | 0x7fcb48 | — |
| block_59 | BlockNode | B59 | 0x7fcb54 | — |
| block_60 | BlockNode | B60 | 0x7fcb7c | — |
| block_61 | BlockNode | B61 | 0x7fcb98 | — |
| block_62 | BlockNode | B62 | 0x7fcb98 | — |
| block_63 | BlockNode | B63 | 0x7fcbb4 | — |
| block_64 | BlockNode | B64 | 0x7fcbd4 | — |
| block_65 | BlockNode | B65 | 0x7fccb0 | — |
| block_66 | BlockNode | B66 | 0x7fccc4 | — |
| block_67 | BlockNode | B67 | 0x7fcd18 | — |
| block_68 | BlockNode | B68 | 0x7fcd40 | — |
| block_69 | BlockNode | B69 | 0x7fcd58 | — |
| block_70 | BlockNode | B70 | 0x7fcd78 | — |
| block_71 | BlockNode | B71 | 0x7fcdb4 | — |
| block_72 | BlockNode | B72 | 0x7fcdd4 | — |
| block_73 | BlockNode | B73 | 0x7fcdd8 | — |
| block_74 | BlockNode | B74 | 0x7fcde4 | — |
| stmt_0 | StmtNode | assignment | 0x7fc674 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff28, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc6d0 | 1 |
| expr_3 | ExprNode | (register, 0x5160, 4) (const, 0x43170000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc6e4 | 2 |
| expr_5 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc6f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000ab9, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc6f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ab9, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc700 | 5 |
| expr_11 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc700 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc700 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7fc700 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc700 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc700 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc700 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc700 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc700 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc700 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc700 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc700 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc700 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc700 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc700 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc700 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc700 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc700 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc700 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc700 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc700 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc700 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fc700 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fc700 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fc700 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc700 | 30 |
| expr_61 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc700 | 31 |
| expr_63 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fc700 | 32 |
| expr_65 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fc700 | 33 |
| expr_67 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7fc704 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fc704 | 35 |
| expr_71 | ExprNode | (unique, 0x10000350, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc704 | 36 |
| expr_73 | ExprNode | (unique, 0x10000868, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fc704 | 37 |
| expr_75 | ExprNode | (unique, 0x10000e88, 8) (unique, 0x10000e80, 8), (register, 0x40d8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc704 | 38 |
| expr_77 | ExprNode | (unique, 0x10000e80, 8) (unique, 0x10000868, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fc704 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e88, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fc708 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7fc708 | 41 |
| expr_83 | ExprNode | None (ram, 0x7fc730, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7fc70c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fc70c | 43 |
| expr_87 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fc70c | 44 |
| expr_89 | ExprNode | (unique, 0x10000ac9, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fc70c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ac9, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fc710 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e90, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc710 | 47 |
| expr_95 | ExprNode | (unique, 0x10000e90, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc714 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x7fc718 | 49 |
| expr_99 | ExprNode | None (ram, 0x7fc730, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x7fc71c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fc71c | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fc71c | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0xc7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fc71c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xc7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fc71c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xc7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fc71c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fc71c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xc7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fc71c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xc7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fc71c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xc7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fc71c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fc71c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fc71c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fc71c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fc71c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fc71c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fc71c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (const, 0xc7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fc71c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0xc7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fc71c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0xc7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fc71c | 68 |
| expr_137 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xc7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fc71c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fc71c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fc71c | 71 |
| expr_143 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0xc7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fc71c | 72 |
| expr_145 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0xc7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fc71c | 73 |
| expr_147 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xc7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fc71c | 74 |
| expr_149 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fc71c | 75 |
| expr_151 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (const, 0xc7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fc71c | 76 |
| expr_153 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (const, 0xc7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fc71c | 77 |
| expr_155 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (const, 0xc7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fc71c | 78 |
| expr_157 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (const, 0xc7, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7fc728 | 79 |
| expr_159 | ExprNode | None (ram, 0x7fc730, 1), (unique, 0x10000280, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fc728 | 80 |
| expr_161 | ExprNode | (unique, 0x10000280, 1) (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | store | 0x7fc72c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fc72c | 82 |
| expr_165 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xd2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fc72c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fc72c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fc72c | 85 |
| expr_171 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0xd2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fc72c | 86 |
| expr_173 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0xd2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fc72c | 87 |
| expr_175 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xd2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fc72c | 88 |
| expr_177 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xd2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fc72c | 89 |
| expr_179 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (const, 0xd2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fc72c | 90 |
| expr_181 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (const, 0xd2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fc72c | 91 |
| expr_183 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (const, 0xd2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fc72c | 92 |
| expr_185 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (const, 0xd2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fc72c | 93 |
| expr_187 | ExprNode | (unique, 0x10000360, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fc72c | 94 |
| expr_189 | ExprNode | (unique, 0x10000880, 8) (unique, 0x10000360, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fc72c | 95 |
| expr_191 | ExprNode | (unique, 0x10000e99, 8) (unique, 0x10000e91, 8), (register, 0x40d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fc72c | 96 |
| expr_193 | ExprNode | (unique, 0x10000e91, 8) (unique, 0x10000880, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fc72c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e99, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7fc730 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fc730 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x7fc730 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x7fc730 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x7fc730 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x7fc730 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x7fc730 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x7fc730 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x7fc730 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x7fc730 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x7fc730 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x7fc730 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x7fc730 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x7fc730 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x7fc730 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7fc730 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x7fc730 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7fc730 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x7fc730 | 116 |
| expr_233 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)... | — | — |
| stmt_234 | StmtNode | assignment | 0x7fc730 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x7fc730 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_238 | StmtNode | assignment | 0x7fc730 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)... | — | — |
| stmt_240 | StmtNode | assignment | 0x7fc730 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x7fc730 | 121 |
| expr_243 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)... | — | — |
| stmt_244 | StmtNode | assignment | 0x7fc730 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x7fc730 | 123 |
| expr_247 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x7fc730 | 124 |
| expr_249 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x7fc730 | 125 |
| expr_251 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x7fc730 | 126 |
| expr_253 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x7fc730 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f0, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fc730 | 128 |
| expr_257 | ExprNode | (unique, 0x10000898, 8) (unique, 0x100003f0, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fc730 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000898, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x7fc734 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x7fc734 | 131 |
| expr_263 | ExprNode | None (ram, 0x7fcdd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x7fc740 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fc740 | 133 |
| expr_267 | ExprNode | (unique, 0x100003e0, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fc740 | 134 |
| expr_269 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x100003e0, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fc740 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ea9, 8) (unique, 0x10000ea1, 8), (register, 0x40d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fc740 | 136 |
| expr_273 | ExprNode | (unique, 0x10000ea1, 8) (unique, 0x100008b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fc740 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ea9, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7fc744 | 138 |
| expr_277 | ExprNode | (unique, 0x10000eb1, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fc744 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x10000eb1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7fc748 | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7fc74c | 141 |
| expr_283 | ExprNode | None (ram, 0x7fc754, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | store | 0x7fc750 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fc750 | 143 |
| expr_287 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xfd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fc750 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7fc750 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fc750 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0xfd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fc750 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0xfd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fc750 | 148 |
| expr_297 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xfd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fc750 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xfd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fc750 | 150 |
| expr_301 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (const, 0xfd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fc750 | 151 |
| expr_303 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (const, 0xfd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fc750 | 152 |
| expr_305 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (const, 0xfd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fc750 | 153 |
| expr_307 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (const, 0xfd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fc750 | 154 |
| expr_309 | ExprNode | (unique, 0x10000400, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7fc750 | 155 |
| expr_311 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000400, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fc750 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008c8, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x7fc754 | 157 |
| expr_315 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fc754 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7fc754 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fc754 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fc754 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fc754 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7fc754 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7fc754 | 164 |
| expr_329 | ExprNode | (ram, 0xe28bc8, 8) (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fc754 | 165 |
| expr_331 | ExprNode | (ram, 0xe28bd0, 4) (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fc754 | 166 |
| expr_333 | ExprNode | (ram, 0xe28bd4, 8) (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fc754 | 167 |
| expr_335 | ExprNode | (ram, 0xe28bdc, 4) (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fc754 | 168 |
| expr_337 | ExprNode | (unique, 0x10000420, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fc754 | 169 |
| expr_339 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x10000420, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fc754 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ad9, 8) (unique, 0x100008e0, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fc754 | 171 |
| expr_343 | ExprNode | (unique, 0x10000c7a, 8) (unique, 0x10000ad9, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fc754 | 172 |
| expr_345 | ExprNode | (unique, 0x10000ebd, 8) (unique, 0x10000eb5, 8), (register, 0x40d8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fc754 | 173 |
| expr_347 | ExprNode | (unique, 0x10000e2a, 8) (register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fc754 | 174 |
| expr_349 | ExprNode | (unique, 0x10000e32, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7fc754 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7fc754 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000e2a, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7fc754 | 177 |
| expr_355 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000e32, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7fc754 | 178 |
| expr_357 | ExprNode | (unique, 0x10000eb5, 8) (unique, 0x10000c7a, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7fc754 | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000ebd, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7fc75c | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7fc75c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7fc75c | 182 |
| expr_365 | ExprNode | (unique, 0x10000440, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7fc75c | 183 |
| expr_367 | ExprNode | (unique, 0x10000480, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7fc75c | 184 |
| expr_369 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x10000440, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7fc75c | 185 |
| expr_371 | ExprNode | (unique, 0x10000910, 8) (unique, 0x10000480, 8), (const, 0x24, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7fc75c | 186 |
| expr_373 | ExprNode | (unique, 0x10000ae9, 8) (unique, 0x100008f8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7fc75c | 187 |
| expr_375 | ExprNode | (unique, 0x10000af9, 8) (unique, 0x10000910, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7fc75c | 188 |
| expr_377 | ExprNode | (unique, 0x10000c92, 8) (unique, 0x10000ae9, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7fc75c | 189 |
| expr_379 | ExprNode | (unique, 0x10000ecd, 8) (unique, 0x10000ec5, 8), (register, 0x40d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7fc75c | 190 |
| expr_381 | ExprNode | (unique, 0x10000ca2, 8) (unique, 0x10000af9, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7fc75c | 191 |
| expr_383 | ExprNode | (unique, 0x10000edd, 8) (unique, 0x10000ed5, 8), (register, 0x40d8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7fc75c | 192 |
| expr_385 | ExprNode | (unique, 0x10000ec5, 8) (unique, 0x10000c92, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7fc75c | 193 |
| expr_387 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ecd, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7fc75c | 194 |
| expr_389 | ExprNode | (unique, 0x10000ed5, 8) (unique, 0x10000ca2, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7fc75c | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000edd, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7fc760 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7fc760 | 197 |
| expr_395 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7fc760 | 198 |
| expr_397 | ExprNode | (unique, 0x10000430, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7fc760 | 199 |
| expr_399 | ExprNode | (unique, 0x10000928, 8) (unique, 0x10000430, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7fc760 | 200 |
| expr_401 | ExprNode | (unique, 0x10000b09, 8) (unique, 0x10000928, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7fc760 | 201 |
| expr_403 | ExprNode | (unique, 0x10000cba, 8) (unique, 0x10000b09, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7fc760 | 202 |
| expr_405 | ExprNode | (unique, 0x10000eed, 8) (unique, 0x10000ee5, 8), (register, 0x40d8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7fc760 | 203 |
| expr_407 | ExprNode | (unique, 0x10000ee5, 8) (unique, 0x10000cba, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7fc760 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000eed, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7fc764 | 205 |
| expr_411 | ExprNode | (register, 0x50c0, 4) (ram, 0xcdc580, 4), (const, 0x3f000000, 4) | — | — |
| stmt_412 | StmtNode | load | 0x7fc768 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7fc768 | 207 |
| expr_415 | ExprNode | (unique, 0x10000450, 8) (const, 0x0, 8), (const, 0xe28a08, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7fc768 | 208 |
| expr_417 | ExprNode | (unique, 0x10000940, 8) (unique, 0x10000450, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7fc768 | 209 |
| expr_419 | ExprNode | (unique, 0x10000b19, 8) (unique, 0x10000940, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7fc768 | 210 |
| expr_421 | ExprNode | (unique, 0x10000cd2, 8) (unique, 0x10000b19, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7fc768 | 211 |
| expr_423 | ExprNode | (unique, 0x10000efd, 8) (unique, 0x10000ef5, 8), (register, 0x40d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc674 | (stack, 0xffffffffffffff28, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff28, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7fc6d0 | (register, 0x5160, 4) = copy((const, 0x43170000, 4)) | (register, 0x5160, 4) | (const, 0x43170000, 4) | inferred |
| 2 | 0x7fc6e4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7fc6f4 | (unique, 0x10000ab9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000ab9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x7fc6f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ab9, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7fc700 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7fc700 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 7 | 0x7fc700 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 8 | 0x7fc700 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 9 | 0x7fc700 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 10 | 0x7fc700 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 11 | 0x7fc700 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 12 | 0x7fc700 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 13 | 0x7fc700 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 14 | 0x7fc700 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 15 | 0x7fc700 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 16 | 0x7fc700 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 17 | 0x7fc700 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 18 | 0x7fc700 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 19 | 0x7fc700 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 20 | 0x7fc700 | (stack, 0xffffffffffffff53, 1) = phi((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1) | inferred |
| 21 | 0x7fc700 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 22 | 0x7fc700 | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 23 | 0x7fc700 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 24 | 0x7fc700 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x7fc700 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 26 | 0x7fc700 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 27 | 0x7fc700 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 28 | 0x7fc700 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 29 | 0x7fc700 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 30 | 0x7fc700 | (ram, 0xe28bc8, 8) = phi((ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8) | inferred |
| 31 | 0x7fc700 | (ram, 0xe28bd0, 4) = phi((ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4) | inferred |
| 32 | 0x7fc700 | (ram, 0xe28bd4, 8) = phi((ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8) | inferred |
| 33 | 0x7fc700 | (ram, 0xe28bdc, 4) = phi((ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4) | inferred |
| 34 | 0x7fc704 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7fc704 | (unique, 0x10000350, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000350, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 36 | 0x7fc704 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7fc704 | (unique, 0x10000e88, 8) = (unique, 0x10000e80, 8) + (register, 0x40d8, 8) | (unique, 0x10000e88, 8) | (unique, 0x10000e80, 8), (register, 0x40d8, 8) | exact |
| 38 | 0x7fc704 | (unique, 0x10000e80, 8) = cast((unique, 0x10000868, 8)) | (unique, 0x10000e80, 8) | (unique, 0x10000868, 8) | inferred |
| 39 | 0x7fc704 | (unique, 0xc200, 8) = cast((unique, 0x10000e88, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e88, 8) | inferred |
| 40 | 0x7fc708 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7fc708 | if ((unique, 0x31600, 1)) goto (ram, 0x7fc730, 1) |  | (ram, 0x7fc730, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x7fc70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x7fc70c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7fc70c | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7fc70c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ac9, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x7fc710 | (unique, 0x24300, 1) = int_and((unique, 0x10000e90, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e90, 1), (const, 0x7, 1) | inferred |
| 47 | 0x7fc710 | (unique, 0x10000e90, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e90, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x7fc714 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 49 | 0x7fc718 | if ((register, 0x108, 1)) goto (ram, 0x7fc730, 1) |  | (ram, 0x7fc730, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7fc71c | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x7fc71c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4) | inferred |
| 52 | 0x7fc71c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xc7, 4) | inferred |
| 53 | 0x7fc71c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xc7, 4) | inferred |
| 54 | 0x7fc71c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xc7, 4) | inferred |
| 55 | 0x7fc71c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xc7, 4) | inferred |
| 56 | 0x7fc71c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xc7, 4) | inferred |
| 57 | 0x7fc71c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xc7, 4) | inferred |
| 58 | 0x7fc71c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xc7, 4) | inferred |
| 59 | 0x7fc71c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | inferred |
| 60 | 0x7fc71c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc7, 4) | inferred |
| 61 | 0x7fc71c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc7, 4) | inferred |
| 62 | 0x7fc71c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc7, 4) | inferred |
| 63 | 0x7fc71c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc7, 4) | inferred |
| 64 | 0x7fc71c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc7, 4) | inferred |
| 65 | 0x7fc71c | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xc7, 4) | inferred |
| 66 | 0x7fc71c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xc7, 4) | inferred |
| 67 | 0x7fc71c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xc7, 4) | inferred |
| 68 | 0x7fc71c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xc7, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xc7, 4) | inferred |
| 69 | 0x7fc71c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 70 | 0x7fc71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 71 | 0x7fc71c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0xc7, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0xc7, 4) | inferred |
| 72 | 0x7fc71c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0xc7, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0xc7, 4) | inferred |
| 73 | 0x7fc71c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xc7, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xc7, 4) | inferred |
| 74 | 0x7fc71c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc7, 4) | inferred |
| 75 | 0x7fc71c | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0xc7, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0xc7, 4) | inferred |
| 76 | 0x7fc71c | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0xc7, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0xc7, 4) | inferred |
| 77 | 0x7fc71c | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0xc7, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0xc7, 4) | inferred |
| 78 | 0x7fc71c | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0xc7, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0xc7, 4) | inferred |
| 79 | 0x7fc728 | if ((unique, 0x10000280, 1)) goto (ram, 0x7fc730, 1) |  | (ram, 0x7fc730, 1), (unique, 0x10000280, 1) | inferred |
| 80 | 0x7fc728 | (unique, 0x10000280, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000280, 1) | (register, 0x4000, 1) | inferred |
| 81 | 0x7fc72c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x7fc72c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xd2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xd2, 4) | inferred |
| 83 | 0x7fc72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 84 | 0x7fc72c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd2, 4) | inferred |
| 85 | 0x7fc72c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0xd2, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0xd2, 4) | inferred |
| 86 | 0x7fc72c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0xd2, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0xd2, 4) | inferred |
| 87 | 0x7fc72c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xd2, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xd2, 4) | inferred |
| 88 | 0x7fc72c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xd2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xd2, 4) | inferred |
| 89 | 0x7fc72c | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0xd2, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0xd2, 4) | inferred |
| 90 | 0x7fc72c | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0xd2, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0xd2, 4) | inferred |
| 91 | 0x7fc72c | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0xd2, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0xd2, 4) | inferred |
| 92 | 0x7fc72c | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0xd2, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0xd2, 4) | inferred |
| 93 | 0x7fc72c | (unique, 0x10000360, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000360, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 94 | 0x7fc72c | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x8, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000360, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7fc72c | (unique, 0x10000e99, 8) = (unique, 0x10000e91, 8) + (register, 0x40d8, 8) | (unique, 0x10000e99, 8) | (unique, 0x10000e91, 8), (register, 0x40d8, 8) | exact |
| 96 | 0x7fc72c | (unique, 0x10000e91, 8) = cast((unique, 0x10000880, 8)) | (unique, 0x10000e91, 8) | (unique, 0x10000880, 8) | inferred |
| 97 | 0x7fc72c | (unique, 0xc200, 8) = cast((unique, 0x10000e99, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e99, 8) | inferred |
| 98 | 0x7fc730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7fc730 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 100 | 0x7fc730 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 101 | 0x7fc730 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 102 | 0x7fc730 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (st... | inferred |
| 103 | 0x7fc730 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 104 | 0x7fc730 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 105 | 0x7fc730 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 106 | 0x7fc730 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (st... | inferred |
| 107 | 0x7fc730 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 108 | 0x7fc730 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 109 | 0x7fc730 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 110 | 0x7fc730 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 111 | 0x7fc730 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 112 | 0x7fc730 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 113 | 0x7fc730 | (stack, 0xffffffffffffff53, 1) = phi((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (st... | inferred |
| 114 | 0x7fc730 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (st... | inferred |
| 115 | 0x7fc730 | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (st... | inferred |
| 116 | 0x7fc730 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 117 | 0x7fc730 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 118 | 0x7fc730 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 119 | 0x7fc730 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0... | inferred |
| 120 | 0x7fc730 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0... | inferred |
| 121 | 0x7fc730 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0... | inferred |
| 122 | 0x7fc730 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 123 | 0x7fc730 | (ram, 0xe28bc8, 8) = phi((ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8), (ram, 0... | inferred |
| 124 | 0x7fc730 | (ram, 0xe28bd0, 4) = phi((ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4), (ram, 0... | inferred |
| 125 | 0x7fc730 | (ram, 0xe28bd4, 8) = phi((ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8), (ram, 0... | inferred |
| 126 | 0x7fc730 | (ram, 0xe28bdc, 4) = phi((ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4), (ram, 0... | inferred |
| 127 | 0x7fc730 | (unique, 0x100003f0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100003f0, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 128 | 0x7fc730 | (unique, 0x10000898, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x14, 8)) | (unique, 0x10000898, 8) | (unique, 0x100003f0, 8), (const, 0x14, 8) | inferred |
| 129 | 0x7fc730 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000898, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000898, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 130 | 0x7fc734 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x7fc734 | if ((unique, 0x31500, 1)) goto (ram, 0x7fcdd8, 1) |  | (ram, 0x7fcdd8, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x7fc740 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7fc740 | (unique, 0x100003e0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100003e0, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 134 | 0x7fc740 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x10, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100003e0, 8), (const, 0x10, 8) | inferred |
| 135 | 0x7fc740 | (unique, 0x10000ea9, 8) = (unique, 0x10000ea1, 8) + (register, 0x40d8, 8) | (unique, 0x10000ea9, 8) | (unique, 0x10000ea1, 8), (register, 0x40d8, 8) | exact |
| 136 | 0x7fc740 | (unique, 0x10000ea1, 8) = cast((unique, 0x100008b0, 8)) | (unique, 0x10000ea1, 8) | (unique, 0x100008b0, 8) | inferred |
| 137 | 0x7fc740 | (unique, 0xc000, 8) = cast((unique, 0x10000ea9, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ea9, 8) | inferred |
| 138 | 0x7fc744 | (unique, 0x10000eb1, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000eb1, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 139 | 0x7fc744 | (register, 0x5000, 4) = cast((unique, 0x10000eb1, 4)) | (register, 0x5000, 4) | (unique, 0x10000eb1, 4) | inferred |
| 140 | 0x7fc748 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7fc74c | if ((register, 0x100, 1)) goto (ram, 0x7fc754, 1) |  | (ram, 0x7fc754, 1), (register, 0x100, 1) | inferred |
| 142 | 0x7fc750 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 143 | 0x7fc750 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xfd, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xfd, 4) | inferred |
| 144 | 0x7fc750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 145 | 0x7fc750 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 146 | 0x7fc750 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0xfd, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0xfd, 4) | inferred |
| 147 | 0x7fc750 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0xfd, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0xfd, 4) | inferred |
| 148 | 0x7fc750 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xfd, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xfd, 4) | inferred |
| 149 | 0x7fc750 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfd, 4) | inferred |
| 150 | 0x7fc750 | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0xfd, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0xfd, 4) | inferred |
| 151 | 0x7fc750 | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0xfd, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0xfd, 4) | inferred |
| 152 | 0x7fc750 | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0xfd, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0xfd, 4) | inferred |
| 153 | 0x7fc750 | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0xfd, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0xfd, 4) | inferred |
| 154 | 0x7fc750 | (unique, 0x10000400, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000400, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 155 | 0x7fc750 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x14, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000400, 8), (const, 0x14, 8) | inferred |
| 156 | 0x7fc750 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008c8, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008c8, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 157 | 0x7fc754 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 158 | 0x7fc754 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 159 | 0x7fc754 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 160 | 0x7fc754 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 161 | 0x7fc754 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 162 | 0x7fc754 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 163 | 0x7fc754 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 164 | 0x7fc754 | (ram, 0xe28bc8, 8) = phi((ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (ram, 0xe28bc8, 8) | inferred |
| 165 | 0x7fc754 | (ram, 0xe28bd0, 4) = phi((ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (ram, 0xe28bd0, 4) | inferred |
| 166 | 0x7fc754 | (ram, 0xe28bd4, 8) = phi((ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (ram, 0xe28bd4, 8) | inferred |
| 167 | 0x7fc754 | (ram, 0xe28bdc, 4) = phi((ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (ram, 0xe28bdc, 4) | inferred |
| 168 | 0x7fc754 | (unique, 0x10000420, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000420, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 169 | 0x7fc754 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x18, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000420, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7fc754 | (unique, 0x10000ad9, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x0, 8)) | (unique, 0x10000ad9, 8) | (unique, 0x100008e0, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7fc754 | (unique, 0x10000c7a, 8) = ptrsub((unique, 0x10000ad9, 8), (const, 0x0, 8)) | (unique, 0x10000c7a, 8) | (unique, 0x10000ad9, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7fc754 | (unique, 0x10000ebd, 8) = (unique, 0x10000eb5, 8) + (register, 0x40d8, 8) | (unique, 0x10000ebd, 8) | (unique, 0x10000eb5, 8), (register, 0x40d8, 8) | exact |
| 173 | 0x7fc754 | (unique, 0x10000e2a, 8) = ptradd((register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000e2a, 8) | (register, 0x40b8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7fc754 | (unique, 0x10000e32, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000e32, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x7fc754 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 176 | 0x7fc754 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000e2a, 8) | exact |
| 177 | 0x7fc754 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000e32, 8) | exact |
| 178 | 0x7fc754 | (unique, 0x10000eb5, 8) = cast((unique, 0x10000c7a, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000c7a, 8) | inferred |
| 179 | 0x7fc754 | (register, 0x40b8, 8) = cast((unique, 0x10000ebd, 8)) | (register, 0x40b8, 8) | (unique, 0x10000ebd, 8) | inferred |
| 180 | 0x7fc75c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x7fc75c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x7fc75c | (unique, 0x10000440, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000440, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 183 | 0x7fc75c | (unique, 0x10000480, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000480, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 184 | 0x7fc75c | (unique, 0x100008f8, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x18, 8)) | (unique, 0x100008f8, 8) | (unique, 0x10000440, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7fc75c | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x24, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000480, 8), (const, 0x24, 8) | inferred |
| 186 | 0x7fc75c | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7fc75c | (unique, 0x10000af9, 8) = ptrsub((unique, 0x10000910, 8), (const, 0x0, 8)) | (unique, 0x10000af9, 8) | (unique, 0x10000910, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7fc75c | (unique, 0x10000c92, 8) = ptrsub((unique, 0x10000ae9, 8), (const, 0x8, 8)) | (unique, 0x10000c92, 8) | (unique, 0x10000ae9, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7fc75c | (unique, 0x10000ecd, 8) = (unique, 0x10000ec5, 8) + (register, 0x40d8, 8) | (unique, 0x10000ecd, 8) | (unique, 0x10000ec5, 8), (register, 0x40d8, 8) | exact |
| 190 | 0x7fc75c | (unique, 0x10000ca2, 8) = ptrsub((unique, 0x10000af9, 8), (const, 0x0, 8)) | (unique, 0x10000ca2, 8) | (unique, 0x10000af9, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7fc75c | (unique, 0x10000edd, 8) = (unique, 0x10000ed5, 8) + (register, 0x40d8, 8) | (unique, 0x10000edd, 8) | (unique, 0x10000ed5, 8), (register, 0x40d8, 8) | exact |
| 192 | 0x7fc75c | (unique, 0x10000ec5, 8) = cast((unique, 0x10000c92, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000c92, 8) | inferred |
| 193 | 0x7fc75c | (unique, 0xef00, 8) = cast((unique, 0x10000ecd, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ecd, 8) | inferred |
| 194 | 0x7fc75c | (unique, 0x10000ed5, 8) = cast((unique, 0x10000ca2, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x10000ca2, 8) | inferred |
| 195 | 0x7fc75c | (unique, 0x1a2300, 8) = cast((unique, 0x10000edd, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000edd, 8) | inferred |
| 196 | 0x7fc760 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 197 | 0x7fc760 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x7fc760 | (unique, 0x10000430, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000430, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 199 | 0x7fc760 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x18, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000430, 8), (const, 0x18, 8) | inferred |
| 200 | 0x7fc760 | (unique, 0x10000b09, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x0, 8)) | (unique, 0x10000b09, 8) | (unique, 0x10000928, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7fc760 | (unique, 0x10000cba, 8) = ptrsub((unique, 0x10000b09, 8), (const, 0x4, 8)) | (unique, 0x10000cba, 8) | (unique, 0x10000b09, 8), (const, 0x4, 8) | inferred |
| 202 | 0x7fc760 | (unique, 0x10000eed, 8) = (unique, 0x10000ee5, 8) + (register, 0x40d8, 8) | (unique, 0x10000eed, 8) | (unique, 0x10000ee5, 8), (register, 0x40d8, 8) | exact |
| 203 | 0x7fc760 | (unique, 0x10000ee5, 8) = cast((unique, 0x10000cba, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x10000cba, 8) | inferred |
| 204 | 0x7fc760 | (unique, 0x1a2300, 8) = cast((unique, 0x10000eed, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000eed, 8) | inferred |
| 205 | 0x7fc764 | (register, 0x50c0, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (ram, 0xcdc580, 4), (const, 0x3f000000, 4) | inferred |
| 206 | 0x7fc768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x7fc768 | (unique, 0x10000450, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000450, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 208 | 0x7fc768 | (unique, 0x10000940, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x18, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000450, 8), (const, 0x18, 8) | inferred |
| 209 | 0x7fc768 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7fc768 | (unique, 0x10000cd2, 8) = ptrsub((unique, 0x10000b19, 8), (const, 0x8, 8)) | (unique, 0x10000cd2, 8) | (unique, 0x10000b19, 8), (const, 0x8, 8) | inferred |
| 211 | 0x7fc768 | (unique, 0x10000efd, 8) = (unique, 0x10000ef5, 8) + (register, 0x40d8, 8) | (unique, 0x10000efd, 8) | (unique, 0x10000ef5, 8), (register, 0x40d8, 8) | exact |
| 212 | 0x7fc768 | (unique, 0x10000ef5, 8) = cast((unique, 0x10000cd2, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x10000cd2, 8) | inferred |
| 213 | 0x7fc768 | (unique, 0xc000, 8) = cast((unique, 0x10000efd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000efd, 8) | inferred |
| 214 | 0x7fc770 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x7fc770 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x7fc774 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 217 | 0x7fc774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x7fc774 | (unique, 0x10000490, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000490, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 219 | 0x7fc774 | (unique, 0x100004a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100004a0, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 220 | 0x7fc774 | (unique, 0x10000958, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x24, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000490, 8), (const, 0x24, 8) | inferred |
| 221 | 0x7fc774 | (unique, 0x10000970, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x24, 8)) | (unique, 0x10000970, 8) | (unique, 0x100004a0, 8), (const, 0x24, 8) | inferred |
| 222 | 0x7fc774 | (unique, 0x10000b29, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x0, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000958, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7fc774 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x10000970, 8), (const, 0x0, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000970, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7fc774 | (unique, 0x10000cea, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x4, 8)) | (unique, 0x10000cea, 8) | (unique, 0x10000b29, 8), (const, 0x4, 8) | inferred |
| 225 | 0x7fc774 | (unique, 0x10000f0d, 8) = (unique, 0x10000f05, 8) + (register, 0x40d8, 8) | (unique, 0x10000f0d, 8) | (unique, 0x10000f05, 8), (register, 0x40d8, 8) | exact |
| 226 | 0x7fc774 | (unique, 0x10000d02, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0x8, 8)) | (unique, 0x10000d02, 8) | (unique, 0x10000b39, 8), (const, 0x8, 8) | inferred |
| 227 | 0x7fc774 | (unique, 0x10000f1d, 8) = (unique, 0x10000f15, 8) + (register, 0x40d8, 8) | (unique, 0x10000f1d, 8) | (unique, 0x10000f15, 8), (register, 0x40d8, 8) | exact |
| 228 | 0x7fc774 | (unique, 0x10000f05, 8) = cast((unique, 0x10000cea, 8)) | (unique, 0x10000f05, 8) | (unique, 0x10000cea, 8) | inferred |
| 229 | 0x7fc774 | (unique, 0xef00, 8) = cast((unique, 0x10000f0d, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f0d, 8) | inferred |
| 230 | 0x7fc774 | (unique, 0x10000f15, 8) = cast((unique, 0x10000d02, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000d02, 8) | inferred |
| 231 | 0x7fc774 | (unique, 0x1a2300, 8) = cast((unique, 0x10000f1d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000f1d, 8) | inferred |
| 232 | 0x7fc780 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 233 | 0x7fc780 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x7fc784 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 235 | 0x7fc784 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x7fc788 | (stack, 0xffffffffffffff08, 8) = piece((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 237 | 0x7fc788 | (stack, 0xffffffffffffff0c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x7fc788 | (stack, 0xffffffffffffff08, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5020, 4) | inferred |
| 239 | 0x7fc790 | (unique, 0x2b00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc53b8000, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x7fc790 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fcdd4, 1) |  | (ram, 0x7fcdd4, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x7fc794 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 242 | 0x7fc798 | if ((register, 0x100, 1)) goto (ram, 0x7fcdd4, 1) |  | (ram, 0x7fcdd4, 1), (register, 0x100, 1) | inferred |
| 243 | 0x7fc7a0 | (unique, 0x2b00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc53b8000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x7fc7a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7fcdd4, 1) |  | (ram, 0x7fcdd4, 1), (unique, 0x2b00, 1) | inferred |
| 245 | 0x7fc7a4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 246 | 0x7fc7a8 | if ((register, 0x100, 1)) goto (ram, 0x7fcdd4, 1) |  | (ram, 0x7fcdd4, 1), (register, 0x100, 1) | inferred |
| 247 | 0x7fc7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x7fc7b0 | (unique, 0x10000340, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000340, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 249 | 0x7fc7b0 | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 250 | 0x7fc7b0 | (unique, 0x10000f2d, 8) = (unique, 0x10000f25, 8) + (register, 0x40d8, 8) | (unique, 0x10000f2d, 8) | (unique, 0x10000f25, 8), (register, 0x40d8, 8) | exact |
| 251 | 0x7fc7b0 | (unique, 0x10000f25, 8) = cast((unique, 0x10000988, 8)) | (unique, 0x10000f25, 8) | (unique, 0x10000988, 8) | inferred |
| 252 | 0x7fc7b0 | (unique, 0xc200, 8) = cast((unique, 0x10000f2d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f2d, 8) | inferred |
| 253 | 0x7fc7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 254 | 0x7fc7b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 255 | 0x7fc7bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 256 | 0x7fc7c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 257 | 0x7fc7d4 | (ram, 0xcdcaeb, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x1, 1) | inferred |
| 258 | 0x7fc7d8 | (ram, 0xcdcaec, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaec, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x7fc7dc | (ram, 0xcdcaed, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaed, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x7fc7f8 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x10000f35, 8), (unique, 0x10000f3d, 8), (unique, 0x23700, 8), (unique, 0x10000f45, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x10000f35, 8), (unique, 0x10000f3d, 8... | inferred |
| 261 | 0x7fc7f8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1c0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1c0, 4) | inferred |
| 262 | 0x7fc7f8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1c0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1c0, 4) | inferred |
| 263 | 0x7fc7f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c0, 4) | inferred |
| 264 | 0x7fc7f8 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x1c0, 4) | inferred |
| 265 | 0x7fc7f8 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5040, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5040, 4), (const, 0x1c0, 4) | inferred |
| 266 | 0x7fc7f8 | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x4040, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x4040, 8), (const, 0x1c0, 4) | inferred |
| 267 | 0x7fc7f8 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x48f00, 4), (const, 0x1c0, 4) | inferred |
| 268 | 0x7fc7f8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1c0, 4) | inferred |
| 269 | 0x7fc7f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1c0, 4) | inferred |
| 270 | 0x7fc7f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1c0, 4) | inferred |
| 271 | 0x7fc7f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4) | inferred |
| 272 | 0x7fc7f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1c0, 4) | inferred |
| 273 | 0x7fc7f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1c0, 4) | inferred |
| 274 | 0x7fc7f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4) | inferred |
| 275 | 0x7fc7f8 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x1c0, 4) | inferred |
| 276 | 0x7fc7f8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x1c0, 4) | inferred |
| 277 | 0x7fc7f8 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x1c0, 4) | inferred |
| 278 | 0x7fc7f8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1c0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1c0, 4) | inferred |
| 279 | 0x7fc7f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 280 | 0x7fc7f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c0, 4) | inferred |
| 281 | 0x7fc7f8 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x1c0, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x1c0, 4) | inferred |
| 282 | 0x7fc7f8 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x1c0, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x1c0, 4) | inferred |
| 283 | 0x7fc7f8 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1c0, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1c0, 4) | inferred |
| 284 | 0x7fc7f8 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4040, 8), (const, 0x1c0, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4040, 8), (const, 0x1c0, 4) | inferred |
| 285 | 0x7fc7f8 | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0x1c0, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0x1c0, 4) | inferred |
| 286 | 0x7fc7f8 | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0x1c0, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0x1c0, 4) | inferred |
| 287 | 0x7fc7f8 | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0x1c0, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0x1c0, 4) | inferred |
| 288 | 0x7fc7f8 | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0x1c0, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0x1c0, 4) | inferred |
| 289 | 0x7fc7f8 | (unique, 0x10000f35, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f35, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x7fc7f8 | (unique, 0x10000f3d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f3d, 8) | (unique, 0x23700, 8) | inferred |
| 291 | 0x7fc7f8 | (unique, 0x10000f45, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f45, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x7fc7fc | if ((register, 0x4000, 1)) goto (ram, 0x7fcd58, 1) |  | (ram, 0x7fcd58, 1), (register, 0x4000, 1) | inferred |
| 293 | 0x7fc800 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 294 | 0x7fc800 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 295 | 0x7fc800 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7fc800 | (unique, 0x10000f55, 8) = (unique, 0x10000f4d, 8) + (register, 0x40d8, 8) | (unique, 0x10000f55, 8) | (unique, 0x10000f4d, 8), (register, 0x40d8, 8) | exact |
| 297 | 0x7fc800 | (unique, 0x10000f4d, 8) = cast((unique, 0x10000580, 8)) | (unique, 0x10000f4d, 8) | (unique, 0x10000580, 8) | inferred |
| 298 | 0x7fc800 | (unique, 0xe300, 8) = cast((unique, 0x10000f55, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f55, 8) | inferred |
| 299 | 0x7fc804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 300 | 0x7fc808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 301 | 0x7fc80c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 302 | 0x7fc810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 303 | 0x7fc814 | (ram, 0x32c760, 8)((unique, 0x10000f5d, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4), (unique, 0x10000f65, 8), (unique, 0x10000f6d, 8)) |  | (ram, 0x32c760, 8), (unique, 0x10000f5d, 8), (unique, 0x23700, 8), ... | inferred |
| 304 | 0x7fc814 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1e9, 4) | inferred |
| 305 | 0x7fc814 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1e9, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1e9, 4) | inferred |
| 306 | 0x7fc814 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e9, 4) | inferred |
| 307 | 0x7fc814 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x1e9, 4) | inferred |
| 308 | 0x7fc814 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e9, 4) | inferred |
| 309 | 0x7fc814 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1e9, 4) | inferred |
| 310 | 0x7fc814 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e9, 4) | inferred |
| 311 | 0x7fc814 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1e9, 4) | inferred |
| 312 | 0x7fc814 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e9, 4) | inferred |
| 313 | 0x7fc814 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e9, 4) | inferred |
| 314 | 0x7fc814 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e9, 4) | inferred |
| 315 | 0x7fc814 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e9, 4) | inferred |
| 316 | 0x7fc814 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e9, 4) | inferred |
| 317 | 0x7fc814 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4) | inferred |
| 318 | 0x7fc814 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x1e9, 4) | inferred |
| 319 | 0x7fc814 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x1e9, 4) | inferred |
| 320 | 0x7fc814 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x1e9, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x1e9, 4) | inferred |
| 321 | 0x7fc814 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1e9, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1e9, 4) | inferred |
| 322 | 0x7fc814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 323 | 0x7fc814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e9, 4) | inferred |
| 324 | 0x7fc814 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x1e9, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x1e9, 4) | inferred |
| 325 | 0x7fc814 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x1e9, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x1e9, 4) | inferred |
| 326 | 0x7fc814 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1e9, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1e9, 4) | inferred |
| 327 | 0x7fc814 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1e9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1e9, 4) | inferred |
| 328 | 0x7fc814 | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0x1e9, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0x1e9, 4) | inferred |
| 329 | 0x7fc814 | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0x1e9, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0x1e9, 4) | inferred |
| 330 | 0x7fc814 | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0x1e9, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0x1e9, 4) | inferred |
| 331 | 0x7fc814 | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0x1e9, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0x1e9, 4) | inferred |
| 332 | 0x7fc814 | (unique, 0x10000e5c, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x10000e5c, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 333 | 0x7fc814 | (unique, 0x10000f5d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f5d, 8) | (unique, 0x23700, 8) | inferred |
| 334 | 0x7fc814 | (unique, 0x10000f65, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f65, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x7fc814 | (unique, 0x10000f6d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x23700, 8) | inferred |
| 336 | 0x7fc81c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x7fc81c | (unique, 0x100005b0, 8) = ptrsub((stack, 0xffffffffffffff28, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7fc81c | (unique, 0x10000b49, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7fc81c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b49, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b49, 8), (const, 0x5a, 8) | inferred |
| 340 | 0x7fc820 | (unique, 0x24300, 1) = int_and((unique, 0x10000f75, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000f75, 1), (const, 0x7, 1) | inferred |
| 341 | 0x7fc820 | (unique, 0x10000f75, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f75, 1) | (unique, 0x4a100, 1) | inferred |
| 342 | 0x7fc824 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 343 | 0x7fc828 | if ((register, 0x108, 1)) goto (ram, 0x7fc8c0, 1) |  | (ram, 0x7fc8c0, 1), (register, 0x108, 1) | inferred |
| 344 | 0x7fc82c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 345 | 0x7fc830 | if ((register, 0x108, 1)) goto (ram, 0x7fc924, 1) |  | (ram, 0x7fc924, 1), (register, 0x108, 1) | inferred |
| 346 | 0x7fc834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x7fc834 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffff28, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x54c, 8) | inferred |
| 348 | 0x7fc838 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 349 | 0x7fc83c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 350 | 0x7fc840 | if ((register, 0x108, 1)) goto (ram, 0x7fcb48, 1) |  | (ram, 0x7fcb48, 1), (register, 0x108, 1) | inferred |
| 351 | 0x7fc844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x7fc844 | (unique, 0x10000370, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000370, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 353 | 0x7fc844 | (unique, 0x100009a0, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 354 | 0x7fc844 | (unique, 0x100010da, 8) = (unique, 0x100010d2, 8) + (register, 0x40d8, 8) | (unique, 0x100010da, 8) | (unique, 0x100010d2, 8), (register, 0x40d8, 8) | exact |
| 355 | 0x7fc844 | (unique, 0x100010d2, 8) = cast((unique, 0x100009a0, 8)) | (unique, 0x100010d2, 8) | (unique, 0x100009a0, 8) | inferred |
| 356 | 0x7fc844 | (unique, 0xc200, 8) = cast((unique, 0x100010da, 8)) | (unique, 0xc200, 8) | (unique, 0x100010da, 8) | inferred |
| 357 | 0x7fc848 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff28, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff28, 8), (register, 0x4040, 8) | inferred |
| 358 | 0x7fc84c | if ((register, 0x108, 1)) goto (ram, 0x7fcb48, 1) |  | (ram, 0x7fcb48, 1), (register, 0x108, 1) | inferred |
| 359 | 0x7fc850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x7fc850 | (unique, 0x100005d0, 8) = ptrsub((stack, 0xffffffffffffff28, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7fc850 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x10000b59, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7fc850 | (unique, 0x10000d1a, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x0, 8)) | (unique, 0x10000d1a, 8) | (unique, 0x10000b59, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7fc850 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d1a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d1a, 8), (const, 0x18, 8) | inferred |
| 364 | 0x7fc854 | (unique, 0x100005e0, 8) = ptrsub((stack, 0xffffffffffffff28, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7fc854 | (unique, 0x10000b69, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7fc854 | (unique, 0x10000d2a, 8) = ptrsub((unique, 0x10000b69, 8), (const, 0x0, 8)) | (unique, 0x10000d2a, 8) | (unique, 0x10000b69, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7fc854 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d2a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d2a, 8), (const, 0x8, 8) | inferred |
| 368 | 0x7fc85c | (unique, 0x100010e2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x100010e2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 369 | 0x7fc85c | (unique, 0x23700, 8) = cast((unique, 0x100010e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100010e2, 8) | inferred |
| 370 | 0x7fc860 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 371 | 0x7fc864 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x7fc868 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 373 | 0x7fc868 | (unique, 0x3b500, 8) = phi((unique, 0x10000e6c, 8), (unique, 0x10000e74, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e6c, 8), (unique, 0x10000e74, 8) | inferred |
| 374 | 0x7fc868 | (unique, 0x10000e6c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e6c, 8) | (unique, 0x23700, 8) | inferred |
| 375 | 0x7fc868 | (unique, 0x10000e74, 8) = copy((unique, 0x100010ea, 8)) | (unique, 0x10000e74, 8) | (unique, 0x100010ea, 8) | inferred |
| 376 | 0x7fc868 | (unique, 0x100010ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010ea, 8) | (unique, 0x23700, 8) | inferred |
| 377 | 0x7fc86c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d3a, 8) | exact |
| 378 | 0x7fc86c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 379 | 0x7fc86c | (unique, 0x10000600, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7fc86c | (unique, 0x10000608, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7fc86c | (unique, 0x10000b79, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7fc86c | (unique, 0x10000b81, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x10000b81, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7fc86c | (unique, 0x10000d3a, 8) = ptrsub((unique, 0x10000b79, 8), (const, 0x0, 8)) | (unique, 0x10000d3a, 8) | (unique, 0x10000b79, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7fc86c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b81, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b81, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7fc874 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 386 | 0x7fc878 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 387 | 0x7fc880 | (register, 0x4000, 4) = (ram, 0x31d810, 8)((stack, 0xffffffffffffff28, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (stack, 0xffffffffffffff28, 8), (unique, 0x2370... | inferred |
| 388 | 0x7fc880 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x271, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x271, 4) | inferred |
| 389 | 0x7fc880 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x271, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x271, 4) | inferred |
| 390 | 0x7fc880 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x271, 4) | inferred |
| 391 | 0x7fc880 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x271, 4) | inferred |
| 392 | 0x7fc880 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x271, 4) | inferred |
| 393 | 0x7fc880 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x271, 4) | inferred |
| 394 | 0x7fc880 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x271, 4) | inferred |
| 395 | 0x7fc880 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x271, 4) | inferred |
| 396 | 0x7fc880 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x271, 4) | inferred |
| 397 | 0x7fc880 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x271, 4) | inferred |
| 398 | 0x7fc880 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x271, 4) | inferred |
| 399 | 0x7fc880 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x271, 4) | inferred |
| 400 | 0x7fc880 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x271, 4) | inferred |
| 401 | 0x7fc880 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x271, 4) | inferred |
| 402 | 0x7fc880 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x271, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x271, 4) | inferred |
| 403 | 0x7fc880 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x271, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x271, 4) | inferred |
| 404 | 0x7fc880 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x271, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x271, 4) | inferred |
| 405 | 0x7fc880 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x271, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x271, 4) | inferred |
| 406 | 0x7fc880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x271, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x271, 4) | inferred |
| 407 | 0x7fc880 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x271, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x271, 4) | inferred |
| 408 | 0x7fc880 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x271, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x271, 4) | inferred |
| 409 | 0x7fc880 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x271, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x271, 4) | inferred |
| 410 | 0x7fc880 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x271, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x271, 4) | inferred |
| 411 | 0x7fc880 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x271, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x271, 4) | inferred |
| 412 | 0x7fc880 | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0x271, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0x271, 4) | inferred |
| 413 | 0x7fc880 | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0x271, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0x271, 4) | inferred |
| 414 | 0x7fc880 | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0x271, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0x271, 4) | inferred |
| 415 | 0x7fc880 | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0x271, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0x271, 4) | inferred |
| 416 | 0x7fc884 | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 417 | 0x7fc884 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7fc884 | (unique, 0x100010fa, 8) = (unique, 0x100010f2, 8) + (register, 0x40d8, 8) | (unique, 0x100010fa, 8) | (unique, 0x100010f2, 8), (register, 0x40d8, 8) | exact |
| 419 | 0x7fc884 | (unique, 0x100010f2, 8) = cast((unique, 0x10000618, 8)) | (unique, 0x100010f2, 8) | (unique, 0x10000618, 8) | inferred |
| 420 | 0x7fc884 | (unique, 0x24100, 8) = cast((unique, 0x100010fa, 8)) | (unique, 0x24100, 8) | (unique, 0x100010fa, 8) | inferred |
| 421 | 0x7fc888 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x7fc888 | (unique, 0x10000380, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000380, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 423 | 0x7fc888 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x8, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | inferred |
| 424 | 0x7fc888 | (unique, 0x1000110a, 8) = (unique, 0x10001102, 8) + (register, 0x40d8, 8) | (unique, 0x1000110a, 8) | (unique, 0x10001102, 8), (register, 0x40d8, 8) | exact |
| 425 | 0x7fc888 | (unique, 0x10001102, 8) = cast((unique, 0x100009b8, 8)) | (unique, 0x10001102, 8) | (unique, 0x100009b8, 8) | inferred |
| 426 | 0x7fc888 | (unique, 0xc200, 8) = cast((unique, 0x1000110a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000110a, 8) | inferred |
| 427 | 0x7fc88c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 428 | 0x7fc890 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 429 | 0x7fc890 | (unique, 0x100004b0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100004b0, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 430 | 0x7fc890 | (unique, 0x100009d0, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x30, 8)) | (unique, 0x100009d0, 8) | (unique, 0x100004b0, 8), (const, 0x30, 8) | inferred |
| 431 | 0x7fc890 | (unique, 0x1000111a, 8) = (unique, 0x10001112, 8) + (register, 0x40d8, 8) | (unique, 0x1000111a, 8) | (unique, 0x10001112, 8), (register, 0x40d8, 8) | exact |
| 432 | 0x7fc890 | (unique, 0x10001112, 8) = cast((unique, 0x100009d0, 8)) | (unique, 0x10001112, 8) | (unique, 0x100009d0, 8) | inferred |
| 433 | 0x7fc890 | (unique, 0xbe00, 8) = cast((unique, 0x1000111a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000111a, 8) | inferred |
| 434 | 0x7fc898 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 435 | 0x7fc8a0 | (ram, 0x319d90, 8)((unique, 0x10000e5c, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 4), (register, 0x4020, 4), (unique, 0x24300, 4)) |  | (ram, 0x319d90, 8), (unique, 0x10000e5c, 8), (register, 0x4008, 8),... | inferred |
| 436 | 0x7fc8a0 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 437 | 0x7fc8a0 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffff54, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffff54, 1) | inferred |
| 438 | 0x7fc8a0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x288, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x288, 4) | inferred |
| 439 | 0x7fc8a0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x288, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x288, 4) | inferred |
| 440 | 0x7fc8a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x288, 4) | inferred |
| 441 | 0x7fc8a0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x288, 4) | inferred |
| 442 | 0x7fc8a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x288, 4) | inferred |
| 443 | 0x7fc8a0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x288, 4) | inferred |
| 444 | 0x7fc8a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x288, 4) | inferred |
| 445 | 0x7fc8a0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x288, 4) | inferred |
| 446 | 0x7fc8a0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x288, 4) | inferred |
| 447 | 0x7fc8a0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x288, 4) | inferred |
| 448 | 0x7fc8a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x288, 4) | inferred |
| 449 | 0x7fc8a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x288, 4) | inferred |
| 450 | 0x7fc8a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x288, 4) | inferred |
| 451 | 0x7fc8a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x288, 4) | inferred |
| 452 | 0x7fc8a0 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x288, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x288, 4) | inferred |
| 453 | 0x7fc8a0 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x288, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x288, 4) | inferred |
| 454 | 0x7fc8a0 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x288, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x288, 4) | inferred |
| 455 | 0x7fc8a0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x288, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x288, 4) | inferred |
| 456 | 0x7fc8a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x288, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x288, 4) | inferred |
| 457 | 0x7fc8a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x288, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x288, 4) | inferred |
| 458 | 0x7fc8a0 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x288, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x288, 4) | inferred |
| 459 | 0x7fc8a0 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x288, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x288, 4) | inferred |
| 460 | 0x7fc8a0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x288, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x288, 4) | inferred |
| 461 | 0x7fc8a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x288, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x288, 4) | inferred |
| 462 | 0x7fc8a0 | (ram, 0xe28bc8, 8) = indirect((ram, 0xe28bc8, 8), (const, 0x288, 4)) | (ram, 0xe28bc8, 8) | (ram, 0xe28bc8, 8), (const, 0x288, 4) | inferred |
| 463 | 0x7fc8a0 | (ram, 0xe28bd0, 4) = indirect((ram, 0xe28bd0, 4), (const, 0x288, 4)) | (ram, 0xe28bd0, 4) | (ram, 0xe28bd0, 4), (const, 0x288, 4) | inferred |
| 464 | 0x7fc8a0 | (ram, 0xe28bd4, 8) = indirect((ram, 0xe28bd4, 8), (const, 0x288, 4)) | (ram, 0xe28bd4, 8) | (ram, 0xe28bd4, 8), (const, 0x288, 4) | inferred |
| 465 | 0x7fc8a0 | (ram, 0xe28bdc, 4) = indirect((ram, 0xe28bdc, 4), (const, 0x288, 4)) | (ram, 0xe28bdc, 4) | (ram, 0xe28bdc, 4), (const, 0x288, 4) | inferred |
| 466 | 0x7fc8a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x7fc8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e5c, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5c, 8), (const, 0x720, 8) | inferred |
| 468 | 0x7fc8ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x7fc8ac | (unique, 0x10000390, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x10000390, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 470 | 0x7fc8ac | (unique, 0x100009e8, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x100009e8, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 471 | 0x7fc8ac | (unique, 0x1000112a, 8) = (unique, 0x10001122, 8) + (register, 0x40d8, 8) | (unique, 0x1000112a, 8) | (unique, 0x10001122, 8), (register, 0x40d8, 8) | exact |
| 472 | 0x7fc8ac | (unique, 0x10001122, 8) = cast((unique, 0x100009e8, 8)) | (unique, 0x10001122, 8) | (unique, 0x100009e8, 8) | inferred |
| 473 | 0x7fc8ac | (unique, 0xc200, 8) = cast((unique, 0x1000112a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000112a, 8) | inferred |
| 474 | 0x7fc8b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 475 | 0x7fc8b4 | if ((register, 0x108, 1)) goto (ram, 0x7fcb28, 1) |  | (ram, 0x7fcb28, 1), (register, 0x108, 1) | inferred |
| 476 | 0x7fc8b8 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 477 | 0x7fc8bc | branch((ram, 0x7fcb2c, 1)) |  | (ram, 0x7fcb2c, 1) | inferred |
| 478 | 0x7fc8c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x7fc8c0 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28a08, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0xe28a08, 8) | inferred |
| 480 | 0x7fc8c0 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 481 | 0x7fc8c0 | (unique, 0x10000f7e, 8) = (unique, 0x10000f76, 8) + (register, 0x40d8, 8) | (unique, 0x10000f7e, 8) | (unique, 0x10000f76, 8), (register, 0x40d8, 8) | exact |
| 482 | 0x7fc8c0 | (unique, 0x10000f76, 8) = cast((unique, 0x10000a00, 8)) | (unique, 0x10000f76, 8) | (unique, 0x10000a00, 8) | inferred |
| 483 | 0x7fc8c0 | (unique, 0xc200, 8) = cast((unique, 0x10000f7e, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f7e, 8) | inferred |
| 484 | 0x7fc8c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7fc8c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7fc8e4, 1) |  | (ram, 0x7fc8e4, 1), (unique, 0x31600, 1) | inferred |
| 486 | 0x7fc8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 487 | 0x7fc8c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 488 | 0x7fc8cc | (unique, 0x24300, 1) = int_and((unique, 0x10000f86, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000f86, 1), (const, 0x7, 1) | inferred |
| 489 | 0x7fc8cc | (unique, 0x10000f86, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f86, 1) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x7fc8d0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 491 | 0x7fc8d4 | if ((register, 0x108, 1)) goto (ram, 0x7fc8e4, 1) |  | (ram, 0x7fc8e4, 1), (register, 0x108, 1) | inferred |
| 492 | 0x7fc8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000f87, 8) | exact |
| 493 | 0x7fc8d8 | (unique, 0x10000658, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000658, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 494 | 0x7fc8d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000658, 8), (const, 0x30, 8) | inferred |
| 495 | 0x7fc8d8 | (unique, 0x10000f87, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000f87, 8) | (unique, 0xc200, 8) | inferred |
| 496 | 0x7fc8dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff28, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 497 | 0x7fc8e0 | if ((register, 0x108, 1)) goto (ram, 0x7fccb0, 1) |  | (ram, 0x7fccb0, 1), (register, 0x108, 1) | inferred |
| 498 | 0x7fc8e8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xd, 4) | exact |
| 499 | 0x7fc8e8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff54, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined1 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined8 | local | 0 | 0 | 0 |
| -173 | local_ad | undefined1 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -171 | local_ab | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 75 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc638\n0x7fc6fc"]
    BB1["Block 1\n0x7fc700\n0x7fc708"]
    BB2["Block 2\n0x7fc70c\n0x7fc718"]
    BB3["Block 3\n0x7fc71c\n0x7fc728"]
    BB4["Block 4\n0x7fc72c\n0x7fc72c"]
    BB5["Block 5\n0x7fc730\n0x7fc734"]
    BB6["Block 6\n0x7fc738\n0x7fc74c"]
    BB7["Block 7\n0x7fc750\n0x7fc750"]
    BB8["Block 8\n0x7fc754\n0x7fc790"]
    BB9["Block 9\n0x7fc794\n0x7fc798"]
    BB10["Block 10\n0x7fc79c\n0x7fc7a0"]
    BB11["Block 11\n0x7fc7a4\n0x7fc7a8"]
    BB12["Block 12\n0x7fc7ac\n0x7fc7fc"]
    BB13["Block 13\n0x7fc800\n0x7fc828"]
    BB14["Block 14\n0x7fc8c0\n0x7fc8c4"]
    BB15["Block 15\n0x7fc8c8\n0x7fc8d4"]
    BB16["Block 16\n0x7fc8d8\n0x7fc8e0"]
    BB17["Block 17\n0x7fc8e4\n0x7fc8f0"]
    BB18["Block 18\n0x7fca18\n0x7fca48"]
    BB19["Block 19\n0x7fcaa8\n0x7fcac8"]
    BB20["Block 20\n0x7fcacc\n0x7fcb24"]
    BB21["Block 21\n0x7fca4c\n0x7fca7c"]
    BB22["Block 22\n0x7fc8f4\n0x7fc920"]
    BB23["Block 23\n0x7fc82c\n0x7fc830"]
    BB24["Block 24\n0x7fc924\n0x7fc938"]
    BB25["Block 25\n0x7fc93c\n0x7fc990"]
    BB26["Block 26\n0x7fc994\n0x7fc998"]
    BB27["Block 27\n0x7fc99c\n0x7fc9a8"]
    BB28["Block 28\n0x7fc9ac\n0x7fc9b8"]
    BB29["Block 29\n0x7fc9bc\n0x7fc9cc"]
    BB30["Block 30\n0x7fca80\n0x7fca80"]
    BB31["Block 31\n0x7fca84\n0x7fca90"]
    BB32["Block 32\n0x7fca94\n0x7fca98"]
    BB33["Block 33\n0x7fca9c\n0x7fcaa4"]
    BB34["Block 34\n0x7fc9d0\n0x7fc9d4"]
    BB35["Block 35\n0x7fc9d8\n0x7fc9e0"]
    BB36["Block 36\n0x7fcbe8\n0x7fcbf0"]
    BB37["Block 37\n0x7fcbf4\n0x7fcc08"]
    BB38["Block 38\n0x7fcc0c\n0x7fcc18"]
    BB39["Block 39\n0x7fcc1c\n0x7fcc24"]
    BB40["Block 40\n0x7fcc28\n0x7fcc48"]
    BB41["Block 41\n0x7fcc4c\n0x7fcc54"]
    BB42["Block 42\n0x7fcc58\n0x7fcc78"]
    BB43["Block 43\n0x7fc9e4\n0x7fc9f8"]
    BB44["Block 44\n0x7fcc7c\n0x7fcc8c"]
    BB45["Block 45\n0x7fc9fc\n0x7fca00"]
    BB46["Block 46\n0x7fca04\n0x7fca14"]
    BB47["Block 47\n0x7fcc90\n0x7fcc90"]
    BB48["Block 48\n0x7fcc98\n0x7fcc98"]
    BB49["Block 49\n0x7fcc9c\n0x7fccac"]
    BB50["Block 50\n0x7fc834\n0x7fc840"]
    BB51["Block 51\n0x7fc844\n0x7fc84c"]
    BB52["Block 52\n0x7fc850\n0x7fc868"]
    BB53["Block 53\n0x7fc868\n0x7fc868"]
    BB54["Block 54\n0x7fc868\n0x7fc8b4"]
    BB55["Block 55\n0x7fcb28\n0x7fcb28"]
    BB56["Block 56\n0x7fc8b8\n0x7fc8bc"]
    BB57["Block 57\n0x7fcb2c\n0x7fcb44"]
    BB58["Block 58\n0x7fcb48\n0x7fcb50"]
    BB59["Block 59\n0x7fcb54\n0x7fcb78"]
    BB60["Block 60\n0x7fcb7c\n0x7fcb98"]
    BB61["Block 61\n0x7fcb98\n0x7fcb98"]
    BB62["Block 62\n0x7fcb98\n0x7fcbb0"]
    BB63["Block 63\n0x7fcbb4\n0x7fcbd0"]
    BB64["Block 64\n0x7fcbd4\n0x7fcbe4"]
    BB65["Block 65\n0x7fccb0\n0x7fccc0"]
    BB66["Block 66\n0x7fccc4\n0x7fcd14"]
    BB67["Block 67\n0x7fcd18\n0x7fcd3c"]
    BB68["Block 68\n0x7fcd40\n0x7fcd54"]
    BB69["Block 69\n0x7fcd58\n0x7fcd74"]
    BB70["Block 70\n0x7fcd78\n0x7fcdb0"]
    BB71["Block 71\n0x7fcdb4\n0x7fcdd0"]
    BB72["Block 72\n0x7fcdd4\n0x7fcdd4"]
    BB73["Block 73\n0x7fcdd8\n0x7fcde0"]
    BB74["Block 74\n0x7fcde4\n0x7fce10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB73
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB72
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB72
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB72
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB72
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB69
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB65
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB65
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB65
    BB21 -->|"fallthrough"| BB65
    BB22 -->|"fallthrough"| BB65
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB50
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB65
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB65
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB65
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB65
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB65
    BB34 -->|"branch false"| BB65
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB65
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB1
    BB73 -->|"branch true"| BB74
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc638 | 0x7fc6fc | 0 | 1 |
| 1 | 0x7fc700 | 0x7fc708 | 2 | 2 |
| 2 | 0x7fc70c | 0x7fc718 | 1 | 2 |
| 3 | 0x7fc71c | 0x7fc728 | 1 | 2 |
| 4 | 0x7fc72c | 0x7fc72c | 1 | 1 |
| 5 | 0x7fc730 | 0x7fc734 | 4 | 2 |
| 6 | 0x7fc738 | 0x7fc74c | 1 | 2 |
| 7 | 0x7fc750 | 0x7fc750 | 1 | 1 |
| 8 | 0x7fc754 | 0x7fc790 | 2 | 2 |
| 9 | 0x7fc794 | 0x7fc798 | 1 | 2 |
| 10 | 0x7fc79c | 0x7fc7a0 | 1 | 2 |
| 11 | 0x7fc7a4 | 0x7fc7a8 | 1 | 2 |
| 12 | 0x7fc7ac | 0x7fc7fc | 1 | 2 |
| 13 | 0x7fc800 | 0x7fc828 | 1 | 2 |
| 14 | 0x7fc8c0 | 0x7fc8c4 | 1 | 2 |
| 15 | 0x7fc8c8 | 0x7fc8d4 | 1 | 2 |
| 16 | 0x7fc8d8 | 0x7fc8e0 | 1 | 2 |
| 17 | 0x7fc8e4 | 0x7fc8f0 | 3 | 2 |
| 18 | 0x7fca18 | 0x7fca48 | 1 | 2 |
| 19 | 0x7fcaa8 | 0x7fcac8 | 1 | 2 |
| 20 | 0x7fcacc | 0x7fcb24 | 1 | 1 |
| 21 | 0x7fca4c | 0x7fca7c | 1 | 1 |
| 22 | 0x7fc8f4 | 0x7fc920 | 1 | 1 |
| 23 | 0x7fc82c | 0x7fc830 | 1 | 2 |
| 24 | 0x7fc924 | 0x7fc938 | 1 | 2 |
| 25 | 0x7fc93c | 0x7fc990 | 1 | 1 |
| 26 | 0x7fc994 | 0x7fc998 | 2 | 2 |
| 27 | 0x7fc99c | 0x7fc9a8 | 1 | 2 |
| 28 | 0x7fc9ac | 0x7fc9b8 | 1 | 2 |
| 29 | 0x7fc9bc | 0x7fc9cc | 3 | 2 |
| 30 | 0x7fca80 | 0x7fca80 | 1 | 2 |
| 31 | 0x7fca84 | 0x7fca90 | 1 | 2 |
| 32 | 0x7fca94 | 0x7fca98 | 1 | 2 |
| 33 | 0x7fca9c | 0x7fcaa4 | 1 | 1 |
| 34 | 0x7fc9d0 | 0x7fc9d4 | 1 | 2 |
| 35 | 0x7fc9d8 | 0x7fc9e0 | 1 | 2 |
| 36 | 0x7fcbe8 | 0x7fcbf0 | 1 | 2 |
| 37 | 0x7fcbf4 | 0x7fcc08 | 1 | 2 |
| 38 | 0x7fcc0c | 0x7fcc18 | 1 | 2 |
| 39 | 0x7fcc1c | 0x7fcc24 | 1 | 2 |
| 40 | 0x7fcc28 | 0x7fcc48 | 1 | 1 |
| 41 | 0x7fcc4c | 0x7fcc54 | 3 | 2 |
| 42 | 0x7fcc58 | 0x7fcc78 | 1 | 1 |
| 43 | 0x7fc9e4 | 0x7fc9f8 | 1 | 2 |
| 44 | 0x7fcc7c | 0x7fcc8c | 1 | 1 |
| 45 | 0x7fc9fc | 0x7fca00 | 1 | 2 |
| 46 | 0x7fca04 | 0x7fca14 | 1 | 1 |
| 47 | 0x7fcc90 | 0x7fcc90 | 2 | 1 |
| 48 | 0x7fcc98 | 0x7fcc98 | 4 | 1 |
| 49 | 0x7fcc9c | 0x7fccac | 3 | 1 |
| 50 | 0x7fc834 | 0x7fc840 | 1 | 2 |
| 51 | 0x7fc844 | 0x7fc84c | 1 | 2 |
| 52 | 0x7fc850 | 0x7fc868 | 1 | 2 |
| 53 | 0x7fc868 | 0x7fc868 | 1 | 1 |
| 54 | 0x7fc868 | 0x7fc8b4 | 2 | 2 |
| 55 | 0x7fcb28 | 0x7fcb28 | 1 | 1 |
| 56 | 0x7fc8b8 | 0x7fc8bc | 1 | 1 |
| 57 | 0x7fcb2c | 0x7fcb44 | 2 | 1 |
| 58 | 0x7fcb48 | 0x7fcb50 | 3 | 2 |
| 59 | 0x7fcb54 | 0x7fcb78 | 1 | 2 |
| 60 | 0x7fcb7c | 0x7fcb98 | 1 | 2 |
| 61 | 0x7fcb98 | 0x7fcb98 | 1 | 1 |
| 62 | 0x7fcb98 | 0x7fcbb0 | 2 | 2 |
| 63 | 0x7fcbb4 | 0x7fcbd0 | 1 | 1 |
| 64 | 0x7fcbd4 | 0x7fcbe4 | 3 | 1 |
| 65 | 0x7fccb0 | 0x7fccc0 | 14 | 2 |
| 66 | 0x7fccc4 | 0x7fcd14 | 1 | 2 |
| 67 | 0x7fcd18 | 0x7fcd3c | 1 | 1 |
| 68 | 0x7fcd40 | 0x7fcd54 | 3 | 1 |
| 69 | 0x7fcd58 | 0x7fcd74 | 2 | 2 |
| 70 | 0x7fcd78 | 0x7fcdb0 | 1 | 1 |
| 71 | 0x7fcdb4 | 0x7fcdd0 | 2 | 2 |
| 72 | 0x7fcdd4 | 0x7fcdd4 | 5 | 1 |
| 73 | 0x7fcdd8 | 0x7fcde0 | 3 | 2 |
| 74 | 0x7fcde4 | 0x7fce10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc638\n0x7fc6ff"]
    BB1["Block 1\n0x7fc700\n0x7fc70b"]
    BB2["Block 2\n0x7fc70c\n0x7fc71b"]
    BB3["Block 3\n0x7fc71c\n0x7fc72b"]
    BB4["Block 4\n0x7fc72c\n0x7fc72f"]
    BB5["Block 5\n0x7fc730\n0x7fc737"]
    BB6["Block 6\n0x7fc738\n0x7fc74f"]
    BB7["Block 7\n0x7fc750\n0x7fc753"]
    BB8["Block 8\n0x7fc754\n0x7fc793"]
    BB9["Block 9\n0x7fc794\n0x7fc79b"]
    BB10["Block 10\n0x7fc79c\n0x7fc7a3"]
    BB11["Block 11\n0x7fc7a4\n0x7fc7ab"]
    BB12["Block 12\n0x7fc7ac\n0x7fc7ff"]
    BB13["Block 13\n0x7fc800\n0x7fc82b"]
    BB14["Block 14\n0x7fc82c\n0x7fc833"]
    BB15["Block 15\n0x7fc834\n0x7fc843"]
    BB16["Block 16\n0x7fc844\n0x7fc84f"]
    BB17["Block 17\n0x7fc850\n0x7fc8b7"]
    BB18["Block 18\n0x7fc8b8\n0x7fc8bf"]
    BB19["Block 19\n0x7fc8c0\n0x7fc8c7"]
    BB20["Block 20\n0x7fc8c8\n0x7fc8d7"]
    BB21["Block 21\n0x7fc8d8\n0x7fc8e3"]
    BB22["Block 22\n0x7fc8e4\n0x7fc8f3"]
    BB23["Block 23\n0x7fc8f4\n0x7fc923"]
    BB24["Block 24\n0x7fc924\n0x7fc93b"]
    BB25["Block 25\n0x7fc93c\n0x7fc993"]
    BB26["Block 26\n0x7fc994\n0x7fc99b"]
    BB27["Block 27\n0x7fc99c\n0x7fc9ab"]
    BB28["Block 28\n0x7fc9ac\n0x7fc9bb"]
    BB29["Block 29\n0x7fc9bc\n0x7fc9cf"]
    BB30["Block 30\n0x7fc9d0\n0x7fc9d7"]
    BB31["Block 31\n0x7fc9d8\n0x7fc9e3"]
    BB32["Block 32\n0x7fc9e4\n0x7fc9fb"]
    BB33["Block 33\n0x7fc9fc\n0x7fca03"]
    BB34["Block 34\n0x7fca04\n0x7fca17"]
    BB35["Block 35\n0x7fca18\n0x7fca4b"]
    BB36["Block 36\n0x7fca4c\n0x7fca7f"]
    BB37["Block 37\n0x7fca80\n0x7fca83"]
    BB38["Block 38\n0x7fca84\n0x7fca93"]
    BB39["Block 39\n0x7fca94\n0x7fca9b"]
    BB40["Block 40\n0x7fca9c\n0x7fcaa7"]
    BB41["Block 41\n0x7fcaa8\n0x7fcacb"]
    BB42["Block 42\n0x7fcacc\n0x7fcb27"]
    BB43["Block 43\n0x7fcb28\n0x7fcb2b"]
    BB44["Block 44\n0x7fcb2c\n0x7fcb47"]
    BB45["Block 45\n0x7fcb48\n0x7fcb53"]
    BB46["Block 46\n0x7fcb54\n0x7fcb7b"]
    BB47["Block 47\n0x7fcb7c\n0x7fcbb3"]
    BB48["Block 48\n0x7fcbb4\n0x7fcbd3"]
    BB49["Block 49\n0x7fcbd4\n0x7fcbe7"]
    BB50["Block 50\n0x7fcbe8\n0x7fcbf3"]
    BB51["Block 51\n0x7fcbf4\n0x7fcc0b"]
    BB52["Block 52\n0x7fcc0c\n0x7fcc1b"]
    BB53["Block 53\n0x7fcc1c\n0x7fcc27"]
    BB54["Block 54\n0x7fcc28\n0x7fcc4b"]
    BB55["Block 55\n0x7fcc4c\n0x7fcc57"]
    BB56["Block 56\n0x7fcc58\n0x7fcc7b"]
    BB57["Block 57\n0x7fcc7c\n0x7fcc8f"]
    BB58["Block 58\n0x7fcc90\n0x7fcc93"]
    BB59["Block 59\n0x7fcc94\n0x7fcc97"]
    BB60["Block 60\n0x7fcc98\n0x7fcc9b"]
    BB61["Block 61\n0x7fcc9c\n0x7fccaf"]
    BB62["Block 62\n0x7fccb0\n0x7fccc3"]
    BB63["Block 63\n0x7fccc4\n0x7fcd17"]
    BB64["Block 64\n0x7fcd18\n0x7fcd3f"]
    BB65["Block 65\n0x7fcd40\n0x7fcd57"]
    BB66["Block 66\n0x7fcd58\n0x7fcd77"]
    BB67["Block 67\n0x7fcd78\n0x7fcdb3"]
    BB68["Block 68\n0x7fcdb4\n0x7fcdd3"]
    BB69["Block 69\n0x7fcdd4\n0x7fcdd7"]
    BB70["Block 70\n0x7fcdd8\n0x7fcde3"]
    BB71["Block 71\n0x7fcde4\n0x7fce13"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB70
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB69
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB69
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB69
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB69
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB66
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB45
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB45
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB43
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB44
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB62
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB62
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB62
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB62
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB50
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB57
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB60
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB58
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB62
    BB37 -->|"CONDITIONAL JUMP"| BB62
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB62
    BB41 -->|"CONDITIONAL JUMP"| BB62
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB62
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB62
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB61
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB1
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc638 | 0x7fc6ff | 50 |
| 1 | 0x7fc700 | 0x7fc70b | 3 |
| 2 | 0x7fc70c | 0x7fc71b | 4 |
| 3 | 0x7fc71c | 0x7fc72b | 4 |
| 4 | 0x7fc72c | 0x7fc72f | 1 |
| 5 | 0x7fc730 | 0x7fc737 | 2 |
| 6 | 0x7fc738 | 0x7fc74f | 6 |
| 7 | 0x7fc750 | 0x7fc753 | 1 |
| 8 | 0x7fc754 | 0x7fc793 | 16 |
| 9 | 0x7fc794 | 0x7fc79b | 2 |
| 10 | 0x7fc79c | 0x7fc7a3 | 2 |
| 11 | 0x7fc7a4 | 0x7fc7ab | 2 |
| 12 | 0x7fc7ac | 0x7fc7ff | 21 |
| 13 | 0x7fc800 | 0x7fc82b | 11 |
| 14 | 0x7fc82c | 0x7fc833 | 2 |
| 15 | 0x7fc834 | 0x7fc843 | 4 |
| 16 | 0x7fc844 | 0x7fc84f | 3 |
| 17 | 0x7fc850 | 0x7fc8b7 | 26 |
| 18 | 0x7fc8b8 | 0x7fc8bf | 2 |
| 19 | 0x7fc8c0 | 0x7fc8c7 | 2 |
| 20 | 0x7fc8c8 | 0x7fc8d7 | 4 |
| 21 | 0x7fc8d8 | 0x7fc8e3 | 3 |
| 22 | 0x7fc8e4 | 0x7fc8f3 | 4 |
| 23 | 0x7fc8f4 | 0x7fc923 | 12 |
| 24 | 0x7fc924 | 0x7fc93b | 6 |
| 25 | 0x7fc93c | 0x7fc993 | 22 |
| 26 | 0x7fc994 | 0x7fc99b | 2 |
| 27 | 0x7fc99c | 0x7fc9ab | 4 |
| 28 | 0x7fc9ac | 0x7fc9bb | 4 |
| 29 | 0x7fc9bc | 0x7fc9cf | 5 |
| 30 | 0x7fc9d0 | 0x7fc9d7 | 2 |
| 31 | 0x7fc9d8 | 0x7fc9e3 | 3 |
| 32 | 0x7fc9e4 | 0x7fc9fb | 6 |
| 33 | 0x7fc9fc | 0x7fca03 | 2 |
| 34 | 0x7fca04 | 0x7fca17 | 5 |
| 35 | 0x7fca18 | 0x7fca4b | 13 |
| 36 | 0x7fca4c | 0x7fca7f | 13 |
| 37 | 0x7fca80 | 0x7fca83 | 1 |
| 38 | 0x7fca84 | 0x7fca93 | 4 |
| 39 | 0x7fca94 | 0x7fca9b | 2 |
| 40 | 0x7fca9c | 0x7fcaa7 | 3 |
| 41 | 0x7fcaa8 | 0x7fcacb | 9 |
| 42 | 0x7fcacc | 0x7fcb27 | 23 |
| 43 | 0x7fcb28 | 0x7fcb2b | 1 |
| 44 | 0x7fcb2c | 0x7fcb47 | 7 |
| 45 | 0x7fcb48 | 0x7fcb53 | 3 |
| 46 | 0x7fcb54 | 0x7fcb7b | 10 |
| 47 | 0x7fcb7c | 0x7fcbb3 | 14 |
| 48 | 0x7fcbb4 | 0x7fcbd3 | 8 |
| 49 | 0x7fcbd4 | 0x7fcbe7 | 5 |
| 50 | 0x7fcbe8 | 0x7fcbf3 | 3 |
| 51 | 0x7fcbf4 | 0x7fcc0b | 6 |
| 52 | 0x7fcc0c | 0x7fcc1b | 4 |
| 53 | 0x7fcc1c | 0x7fcc27 | 3 |
| 54 | 0x7fcc28 | 0x7fcc4b | 9 |
| 55 | 0x7fcc4c | 0x7fcc57 | 3 |
| 56 | 0x7fcc58 | 0x7fcc7b | 9 |
| 57 | 0x7fcc7c | 0x7fcc8f | 5 |
| 58 | 0x7fcc90 | 0x7fcc93 | 1 |
| 59 | 0x7fcc94 | 0x7fcc97 | 1 |
| 60 | 0x7fcc98 | 0x7fcc9b | 1 |
| 61 | 0x7fcc9c | 0x7fccaf | 5 |
| 62 | 0x7fccb0 | 0x7fccc3 | 5 |
| 63 | 0x7fccc4 | 0x7fcd17 | 21 |
| 64 | 0x7fcd18 | 0x7fcd3f | 10 |
| 65 | 0x7fcd40 | 0x7fcd57 | 6 |
| 66 | 0x7fcd58 | 0x7fcd77 | 8 |
| 67 | 0x7fcd78 | 0x7fcdb3 | 15 |
| 68 | 0x7fcdb4 | 0x7fcdd3 | 8 |
| 69 | 0x7fcdd4 | 0x7fcdd7 | 1 |
| 70 | 0x7fcdd8 | 0x7fcde3 | 3 |
| 71 | 0x7fcde4 | 0x7fce13 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 17 | 22 |
| 13 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 35 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 43 | 47 |
| 35 | 48 |
| 35 | 49 |
| 23 | 50 |
| 50 | 51 |
| 51 | 52 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 58 | 59 |
| 59 | 60 |
| 62 | 63 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 69 | 70 |
| 69 | 71 |
| 73 | 74 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32c760, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x319d90, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x324700, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x319b10, 8) |
| call_arg | callee: (ram, 0x322d80, 8) |
| call_arg | callee: (ram, 0x325d50, 8) |
| global_write | addr: (unique, 0x10001012, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x319b10, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x319970, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsPointerValid_callee["IsPointerValid"]
    Update -->|"call"| IsPointerValid_callee
    None_callee[""]
    Update -->|"call"| None_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Update -->|"call"| ProcessLineOfSight_callee
    CheckForShootingVehicleOccupant_callee["CheckForShootingVehicleOccupant"]
    Update -->|"call"| CheckForShootingVehicleOccupant_callee
    GetLocalDirection_callee["GetLocalDirection"]
    Update -->|"call"| GetLocalDirection_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    Update -->|"call"| GenerateDamageEvent_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    AddTyreBurst_callee["AddTyreBurst"]
    Update -->|"call"| AddTyreBurst_callee
    IsSphereVisible_callee["IsSphereVisible"]
    Update -->|"call"| IsSphereVisible_callee
    AddBulletImpact_callee["AddBulletImpact"]
    Update -->|"call"| AddBulletImpact_callee
    InflictDamage_callee["InflictDamage"]
    Update -->|"call"| InflictDamage_callee
    StartFire_callee["StartFire"]
    Update -->|"call"| StartFire_callee
    IsSphereVisible_callee["IsSphereVisible"]
    Update -->|"call"| IsSphereVisible_callee
    AddBulletImpact_callee["AddBulletImpact"]
    Update -->|"call"| AddBulletImpact_callee
    ReportCrime_callee["ReportCrime"]
    Update -->|"call"| ReportCrime_callee
    Blood_callee["Blood"]
    Update -->|"call"| Blood_callee
    AddBlood_callee["AddBlood"]
    Update -->|"call"| AddBlood_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    Update -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    Update -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    Update -->|"call"| SetCurrentTime_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    Update -->|"call"| AddToMovingList_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    Update -->|"call"| ApplyMoveForce_callee
    ObjectDamage_callee["ObjectDamage"]
    Update -->|"call"| ObjectDamage_callee
    ObjectDamage_callee["ObjectDamage"]
    Update -->|"call"| ObjectDamage_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    asinf_callee["asinf"]
    Update -->|"call"| asinf_callee
    ReportBulletHit_callee["ReportBulletHit"]
    Update -->|"call"| ReportBulletHit_callee
    WasGlassHitByBullet_callee["WasGlassHitByBullet"]
    Update -->|"call"| WasGlassHitByBullet_callee
    TestSniperCollision_callee["TestSniperCollision"]
    Update -->|"call"| TestSniperCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CBulletInfo` | `0x32aaa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x7fc71c` | No | Yes | IsPointerValid |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7fc744` | No | No |  |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x7fc7f8` | No | Yes | ProcessLineOfSight |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x32c760` | `0x7fc814` | No | Yes | CheckForShootingVehicleOccupant |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x7fc880` | No | Yes | GetLocalDirection |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x7fc8a0` | No | Yes | GenerateDamageEvent |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x7fc908` | Yes | No |  |
| `AddTyreBurst` | `Fx_c` | `0x324700` | `0x7fc91c` | No | Yes | AddTyreBurst |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7fc934` | No | Yes | IsSphereVisible |
| `AddBulletImpact` | `Fx_c` | `0x319b10` | `0x7fc990` | No | Yes | AddBulletImpact |
| `InflictDamage` | `CVehicle` | `0x322d80` | `0x7fca3c` | No | Yes | InflictDamage |
| `StartFire` | `CFireManager` | `0x325d50` | `0x7fca6c` | No | Yes | StartFire |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7fcab8` | No | Yes | IsSphereVisible |
| `AddBulletImpact` | `Fx_c` | `0x319b10` | `0x7fcb20` | No | Yes | AddBulletImpact |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x7fcb2c` | No | Yes | ReportCrime |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x7fcb48` | No | Yes | Blood |
| `AddBlood` | `Fx_c` | `0x319970` | `0x7fcb6c` | No | Yes | AddBlood |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x7fcb84` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7fcba8` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x7fcbbc` | No | Yes | SetCurrentTime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7fcc38` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x7fcc40` | No | Yes | AddToMovingList |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7fcc74` | No | Yes | ApplyMoveForce |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x7fcc90` | No | Yes | ObjectDamage |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x7fccac` | No | Yes | ObjectDamage |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7fccec` | No | Yes | Normalise |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x7fcd1c` | No | Yes | asinf |
| `ReportBulletHit` | `CAudioEngine` | `0x32f610` | `0x7fcd3c` | No | Yes | ReportBulletHit |
| `WasGlassHitByBullet` | `CGlass` | `0x324190` | `0x7fcd4c` | No | Yes | WasGlassHitByBullet |
| `TestSniperCollision` | `CHeli` | `0x31d7c0` | `0x7fcda8` | No | Yes | TestSniperCollision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946600` | — | — | DATA | No | Yes |
| `0x32aaac` | CBulletInfo::Update | CBulletInfo | COMPUTED_CALL | Yes | Yes |
| `0x8879a8` | — | — | INDIRECTION | No | Yes |
| `0x90fa08` | — | — | DATA | No | Yes |

## Class Context: `CBulletInfo`

```mermaid
classDiagram
    class CBulletInfo {
        eWeaponType m_eBulletType
        CEntity * m_pEntBulletOwner
        float m_fTimeExpires
        bool m_bBulletActive
        CVector m_vecPosition
        AddBullet()
        Shutdown()
        Initialise()
        Update()
        Initialise()
    }
    note "No inheritance relations found"
```

