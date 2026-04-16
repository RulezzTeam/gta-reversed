# Function: `HandleTapToTarget`

> **Qualified Name:** `CPlayerPed::HandleTapToTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c623c` |
| **Signature** | `void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY, bool bDebug)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 617 |
| **Body Range** | `0x6c623c` .. `0x6c6bdf` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3111
DWARF DIE: e1b790
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY, bool bDebug)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c623c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY, bool bDebug)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetHeadAndFootPositions @ 0x31b5a0 | CPed
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CanBeTargetted @ 0x32a3a0 | CObject
 * CALLEE: GetGasTankPosition @ 0x32e290 | CVehicle
 * CALLEE: FindSprayableBuilding @ 0x6c470c | CPlayerPed
 * CALLEE: SetTappedGasTankVehicle @ 0x320940 | CVehicle
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eFireType | eFireType
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint8 * | uint8
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined4 | undefined4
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3111
   DWARF DIE: e1b790
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleTapToTarget(CPlayerPed * this, float fTapX, float fTapY,
   bool bDebug) */

void __thiscall CPlayerPed::HandleTapToTarget(CPlayerPed *this,float fTapX,float fTapY,bool bDebug)

{
  CVehicle *this_00;
  uint8 *puVar1;
  RwV3d *pRVar2;
  RwV3d *In;
  CSimpleTransform *pCVar3;
  eFireType eVar4;
  uint uVar5;
  eWeaponType eVar6;
  bool bVar7;
  CObjectPool *pCVar8;
  CPedPool *pCVar9;
  CVehiclePool *pCVar10;
  RwInt32 RVar11;
  RwInt32 RVar12;
  int8 iVar13;
  bool bVar14;
  Bool8 BVar15;
  CWeaponInfo *pCVar16;
  CEntity *pCVar17;
  CMatrix *pCVar18;
  StorageType *pauVar19;
  long lVar20;
  ulong uVar21;
  StorageType *pauVar22;
  StorageType *pauVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  CVector CVar43;
  CEntity *local_f0;
  RwV3d local_e0;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
  RVar12 = RsGlobal.screenHeight;
                    /* Unresolved local var: float fBestScore@[???]
                       Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: eFireType FireType@[???]
                       Unresolved local var: bool bTargetHead@[???]
                       Unresolved local var: float fTargetRange@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: float fMinTouchDistanceCar@[???]
                       Unresolved local var: float fMinTouchDistancePed@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???] */
  RVar11 = RsGlobal.screenWidth;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  iVar13 = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar16 = CWeaponInfo::GetWeaponInfo(eVar6,iVar13);
  pCVar9 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  eVar4 = pCVar16->m_eFireType;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  uVar5 = CPools::ms_pPedPool->m_nSize;
  iVar13 = CPed::GetWeaponSkill(&this->super_CPed,eVar6);
  pCVar16 = CWeaponInfo::GetWeaponInfo(eVar6,iVar13);
  fVar39 = pCVar16->m_fTargetRange;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if ((int)uVar5 < 1) {
    fVar40 = 0.0;
    bVar7 = false;
    local_f0 = (CEntity *)0x0;
    pCVar8 = CPools::ms_pObjectPool;
  }
  else {
    lVar20 = 0;
    uVar21 = 0;
    fVar40 = 0.0;
    local_f0 = (CEntity *)0x0;
    bVar7 = false;
    do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar9->m_aFlags[uVar21]) {
        pauVar22 = pCVar9->m_aStorage;
        if ((((((CPed *)(*pauVar22 + lVar20) != (CPed *)0x0) &&
              ((long)pauVar22 + (lVar20 - (long)this) != 0)) &&
             (((*pauVar22)[lVar20 + 0x58b] >> 4 & 1) == 0)) &&
            (1 < *(int *)(*pauVar22 + lVar20 + 0x54c) - 0x36U)) &&
           ((1 < *(int *)(*pauVar22 + lVar20 + 0x54c) - 0x32U ||
            ((*(long *)(*pauVar22 + lVar20 + 0x708) != 0 &&
             (*(int *)(*(long *)(*pauVar22 + lVar20 + 0x708) + 0x738) - 9U < 2)))))) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          iVar13 = CPed::GetWeaponSkill(&this->super_CPed);
          pCVar16 = CWeaponInfo::GetWeaponInfo(eVar6,iVar13);
                    /* Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          if ((pCVar16->m_eFireType != FIRETYPE_MELEE) ||
             (((*(int *)(*pauVar22 + lVar20 + 0x720) == 8 ||
               (eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                        m_eWeaponType, eVar6 == WEAPONTYPE_KATANA)) || (eVar6 == WEAPONTYPE_KNIFE)))
             ) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            puVar1 = *pauVar22 + lVar20 + 8;
            if (*(long *)(*pauVar22 + lVar20 + 0x18) != 0) {
              puVar1 = (uint8 *)(*(long *)(*pauVar22 + lVar20 + 0x18) + 0x30);
            }
            pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar18->tx;
            }
            uVar30 = (pCVar3->m_translate).super_RwV3d.x;
            uVar34 = (pCVar3->m_translate).super_RwV3d.y;
            fVar24 = (float)*(undefined8 *)puVar1 - (float)uVar30;
            fVar27 = (float)((ulong)*(undefined8 *)puVar1 >> 0x20) - (float)uVar34;
                    /* Begin: inline float Magnitude(CVector2D * this) */
            fVar24 = SQRT(fVar24 * fVar24 + fVar27 * fVar27);
            if (fVar24 <= fVar39) {
              local_b0.x = 0.0;
              local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_b0.z = 0.0;
              local_c0.x = 0.0;
              local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_c0.z = 0.0;
              CPed::GetHeadAndFootPositions
                        ((CPed *)(*pauVar22 + lVar20),(CVector *)&local_b0,(CVector *)&local_c0,true
                        );
              local_d0.x = 0.0;
              local_d0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_d0.z = 0.0;
              local_e0.x = 0.0;
              local_e0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_e0.z = 0.0;
              bVar14 = CSprite::CalcScreenCoors
                                 (&local_b0,&local_d0,(float *)0x0,(float *)0x0,true,true);
              if ((bVar14) &&
                 (bVar14 = CSprite::CalcScreenCoors
                                     (&local_c0,&local_e0,(float *)0x0,(float *)0x0,true,true),
                 bVar14)) {
                    /* Begin: inline bool GetTouchDistance(bool bDebug, float fTapX, float fTapY,
                       float fMinTouchDistance, CVector ScreenCoorsHead, CVector ScreenCoorsFeet,
                       float * pfDistanceOut) */
                fVar27 = (float)RVar12 * 0.125;
                if (*(int *)(*pauVar22 + lVar20 + 0x54c) != 0x32) {
                  fVar27 = (float)RVar11 * 0.05;
                }
                fVar27 = fVar27 * 0.5;
                if (fTapY < fVar27 + local_e0.y) {
                  if (fTapX < fVar27 + local_e0.x) {
                    if (local_d0.x - fVar27 < fTapX) {
                      if (local_d0.y - fVar27 < fTapY) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                        fVar31 = ((local_d0.y - fVar27) + fVar27 + local_e0.y) * 0.5 - fTapY;
                        fVar27 = ((local_d0.x - fVar27) + fVar27 + local_e0.x) * 0.5 - fTapX;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                        fVar37 = (local_e0.z + local_d0.z) * 0.5;
                        fVar38 = (float)NEON_fminnm(fVar24 / 20.0,0x3f800000);
                        fVar24 = (float)NEON_fminnm(SQRT(fVar31 * fVar31 + fVar27 * fVar27 +
                                                         fVar37 * fVar37) /
                                                    ((float)RsGlobal.screenWidth * 0.04),0x3f800000)
                        ;
                        fVar24 = (0.65 - fVar24 * 0.65) + (1.0 - fVar38) * 0.35;
                        if (fVar40 <= fVar24) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CPed * pPed@[???]
                       Begin: lexical_block_8_0_0 - Disjoint
                       Unresolved local var: float fDistancePedToPlayer@[???]
                       Unresolved local var: eFireType FireType@[???]
                       Unresolved local var: CVector2D vecPedToPlayer@[???]
                       Begin: lexical_block_8_0_0_0 - Disjoint
                       Unresolved local var: CVector vecScreenCoorsHead@[???]
                       Unresolved local var: CVector vecPedHead@[???]
                       Unresolved local var: CVector vecPedFeet@[???]
                       Unresolved local var: CVector vecScreenCoorsFeet@[???]
                       Begin: lexical_block_8_0_0_0_0 - Disjoint
                       Unresolved local var: float fTouchDistance@[???]
                       Unresolved local var: float fMinTouchDistance@[???]
                       Begin: lexical_block_8_0_0_0_0_0 - Disjoint
                       Unresolved local var: float fTotalScore@[???]
                       Unresolved local var: float fDistanceScore@[???]
                       Unresolved local var: float fTouchScore@[???]
                       Begin: lexical_block_8_0_0_0_0_0_0
                       Unresolved local var: float fPct@[???] */
                          local_f0 = (CEntity *)(*pauVar22 + lVar20);
                          bVar7 = (bool)(bVar7 | 0.66 < (fTapY - local_e0.y) /
                                                        (local_d0.y - local_e0.y));
                          fVar40 = fVar24;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar21 = uVar21 + 1;
      lVar20 = lVar20 + 0x9c8;
      pCVar8 = CPools::ms_pObjectPool;
    } while (uVar5 != uVar21);
  }
  CPools::ms_pObjectPool = pCVar8;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((eVar4 != FIRETYPE_MELEE) ||
     ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
      WEAPONTYPE_KATANA)) {
                    /* Begin: lexical_block_11
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
    uVar5 = pCVar8->m_nSize;
                    /* Begin: lexical_block_11_2
                       Unresolved local var: int ndx@[???] */
    if (0 < (int)uVar5) {
      lVar20 = 0;
      uVar21 = 0;
      do {
                    /* Begin: lexical_block_11_2_0
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (-1 < (char)pCVar8->m_aFlags[uVar21]) {
          pauVar19 = pCVar8->m_aStorage;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
          if (((((CObject *)(*pauVar19 + lVar20) != (CObject *)0x0) &&
               (BVar15 = CObject::CanBeTargetted((CObject *)(*pauVar19 + lVar20)), BVar15 != '\0'))
              && (pCVar17 = (CEntity *)(*pauVar19 + lVar20),
                 (*(byte *)((long)&pCVar17[4].m_pRwObject + 4) >> 6 & 1) == 0)) &&
             (pCVar17->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            In = (RwV3d *)(*pauVar19 + lVar20 + 8);
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                    m_eWeaponType;
            pRVar2 = In;
            if (*(long *)(*pauVar19 + lVar20 + 0x18) != 0) {
              pRVar2 = (RwV3d *)(*(long *)(*pauVar19 + lVar20 + 0x18) + 0x30);
            }
            uVar41 = pRVar2->x;
            uVar42 = pRVar2->y;
            fVar24 = pRVar2->z;
            iVar13 = CPed::GetWeaponSkill(&this->super_CPed,eVar6);
            pCVar16 = CWeaponInfo::GetWeaponInfo(eVar6,iVar13);
            pCVar18 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: lexical_block_11_2_0_4_1
                       Unresolved local var: float FlatDist@[???] */
            if ((((byte)pCVar16->m_nFlags >> 1 & 1) != 0) ||
               (uVar25 = pCVar18->tx, uVar28 = pCVar18->ty,
               pCVar18->tz - fVar24 <=
               SQRT(((float)uVar41 - (float)uVar25) * ((float)uVar41 - (float)uVar25) +
                    ((float)uVar42 - (float)uVar28) * ((float)uVar42 - (float)uVar28)))) {
                    /* Begin: lexical_block_11_2_0_5
                       Unresolved local var: float fDistanceObjectToPlayer@[???]
                       Unresolved local var: CVector2D vecObjectToPlayer@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pRVar2 = In;
              if (*(long *)(*pauVar19 + lVar20 + 0x18) != 0) {
                pRVar2 = (RwV3d *)(*(long *)(*pauVar19 + lVar20 + 0x18) + 0x30);
              }
              pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar18 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar18->tx;
              }
              uVar26 = pRVar2->x;
              uVar29 = pRVar2->y;
              uVar32 = (pCVar3->m_translate).super_RwV3d.x;
              uVar35 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
              fVar24 = SQRT(((float)uVar26 - (float)uVar32) * ((float)uVar26 - (float)uVar32) +
                            ((float)uVar29 - (float)uVar35) * ((float)uVar29 - (float)uVar35));
              if (fVar24 <= fVar39) {
                local_b0.x = 0.0;
                local_b0.y = 0.0;
                    /* Begin: lexical_block_11_2_0_5_3
                       Unresolved local var: CVector vecScreenCoordsMiddle@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_b0.z = 0.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                if (*(long *)(*pauVar19 + lVar20 + 0x18) != 0) {
                  In = (RwV3d *)(*(long *)(*pauVar19 + lVar20 + 0x18) + 0x30);
                }
                bVar14 = CSprite::CalcScreenCoors(In,&local_b0,(float *)0x0,(float *)0x0,true,true);
                if (bVar14) {
                    /* Begin: lexical_block_11_2_0_5_3_2
                       Unresolved local var: float fTouchDistance@[???] */
                    /* Begin: inline bool GetTouchDistance(bool bDebug, float fTapX, float fTapY,
                       float fMinTouchDistance, CVector ScreenCoorsHead, CVector ScreenCoorsFeet,
                       float * pfDistanceOut) */
                  fVar27 = (float)RsGlobal.screenHeight * 0.125 * 0.5;
                  if (fTapY < local_b0.y + fVar27) {
                    if (((fTapX < local_b0.x + fVar27) && (local_b0.x - fVar27 < fTapX)) &&
                       (local_b0.y - fVar27 < fTapY)) {
                    /* Begin: lexical_block_11_2_0_5_3_2_1 - Disjoint
                       Unresolved local var: float fDistanceScore@[???]
                       Unresolved local var: float fTotalScore@[???]
                       Unresolved local var: float fTouchScore@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                      fVar31 = ((local_b0.y - fVar27) + local_b0.y + fVar27) * 0.5 - fTapY;
                      fVar38 = ((local_b0.x - fVar27) + local_b0.x + fVar27) * 0.5 - fTapX;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                      fVar37 = (local_b0.z + local_b0.z) * 0.5;
                      fVar27 = (float)NEON_fminnm(fVar24 / 20.0,0x3f800000);
                      fVar24 = (float)NEON_fminnm(SQRT(fVar31 * fVar31 + fVar38 * fVar38 +
                                                       fVar37 * fVar37) /
                                                  ((float)RsGlobal.screenWidth * 0.04),0x3f800000);
                      fVar24 = (0.65 - fVar24 * 0.65) + (1.0 - fVar27) * 0.35;
                      bVar14 = fVar40 <= fVar24;
                      fVar40 = fVar24;
                      if (bVar14) {
                        local_f0 = pCVar17;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar21 = uVar21 + 1;
        lVar20 = lVar20 + 0x220;
      } while (uVar5 != uVar21);
    }
    pCVar10 = CPools::ms_pVehiclePool;
                    /* Begin: lexical_block_12
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: lexical_block_12_2
                       Unresolved local var: int ndx@[???] */
    if ((eVar4 != FIRETYPE_MELEE) && (uVar5 = CPools::ms_pVehiclePool->m_nSize, 0 < (int)uVar5)) {
      lVar20 = 0;
      uVar21 = 0;
      do {
                    /* Begin: lexical_block_12_2_0
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)pCVar10->m_aFlags[uVar21]) {
          pauVar23 = pCVar10->m_aStorage;
          this_00 = (CVehicle *)(*pauVar23 + lVar20);
          if (this_00 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_12_2_0_1
                       Unresolved local var: CVector vecGasTank@[???] */
            CVar43 = CVehicle::GetGasTankPosition(this_00);
            fVar24 = CVar43.super_RwV3d.z;
            local_b0._0_8_ = CVar43.super_RwV3d._0_8_;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar18 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar18 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar18->tx;
            }
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
            local_b0.z = fVar24;
            if ((((CVar43.super_RwV3d.x != (pCVar3->m_translate).super_RwV3d.x) ||
                 (CVar43.super_RwV3d.y != (pCVar3->m_translate).super_RwV3d.y)) ||
                (fVar24 != (pCVar3->m_translate).super_RwV3d.z)) &&
               ((((*pauVar23)[lVar20 + 0x56a] >> 5 & 1) != 0 &&
                (0.0 < *(float *)(*pauVar23 + lVar20 + 0x634))))) {
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
              eVar6 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                      m_eWeaponType;
              iVar13 = CPed::GetWeaponSkill(&this->super_CPed,eVar6);
              pCVar16 = CWeaponInfo::GetWeaponInfo(eVar6,iVar13);
              pCVar18 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: lexical_block_12_2_0_1_3_1
                       Unresolved local var: float FlatDist@[???] */
              if ((((byte)pCVar16->m_nFlags >> 1 & 1) != 0) ||
                 (fVar31 = CVar43.super_RwV3d.y - pCVar18->ty,
                 fVar27 = CVar43.super_RwV3d.x - pCVar18->tx,
                 pCVar18->tz - fVar24 <= SQRT(fVar31 * fVar31 + fVar27 * fVar27))) {
                    /* Begin: lexical_block_12_2_0_1_4
                       Unresolved local var: float fDistanceVehicleToPlayer@[???]
                       Unresolved local var: CVector2D vecVehicleToPlayer@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_transform;
                if (pCVar18 != (CMatrix *)0x0) {
                  pCVar3 = (CSimpleTransform *)&pCVar18->tx;
                }
                uVar33 = (pCVar3->m_translate).super_RwV3d.x;
                uVar36 = (pCVar3->m_translate).super_RwV3d.y;
                fVar24 = local_b0.x - (float)uVar33;
                fVar27 = local_b0.y - (float)uVar36;
                    /* Begin: inline float Magnitude(CVector2D * this) */
                fVar24 = SQRT(fVar24 * fVar24 + fVar27 * fVar27);
                if (fVar24 <= fVar39) {
                    /* Begin: lexical_block_12_2_0_1_4_2
                       Unresolved local var: CVector vecScreenCoordsMiddle@[???] */
                  local_c0.x = 0.0;
                  local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                  local_c0.z = 0.0;
                  bVar14 = CSprite::CalcScreenCoors
                                     (&local_b0,&local_c0,(float *)0x0,(float *)0x0,true,true);
                  if (bVar14) {
                    /* Begin: lexical_block_12_2_0_1_4_2_0
                       Unresolved local var: float fTouchDistance@[???] */
                    /* Begin: inline bool GetTouchDistance(bool bDebug, float fTapX, float fTapY,
                       float fMinTouchDistance, CVector ScreenCoorsHead, CVector ScreenCoorsFeet,
                       float * pfDistanceOut) */
                    fVar27 = (float)RsGlobal.screenHeight * 0.04 * 0.5;
                    if (fTapY < local_c0.y + fVar27) {
                      if (((fTapX < local_c0.x + fVar27) && (local_c0.x - fVar27 < fTapX)) &&
                         (local_c0.y - fVar27 < fTapY)) {
                    /* Begin: lexical_block_12_2_0_1_4_2_0_1 - Disjoint
                       Unresolved local var: float fDistanceScore@[???]
                       Unresolved local var: float fTotalScore@[???]
                       Unresolved local var: float fTouchScore@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                        fVar31 = ((local_c0.y - fVar27) + local_c0.y + fVar27) * 0.5 - fTapY;
                        fVar37 = ((local_c0.x - fVar27) + local_c0.x + fVar27) * 0.5 - fTapX;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                        fVar27 = (local_c0.z + local_c0.z) * 0.5;
                    /* Begin: inline float Sqrt(float f) */
                        fVar27 = (float)NEON_fminnm(SQRT(fVar31 * fVar31 + fVar37 * fVar37 +
                                                         fVar27 * fVar27) /
                                                    ((float)RsGlobal.screenWidth * 0.04),0x3f800000)
                        ;
                        fVar24 = (float)NEON_fminnm(fVar24 / 20.0,0x3f800000);
                        fVar24 = (0.65 - fVar27 * 0.65) + (1.0 - fVar24) * 0.35;
                        bVar14 = fVar40 <= fVar24;
                        fVar40 = fVar24;
                        if (bVar14) {
                          local_f0 = (CEntity *)(*pauVar23 + lVar20);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar21 = uVar21 + 1;
        lVar20 = lVar20 + 0xc68;
      } while (uVar5 != uVar21);
    }
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
                    /* Begin: lexical_block_15
                       Unresolved local var: CEntity * pFoundEntity@[???] */
  if (((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
       WEAPONTYPE_SPRAYCAN) && (pCVar17 = FindSprayableBuilding(this), pCVar17 != (CEntity *)0x0)) {
    local_f0 = pCVar17;
  }
  if (!bDebug) {
    if (local_f0 == (CEntity *)0x0) {
      CVehicle::SetTappedGasTankVehicle((CEntity *)0x0);
    }
    else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      pCVar17 = local_f0;
      if (((byte)local_f0->m_info & 7) != 2) {
        pCVar17 = (CEntity *)0x0;
      }
      CVehicle::SetTappedGasTankVehicle(pCVar17);
      if (local_f0 != (this->super_CPed).m_pEntLockOnTarget) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
        CPed::SetWeaponLockOnTarget(&this->super_CPed,local_f0);
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x21,0.0,1.0);
        bSwipeTargetHeads = bVar7;
        return;
      }
    }
                    /* Begin: inline void ClearWeaponTarget(CPlayerPed * this) */
    if ((uint)(this->super_CPed).m_nPedType < 2) {
      CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
      CCamera::ClearPlayerWeaponMode(&TheCamera);
      CWeaponEffects::ClearCrossHair((this->super_CPed).m_nPedType);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c623c` | **COPY** | `(unique, 0x10000d7a, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1 | `0x6c623c` | **COPY** | `(unique, 0x10000d7e, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2 | `0x6c6280` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6c6280` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6c6280` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c6280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c6294` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8)` | Load value from memory address |
| 7 | `0x6c6294` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c6294` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x1000032e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c6294` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000706, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c6294` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c629c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000fee, 8)` | Direct function call |
| 12 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c629c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c629c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c629c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c629c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c629c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c629c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c629c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c629c` | **PTRSUB** | `(unique, 0x10000fee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c62a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 28 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c62a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c62a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c62a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c62a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c62a8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6c62a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6c62a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c62a8` | **COPY** | `(unique, 0x10000d6a, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 43 | `0x6c62b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6c62b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x6c62b4` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c62b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c62bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 48 | `0x6c62bc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c62cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5e, 8)` | Load value from memory address |
| 50 | `0x6c62cc` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c62cc` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000035e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c62cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000726, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6c62cc` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c62d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6c62d0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6c62d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c62d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000ff6, 8), (unique, 0x49a00, 4)` | Direct function call |
| 58 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c62d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c62d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c62d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c62d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c62d8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c62d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c62d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c62d8` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c62e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 74 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c62e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6c62e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6c62e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c62e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c62e4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c62e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c62e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c62e8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6c62e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c62f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000ffe, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 91 | `0x6c62f0` | **CBRANCH** | `` | `(ram, 0x6c6358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6c62f0` | **CAST** | `(unique, 0x10000ffe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 93 | `0x6c6300` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000d7e, 4)` | P-code operation |
| 94 | `0x6c6324` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000d7a, 4)` | P-code operation |
| 95 | `0x6c6328` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6c632c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x6c6330` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c6330` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c6330` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6c6330` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6c6330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c6338` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x6c633c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 104 | `0x6c6340` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 105 | `0x6c6344` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x6c6348` | **COPY** | `(unique, 0x100002fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x6c6354` | **BRANCH** | `` | `(ram, 0x6c63a0, 1)` | Unconditional jump to target address |
| 108 | `0x6c6358` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x6c635c` | **COPY** | `(unique, 0x100002fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x6c6360` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x6c6368` | **INT_NOTEQUAL** | `(unique, 0x10000c39, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x6c6368` | **CBRANCH** | `` | `(ram, 0x6c6620, 1), (unique, 0x10000c39, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c3a, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c3e, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c46, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c4e, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c52, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c5a, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c5e, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c66, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c6a, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c72, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c76, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c7e, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000fd2, 8), (unique, 0x10000fda, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c8e, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c8f, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c93, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6c6368` | **MULTIEQUAL** | `(unique, 0x10000c97, 1)` | `(unique, 0x100002fb, 1), (unique, 0x100002f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6c6368` | **COPY** | `(unique, 0x10000fd2, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 131 | `0x6c6368` | **COPY** | `(unique, 0x10000fe6, 8)` | `(unique, 0x10000c86, 8)` | Direct copy/assignment of a value |
| 132 | `0x6c6370` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 133 | `0x6c6374` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 134 | `0x6c6380` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 135 | `0x6c6384` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6c6384` | **PTRADD** | `(unique, 0x10001093, 8)` | `(unique, 0x10000746, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6c6384` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001093, 8)` | Type cast without changing bit representation |
| 138 | `0x6c6390` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f28f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x6c6394` | **INT_OR** | `(unique, 0x1000109b, 1)` | `(unique, 0x100002fc, 1), (unique, 0x5a00, 1)` | Bitwise OR |
| 140 | `0x6c6394` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000109b, 1)` | Type cast without changing bit representation |
| 141 | `0x6c639c` | **BRANCH** | `` | `(ram, 0x6c65f0, 1)` | Unconditional jump to target address |
| 142 | `0x6c639c` | **COPY** | `(unique, 0x10000e2e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 143 | `0x6c63a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6c63a0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6c63a0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6c63a0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6c63a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6c63a0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6c63a0` | **MULTIEQUAL** | `(unique, 0x100002fc, 1)` | `(unique, 0x100002fd, 1), (unique, 0x100002f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6c63a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d6a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c63a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6c63a4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x6c63a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001002, 1)` | Signed integer less-than (<) |
| 167 | `0x6c63a8` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6c63a8` | **COPY** | `(unique, 0x10000e0a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 169 | `0x6c63a8` | **CAST** | `(unique, 0x10001002, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 170 | `0x6c63ac` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 171 | `0x6c63ac` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6c63b0` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6c63b0` | **PTRADD** | `(unique, 0x10001003, 8)` | `(unique, 0x10000756, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6c63b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001003, 8)` | Type cast without changing bit representation |
| 175 | `0x6c63b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x6c63b4` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6c63b4` | **COPY** | `(unique, 0x10000e0e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 178 | `0x6c63bc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001013, 8), (unique, 0x10000766, 8)` | Integer addition |
| 179 | `0x6c63bc` | **INT_SUB** | `(unique, 0x10000766, 8)` | `(register, 0x40c0, 8), (unique, 0x1000100b, 8)` | Integer subtraction |
| 180 | `0x6c63bc` | **CAST** | `(unique, 0x1000100b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x6c63bc` | **CAST** | `(unique, 0x10001013, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 182 | `0x6c63c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x6c63c0` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6c63c0` | **COPY** | `(unique, 0x10000e12, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 185 | `0x6c63c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x6c63c8` | **INT_ADD** | `(unique, 0x1000076e, 8)` | `(register, 0x40c0, 8), (const, 0x58b, 8)` | Integer addition |
| 187 | `0x6c63c8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6c63c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000786, 8), (unique, 0x1000076e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6c63cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000240, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x6c63cc` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6c63cc` | **INT_RIGHT** | `(unique, 0x1000023f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x6c63cc` | **INT_AND** | `(unique, 0x10000240, 1)` | `(unique, 0x1000023f, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x6c63cc` | **COPY** | `(unique, 0x10000e16, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 194 | `0x6c63d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000101b, 8)` | Load value from memory address |
| 195 | `0x6c63d0` | **INT_ADD** | `(unique, 0x10000776, 8)` | `(register, 0x40c0, 8), (const, 0x54c, 8)` | Integer addition |
| 196 | `0x6c63d0` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6c63d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (unique, 0x10000776, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6c63d0` | **CAST** | `(unique, 0x1000101b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x6c63d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer subtraction |
| 200 | `0x6c63d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 201 | `0x6c63dc` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6c63dc` | **COPY** | `(unique, 0x10000e1a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 203 | `0x6c63e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer subtraction |
| 204 | `0x6c63e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 205 | `0x6c63e8` | **CBRANCH** | `` | `(ram, 0x6c6408, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6c63f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001023, 8)` | Load value from memory address |
| 207 | `0x6c63f0` | **INT_ADD** | `(unique, 0x100007a6, 8)` | `(register, 0x40c0, 8), (const, 0x708, 8)` | Integer addition |
| 208 | `0x6c63f0` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6c63f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007ae, 8), (unique, 0x100007a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6c63f0` | **CAST** | `(unique, 0x10001023, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 211 | `0x6c63f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x6c63f4` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6c63f4` | **COPY** | `(unique, 0x10000e1e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 214 | `0x6c63f8` | **INT_ADD** | `(unique, 0x1000102b, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Integer addition |
| 215 | `0x6c63f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x6c63f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000102b, 8)` | Type cast without changing bit representation |
| 217 | `0x6c63fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer subtraction |
| 218 | `0x6c6404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 219 | `0x6c6404` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6c6404` | **COPY** | `(unique, 0x10000e22, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 221 | `0x6c6408` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x6c6408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 223 | `0x6c6408` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6c6408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a6, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6c6414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b76, 8)` | Load value from memory address |
| 226 | `0x6c6414` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6c6414` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100003be, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6c6414` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6c6414` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6c6418` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10001033, 8)` | Direct function call |
| 231 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6c6418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c6418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6c6418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c6418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c6418` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6c6418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6c6418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6c6418` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x6c6424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 247 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c6424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6c6424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6c6424` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6c6424` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6c6424` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6c6424` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c6424` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c6428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 262 | `0x6c6428` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6c6430` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x6c6430` | **CBRANCH** | `` | `(ram, 0x6c645c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6c6434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103b, 8)` | Load value from memory address |
| 266 | `0x6c6434` | **INT_ADD** | `(unique, 0x100007de, 8)` | `(register, 0x40c0, 8), (const, 0x720, 8)` | Integer addition |
| 267 | `0x6c6434` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6c6434` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (unique, 0x100007de, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x6c6434` | **CAST** | `(unique, 0x1000103b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 270 | `0x6c6438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 271 | `0x6c643c` | **CBRANCH** | `` | `(ram, 0x6c645c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x6c6440` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x6c6440` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 274 | `0x6c6440` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6c6440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d6, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6c6448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 277 | `0x6c6448` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6c6448` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100003ee, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6c6448` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6c6448` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6c644c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 282 | `0x6c6450` | **CBRANCH** | `` | `(ram, 0x6c645c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6c6454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 284 | `0x6c6458` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6c6458` | **COPY** | `(unique, 0x10000e26, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 286 | `0x6c645c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001043, 8)` | Load value from memory address |
| 287 | `0x6c645c` | **INT_ADD** | `(unique, 0x100007e6, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 288 | `0x6c645c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6c645c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (unique, 0x100007e6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6c645c` | **CAST** | `(unique, 0x10001043, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 291 | `0x6c6460` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6c6460` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6c6460` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6c6460` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6c6460` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000aae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6c6460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6c6464` | **INT_ADD** | `(unique, 0x100007ee, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 298 | `0x6c6464` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6c6464` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000846, 8), (unique, 0x100007ee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x6c6468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 301 | `0x6c646c` | **INT_ADD** | `(unique, 0x1000104b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 302 | `0x6c646c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000104b, 8)` | Type cast without changing bit representation |
| 303 | `0x6c6470` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6c6470` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dd2, 8), (unique, 0x10000dda, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6c6470` | **COPY** | `(unique, 0x10000dd2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 306 | `0x6c6470` | **COPY** | `(unique, 0x10000dda, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 307 | `0x6c6474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6c6478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x6c6480` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001053, 8)` | Load value from memory address |
| 310 | `0x6c6480` | **CAST** | `(unique, 0x10001053, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 311 | `0x6c6484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6c6484` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000dc2, 8), (unique, 0x10000dca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6c6484` | **COPY** | `(unique, 0x10000dc2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x6c6484` | **COPY** | `(unique, 0x10000dca, 8)` | `(unique, 0x1000105b, 8)` | Direct copy/assignment of a value |
| 315 | `0x6c6484` | **CAST** | `(unique, 0x1000105b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000ca2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000cb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6c6488` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6c6488` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000caa, 8)` | Load value from memory address |
| 323 | `0x6c6488` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc2, 8)` | Load value from memory address |
| 324 | `0x6c648c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000106b, 4)` | Floating-point subtraction |
| 325 | `0x6c648c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x1000106f, 4)` | Floating-point subtraction |
| 326 | `0x6c648c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x6c648c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000cca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x6c648c` | **INT_RIGHT** | `(unique, 0x10000cca, 8)` | `(unique, 0x10001063, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x6c648c` | **CAST** | `(unique, 0x10001063, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 330 | `0x6c648c` | **CAST** | `(unique, 0x1000106b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 331 | `0x6c648c` | **CAST** | `(unique, 0x1000106f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 332 | `0x6c6490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 333 | `0x6c6490` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 334 | `0x6c6494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 335 | `0x6c6498` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 336 | `0x6c64a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 337 | `0x6c64a0` | **CBRANCH** | `` | `(ram, 0x6c65f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6c64a0` | **COPY** | `(unique, 0x10000e2a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 339 | `0x6c64a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6c64a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6c64b4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 342 | `0x6c64b4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x6c64b4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x6c64b8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 345 | `0x6c64bc` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 346 | `0x6c64bc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x6c64bc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x6c64c0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x6c64c4` | **CALL** | `` | `(ram, 0x31b5a0, 8), (unique, 0x24100, 8), (unique, 0x10001073, 8), (u...` | Direct function call |
| 350 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6c64c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6c64c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6c64c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6c64c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6c64c4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6c64c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6c64c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6c64c4` | **CAST** | `(unique, 0x10001073, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 365 | `0x6c64c4` | **CAST** | `(unique, 0x1000107b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 366 | `0x6c64c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6c64cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6c64e0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 369 | `0x6c64e0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x6c64e0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 371 | `0x6c64e4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x6c64e8` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 373 | `0x6c64e8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 374 | `0x6c64e8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 375 | `0x6c64ec` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 376 | `0x6c64f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 377 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6c64f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6c64f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6c64f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6c64f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6c64f0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6c64f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6c64f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6c64f4` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6c64f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6c64fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6c6510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 395 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6c6510` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6c6510` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6c6510` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c6510` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6c6510` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6c6510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6c6510` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c6514` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 410 | `0x6c6518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001083, 8)` | Load value from memory address |
| 411 | `0x6c6518` | **INT_ADD** | `(unique, 0x1000077e, 8)` | `(register, 0x40c0, 8), (const, 0x54c, 8)` | Integer addition |
| 412 | `0x6c6518` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6c6518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000085e, 8), (unique, 0x1000077e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6c6518` | **CAST** | `(unique, 0x10001083, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 415 | `0x6c651c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x6c6524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 417 | `0x6c6528` | **CBRANCH** | `` | `(ram, 0x6c652c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6c6528` | **COPY** | `(unique, 0x10000ea2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 419 | `0x6c6528` | **COPY** | `(unique, 0x10000ea6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 420 | `0x6c652c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 421 | `0x6c652c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ea2, 4), (unique, 0x10000ea6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6c6530` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point addition |
| 423 | `0x6c6538` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 424 | `0x6c6538` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6c653c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x6c6544` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| 427 | `0x6c654c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 428 | `0x6c654c` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 429 | `0x6c6550` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x6c6554` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 431 | `0x6c6558` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 432 | `0x6c655c` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6c6560` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x6c6564` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 435 | `0x6c6568` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 436 | `0x6c656c` | **CBRANCH** | `` | `(ram, 0x6c65ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6c6584` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 438 | `0x6c658c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 439 | `0x6c6594` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 440 | `0x6c6594` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 441 | `0x6c6598` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 442 | `0x6c6598` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 443 | `0x6c659c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 444 | `0x6c65a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 445 | `0x6c65a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x6c65a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 447 | `0x6c65a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 448 | `0x6c65ac` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 449 | `0x6c65b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 450 | `0x6c65b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x6c65b4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 452 | `0x6c65b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 453 | `0x6c65bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 454 | `0x6c65c8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 455 | `0x6c65d0` | **CALLOTHER** | `(unique, 0x1000108b, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 456 | `0x6c65d0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000108b, 4)` | Type cast without changing bit representation |
| 457 | `0x6c65d4` | **CALLOTHER** | `(unique, 0x1000108f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 458 | `0x6c65d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000108f, 4)` | Type cast without changing bit representation |
| 459 | `0x6c65d8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 460 | `0x6c65dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 461 | `0x6c65dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f266666, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 462 | `0x6c65e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 463 | `0x6c65e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 464 | `0x6c65e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 465 | `0x6c65e8` | **CBRANCH** | `` | `(ram, 0x6c6370, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 466 | `0x6c65f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 467 | `0x6c65f4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000e0a, 4), (unique, 0x10000e0e, 4), (unique, 0x10000e12...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6c65f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6c65f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6c65f4` | **MULTIEQUAL** | `(unique, 0x100002f7, 1)` | `(unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6c65f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 485 | `0x6c65fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x9c8, 8)` | Integer addition |
| 486 | `0x6c6600` | **CBRANCH** | `` | `(ram, 0x6c63a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6c6600` | **COPY** | `(unique, 0x10000fda, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 488 | `0x6c660c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x6c660c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 490 | `0x6c660c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6c660c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6c6614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8)` | Load value from memory address |
| 493 | `0x6c6614` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6c6614` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000466, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6c6614` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6c6614` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6c6618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 498 | `0x6c661c` | **CBRANCH** | `` | `(ram, 0x6c6ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x6c662c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x6c662c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x6c662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c86, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6c6634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000109c, 4)` | Signed integer less-than (<) |
| 503 | `0x6c6634` | **CBRANCH** | `` | `(ram, 0x6c6860, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6c6634` | **CAST** | `(unique, 0x1000109c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 505 | `0x6c6650` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 506 | `0x6c6654` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x6c6658` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6c6658` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6c6658` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6c6658` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000ac6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6c6658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6c665c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x6c665c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6c665c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6c665c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000c3a, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000c3e, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000c46, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000c4e, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000c52, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000c5a, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c5e, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000c66, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000c6a, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6c665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c72, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000c76, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000c7e, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000fe6, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x10000c8e, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000c8f, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6c665c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000c93, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6c665c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6c6660` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x6c6660` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 534 | `0x6c6664` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100010a0, 1)` | Signed integer less-than (<) |
| 535 | `0x6c6664` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6c6664` | **COPY** | `(unique, 0x10000e32, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 537 | `0x6c6664` | **COPY** | `(unique, 0x10000f1a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 538 | `0x6c6664` | **CAST** | `(unique, 0x100010a0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 539 | `0x6c6668` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 540 | `0x6c6668` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000c86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6c666c` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6c666c` | **PTRADD** | `(unique, 0x100010a1, 8)` | `(unique, 0x1000089e, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x6c666c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010a1, 8)` | Type cast without changing bit representation |
| 544 | `0x6c6670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x6c6670` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x6c6670` | **COPY** | `(unique, 0x10000e36, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 547 | `0x6c6670` | **COPY** | `(unique, 0x10000f22, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 548 | `0x6c6674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a3a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 549 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6c6674` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6c6674` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6c6674` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6c6674` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6c6674` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6c6674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6c6674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6c667c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 564 | `0x6c667c` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 565 | `0x6c667c` | **COPY** | `(unique, 0x10000e3a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 566 | `0x6c667c` | **COPY** | `(unique, 0x10000f2a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 567 | `0x6c6680` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6c6680` | **PTRADD** | `(unique, 0x100010a9, 8)` | `(unique, 0x100008ae, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x6c6680` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010a9, 8)` | Type cast without changing bit representation |
| 570 | `0x6c6684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 571 | `0x6c6684` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x6c6684` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6c6684` | **INT_ADD** | `(unique, 0x100010b9, 8)` | `(unique, 0x100010b1, 8), (const, 0x4, 8)` | Integer addition |
| 574 | `0x6c6684` | **CAST** | `(unique, 0x100010b1, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 575 | `0x6c6684` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b9, 8)` | Type cast without changing bit representation |
| 576 | `0x6c6688` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 577 | `0x6c6688` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 578 | `0x6c6688` | **INT_RIGHT** | `(unique, 0x10000249, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 579 | `0x6c6688` | **INT_AND** | `(unique, 0x1000024a, 1)` | `(unique, 0x10000249, 1), (const, 0x1, 1)` | Bitwise AND |
| 580 | `0x6c6688` | **COPY** | `(unique, 0x10000e3e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 581 | `0x6c6688` | **COPY** | `(unique, 0x10000f32, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 582 | `0x6c668c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x6c668c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6c6690` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 585 | `0x6c6690` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 586 | `0x6c6690` | **COPY** | `(unique, 0x10000e42, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 587 | `0x6c6690` | **COPY** | `(unique, 0x10000f3a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 588 | `0x6c6698` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x6c6698` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 590 | `0x6c6698` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6c6698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004be, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6c669c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c1, 8)` | Load value from memory address |
| 593 | `0x6c669c` | **INT_ADD** | `(unique, 0x100008be, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 594 | `0x6c669c` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6c669c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008e6, 8), (unique, 0x100008be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x6c669c` | **CAST** | `(unique, 0x100010c1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 597 | `0x6c66a0` | **INT_ADD** | `(unique, 0x100008c6, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 598 | `0x6c66a0` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6c66a0` | **PTRADD** | `(unique, 0x100010c9, 8)` | `(unique, 0x100008f6, 8), (unique, 0x100008c6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x6c66a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010c9, 8)` | Type cast without changing bit representation |
| 601 | `0x6c66ac` | **INT_ADD** | `(unique, 0x100010d1, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 602 | `0x6c66ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010d1, 8)` | Type cast without changing bit representation |
| 603 | `0x6c66b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x6c66b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8)` | Load value from memory address |
| 605 | `0x6c66b4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6c66b4` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100004d6, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6c66b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000090e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x6c66b4` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x6c66b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6c66b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000de2, 8), (unique, 0x10000dea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6c66b8` | **COPY** | `(unique, 0x10000de2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 612 | `0x6c66b8` | **COPY** | `(unique, 0x10000dea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 613 | `0x6c66bc` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6c66bc` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6c66bc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd2, 8)` | Load value from memory address |
| 616 | `0x6c66bc` | **LOAD** | `(register, 0x51e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cda, 8)` | Load value from memory address |
| 617 | `0x6c66c0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x6c66c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6c66c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x100010d9, 8), (unique, 0x48f00, 4)` | Direct function call |
| 620 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6c66c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6c66c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6c66c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6c66c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6c66c8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6c66c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6c66c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6c66c8` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 635 | `0x6c66d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 636 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6c66d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6c66d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6c66d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6c66d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6c66d4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6c66d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6c66d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6c66d8` | **LOAD** | `(unique, 0x10000ce2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 651 | `0x6c66d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6c66d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000ce2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x6c66dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x6c66dc` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6c66dc` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6c66dc` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6c66dc` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6c66dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6c66e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 660 | `0x6c66e0` | **CBRANCH** | `` | `(ram, 0x6c6708, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 661 | `0x6c66e0` | **INT_RIGHT** | `(unique, 0x1000024b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 662 | `0x6c66e0` | **INT_AND** | `(unique, 0x1000024c, 1)` | `(unique, 0x1000024b, 1), (const, 0x1, 1)` | Bitwise AND |
| 663 | `0x6c66e4` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6c66e4` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6c66e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce6, 8)` | Load value from memory address |
| 666 | `0x6c66e4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cee, 8)` | Load value from memory address |
| 667 | `0x6c66e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x6c66e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6c66ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100010e1, 4), (unique, 0x100010e5, 4)` | Floating-point subtraction |
| 670 | `0x6c66ec` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100010e9, 4), (unique, 0x100010ed, 4)` | Floating-point subtraction |
| 671 | `0x6c66ec` | **CAST** | `(unique, 0x100010e1, 4)` | `(register, 0x51e0, 4)` | Type cast without changing bit representation |
| 672 | `0x6c66ec` | **CAST** | `(unique, 0x100010e5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 673 | `0x6c66ec` | **CAST** | `(unique, 0x100010e9, 4)` | `(register, 0x51e4, 4)` | Type cast without changing bit representation |
| 674 | `0x6c66ec` | **CAST** | `(unique, 0x100010ed, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 675 | `0x6c66f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 676 | `0x6c66f0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 677 | `0x6c66f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 678 | `0x6c66f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 679 | `0x6c66fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 680 | `0x6c6704` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 681 | `0x6c6704` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 682 | `0x6c6704` | **COPY** | `(unique, 0x10000e46, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 683 | `0x6c6704` | **COPY** | `(unique, 0x10000f42, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 684 | `0x6c6708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f1, 8)` | Load value from memory address |
| 685 | `0x6c6708` | **INT_ADD** | `(unique, 0x100008ce, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 686 | `0x6c6708` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6c6708` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (unique, 0x100008ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x6c6708` | **CAST** | `(unique, 0x100010f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 689 | `0x6c670c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6c6710` | **INT_ADD** | `(unique, 0x100010f9, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 691 | `0x6c6710` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010f9, 8)` | Type cast without changing bit representation |
| 692 | `0x6c6714` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 693 | `0x6c6718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6c6718` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000db2, 8), (unique, 0x10000dba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6c6718` | **COPY** | `(unique, 0x10000db2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 696 | `0x6c6718` | **COPY** | `(unique, 0x10000dba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 697 | `0x6c671c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 698 | `0x6c6720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 699 | `0x6c6720` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000da2, 8), (unique, 0x10000daa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x6c6720` | **COPY** | `(unique, 0x10000da2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 701 | `0x6c6720` | **COPY** | `(unique, 0x10000daa, 8)` | `(unique, 0x10001101, 8)` | Direct copy/assignment of a value |
| 702 | `0x6c6720` | **CAST** | `(unique, 0x10001101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 703 | `0x6c6724` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x6c6724` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6c6724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf6, 8)` | Load value from memory address |
| 706 | `0x6c6724` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cfe, 8)` | Load value from memory address |
| 707 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000d06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(unique, 0x10000d0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x10000d1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6c6728` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000d26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x6c6728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d16, 8)` | Load value from memory address |
| 714 | `0x6c6728` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2e, 8)` | Load value from memory address |
| 715 | `0x6c672c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001109, 4), (unique, 0x1000110d, 4)` | Floating-point subtraction |
| 716 | `0x6c672c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10001111, 4), (unique, 0x10001115, 4)` | Floating-point subtraction |
| 717 | `0x6c672c` | **CAST** | `(unique, 0x10001109, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 718 | `0x6c672c` | **CAST** | `(unique, 0x1000110d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 719 | `0x6c672c` | **CAST** | `(unique, 0x10001111, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 720 | `0x6c672c` | **CAST** | `(unique, 0x10001115, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 721 | `0x6c6730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 722 | `0x6c6730` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 723 | `0x6c6734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 724 | `0x6c6738` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 725 | `0x6c6740` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 726 | `0x6c6740` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6c6740` | **COPY** | `(unique, 0x10000e4a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 728 | `0x6c6740` | **COPY** | `(unique, 0x10000f4a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 729 | `0x6c6744` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 730 | `0x6c6744` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x6c6744` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 732 | `0x6c6748` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 733 | `0x6c674c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001119, 8)` | Load value from memory address |
| 734 | `0x6c674c` | **INT_ADD** | `(unique, 0x100008d6, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 735 | `0x6c674c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6c674c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000946, 8), (unique, 0x100008d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x6c674c` | **CAST** | `(unique, 0x10001119, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 738 | `0x6c6750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6c675c` | **INT_ADD** | `(unique, 0x10001121, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 740 | `0x6c675c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001121, 8)` | Type cast without changing bit representation |
| 741 | `0x6c6760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 742 | `0x6c6764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 743 | `0x6c6764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d92, 8), (unique, 0x10000d9a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6c6764` | **COPY** | `(unique, 0x10000d92, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 745 | `0x6c6764` | **COPY** | `(unique, 0x10000d9a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 746 | `0x6c6770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 747 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6c6770` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6c6770` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6c6770` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6c6770` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6c6770` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6c6770` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6c6770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6c6774` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 762 | `0x6c6774` | **COPY** | `(unique, 0x10000e4e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 763 | `0x6c6774` | **COPY** | `(unique, 0x10000f52, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 764 | `0x6c6780` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x6c6790` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 766 | `0x6c6794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 767 | `0x6c679c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 768 | `0x6c67a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point addition |
| 769 | `0x6c67a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 770 | `0x6c67a8` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 771 | `0x6c67a8` | **COPY** | `(unique, 0x10000e52, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 772 | `0x6c67a8` | **COPY** | `(unique, 0x10000f5a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 773 | `0x6c67ac` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x6c67b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point addition |
| 775 | `0x6c67b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 776 | `0x6c67b8` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 777 | `0x6c67b8` | **COPY** | `(unique, 0x10000e56, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 778 | `0x6c67b8` | **COPY** | `(unique, 0x10000f62, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 779 | `0x6c67bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 780 | `0x6c67c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 781 | `0x6c67c4` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 782 | `0x6c67c4` | **COPY** | `(unique, 0x10000e5a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 783 | `0x6c67c4` | **COPY** | `(unique, 0x10000f6a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 784 | `0x6c67c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 785 | `0x6c67cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 786 | `0x6c67d0` | **CBRANCH** | `` | `(ram, 0x6c6850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 787 | `0x6c67d0` | **COPY** | `(unique, 0x10000e5e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 788 | `0x6c67d0` | **COPY** | `(unique, 0x10000f72, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 789 | `0x6c67e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 790 | `0x6c67e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 791 | `0x6c67f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 792 | `0x6c67f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 793 | `0x6c67f4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 794 | `0x6c67f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 795 | `0x6c67f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 796 | `0x6c67fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 797 | `0x6c6800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 798 | `0x6c6800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 799 | `0x6c6804` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 800 | `0x6c6808` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 801 | `0x6c680c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 802 | `0x6c680c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 803 | `0x6c6814` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 804 | `0x6c6818` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 805 | `0x6c681c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 806 | `0x6c6824` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 807 | `0x6c6828` | **CALLOTHER** | `(unique, 0x10001129, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 808 | `0x6c6828` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001129, 4)` | Type cast without changing bit representation |
| 809 | `0x6c682c` | **CALLOTHER** | `(unique, 0x1000112d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 810 | `0x6c682c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000112d, 4)` | Type cast without changing bit representation |
| 811 | `0x6c6834` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 812 | `0x6c6838` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 813 | `0x6c6838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f266666, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 814 | `0x6c683c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 815 | `0x6c683c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 816 | `0x6c6840` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 817 | `0x6c6844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 818 | `0x6c6844` | **COPY** | `(unique, 0x10000e62, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 819 | `0x6c6844` | **COPY** | `(unique, 0x10000f7a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 820 | `0x6c6844` | **COPY** | `(unique, 0x10000f82, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 821 | `0x6c6850` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 822 | `0x6c6850` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000e32, 4), (unique, 0x10000e36, 4), (unique, 0x10000e3a...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000f1a, 8), (unique, 0x10000f22, 8), (unique, 0x10000f2a...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x6c6850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x6c6850` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x6c6854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 839 | `0x6c6858` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x220, 8)` | Integer addition |
| 840 | `0x6c685c` | **CBRANCH** | `` | `(ram, 0x6c665c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 841 | `0x6c6860` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000c3a, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000c3e, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000c46, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000c4e, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000c52, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000c5a, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c5e, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000c66, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000c6a, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6c6860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c72, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000c76, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000c7e, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000fe6, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x10000c8e, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000c8f, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6c6860` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000c93, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6c6860` | **COPY** | `(unique, 0x10000d72, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 858 | `0x6c6864` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 859 | `0x6c6864` | **CBRANCH** | `` | `(ram, 0x6c6ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 860 | `0x6c6874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x6c6874` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 862 | `0x6c6874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6c687c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001131, 4)` | Signed integer less-than (<) |
| 864 | `0x6c687c` | **CBRANCH** | `` | `(ram, 0x6c6ad0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 865 | `0x6c687c` | **CAST** | `(unique, 0x10001131, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 866 | `0x6c689c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 867 | `0x6c68a0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 868 | `0x6c68a4` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6c68a4` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6c68a4` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6c68a4` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000aee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6c68a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6c68ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x6c68ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x6c68ac` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6c68ac` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6c68ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6c68ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6c68ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d72, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6c68b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x6c68b0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 895 | `0x6c68b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001135, 1)` | Signed integer less-than (<) |
| 896 | `0x6c68b4` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 897 | `0x6c68b4` | **COPY** | `(unique, 0x10000e6a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 898 | `0x6c68b4` | **COPY** | `(unique, 0x10000eaa, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 899 | `0x6c68b4` | **COPY** | `(unique, 0x10000f8e, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 900 | `0x6c68b4` | **CAST** | `(unique, 0x10001135, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 901 | `0x6c68b8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 902 | `0x6c68b8` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6c68bc` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6c68bc` | **PTRADD** | `(unique, 0x10001136, 8)` | `(unique, 0x10000966, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x6c68bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001136, 8)` | Type cast without changing bit representation |
| 906 | `0x6c68c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 907 | `0x6c68c0` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 908 | `0x6c68c0` | **COPY** | `(unique, 0x10000e6e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 909 | `0x6c68c0` | **COPY** | `(unique, 0x10000eb2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 910 | `0x6c68c0` | **COPY** | `(unique, 0x10000f92, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 911 | `0x6c68c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32e290, 8), (unique, 0x24100, 8)` | Direct function call |
| 912 | `0x6c68c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x6c68c8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 914 | `0x6c68c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 915 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6c68c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6c68c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6c68c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6c68c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6c68c8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6c68c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6c68c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6c68d8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 930 | `0x6c68e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 931 | `0x6c68e0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6c68e0` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x6c68e0` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6c68e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x6c68e4` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x6c68e4` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x6c68e4` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x6c68e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6c68e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6c68ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 941 | `0x6c68f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x6c68f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000df2, 8), (unique, 0x10000dfa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6c68f0` | **COPY** | `(unique, 0x10000df2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 944 | `0x6c68f0` | **COPY** | `(unique, 0x10000dfa, 8)` | `(unique, 0x1000113e, 8)` | Direct copy/assignment of a value |
| 945 | `0x6c68f0` | **CAST** | `(unique, 0x1000113e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 946 | `0x6c68f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b1e, 8)` | Load value from memory address |
| 947 | `0x6c68f4` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6c68f4` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6c68f4` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6c68f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 951 | `0x6c68fc` | **CBRANCH** | `` | `(ram, 0x6c6918, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 952 | `0x6c68fc` | **COPY** | `(unique, 0x10000fe2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 953 | `0x6c6900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 954 | `0x6c6900` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6c6900` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x6c6900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6c6904` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 958 | `0x6c6908` | **CBRANCH** | `` | `(ram, 0x6c6918, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 959 | `0x6c690c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 960 | `0x6c690c` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6c690c` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x6c690c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6c6910` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 964 | `0x6c6914` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 965 | `0x6c6914` | **COPY** | `(unique, 0x10000e72, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 966 | `0x6c6914` | **COPY** | `(unique, 0x10000eba, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 967 | `0x6c691c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 968 | `0x6c691c` | **INT_ADD** | `(unique, 0x100009be, 8)` | `(register, 0x40c0, 8), (const, 0x56a, 8)` | Integer addition |
| 969 | `0x6c691c` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x6c691c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ce, 8), (unique, 0x100009be, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x6c6920` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000262, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 972 | `0x6c6920` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 973 | `0x6c6920` | **INT_RIGHT** | `(unique, 0x10000261, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 974 | `0x6c6920` | **INT_AND** | `(unique, 0x10000262, 1)` | `(unique, 0x10000261, 1), (const, 0x1, 1)` | Bitwise AND |
| 975 | `0x6c6920` | **COPY** | `(unique, 0x10000e76, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 976 | `0x6c6920` | **COPY** | `(unique, 0x10000ec2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 977 | `0x6c6924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001146, 8)` | Load value from memory address |
| 978 | `0x6c6924` | **INT_ADD** | `(unique, 0x100009c6, 8)` | `(register, 0x40c0, 8), (const, 0x634, 8)` | Integer addition |
| 979 | `0x6c6924` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6c6924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009de, 8), (unique, 0x100009c6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x6c6924` | **CAST** | `(unique, 0x10001146, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 982 | `0x6c692c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 983 | `0x6c692c` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 984 | `0x6c692c` | **COPY** | `(unique, 0x10000e7a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 985 | `0x6c692c` | **COPY** | `(unique, 0x10000eca, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 986 | `0x6c6930` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 987 | `0x6c6930` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 988 | `0x6c6930` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x6c6930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a6, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x6c693c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be6, 8)` | Load value from memory address |
| 991 | `0x6c693c` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x6c693c` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100005be, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6c693c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009fe, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x6c693c` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x6c6944` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x1000114e, 8), (unique, 0x48f00, 4)` | Direct function call |
| 996 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6c6944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000fe2, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6c6944` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6c6944` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6c6944` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6c6944` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6c6944` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6c6944` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6c6944` | **PTRSUB** | `(unique, 0x1000114e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1011 | `0x6c6950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 1012 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6c6950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x6c6950` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x6c6950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x6c6950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x6c6950` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x6c6950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x6c6950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6c6954` | **LOAD** | `(unique, 0x10000d36, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1027 | `0x6c6954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x6c6954` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d36, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1029 | `0x6c6958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1030 | `0x6c6958` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x6c6958` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x6c6958` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x6c6958` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6c6958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x6c695c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000264, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1036 | `0x6c695c` | **CBRANCH** | `` | `(ram, 0x6c6988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x6c695c` | **INT_RIGHT** | `(unique, 0x10000263, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1038 | `0x6c695c` | **INT_AND** | `(unique, 0x10000264, 1)` | `(unique, 0x10000263, 1), (const, 0x1, 1)` | Bitwise AND |
| 1039 | `0x6c6960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1040 | `0x6c6960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1041 | `0x6c6960` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x6c6960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x6c6964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1044 | `0x6c6964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6c6968` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1046 | `0x6c696c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1047 | `0x6c6970` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1048 | `0x6c6974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1049 | `0x6c6974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1050 | `0x6c6978` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1051 | `0x6c697c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1052 | `0x6c6984` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1053 | `0x6c6984` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x6c6984` | **COPY** | `(unique, 0x10000e7e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1055 | `0x6c6984` | **COPY** | `(unique, 0x10000ed2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1056 | `0x6c6988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x6c698c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1058 | `0x6c6990` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x6c6990` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d82, 8), (unique, 0x10000d8a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x6c6990` | **COPY** | `(unique, 0x10000d82, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1061 | `0x6c6990` | **COPY** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10001156, 8)` | Direct copy/assignment of a value |
| 1062 | `0x6c6990` | **CAST** | `(unique, 0x10001156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1063 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0x10000d3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6c6998` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000d5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6c6998` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d4a, 8)` | Load value from memory address |
| 1070 | `0x6c6998` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d62, 8)` | Load value from memory address |
| 1071 | `0x6c699c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000115e, 4)` | Floating-point subtraction |
| 1072 | `0x6c699c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10001162, 4)` | Floating-point subtraction |
| 1073 | `0x6c699c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1074 | `0x6c699c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1075 | `0x6c699c` | **CAST** | `(unique, 0x1000115e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1076 | `0x6c699c` | **CAST** | `(unique, 0x10001162, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1077 | `0x6c69a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1078 | `0x6c69a0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1079 | `0x6c69a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1080 | `0x6c69a8` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1081 | `0x6c69b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 1082 | `0x6c69b0` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x6c69b0` | **COPY** | `(unique, 0x10000e82, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1084 | `0x6c69b0` | **COPY** | `(unique, 0x10000eda, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1085 | `0x6c69b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x6c69b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x6c69cc` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1088 | `0x6c69cc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1089 | `0x6c69cc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x6c69d0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1091 | `0x6c69d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1092 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x6c69d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x6c69d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x6c69d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6c69d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6c69d4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6c69d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6c69d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6c69d8` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x6c69d8` | **COPY** | `(unique, 0x10000e86, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1108 | `0x6c69d8` | **COPY** | `(unique, 0x10000ee2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1109 | `0x6c69e4` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1110 | `0x6c69f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1111 | `0x6c69f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1112 | `0x6c69f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1113 | `0x6c69fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1114 | `0x6c6a04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1115 | `0x6c6a04` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x6c6a04` | **COPY** | `(unique, 0x10000e8a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1117 | `0x6c6a04` | **COPY** | `(unique, 0x10000eea, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1118 | `0x6c6a08` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x6c6a10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1120 | `0x6c6a18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1121 | `0x6c6a18` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x6c6a18` | **COPY** | `(unique, 0x10000e8e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x6c6a18` | **COPY** | `(unique, 0x10000ef2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1124 | `0x6c6a1c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1125 | `0x6c6a20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1126 | `0x6c6a24` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x6c6a24` | **COPY** | `(unique, 0x10000e92, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1128 | `0x6c6a24` | **COPY** | `(unique, 0x10000efa, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1129 | `0x6c6a28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1130 | `0x6c6a2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1131 | `0x6c6a30` | **CBRANCH** | `` | `(ram, 0x6c6ac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x6c6a30` | **COPY** | `(unique, 0x10000e96, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1133 | `0x6c6a30` | **COPY** | `(unique, 0x10000f02, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1134 | `0x6c6a44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1135 | `0x6c6a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1136 | `0x6c6a54` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1137 | `0x6c6a54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1138 | `0x6c6a58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1139 | `0x6c6a58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1140 | `0x6c6a5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1141 | `0x6c6a60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 1142 | `0x6c6a64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1143 | `0x6c6a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1144 | `0x6c6a68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1145 | `0x6c6a6c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1146 | `0x6c6a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1147 | `0x6c6a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1148 | `0x6c6a78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1149 | `0x6c6a7c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1150 | `0x6c6a84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1151 | `0x6c6a88` | **CALLOTHER** | `(unique, 0x10001166, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1152 | `0x6c6a88` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001166, 4)` | Type cast without changing bit representation |
| 1153 | `0x6c6a90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 1154 | `0x6c6a90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f266666, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1155 | `0x6c6a98` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 1156 | `0x6c6a9c` | **CALLOTHER** | `(unique, 0x1000116a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1157 | `0x6c6a9c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000116a, 4)` | Type cast without changing bit representation |
| 1158 | `0x6c6aa4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1159 | `0x6c6aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1160 | `0x6c6aa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1161 | `0x6c6aac` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x6c6aac` | **PTRADD** | `(unique, 0x1000116e, 8)` | `(unique, 0x10000a26, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x6c6aac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000116e, 8)` | Type cast without changing bit representation |
| 1164 | `0x6c6ab0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1165 | `0x6c6ab4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x6c6ab4` | **COPY** | `(unique, 0x10000e9a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1167 | `0x6c6ab4` | **COPY** | `(unique, 0x10000f0a, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1168 | `0x6c6ab4` | **COPY** | `(unique, 0x10000f12, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1169 | `0x6c6ac0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1170 | `0x6c6ac0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000e6a, 4), (unique, 0x10000e6e, 4), (unique, 0x10000e72...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000eaa, 8), (unique, 0x10000eb2, 8), (unique, 0x10000eba...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x6c6ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000f8e, 4), (unique, 0x10000f92, 4), (unique, 0x10000fe2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6c6ac0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6c6ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1187 | `0x6c6ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc68, 8)` | Integer addition |
| 1188 | `0x6c6acc` | **CBRANCH** | `` | `(ram, 0x6c68ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x6c6ad0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1190 | `0x6c6ad0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1191 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000c3e, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000c46, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000c4e, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000c52, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000c5a, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c5e, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000c66, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000c6a, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x6c6ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c72, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000c76, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000c7e, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000fe6, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x10000c8e, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000c8f, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x6c6ad0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000c93, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x6c6ad0` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x6c6ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x6c6ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfe, 8)` | Load value from memory address |
| 1209 | `0x6c6ad8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6c6ad8` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000636, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x6c6ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a46, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x6c6ad8` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x6c6adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 1214 | `0x6c6ae0` | **CBRANCH** | `` | `(ram, 0x6c6b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x6c6ae0` | **COPY** | `(unique, 0x10000fba, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1216 | `0x6c6ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c470c, 8), (register, 0x4000, 8)` | Direct function call |
| 1217 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6c6ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6c6ae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6c6af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1232 | `0x6c6af8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x6c6af8` | **COPY** | `(unique, 0x10000fc2, 8)` | `(stack, 0xffffffffffffff10, 8)` | Direct copy/assignment of a value |
| 1234 | `0x6c6af8` | **COPY** | `(unique, 0x10000fca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1235 | `0x6c6b00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1236 | `0x6c6b00` | **CBRANCH** | `` | `(ram, 0x6c6b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x6c6b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1238 | `0x6c6b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000696, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x6c6b08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001176, 1), (const, 0x7, 1)` | Bitwise AND |
| 1240 | `0x6c6b08` | **CAST** | `(unique, 0x10001176, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1241 | `0x6c6b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1242 | `0x6c6b10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x6c6b10` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1244 | `0x6c6b10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e02, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x6c6b10` | **COPY** | `(unique, 0x10000e02, 8)` | `(unique, 0x10000696, 8)` | Direct copy/assignment of a value |
| 1246 | `0x6c6b14` | **CALL** | `` | `(ram, 0x320940, 8), (unique, 0x3b500, 8)` | Direct function call |
| 1247 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x1000069e, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100006a6, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100006aa, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100006b2, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100006b6, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100006be, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100006c2, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6c6b14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006ca, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6c6b14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100006ce, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6c6b14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100006d6, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6c6b14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100006de, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6c6b14` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(unique, 0x100006e6, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6c6b14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006e7, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6c6b14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006eb, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6c6b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x6c6b18` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x6c6b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6c6b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000696, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1265 | `0x6c6b20` | **CBRANCH** | `` | `(ram, 0x6c6b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x6c6b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1267 | `0x6c6b24` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x6c6b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x6c6b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1270 | `0x6c6b34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6c6b34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6c6b34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6c6b34` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6c6b34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6c6b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6c6b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x6c6b38` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10001177, 8), (unique, 0x10000696, 8)` | Direct function call |
| 1278 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6c6b38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6c6b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6c6b38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6c6b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6c6b38` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6c6b38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6c6b38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6c6b38` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1293 | `0x6c6b50` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002fe, 8), (const, 0x21, 4), (const...` | Direct function call |
| 1294 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6c6b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6c6b50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6c6b50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6c6b50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6c6b50` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6c6b50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6c6b50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6c6b50` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x6c6b74` | **CBRANCH** | `` | `(ram, 0x6c6b00, 1), (unique, 0x10000a7d, 1)` | Conditional branch based on boolean condition |
| 1310 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x10000696, 8)` | `(unique, 0x10000fba, 8), (unique, 0x10000fc2, 8), (unique, 0x10000fca...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x1000069e, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006a6, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006aa, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006b2, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006b6, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006be, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006c2, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006ca, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006ce, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006d6, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006de, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006e6, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006e7, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x6c6b74` | **MULTIEQUAL** | `(unique, 0x100006eb, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x6c6b74` | **BOOL_NEGATE** | `(unique, 0x10000a7d, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1326 | `0x6c6b80` | **CALL** | `` | `(ram, 0x320940, 8), (const, 0x0, 8)` | Direct function call |
| 1327 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x1000069e, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100006a6, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100006aa, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100006b2, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100006b6, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100006be, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100006c2, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6c6b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006ca, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6c6b80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100006ce, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6c6b80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100006d6, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6c6b80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100006de, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6c6b80` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(unique, 0x100006e6, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6c6b80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006e7, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6c6b80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006eb, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6c6b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1342 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x6c6b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6c6b84` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6c6b84` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x6c6b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000676, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x6c6b8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000117f, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1359 | `0x6c6b8c` | **CBRANCH** | `` | `(ram, 0x6c6bb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x6c6b8c` | **CAST** | `(unique, 0x1000117f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1361 | `0x6c6b98` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10001183, 8), (const, 0x0, 8)` | Direct function call |
| 1362 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6c6b98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6c6b98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6c6b98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6c6b98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6c6b98` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6c6b98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6c6b98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6c6b98` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1377 | `0x6c6ba4` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000306, 8)` | Direct function call |
| 1378 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6c6ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6c6ba4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6c6ba4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x6c6ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x6c6ba8` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x6c6ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x6c6bac` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1397 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6c6bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6c6bac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6c6bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6c6bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6c6bac` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6c6bac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6c6bac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100006ce, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100006d6, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100006de, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x100006e6, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006e7, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6c6bb0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100006eb, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6c6bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1418 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1419 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1420 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1421 | `0x6c6bdc` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 1422 | `0x6c6bdc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1423 | `0x6c6bdc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1424 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1425 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1426 | `0x6c6bdc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1427 | `0x6c6bdc` | **COPY** | `(ram, 0xd8dceb, 1)` | `(unique, 0x10000c97, 1)` | Direct copy/assignment of a value |
| 1428 | `0x6c6bdc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1429 | `0x6c6bdc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1430 | `0x6c6bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTapX | (register, 0x5000, 4) | ? | — | 728 | 8594 | 7866 |
| bDebug | (register, 0x4008, 1) | ? | — | 10808 | 10808 | 0 |
| fTapY | (register, 0x5020, 4) | ? | — | 696 | 8600 | 7904 |
| this | (register, 0x4000, 8) | ? | — | 2405 | 11134 | 8729 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 133 | 11070 | 10937 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 987 | 11094 | 10107 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1655 | 11119 | 9464 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 373 | 380 | 7 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 419 | 437 | 18 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 1126 | 1149 | 23 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 1884 | 1892 | 8 |
| eVar6 | (unique, 0x49a00, 4) | ? | — | 98 | 110 | 12 |
| eVar6 | (unique, 0x49a00, 4) | ? | — | 130 | 141 | 11 |
| bVar7 | (unique, 0x5a100, 1) | ? | — | 10545 | 11093 | 548 |
| bVar7 | (unique, 0x100002f7, 1) | ? | — | 10545 | 10897 | 352 |
| bVar7 | (unique, 0x100002fb, 1) | ? | — | 10549 | 10897 | 348 |
| bVar7 | (unique, 0x100002fc, 1) | ? | — | 10543 | 10550 | 7 |
| bVar7 | (unique, 0x100002fd, 1) | ? | — | 10550 | 10551 | 1 |
| bVar7 | (unique, 0x10000c97, 1) | ? | — | 10874 | 10897 | 23 |
| pCVar8 | (unique, 0x10000c86, 8) | ? | — | 10599 | 11067 | 468 |
| pCVar8 | (unique, 0x10000fd2, 8) | ? | — | 10893 | 11064 | 171 |
| pCVar8 | (unique, 0x10000fda, 8) | ? | — | 10893 | 11065 | 172 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 3269 | 10923 | 7654 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 3265 | 10934 | 7669 |
| pRVar2 | (unique, 0x10000db2, 8) | ? | — | 3265 | 10973 | 7708 |
| pRVar2 | (unique, 0x10000dba, 8) | ? | — | 3265 | 10974 | 7709 |
| pRVar2 | (unique, 0x10000de2, 8) | ? | — | 3269 | 10979 | 7710 |
| pRVar2 | (unique, 0x10000dea, 8) | ? | — | 3269 | 10980 | 7711 |
| In | (unique, 0x23700, 8) | ? | — | 10969 | 11101 | 132 |
| In | (unique, 0x3b500, 8) | ? | — | 1343 | 3263 | 1920 |
| In | (unique, 0x10000d92, 8) | ? | — | 3263 | 10969 | 7706 |
| In | (unique, 0x10000d9a, 8) | ? | — | 3263 | 10970 | 7707 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3266 | 10903 | 7637 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3264 | 10941 | 7677 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3270 | 10635 | 7365 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3262 | 10954 | 7692 |
| pCVar3 | (unique, 0x10000d82, 8) | ? | — | 3262 | 10967 | 7705 |
| pCVar3 | (unique, 0x10000d8a, 8) | ? | — | 3262 | 10968 | 7706 |
| pCVar3 | (unique, 0x10000da2, 8) | ? | — | 3264 | 10971 | 7707 |
| pCVar3 | (unique, 0x10000daa, 8) | ? | — | 3264 | 10972 | 7708 |
| pCVar3 | (unique, 0x10000dc2, 8) | ? | — | 3266 | 10975 | 7709 |
| pCVar3 | (unique, 0x10000dca, 8) | ? | — | 3266 | 10976 | 7710 |
| pCVar3 | (unique, 0x10000df2, 8) | ? | — | 3270 | 10981 | 7711 |
| pCVar3 | (unique, 0x10000dfa, 8) | ? | — | 3270 | 10982 | 7712 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 120 | 2702 | 2582 |
| this_00 | (unique, 0x24100, 8) | ? | — | 1725 | 11121 | 9396 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 3268 | 11082 | 7814 |
| puVar1 | (unique, 0x10000dd2, 8) | ? | — | 3268 | 10977 | 7709 |
| puVar1 | (unique, 0x10000dda, 8) | ? | — | 3268 | 10978 | 7710 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 928 | 4477 | 3549 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 1622 | 4476 | 2854 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 2355 | 4474 | 2119 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 249 | 4477 | 4228 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 208 | 4477 | 4269 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 1036 | 4476 | 3440 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 1023 | 4476 | 3453 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 1708 | 4474 | 2766 |
| uVar21 | (register, 0x40c8, 8) | ? | — | 1693 | 4474 | 2781 |
| pauVar22 | (register, 0x40d0, 8) | ? | — | 258 | 11074 | 10816 |
| pauVar23 | (register, 0x40d8, 8) | ? | — | 1717 | 10791 | 9074 |
| fVar24 | (register, 0x5000, 4) | ? | — | 509 | 514 | 5 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1584 | 11118 | 9534 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1587 | 11006 | 9419 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1995 | 2000 | 5 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2313 | 11020 | 8707 |
| fVar24 | (register, 0x5020, 4) | ? | — | 901 | 11091 | 10190 |
| fVar24 | (register, 0x5020, 4) | ? | — | 904 | 10993 | 10089 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2307 | 11129 | 8822 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1943 | 11066 | 9123 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1138 | 1191 | 53 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1281 | 1560 | 279 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2010 | 2299 | 289 |
| fVar24 | (register, 0x5180, 4) | ? | — | 524 | 884 | 360 |
| pCVar17 | (unique, 0x24100, 8) | ? | — | 10604 | 11097 | 493 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 2452 | 3275 | 823 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 2449 | 3275 | 826 |
| pCVar17 | (unique, 0x10000e02, 8) | ? | — | 3275 | 10983 | 7708 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 2405 | 11063 | 8658 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1154 | 10929 | 9775 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1746 | 10631 | 8885 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1897 | 10648 | 8751 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 447 | 10586 | 10139 |
| pauVar19 | (register, 0x40a8, 8) | ? | — | 1045 | 10763 | 9718 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 944 | 4470 | 3526 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1638 | 4469 | 2831 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 2371 | 4467 | 2096 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 944 | 10720 | 9776 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 207 | 4470 | 4263 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 1638 | 10749 | 9111 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 1022 | 4469 | 3447 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 2371 | 10792 | 8421 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 1692 | 4467 | 2775 |
| iVar13 | (register, 0x4000, 1) | ? | — | 106 | 110 | 4 |
| iVar13 | (register, 0x4000, 1) | ? | — | 137 | 141 | 4 |
| iVar13 | (register, 0x4000, 1) | ? | — | 376 | 380 | 4 |
| iVar13 | (register, 0x4000, 1) | ? | — | 1145 | 1149 | 4 |
| iVar13 | (register, 0x4000, 1) | ? | — | 1888 | 1892 | 4 |
| bVar14 | (register, 0x100, 1) | ? | — | 1602 | 8470 | 6868 |
| bVar14 | (register, 0x100, 1) | ? | — | 2335 | 8626 | 6291 |
| bVar14 | (register, 0x4000, 1) | ? | — | 606 | 611 | 5 |
| bVar14 | (register, 0x4000, 1) | ? | — | 631 | 636 | 5 |
| bVar14 | (register, 0x4000, 1) | ? | — | 1343 | 1348 | 5 |
| bVar14 | (register, 0x4000, 1) | ? | — | 2056 | 2061 | 5 |
| BVar15 | (register, 0x4000, 1) | ? | — | 1056 | 1059 | 3 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 110 | 10563 | 10453 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 141 | 10568 | 10427 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 380 | 10578 | 10198 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1149 | 10614 | 9465 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1892 | 10642 | 8750 |
| pCVar9 | (unique, 0x10000d6a, 8) | ? | — | 10571 | 10963 | 392 |
| pCVar10 | (unique, 0x10000d72, 8) | ? | — | 10625 | 10964 | 339 |
| RVar11 | (unique, 0x10000d7a, 4) | ? | — | 202 | 10965 | 10763 |
| RVar12 | (unique, 0x10000d7e, 4) | ? | — | 168 | 10966 | 10798 |
| fVar37 | (register, 0x5040, 4) | ? | — | 1533 | 1543 | 10 |
| fVar37 | (register, 0x5060, 4) | ? | — | 846 | 856 | 10 |
| fVar37 | (register, 0x5060, 4) | ? | — | 2230 | 2245 | 15 |
| fVar38 | (register, 0x5060, 4) | ? | — | 1516 | 1531 | 15 |
| fVar38 | (register, 0x5080, 4) | ? | — | 896 | 11090 | 10194 |
| fVar39 | (register, 0x51a0, 4) | ? | — | 143 | 2029 | 1886 |
| fVar40 | (unique, 0x10000c3a, 4) | ? | — | 8222 | 10881 | 2659 |
| fVar40 | (unique, 0x10000e0a, 4) | ? | — | 8219 | 10984 | 2765 |
| fVar40 | (unique, 0x10000e0e, 4) | ? | — | 8219 | 10985 | 2766 |
| fVar40 | (unique, 0x10000e12, 4) | ? | — | 8219 | 10986 | 2767 |
| fVar40 | (unique, 0x10000e16, 4) | ? | — | 8219 | 10987 | 2768 |
| fVar40 | (unique, 0x10000e1a, 4) | ? | — | 8219 | 10988 | 2769 |
| fVar40 | (unique, 0x10000e1e, 4) | ? | — | 8219 | 10989 | 2770 |
| fVar40 | (unique, 0x10000e22, 4) | ? | — | 8219 | 10990 | 2771 |
| fVar40 | (unique, 0x10000e26, 4) | ? | — | 8219 | 10991 | 2772 |
| fVar40 | (unique, 0x10000e2a, 4) | ? | — | 8219 | 10992 | 2773 |
| fVar40 | (unique, 0x10000e2e, 4) | ? | — | 8219 | 10993 | 2774 |
| fVar40 | (unique, 0x10000e32, 4) | ? | — | 8224 | 10994 | 2770 |
| fVar40 | (unique, 0x10000e36, 4) | ? | — | 8224 | 10995 | 2771 |
| fVar40 | (unique, 0x10000e3a, 4) | ? | — | 8224 | 10996 | 2772 |
| fVar40 | (unique, 0x10000e3e, 4) | ? | — | 8224 | 10997 | 2773 |
| fVar40 | (unique, 0x10000e42, 4) | ? | — | 8224 | 10998 | 2774 |
| fVar40 | (unique, 0x10000e46, 4) | ? | — | 8224 | 10999 | 2775 |
| fVar40 | (unique, 0x10000e4a, 4) | ? | — | 8224 | 11000 | 2776 |
| fVar40 | (unique, 0x10000e4e, 4) | ? | — | 8224 | 11001 | 2777 |
| fVar40 | (unique, 0x10000e52, 4) | ? | — | 8224 | 11002 | 2778 |
| fVar40 | (unique, 0x10000e56, 4) | ? | — | 8224 | 11003 | 2779 |
| fVar40 | (unique, 0x10000e5a, 4) | ? | — | 8224 | 11004 | 2780 |
| fVar40 | (unique, 0x10000e5e, 4) | ? | — | 8224 | 11005 | 2781 |
| fVar40 | (unique, 0x10000e62, 4) | ? | — | 8224 | 11006 | 2782 |
| fVar40 | (unique, 0x10000e6a, 4) | ? | — | 8229 | 11008 | 2779 |
| fVar40 | (unique, 0x10000e6e, 4) | ? | — | 8229 | 11009 | 2780 |
| fVar40 | (unique, 0x10000e72, 4) | ? | — | 8229 | 11010 | 2781 |
| fVar40 | (unique, 0x10000e76, 4) | ? | — | 8229 | 11011 | 2782 |
| fVar40 | (unique, 0x10000e7a, 4) | ? | — | 8229 | 11012 | 2783 |
| fVar40 | (unique, 0x10000e7e, 4) | ? | — | 8229 | 11013 | 2784 |
| fVar40 | (unique, 0x10000e82, 4) | ? | — | 8229 | 11014 | 2785 |
| fVar40 | (unique, 0x10000e86, 4) | ? | — | 8229 | 11015 | 2786 |
| fVar40 | (unique, 0x10000e8a, 4) | ? | — | 8229 | 11016 | 2787 |
| fVar40 | (unique, 0x10000e8e, 4) | ? | — | 8229 | 11017 | 2788 |
| fVar40 | (unique, 0x10000e92, 4) | ? | — | 8229 | 11018 | 2789 |
| fVar40 | (unique, 0x10000e96, 4) | ? | — | 8229 | 11019 | 2790 |
| fVar40 | (unique, 0x10000e9a, 4) | ? | — | 8229 | 11020 | 2791 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8228 | 11019 | 2791 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8223 | 11005 | 2782 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8222 | 8228 | 6 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8222 | 8224 | 2 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8228 | 8229 | 1 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 7485 | 10881 | 3396 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8214 | 10992 | 2778 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 7483 | 8214 | 731 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 8214 | 10881 | 2667 |
| uVar33 | (register, 0x5020, 4) | ? | — | 10958 | 11126 | 168 |
| uVar34 | (register, 0x5024, 4) | ? | — | 10908 | 11086 | 178 |
| uVar35 | (register, 0x5024, 4) | ? | — | 10946 | 11114 | 168 |
| uVar36 | (register, 0x5024, 4) | ? | — | 10959 | 11127 | 168 |
| uVar29 | (register, 0x5004, 4) | ? | — | 10937 | 11113 | 176 |
| uVar30 | (register, 0x5020, 4) | ? | — | 10907 | 11085 | 178 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1510 | 1521 | 11 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2224 | 2235 | 11 |
| fVar31 | (register, 0x5020, 4) | ? | — | 823 | 834 | 11 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1921 | 1931 | 10 |
| uVar32 | (register, 0x5020, 4) | ? | — | 10945 | 11112 | 167 |
| uVar25 | (register, 0x5000, 4) | ? | — | 10931 | 11105 | 174 |
| local_f0 | (unique, 0x24100, 8) | ? | — | 8972 | 11092 | 2120 |
| local_f0 | (unique, 0x10000696, 8) | ? | — | 2430 | 10983 | 8553 |
| local_f0 | (unique, 0x10000c3e, 8) | ? | — | 8974 | 10882 | 1908 |
| local_f0 | (unique, 0x10000eaa, 8) | ? | — | 8969 | 11024 | 2055 |
| local_f0 | (unique, 0x10000eb2, 8) | ? | — | 8969 | 11025 | 2056 |
| local_f0 | (unique, 0x10000eba, 8) | ? | — | 8969 | 11026 | 2057 |
| local_f0 | (unique, 0x10000ec2, 8) | ? | — | 8969 | 11027 | 2058 |
| local_f0 | (unique, 0x10000eca, 8) | ? | — | 8969 | 11028 | 2059 |
| local_f0 | (unique, 0x10000ed2, 8) | ? | — | 8969 | 11029 | 2060 |
| local_f0 | (unique, 0x10000eda, 8) | ? | — | 8969 | 11030 | 2061 |
| local_f0 | (unique, 0x10000ee2, 8) | ? | — | 8969 | 11031 | 2062 |
| local_f0 | (unique, 0x10000eea, 8) | ? | — | 8969 | 11032 | 2063 |
| local_f0 | (unique, 0x10000ef2, 8) | ? | — | 8969 | 11033 | 2064 |
| local_f0 | (unique, 0x10000efa, 8) | ? | — | 8969 | 11034 | 2065 |
| local_f0 | (unique, 0x10000f02, 8) | ? | — | 8969 | 11035 | 2066 |
| local_f0 | (unique, 0x10000f0a, 8) | ? | — | 8969 | 11036 | 2067 |
| local_f0 | (unique, 0x10000f12, 8) | ? | — | 8969 | 11037 | 2068 |
| local_f0 | (unique, 0x10000f1a, 8) | ? | — | 8970 | 11038 | 2068 |
| local_f0 | (unique, 0x10000f22, 8) | ? | — | 8970 | 11039 | 2069 |
| local_f0 | (unique, 0x10000f2a, 8) | ? | — | 8970 | 11040 | 2070 |
| local_f0 | (unique, 0x10000f32, 8) | ? | — | 8970 | 11041 | 2071 |
| local_f0 | (unique, 0x10000f3a, 8) | ? | — | 8970 | 11042 | 2072 |
| local_f0 | (unique, 0x10000f42, 8) | ? | — | 8970 | 11043 | 2073 |
| local_f0 | (unique, 0x10000f4a, 8) | ? | — | 8970 | 11044 | 2074 |
| local_f0 | (unique, 0x10000f52, 8) | ? | — | 8970 | 11045 | 2075 |
| local_f0 | (unique, 0x10000f5a, 8) | ? | — | 8970 | 11046 | 2076 |
| local_f0 | (unique, 0x10000f62, 8) | ? | — | 8970 | 11047 | 2077 |
| local_f0 | (unique, 0x10000f6a, 8) | ? | — | 8970 | 11048 | 2078 |
| local_f0 | (unique, 0x10000f72, 8) | ? | — | 8970 | 11049 | 2079 |
| local_f0 | (unique, 0x10000f7a, 8) | ? | — | 8970 | 11050 | 2080 |
| local_f0 | (unique, 0x10000f82, 8) | ? | — | 8970 | 11051 | 2081 |
| local_f0 | (unique, 0x10000fba, 8) | ? | — | 10667 | 11061 | 394 |
| local_f0 | (unique, 0x10000fc2, 8) | ? | — | 10667 | 11062 | 395 |
| local_f0 | (unique, 0x10000fca, 8) | ? | — | 10667 | 11063 | 396 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 235 | 8980 | 8745 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2698 | 10882 | 8184 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8972 | 8980 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8972 | 10882 | 1910 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8978 | 11050 | 2072 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8970 | 8978 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8974 | 8977 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8975 | 11036 | 2061 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8969 | 8975 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8974 | 11062 | 2088 |
| uVar26 | (register, 0x5000, 4) | ? | — | 10936 | 11111 | 175 |
| fVar27 | (unique, 0x10000ea2, 4) | ? | — | 8307 | 11022 | 2715 |
| fVar27 | (unique, 0x10000ea6, 4) | ? | — | 8307 | 11023 | 2716 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1926 | 1936 | 10 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2291 | 11128 | 8837 |
| fVar27 | (register, 0x5004, 4) | ? | — | 510 | 515 | 5 |
| fVar27 | (register, 0x5004, 4) | ? | — | 1996 | 2001 | 5 |
| fVar27 | (register, 0x5020, 4) | ? | — | 673 | 8307 | 7634 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1579 | 11117 | 9538 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1390 | 1460 | 70 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2092 | 2168 | 76 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2247 | 2257 | 10 |
| fVar27 | (register, 0x5060, 4) | ? | — | 829 | 839 | 10 |
| fVar27 | (register, 0x5080, 4) | ? | — | 673 | 761 | 88 |
| uVar28 | (register, 0x5004, 4) | ? | — | 10932 | 11107 | 175 |
| local_d0 | (unique, 0x100006aa, 8) | ? | — | 9126 | 10670 | 1544 |
| local_d0 | (unique, 0x10000c52, 8) | ? | — | 9138 | 10885 | 1747 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9108 | 9108 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9108 | 9109 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9109 | 9110 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9110 | 9111 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9111 | 10885 | 1774 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9112 | 9144 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9112 | 9113 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9113 | 9137 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9114 | 9114 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9115 | 10916 | 1801 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9115 | 9137 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9106 | 9137 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9137 | 10885 | 1748 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9117 | 9142 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9117 | 9134 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9118 | 9119 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9119 | 9134 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9120 | 9134 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9134 | 9142 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9138 | 9141 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9121 | 9139 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9121 | 9133 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9122 | 9123 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9123 | 9133 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9124 | 9133 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9133 | 9139 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9125 | 10670 | 1545 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9125 | 10670 | 1545 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9127 | 9143 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9131 | 9132 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9132 | 9132 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9126 | 9143 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9128 | 9143 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9128 | 9129 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9129 | 9130 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 9130 | 9130 | 0 |
| local_e0 | (unique, 0x1000069e, 8) | ? | — | 9044 | 10668 | 1624 |
| local_e0 | (unique, 0x10000c46, 8) | ? | — | 9056 | 10883 | 1827 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9026 | 9026 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9026 | 9027 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9027 | 9028 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9028 | 9029 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9029 | 10883 | 1854 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9030 | 9062 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9030 | 9031 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9031 | 9055 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9032 | 9032 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9033 | 10919 | 1886 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9033 | 9055 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9024 | 9055 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9055 | 10883 | 1828 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9035 | 9060 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9035 | 9052 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9036 | 9037 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9037 | 9052 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9038 | 9052 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9052 | 9060 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9056 | 9059 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9039 | 9057 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9039 | 9051 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9040 | 9041 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9041 | 9051 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9042 | 9051 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9051 | 9057 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9043 | 10668 | 1625 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9043 | 10668 | 1625 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9045 | 9061 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9049 | 9050 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9050 | 9050 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9044 | 9061 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9046 | 9061 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9046 | 9047 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9047 | 9048 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 9048 | 9048 | 0 |
| local_b0 | (unique, 0x100006c2, 8) | ? | — | 9294 | 10674 | 1380 |
| local_b0 | (unique, 0x10000c6a, 8) | ? | — | 9306 | 10889 | 1583 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9276 | 9276 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9276 | 9277 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9277 | 9278 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9278 | 9279 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9279 | 10889 | 1610 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9280 | 9312 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9280 | 9281 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9281 | 9305 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9282 | 10910 | 1628 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9282 | 9283 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9283 | 9305 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9284 | 9305 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9305 | 10889 | 1584 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9285 | 9310 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9285 | 9302 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9286 | 9287 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9287 | 9302 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9288 | 10947 | 1659 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9270 | 9302 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9302 | 9310 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9306 | 9309 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9289 | 9307 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9289 | 9289 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9275 | 9301 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9290 | 9291 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4587 | 9301 | 4714 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9292 | 9301 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9301 | 9307 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9293 | 10674 | 1381 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9293 | 10674 | 1381 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9295 | 9311 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9299 | 9300 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9300 | 9300 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9294 | 9311 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9296 | 9311 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9296 | 9297 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9297 | 9298 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9298 | 9298 | 0 |
| local_c0 | (unique, 0x100006b6, 8) | ? | — | 9208 | 10672 | 1464 |
| local_c0 | (unique, 0x10000c5e, 8) | ? | — | 9220 | 10887 | 1667 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9190 | 9190 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9190 | 9191 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9191 | 9192 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9192 | 9193 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9193 | 10887 | 1694 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9194 | 9226 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9194 | 9195 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9195 | 9219 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9196 | 10913 | 1717 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9196 | 9197 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9197 | 9219 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9198 | 9219 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9219 | 10887 | 1668 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9199 | 9224 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9199 | 9216 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9200 | 9201 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9201 | 9216 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9202 | 9216 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9216 | 9224 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9220 | 9223 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9203 | 9221 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9203 | 9215 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9204 | 9205 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9205 | 9215 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9206 | 10960 | 1754 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9188 | 9215 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9215 | 9221 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9207 | 10672 | 1465 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9207 | 10672 | 1465 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9209 | 9225 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9213 | 9214 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9214 | 9214 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9208 | 9225 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9210 | 9225 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9210 | 9211 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9211 | 9212 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 9212 | 9212 | 0 |
| uVar41 | (register, 0x51e0, 4) | ? | — | 10925 | 11104 | 179 |
| uVar42 | (register, 0x51e4, 4) | ? | — | 10926 | 11106 | 180 |
| CVar43 | (VARIABLE, 0x0, 12) | ? | — | 1729 | 9275 | 7546 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTapX | float | 1 |
| bDebug | bool | 1 |
| fTapY | float | 1 |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (unique, 0x100002f7, 1) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| bVar7 | (unique, 0x100002fc, 1) | 0x6c63a0 | INT_OR@0x6c6394, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQ... |
| bVar7 | (unique, 0x10000c97, 1) | 0x6c6368 | COPY@0x6c6bdc |
| pCVar8 | (unique, 0x10000c86, 8) | 0x6c6368 | COPY@0x6c6368, PTRSUB@0x6c662c, PTRSUB@0x6c665c, PTRSUB@0x6c6668 |
| pRVar2 | (unique, 0x3b500, 8) | 0x6c66b8 | PTRSUB@0x6c66bc, PTRSUB@0x6c66bc, PTRSUB@0x6c66c0 |
| pRVar2 | (unique, 0x3b500, 8) | 0x6c6718 | PTRSUB@0x6c6724, PTRSUB@0x6c6724 |
| In | (unique, 0x3b500, 8) | 0x6c6764 | CALL@0x6c6770 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c6484 | PTRSUB@0x6c6488, PTRSUB@0x6c6488 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c6720 | PTRSUB@0x6c6728, PTRSUB@0x6c6728 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c68f0 | PTRSUB@0x6c68f4, PTRSUB@0x6c6900, PTRSUB@0x6c690c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c6990 | PTRSUB@0x6c6998, PTRSUB@0x6c6998 |
| puVar1 | (unique, 0x3b500, 8) | 0x6c6470 | CAST@0x6c6480 |
| uVar21 | (register, 0x40c8, 8) | 0x6c63a0 | PTRADD@0x6c63a4, INT_ADD@0x6c65f4 |
| uVar21 | (register, 0x40c8, 8) | 0x6c665c | PTRADD@0x6c6660, INT_ADD@0x6c6850 |
| uVar21 | (register, 0x40c8, 8) | 0x6c68ac | PTRADD@0x6c68b0, INT_ADD@0x6c6ac0 |
| pCVar17 | (unique, 0x3b500, 8) | 0x6c6b10 | CALL@0x6c6b14 |
| lVar20 | (register, 0x40c0, 8) | 0x6c63a0 | PTRADD@0x6c63b0, INT_SUB@0x6c63bc, INT_ADD@0x6c63c8, INT_ADD@0x6c63d0, INT_ADD@0x6c63f0... |
| lVar20 | (register, 0x40c0, 8) | 0x6c665c | PTRADD@0x6c666c, PTRADD@0x6c6680, INT_ADD@0x6c669c, INT_ADD@0x6c66a0, INT_ADD@0x6c6708,... |
| lVar20 | (register, 0x40c0, 8) | 0x6c68ac | PTRADD@0x6c68bc, INT_ADD@0x6c691c, INT_ADD@0x6c6924, PTRADD@0x6c6aac, INT_ADD@0x6c6ac8 |
| fVar40 | (unique, 0x10000c3a, 4) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| fVar40 | (register, 0x51c0, 4) | 0x6c68ac | COPY@0x6c68b4, COPY@0x6c68c0, COPY@0x6c6914, COPY@0x6c6920, COPY@0x6c692c, COPY@0x6c698... |
| fVar40 | (register, 0x51c0, 4) | 0x6c665c | COPY@0x6c6664, COPY@0x6c6670, COPY@0x6c667c, COPY@0x6c6688, COPY@0x6c6690, COPY@0x6c670... |
| fVar40 | (register, 0x51c0, 4) | 0x6c6860 | MULTIEQUAL@0x6c68ac |
| fVar40 | (register, 0x51c0, 4) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| fVar40 | (register, 0x51c0, 4) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac |
| fVar40 | (register, 0x51c0, 4) | 0x6c63a0 | COPY@0x6c63a8, COPY@0x6c63b4, COPY@0x6c63c0, COPY@0x6c63cc, COPY@0x6c63dc, COPY@0x6c63f... |
| fVar40 | (register, 0x51c0, 4) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_f0 | (unique, 0x10000696, 8) | 0x6c6b74 | INT_EQUAL@0x6c6b00, PTRSUB@0x6c6b04, COPY@0x6c6b10, INT_NOTEQUAL@0x6c6b1c, CALL@0x6c6b38 |
| local_f0 | (unique, 0x10000c3e, 8) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860, MULTIEQUAL@0x6c6ad0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c63a0 | MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MUL... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c665c | COPY@0x6c6664, COPY@0x6c6670, COPY@0x6c667c, COPY@0x6c6688, COPY@0x6c6690, COPY@0x6c670... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c6860 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0, MULTIEQUAL@0x6c6ad0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c68ac | COPY@0x6c68b4, COPY@0x6c68c0, COPY@0x6c6914, COPY@0x6c6920, COPY@0x6c692c, COPY@0x6c698... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c6ad0 | COPY@0x6c6ae0, COPY@0x6c6af8 |
| fVar27 | (register, 0x5020, 4) | 0x6c652c | FLOAT_MULT@0x6c652c |
| local_d0 | (unique, 0x100006aa, 8) | 0x6c6b74 | INDIRECT@0x6c6b80, INDIRECT@0x6c6b14 |
| local_d0 | (unique, 0x10000c52, 8) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860, MULTIEQUAL@0x6c6ad0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c63a0 | INDIRECT@0x6c6418, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c665c | INDIRECT@0x6c6674, MULTIEQUAL@0x6c6850, MULTIEQUAL@0x6c6850 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c6860 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0, MULTIEQUAL@0x6c6ad0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c68ac | INDIRECT@0x6c68c8, MULTIEQUAL@0x6c6ac0, MULTIEQUAL@0x6c6ac0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c6ad0 | INDIRECT@0x6c6ae8, MULTIEQUAL@0x6c6b74 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c6b84 | INDIRECT@0x6c6b98 |
| local_e0 | (unique, 0x1000069e, 8) | 0x6c6b74 | INDIRECT@0x6c6b80, INDIRECT@0x6c6b14 |
| local_e0 | (unique, 0x10000c46, 8) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860, MULTIEQUAL@0x6c6ad0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c63a0 | INDIRECT@0x6c6418, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c665c | INDIRECT@0x6c6674, MULTIEQUAL@0x6c6850, MULTIEQUAL@0x6c6850 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c6860 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0, MULTIEQUAL@0x6c6ad0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c68ac | INDIRECT@0x6c68c8, MULTIEQUAL@0x6c6ac0, MULTIEQUAL@0x6c6ac0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c6ad0 | INDIRECT@0x6c6ae8, MULTIEQUAL@0x6c6b74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c6b84 | INDIRECT@0x6c6b98 |
| local_b0 | (unique, 0x100006c2, 8) | 0x6c6b74 | INDIRECT@0x6c6b80, INDIRECT@0x6c6b14 |
| local_b0 | (unique, 0x10000c6a, 8) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860, MULTIEQUAL@0x6c6ad0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c63a0 | INDIRECT@0x6c6418, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c665c | INDIRECT@0x6c6674, MULTIEQUAL@0x6c6850, MULTIEQUAL@0x6c6850 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c6860 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0, MULTIEQUAL@0x6c6ad0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c68ac | INDIRECT@0x6c68c8, MULTIEQUAL@0x6c6ac0, MULTIEQUAL@0x6c6ac0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c6ad0 | INDIRECT@0x6c6ae8, MULTIEQUAL@0x6c6b74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c6b84 | INDIRECT@0x6c6b98 |
| local_c0 | (unique, 0x100006b6, 8) | 0x6c6b74 | INDIRECT@0x6c6b80, INDIRECT@0x6c6b14 |
| local_c0 | (unique, 0x10000c5e, 8) | 0x6c6368 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860, MULTIEQUAL@0x6c6ad0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c63a0 | INDIRECT@0x6c6418, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTIEQUAL@0x6c65f4, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c65f4 | MULTIEQUAL@0x6c63a0, MULTIEQUAL@0x6c6368 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c665c | INDIRECT@0x6c6674, MULTIEQUAL@0x6c6850, MULTIEQUAL@0x6c6850 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c6850 | MULTIEQUAL@0x6c665c, MULTIEQUAL@0x6c6860 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c6860 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0, MULTIEQUAL@0x6c6ad0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c68ac | INDIRECT@0x6c68c8, MULTIEQUAL@0x6c6ac0, MULTIEQUAL@0x6c6ac0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c6ac0 | MULTIEQUAL@0x6c68ac, MULTIEQUAL@0x6c6ad0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c6ad0 | INDIRECT@0x6c6ae8, MULTIEQUAL@0x6c6b74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c6b84 | INDIRECT@0x6c6b98 |

### SSA Def-Use Graph

Nodes: 394 | Edges: 1274

## Decompiler AST

Nodes: 2960 | Edges: 2959

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c623c | — |
| block_1 | BlockNode | B1 | 0x6c6358 | — |
| block_2 | BlockNode | B2 | 0x6c62f4 | — |
| block_3 | BlockNode | B3 | 0x6c63a0 | — |
| block_4 | BlockNode | B4 | 0x6c63ac | — |
| block_5 | BlockNode | B5 | 0x6c63b8 | — |
| block_6 | BlockNode | B6 | 0x6c63c4 | — |
| block_7 | BlockNode | B7 | 0x6c63d0 | — |
| block_8 | BlockNode | B8 | 0x6c63e0 | — |
| block_9 | BlockNode | B9 | 0x6c63ec | — |
| block_10 | BlockNode | B10 | 0x6c63f8 | — |
| block_11 | BlockNode | B11 | 0x6c6408 | — |
| block_12 | BlockNode | B12 | 0x6c6434 | — |
| block_13 | BlockNode | B13 | 0x6c6440 | — |
| block_14 | BlockNode | B14 | 0x6c6454 | — |
| block_15 | BlockNode | B15 | 0x6c645c | — |
| block_16 | BlockNode | B16 | 0x6c6470 | — |
| block_17 | BlockNode | B17 | 0x6c6470 | — |
| block_18 | BlockNode | B18 | 0x6c6484 | — |
| block_19 | BlockNode | B19 | 0x6c6484 | — |
| block_20 | BlockNode | B20 | 0x6c64a4 | — |
| block_21 | BlockNode | B21 | 0x6c64f8 | — |
| block_22 | BlockNode | B22 | 0x6c6518 | — |
| block_23 | BlockNode | B23 | 0x6c6528 | — |
| block_24 | BlockNode | B24 | 0x6c652c | — |
| block_25 | BlockNode | B25 | 0x6c653c | — |
| block_26 | BlockNode | B26 | 0x6c6550 | — |
| block_27 | BlockNode | B27 | 0x6c6560 | — |
| block_28 | BlockNode | B28 | 0x6c6570 | — |
| block_29 | BlockNode | B29 | 0x6c6370 | — |
| block_30 | BlockNode | B30 | 0x6c65f4 | — |
| block_31 | BlockNode | B31 | 0x6c6368 | — |
| block_32 | BlockNode | B32 | 0x6c660c | — |
| block_33 | BlockNode | B33 | 0x6c6620 | — |
| block_34 | BlockNode | B34 | 0x6c6638 | — |
| block_35 | BlockNode | B35 | 0x6c665c | — |
| block_36 | BlockNode | B36 | 0x6c6668 | — |
| block_37 | BlockNode | B37 | 0x6c6674 | — |
| block_38 | BlockNode | B38 | 0x6c6680 | — |
| block_39 | BlockNode | B39 | 0x6c668c | — |
| block_40 | BlockNode | B40 | 0x6c6694 | — |
| block_41 | BlockNode | B41 | 0x6c66b8 | — |
| block_42 | BlockNode | B42 | 0x6c66b8 | — |
| block_43 | BlockNode | B43 | 0x6c66e4 | — |
| block_44 | BlockNode | B44 | 0x6c6708 | — |
| block_45 | BlockNode | B45 | 0x6c6718 | — |
| block_46 | BlockNode | B46 | 0x6c6718 | — |
| block_47 | BlockNode | B47 | 0x6c6720 | — |
| block_48 | BlockNode | B48 | 0x6c6720 | — |
| block_49 | BlockNode | B49 | 0x6c6744 | — |
| block_50 | BlockNode | B50 | 0x6c6764 | — |
| block_51 | BlockNode | B51 | 0x6c6764 | — |
| block_52 | BlockNode | B52 | 0x6c6778 | — |
| block_53 | BlockNode | B53 | 0x6c67ac | — |
| block_54 | BlockNode | B54 | 0x6c67bc | — |
| block_55 | BlockNode | B55 | 0x6c67c8 | — |
| block_56 | BlockNode | B56 | 0x6c67d4 | — |
| block_57 | BlockNode | B57 | 0x6c6844 | — |
| block_58 | BlockNode | B58 | 0x6c6850 | — |
| block_59 | BlockNode | B59 | 0x6c6860 | — |
| block_60 | BlockNode | B60 | 0x6c6868 | — |
| block_61 | BlockNode | B61 | 0x6c6880 | — |
| block_62 | BlockNode | B62 | 0x6c68ac | — |
| block_63 | BlockNode | B63 | 0x6c68b8 | — |
| block_64 | BlockNode | B64 | 0x6c68c4 | — |
| block_65 | BlockNode | B65 | 0x6c68f0 | — |
| block_66 | BlockNode | B66 | 0x6c68f0 | — |
| block_67 | BlockNode | B67 | 0x6c6900 | — |
| block_68 | BlockNode | B68 | 0x6c690c | — |
| block_69 | BlockNode | B69 | 0x6c6918 | — |
| block_70 | BlockNode | B70 | 0x6c6924 | — |
| block_71 | BlockNode | B71 | 0x6c6930 | — |
| block_72 | BlockNode | B72 | 0x6c6960 | — |
| block_73 | BlockNode | B73 | 0x6c6988 | — |
| block_74 | BlockNode | B74 | 0x6c6990 | — |
| block_75 | BlockNode | B75 | 0x6c6990 | — |
| block_76 | BlockNode | B76 | 0x6c69b4 | — |
| block_77 | BlockNode | B77 | 0x6c69dc | — |
| block_78 | BlockNode | B78 | 0x6c6a08 | — |
| block_79 | BlockNode | B79 | 0x6c6a1c | — |
| block_80 | BlockNode | B80 | 0x6c6a28 | — |
| block_81 | BlockNode | B81 | 0x6c6a34 | — |
| block_82 | BlockNode | B82 | 0x6c6ab4 | — |
| block_83 | BlockNode | B83 | 0x6c6ac0 | — |
| block_84 | BlockNode | B84 | 0x6c6ad0 | — |
| block_85 | BlockNode | B85 | 0x6c6ae4 | — |
| block_86 | BlockNode | B86 | 0x6c6af8 | — |
| block_87 | BlockNode | B87 | 0x6c6b74 | — |
| block_88 | BlockNode | B88 | 0x6c6b00 | — |
| block_89 | BlockNode | B89 | 0x6c6b7c | — |
| block_90 | BlockNode | B90 | 0x6c6b04 | — |
| block_91 | BlockNode | B91 | 0x6c6b10 | — |
| block_92 | BlockNode | B92 | 0x6c6b10 | — |
| block_93 | BlockNode | B93 | 0x6c6b24 | — |
| block_94 | BlockNode | B94 | 0x6c6b84 | — |
| block_95 | BlockNode | B95 | 0x6c6b90 | — |
| block_96 | BlockNode | B96 | 0x6c6bb0 | — |
| stmt_0 | StmtNode | assignment | 0x6c623c | 0 |
| expr_1 | ExprNode | (unique, 0x10000d7a, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c623c | 1 |
| expr_3 | ExprNode | (unique, 0x10000d7e, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6c6280 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c6280 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c6280 | 4 |
| expr_9 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c6280 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030e, 8), (const, 0x8dc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6c6294 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000b56, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c6294 | 7 |
| expr_15 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c6294 | 8 |
| expr_17 | ExprNode | (unique, 0x10000706, 8) (unique, 0x1000032e, 8), (const, 0x730, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c6294 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000706, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x6c6294 | 10 |
| expr_21 | ExprNode | (unique, 0x10000b56, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6c629c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000fee, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c629c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c629c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c629c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x6a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c629c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x6a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c629c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c629c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c629c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c629c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c629c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c629c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c629c | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c629c | 23 |
| expr_47 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c629c | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c629c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c629c | 26 |
| expr_53 | ExprNode | (unique, 0x10000fee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6c62a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x6c62a8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c62a8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c62a8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c62a8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c62a8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c62a8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c62a8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c62a8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c62a8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c62a8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c62a8 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c62a8 | 39 |
| expr_79 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x6e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c62a8 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c62a8 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c62a8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000d6a, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c62b4 | 43 |
| expr_87 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c62b4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c62b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c62b4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8), (const, 0x8dc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6c62bc | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c62bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6c62cc | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000b5e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c62cc | 50 |
| expr_101 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c62cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000726, 8) (unique, 0x1000035e, 8), (const, 0x730, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c62cc | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000726, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x6c62cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000b5e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6c62d0 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c62d0 | 55 |
| expr_111 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c62d0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6c62d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x10000ff6, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x6c62d8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c62d8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c62d8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c62d8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c62d8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c62d8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c62d8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c62d8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c62d8 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c62d8 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c62d8 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c62d8 | 69 |
| expr_139 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c62d8 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c62d8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c62d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000ff6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x6c62e4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x6c62e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c62e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c62e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c62e4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c62e4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c62e4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c62e4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x8d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c62e4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c62e4 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c62e4 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c62e4 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c62e4 | 85 |
| expr_171 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c62e4 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c62e4 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6c62e8 | 88 |
| expr_177 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c62e8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c62f0 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000ffe, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6c62f0 | 91 |
| expr_183 | ExprNode | None (ram, 0x6c6358, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c62f0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000ffe, 4) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c6300 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (unique, 0x10000d7e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c6324 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (unique, 0x10000d7a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c6328 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c632c | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c6330 | 97 |
| expr_195 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c6330 | 98 |
| expr_197 | ExprNode | (unique, 0x10000736, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c6330 | 99 |
| expr_199 | ExprNode | (unique, 0x10000a8e, 8) (unique, 0x10000736, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c6330 | 100 |
| expr_201 | ExprNode | (unique, 0x10000b66, 8) (unique, 0x10000a8e, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c6330 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b66, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c6338 | 102 |
| expr_205 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c633c | 103 |
| expr_207 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c6340 | 104 |
| expr_209 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c6344 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c6348 | 106 |
| expr_213 | ExprNode | (unique, 0x100002fd, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6c6354 | 107 |
| expr_215 | ExprNode | None (ram, 0x6c63a0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c6358 | 108 |
| expr_217 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c635c | 109 |
| expr_219 | ExprNode | (unique, 0x100002fb, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c6360 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c6368 | 111 |
| expr_223 | ExprNode | (unique, 0x10000c39, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6c6368 | 112 |
| expr_225 | ExprNode | None (ram, 0x6c6620, 1), (unique, 0x10000c39, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c6368 | 113 |
| expr_227 | ExprNode | (unique, 0x10000c3a, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c6368 | 114 |
| expr_229 | ExprNode | (unique, 0x10000c3e, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xfffffffffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6c6368 | 115 |
| expr_231 | ExprNode | (unique, 0x10000c46, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xfffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6c6368 | 116 |
| expr_233 | ExprNode | (unique, 0x10000c4e, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6c6368 | 117 |
| expr_235 | ExprNode | (unique, 0x10000c52, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xfffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6c6368 | 118 |
| expr_237 | ExprNode | (unique, 0x10000c5a, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6c6368 | 119 |
| expr_239 | ExprNode | (unique, 0x10000c5e, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xfffffffffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6c6368 | 120 |
| expr_241 | ExprNode | (unique, 0x10000c66, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6c6368 | 121 |
| expr_243 | ExprNode | (unique, 0x10000c6a, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xfffffffffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6c6368 | 122 |
| expr_245 | ExprNode | (unique, 0x10000c72, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6c6368 | 123 |
| expr_247 | ExprNode | (unique, 0x10000c76, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c6368 | 124 |
| expr_249 | ExprNode | (unique, 0x10000c7e, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c6368 | 125 |
| expr_251 | ExprNode | (unique, 0x10000c86, 8) (unique, 0x10000fd2, 8), (unique, 0x10000fda, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c6368 | 126 |
| expr_253 | ExprNode | (unique, 0x10000c8e, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c6368 | 127 |
| expr_255 | ExprNode | (unique, 0x10000c8f, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c6368 | 128 |
| expr_257 | ExprNode | (unique, 0x10000c93, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c6368 | 129 |
| expr_259 | ExprNode | (unique, 0x10000c97, 1) (unique, 0x100002fb, 1), (unique, 0x100002f7, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c6368 | 130 |
| expr_261 | ExprNode | (unique, 0x10000fd2, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c6368 | 131 |
| expr_263 | ExprNode | (unique, 0x10000fe6, 8) (unique, 0x10000c86, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c6370 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c6374 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6c6380 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c6384 | 135 |
| expr_271 | ExprNode | (unique, 0x10000746, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c6384 | 136 |
| expr_273 | ExprNode | (unique, 0x10001093, 8) (unique, 0x10000746, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x6c6384 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001093, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c6390 | 138 |
| expr_277 | ExprNode | (unique, 0x5a00, 1) (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c6394 | 139 |
| expr_279 | ExprNode | (unique, 0x1000109b, 1) (unique, 0x100002fc, 1), (unique, 0x5a00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c6394 | 140 |
| expr_281 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000109b, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6c639c | 141 |
| expr_283 | ExprNode | None (ram, 0x6c65f0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c639c | 142 |
| expr_285 | ExprNode | (unique, 0x10000e2e, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | load | 0x6c63a0 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c63a0 | 144 |
| expr_289 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c63a0 | 145 |
| expr_291 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c63a0 | 146 |
| expr_293 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c63a0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6c63a0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x6c63a0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6c63a0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6c63a0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6c63a0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6c63a0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6c63a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6c63a0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6c63a0 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c63a0 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c63a0 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c63a0 | 159 |
| expr_319 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c63a0 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c63a0 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c63a0 | 162 |
| expr_325 | ExprNode | (unique, 0x100002fc, 1) (unique, 0x100002fd, 1), (unique, 0x100002f7, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c63a0 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d6a, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c63a4 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | load | 0x6c63a4 | 165 |
| expr_331 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c63a8 | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10001002, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x6c63a8 | 167 |
| expr_335 | ExprNode | None (ram, 0x6c65f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c63a8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000e0a, 4) (register, 0x51c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c63a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10001002, 1) (unique, 0x4b700, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6c63ac | 170 |
| expr_341 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c63ac | 171 |
| expr_343 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000d6a, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c63b0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000756, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c63b0 | 173 |
| expr_347 | ExprNode | (unique, 0x10001003, 8) (unique, 0x10000756, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x6c63b0 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001003, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c63b4 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6c63b4 | 176 |
| expr_353 | ExprNode | None (ram, 0x6c65f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c63b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000e0e, 4) (register, 0x51c0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c63bc | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001013, 8), (unique, 0x10000766, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c63bc | 179 |
| expr_359 | ExprNode | (unique, 0x10000766, 8) (register, 0x40c0, 8), (unique, 0x1000100b, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c63bc | 180 |
| expr_361 | ExprNode | (unique, 0x1000100b, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c63bc | 181 |
| expr_363 | ExprNode | (unique, 0x10001013, 8) (register, 0x40d0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c63c0 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6c63c0 | 183 |
| expr_367 | ExprNode | None (ram, 0x6c65f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c63c0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000e12, 4) (register, 0x51c0, 4) | — | — |
| stmt_370 | StmtNode | load | 0x6c63c8 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c63c8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000076e, 8) (register, 0x40c0, 8), (const, 0x58b, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c63c8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000786, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c63c8 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000786, 8), (unique, 0x1000076e, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x6c63cc | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000240, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x6c63cc | 190 |
| expr_381 | ExprNode | None (ram, 0x6c65f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c63cc | 191 |
| expr_383 | ExprNode | (unique, 0x1000023f, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c63cc | 192 |
| expr_385 | ExprNode | (unique, 0x10000240, 1) (unique, 0x1000023f, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c63cc | 193 |
| expr_387 | ExprNode | (unique, 0x10000e16, 4) (register, 0x51c0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x6c63d0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000101b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c63d0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000776, 8) (register, 0x40c0, 8), (const, 0x54c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c63d0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000796, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c63d0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000796, 8), (unique, 0x10000776, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x6c63d0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000101b, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c63d4 | 199 |
| expr_399 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c63d8 | 200 |
| expr_401 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c623c | (unique, 0x10000d7a, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000d7a, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x6c623c | (unique, 0x10000d7e, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000d7e, 4) | (ram, 0xd9b32c, 4) | inferred |
| 2 | 0x6c6280 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6c6280 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6c6280 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c6280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030e, 8), (const, 0x8dc, 8) | inferred |
| 6 | 0x6c6294 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000b56, 8) | exact |
| 7 | 0x6c6294 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c6294 | (unique, 0x10000706, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x730, 8)) | (unique, 0x10000706, 8) | (unique, 0x1000032e, 8), (const, 0x730, 8) | inferred |
| 9 | 0x6c6294 | (unique, 0xe300, 8) = ptradd((unique, 0x10000706, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000706, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6c6294 | (unique, 0x10000b56, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000b56, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c629c | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000fee, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000fee, 8) | inferred |
| 12 | 0x6c629c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6a, 4) | inferred |
| 13 | 0x6c629c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | inferred |
| 14 | 0x6c629c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6a, 4) | inferred |
| 15 | 0x6c629c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6a, 4) | inferred |
| 16 | 0x6c629c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6a, 4) | inferred |
| 17 | 0x6c629c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6a, 4) | inferred |
| 18 | 0x6c629c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6a, 4) | inferred |
| 19 | 0x6c629c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | inferred |
| 20 | 0x6c629c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6a, 4) | inferred |
| 21 | 0x6c629c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6a, 4) | inferred |
| 22 | 0x6c629c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | inferred |
| 23 | 0x6c629c | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x6a, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x6a, 4) | inferred |
| 24 | 0x6c629c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 25 | 0x6c629c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 26 | 0x6c629c | (unique, 0x10000fee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x6c62a8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 28 | 0x6c62a8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6e, 4) | inferred |
| 29 | 0x6c62a8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6e, 4) | inferred |
| 30 | 0x6c62a8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x6e, 4) | inferred |
| 31 | 0x6c62a8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6e, 4) | inferred |
| 32 | 0x6c62a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6e, 4) | inferred |
| 33 | 0x6c62a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6e, 4) | inferred |
| 34 | 0x6c62a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6e, 4) | inferred |
| 35 | 0x6c62a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x6c62a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6e, 4) | inferred |
| 37 | 0x6c62a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6e, 4) | inferred |
| 38 | 0x6c62a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6e, 4) | inferred |
| 39 | 0x6c62a8 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x6e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x6e, 4) | inferred |
| 40 | 0x6c62a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6e, 4) | inferred |
| 41 | 0x6c62a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6e, 4) | inferred |
| 42 | 0x6c62a8 | (unique, 0x10000d6a, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000d6a, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 43 | 0x6c62b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6c62b4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 45 | 0x6c62b4 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c62b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0x8dc, 8) | inferred |
| 47 | 0x6c62bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 48 | 0x6c62bc | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6c62cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000b5e, 8) | exact |
| 50 | 0x6c62cc | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c62cc | (unique, 0x10000726, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x730, 8)) | (unique, 0x10000726, 8) | (unique, 0x1000035e, 8), (const, 0x730, 8) | inferred |
| 52 | 0x6c62cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000726, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000726, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6c62cc | (unique, 0x10000b5e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000b5e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c62d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6c62d0 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x6c62d0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6c62d8 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000ff6, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000ff6, 8), (unique, 0x49a00, 4) | inferred |
| 58 | 0x6c62d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x89, 4) | inferred |
| 59 | 0x6c62d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | inferred |
| 60 | 0x6c62d8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | inferred |
| 61 | 0x6c62d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | inferred |
| 62 | 0x6c62d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | inferred |
| 63 | 0x6c62d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | inferred |
| 64 | 0x6c62d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | inferred |
| 65 | 0x6c62d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | inferred |
| 66 | 0x6c62d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x89, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x89, 4) | inferred |
| 67 | 0x6c62d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x89, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x89, 4) | inferred |
| 68 | 0x6c62d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x89, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x89, 4) | inferred |
| 69 | 0x6c62d8 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x89, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x89, 4) | inferred |
| 70 | 0x6c62d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 71 | 0x6c62d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 72 | 0x6c62d8 | (unique, 0x10000ff6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ff6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6c62e4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 74 | 0x6c62e4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8d, 4) | inferred |
| 75 | 0x6c62e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8d, 4) | inferred |
| 76 | 0x6c62e4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8d, 4) | inferred |
| 77 | 0x6c62e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | inferred |
| 78 | 0x6c62e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8d, 4) | inferred |
| 79 | 0x6c62e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | inferred |
| 80 | 0x6c62e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8d, 4) | inferred |
| 81 | 0x6c62e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | inferred |
| 82 | 0x6c62e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8d, 4) | inferred |
| 83 | 0x6c62e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | inferred |
| 84 | 0x6c62e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | inferred |
| 85 | 0x6c62e4 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x8d, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x8d, 4) | inferred |
| 86 | 0x6c62e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 87 | 0x6c62e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 88 | 0x6c62e8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6c62e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6c62f0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000ffe, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000ffe, 4), (const, 0x1, 4) | inferred |
| 91 | 0x6c62f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6c6358, 1) |  | (ram, 0x6c6358, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x6c62f0 | (unique, 0x10000ffe, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ffe, 4) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x6c6300 | (register, 0x5020, 4) = int2float((unique, 0x10000d7e, 4)) | (register, 0x5020, 4) | (unique, 0x10000d7e, 4) | inferred |
| 94 | 0x6c6324 | (register, 0x5000, 4) = int2float((unique, 0x10000d7a, 4)) | (register, 0x5000, 4) | (unique, 0x10000d7a, 4) | inferred |
| 95 | 0x6c6328 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x6c632c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x6c6330 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6c6330 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6c6330 | (unique, 0x10000a8e, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6c6330 | (unique, 0x10000b66, 8) = ptrsub((unique, 0x10000a8e, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (unique, 0x10000a8e, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6c6330 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b66, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6c6338 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x6c633c | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 104 | 0x6c6340 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 105 | 0x6c6344 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x6c6348 | (unique, 0x100002fd, 1) = copy((const, 0x0, 1)) | (unique, 0x100002fd, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x6c6354 | branch((ram, 0x6c63a0, 1)) |  | (ram, 0x6c63a0, 1) | inferred |
| 108 | 0x6c6358 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x6c635c | (unique, 0x100002fb, 1) = copy((const, 0x0, 1)) | (unique, 0x100002fb, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x6c6360 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x6c6368 | (unique, 0x10000c39, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000c39, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x6c6368 | if ((unique, 0x10000c39, 1)) goto (ram, 0x6c6620, 1) |  | (ram, 0x6c6620, 1), (unique, 0x10000c39, 1) | inferred |
| 113 | 0x6c6368 | (unique, 0x10000c3a, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x10000c3a, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 114 | 0x6c6368 | (unique, 0x10000c3e, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (unique, 0x10000c3e, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 115 | 0x6c6368 | (unique, 0x10000c46, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (unique, 0x10000c46, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 116 | 0x6c6368 | (unique, 0x10000c4e, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000c4e, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 117 | 0x6c6368 | (unique, 0x10000c52, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (unique, 0x10000c52, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 118 | 0x6c6368 | (unique, 0x10000c5a, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000c5a, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 119 | 0x6c6368 | (unique, 0x10000c5e, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x10000c5e, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 120 | 0x6c6368 | (unique, 0x10000c66, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000c66, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 121 | 0x6c6368 | (unique, 0x10000c6a, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x10000c6a, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 122 | 0x6c6368 | (unique, 0x10000c72, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000c72, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 123 | 0x6c6368 | (unique, 0x10000c76, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000c76, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 124 | 0x6c6368 | (unique, 0x10000c7e, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000c7e, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 125 | 0x6c6368 | (unique, 0x10000c86, 8) = phi((unique, 0x10000fd2, 8), (unique, 0x10000fda, 8)) | (unique, 0x10000c86, 8) | (unique, 0x10000fd2, 8), (unique, 0x10000fda, 8) | inferred |
| 126 | 0x6c6368 | (unique, 0x10000c8e, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (unique, 0x10000c8e, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 127 | 0x6c6368 | (unique, 0x10000c8f, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x10000c8f, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 128 | 0x6c6368 | (unique, 0x10000c93, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x10000c93, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 129 | 0x6c6368 | (unique, 0x10000c97, 1) = phi((unique, 0x100002fb, 1), (unique, 0x100002f7, 1)) | (unique, 0x10000c97, 1) | (unique, 0x100002fb, 1), (unique, 0x100002f7, 1) | inferred |
| 130 | 0x6c6368 | (unique, 0x10000fd2, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000fd2, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 131 | 0x6c6368 | (unique, 0x10000fe6, 8) = copy((unique, 0x10000c86, 8)) | (unique, 0x10000fe6, 8) | (unique, 0x10000c86, 8) | inferred |
| 132 | 0x6c6370 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 133 | 0x6c6374 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 134 | 0x6c6380 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x6c6384 | (unique, 0x10000746, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6c6384 | (unique, 0x10001093, 8) = ptradd((unique, 0x10000746, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x10001093, 8) | (unique, 0x10000746, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 137 | 0x6c6384 | (unique, 0x24100, 8) = cast((unique, 0x10001093, 8)) | (unique, 0x24100, 8) | (unique, 0x10001093, 8) | inferred |
| 138 | 0x6c6390 | (unique, 0x5a00, 1) = float_less((const, 0x3f28f5c3, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x6c6394 | (unique, 0x1000109b, 1) = int_or((unique, 0x100002fc, 1), (unique, 0x5a00, 1)) | (unique, 0x1000109b, 1) | (unique, 0x100002fc, 1), (unique, 0x5a00, 1) | inferred |
| 140 | 0x6c6394 | (unique, 0x5a100, 1) = cast((unique, 0x1000109b, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000109b, 1) | inferred |
| 141 | 0x6c639c | branch((ram, 0x6c65f0, 1)) |  | (ram, 0x6c65f0, 1) | inferred |
| 142 | 0x6c639c | (unique, 0x10000e2e, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000e2e, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x6c63a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6c63a0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x6c63a0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x6c63a0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 147 | 0x6c63a0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 148 | 0x6c63a0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 149 | 0x6c63a0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 150 | 0x6c63a0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 151 | 0x6c63a0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 152 | 0x6c63a0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 153 | 0x6c63a0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 154 | 0x6c63a0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 155 | 0x6c63a0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 156 | 0x6c63a0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 157 | 0x6c63a0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 158 | 0x6c63a0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 159 | 0x6c63a0 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 160 | 0x6c63a0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 161 | 0x6c63a0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 162 | 0x6c63a0 | (unique, 0x100002fc, 1) = phi((unique, 0x100002fd, 1), (unique, 0x100002f7, 1)) | (unique, 0x100002fc, 1) | (unique, 0x100002fd, 1), (unique, 0x100002f7, 1) | inferred |
| 163 | 0x6c63a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d6a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d6a, 8), (const, 0x8, 8) | inferred |
| 164 | 0x6c63a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 165 | 0x6c63a4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x6c63a8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10001002, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10001002, 1) | inferred |
| 167 | 0x6c63a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x6c63a8 | (unique, 0x10000e0a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e0a, 4) | (register, 0x51c0, 4) | inferred |
| 169 | 0x6c63a8 | (unique, 0x10001002, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10001002, 1) | (unique, 0x4b700, 1) | inferred |
| 170 | 0x6c63ac | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 171 | 0x6c63ac | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000d6a, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000d6a, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6c63b0 | (unique, 0x10000756, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6c63b0 | (unique, 0x10001003, 8) = ptradd((unique, 0x10000756, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x10001003, 8) | (unique, 0x10000756, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 174 | 0x6c63b0 | (unique, 0x24100, 8) = cast((unique, 0x10001003, 8)) | (unique, 0x24100, 8) | (unique, 0x10001003, 8) | inferred |
| 175 | 0x6c63b4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6c63b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x6c63b4 | (unique, 0x10000e0e, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e0e, 4) | (register, 0x51c0, 4) | inferred |
| 178 | 0x6c63bc | (unique, 0x24100, 8) = (unique, 0x10001013, 8) + (unique, 0x10000766, 8) | (unique, 0x24100, 8) | (unique, 0x10001013, 8), (unique, 0x10000766, 8) | exact |
| 179 | 0x6c63bc | (unique, 0x10000766, 8) = (register, 0x40c0, 8) - (unique, 0x1000100b, 8) | (unique, 0x10000766, 8) | (register, 0x40c0, 8), (unique, 0x1000100b, 8) | exact |
| 180 | 0x6c63bc | (unique, 0x1000100b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000100b, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x6c63bc | (unique, 0x10001013, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10001013, 8) | (register, 0x40d0, 8) | inferred |
| 182 | 0x6c63c0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6c63c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x6c63c0 | (unique, 0x10000e12, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e12, 4) | (register, 0x51c0, 4) | inferred |
| 185 | 0x6c63c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x6c63c8 | (unique, 0x1000076e, 8) = (register, 0x40c0, 8) + (const, 0x58b, 8) | (unique, 0x1000076e, 8) | (register, 0x40c0, 8), (const, 0x58b, 8) | exact |
| 187 | 0x6c63c8 | (unique, 0x10000786, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6c63c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000786, 8), (unique, 0x1000076e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000786, 8), (unique, 0x1000076e, 8), (const, 0x1, 8) | inferred |
| 189 | 0x6c63cc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000240, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000240, 1), (const, 0x0, 1) | inferred |
| 190 | 0x6c63cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x6c63cc | (unique, 0x1000023f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000023f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 192 | 0x6c63cc | (unique, 0x10000240, 1) = int_and((unique, 0x1000023f, 1), (const, 0x1, 1)) | (unique, 0x10000240, 1) | (unique, 0x1000023f, 1), (const, 0x1, 1) | inferred |
| 193 | 0x6c63cc | (unique, 0x10000e16, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e16, 4) | (register, 0x51c0, 4) | inferred |
| 194 | 0x6c63d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000101b, 8) | exact |
| 195 | 0x6c63d0 | (unique, 0x10000776, 8) = (register, 0x40c0, 8) + (const, 0x54c, 8) | (unique, 0x10000776, 8) | (register, 0x40c0, 8), (const, 0x54c, 8) | exact |
| 196 | 0x6c63d0 | (unique, 0x10000796, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6c63d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000796, 8), (unique, 0x10000776, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (unique, 0x10000776, 8), (const, 0x1, 8) | inferred |
| 198 | 0x6c63d0 | (unique, 0x1000101b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000101b, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x6c63d4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x36, 4) | exact |
| 200 | 0x6c63d8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 201 | 0x6c63dc | if ((register, 0x105, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (register, 0x105, 1) | inferred |
| 202 | 0x6c63dc | (unique, 0x10000e1a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e1a, 4) | (register, 0x51c0, 4) | inferred |
| 203 | 0x6c63e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x32, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x32, 4) | exact |
| 204 | 0x6c63e8 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 205 | 0x6c63e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c6408, 1) |  | (ram, 0x6c6408, 1), (unique, 0x1d00, 1) | inferred |
| 206 | 0x6c63f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001023, 8) | exact |
| 207 | 0x6c63f0 | (unique, 0x100007a6, 8) = (register, 0x40c0, 8) + (const, 0x708, 8) | (unique, 0x100007a6, 8) | (register, 0x40c0, 8), (const, 0x708, 8) | exact |
| 208 | 0x6c63f0 | (unique, 0x100007ae, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6c63f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100007ae, 8), (unique, 0x100007a6, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ae, 8), (unique, 0x100007a6, 8), (const, 0x1, 8) | inferred |
| 210 | 0x6c63f0 | (unique, 0x10001023, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001023, 8) | (unique, 0xc200, 8) | inferred |
| 211 | 0x6c63f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6c63f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x6c63f4 | (unique, 0x10000e1e, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e1e, 4) | (register, 0x51c0, 4) | inferred |
| 214 | 0x6c63f8 | (unique, 0x1000102b, 8) = (register, 0x4040, 8) + (const, 0x738, 8) | (unique, 0x1000102b, 8) | (register, 0x4040, 8), (const, 0x738, 8) | exact |
| 215 | 0x6c63f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x6c63f8 | (unique, 0xc000, 8) = cast((unique, 0x1000102b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000102b, 8) | inferred |
| 217 | 0x6c63fc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 218 | 0x6c6404 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 219 | 0x6c6404 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x1d00, 1) | inferred |
| 220 | 0x6c6404 | (unique, 0x10000e22, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e22, 4) | (register, 0x51c0, 4) | inferred |
| 221 | 0x6c6408 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x6c6408 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 223 | 0x6c6408 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6c6408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a6, 8), (const, 0x8dc, 8) | inferred |
| 225 | 0x6c6414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b76, 8) | exact |
| 226 | 0x6c6414 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6c6414 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x730, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100003be, 8), (const, 0x730, 8) | inferred |
| 228 | 0x6c6414 | (unique, 0xc000, 8) = ptradd((unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 229 | 0x6c6414 | (unique, 0x10000b76, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b76, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6c6418 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10001033, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10001033, 8) | inferred |
| 231 | 0x6c6418 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x178, 4) | inferred |
| 232 | 0x6c6418 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x178, 4) | inferred |
| 233 | 0x6c6418 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x178, 4) | inferred |
| 234 | 0x6c6418 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x178, 4) | inferred |
| 235 | 0x6c6418 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x178, 4) | inferred |
| 236 | 0x6c6418 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x178, 4) | inferred |
| 237 | 0x6c6418 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x178, 4) | inferred |
| 238 | 0x6c6418 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x178, 4) | inferred |
| 239 | 0x6c6418 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x178, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x178, 4) | inferred |
| 240 | 0x6c6418 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x178, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x178, 4) | inferred |
| 241 | 0x6c6418 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x178, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x178, 4) | inferred |
| 242 | 0x6c6418 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x178, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x178, 4) | inferred |
| 243 | 0x6c6418 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x178, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x178, 4) | inferred |
| 244 | 0x6c6418 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x178, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x178, 4) | inferred |
| 245 | 0x6c6418 | (unique, 0x10001033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001033, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 246 | 0x6c6424 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 247 | 0x6c6424 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x17c, 4) | inferred |
| 248 | 0x6c6424 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x17c, 4) | inferred |
| 249 | 0x6c6424 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x17c, 4) | inferred |
| 250 | 0x6c6424 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x17c, 4) | inferred |
| 251 | 0x6c6424 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x17c, 4) | inferred |
| 252 | 0x6c6424 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x17c, 4) | inferred |
| 253 | 0x6c6424 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17c, 4) | inferred |
| 254 | 0x6c6424 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17c, 4) | inferred |
| 255 | 0x6c6424 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17c, 4) | inferred |
| 256 | 0x6c6424 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x17c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x17c, 4) | inferred |
| 257 | 0x6c6424 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17c, 4) | inferred |
| 258 | 0x6c6424 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x17c, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x17c, 4) | inferred |
| 259 | 0x6c6424 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17c, 4) | inferred |
| 260 | 0x6c6424 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17c, 4) | inferred |
| 261 | 0x6c6428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 262 | 0x6c6428 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6c6430 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x6c6430 | if ((unique, 0x31300, 1)) goto (ram, 0x6c645c, 1) |  | (ram, 0x6c645c, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x6c6434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000103b, 8) | exact |
| 266 | 0x6c6434 | (unique, 0x100007de, 8) = (register, 0x40c0, 8) + (const, 0x720, 8) | (unique, 0x100007de, 8) | (register, 0x40c0, 8), (const, 0x720, 8) | exact |
| 267 | 0x6c6434 | (unique, 0x100007f6, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6c6434 | (unique, 0xc000, 8) = ptradd((unique, 0x100007f6, 8), (unique, 0x100007de, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f6, 8), (unique, 0x100007de, 8), (const, 0x1, 8) | inferred |
| 269 | 0x6c6434 | (unique, 0x1000103b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000103b, 8) | (unique, 0xc000, 8) | inferred |
| 270 | 0x6c6438 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 271 | 0x6c643c | if ((register, 0x108, 1)) goto (ram, 0x6c645c, 1) |  | (ram, 0x6c645c, 1), (register, 0x108, 1) | inferred |
| 272 | 0x6c6440 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x6c6440 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 274 | 0x6c6440 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6c6440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d6, 8), (const, 0x8dc, 8) | inferred |
| 276 | 0x6c6448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | exact |
| 277 | 0x6c6448 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6c6448 | (unique, 0x10000816, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x730, 8)) | (unique, 0x10000816, 8) | (unique, 0x100003ee, 8), (const, 0x730, 8) | inferred |
| 279 | 0x6c6448 | (unique, 0xc000, 8) = ptradd((unique, 0x10000816, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000816, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 280 | 0x6c6448 | (unique, 0x10000b7e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b7e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6c644c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 282 | 0x6c6450 | if ((register, 0x108, 1)) goto (ram, 0x6c645c, 1) |  | (ram, 0x6c645c, 1), (register, 0x108, 1) | inferred |
| 283 | 0x6c6454 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 284 | 0x6c6458 | if ((register, 0x108, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (register, 0x108, 1) | inferred |
| 285 | 0x6c6458 | (unique, 0x10000e26, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e26, 4) | (register, 0x51c0, 4) | inferred |
| 286 | 0x6c645c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001043, 8) | exact |
| 287 | 0x6c645c | (unique, 0x100007e6, 8) = (register, 0x40c0, 8) + (const, 0x18, 8) | (unique, 0x100007e6, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | exact |
| 288 | 0x6c645c | (unique, 0x10000826, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6c645c | (unique, 0xc200, 8) = ptradd((unique, 0x10000826, 8), (unique, 0x100007e6, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (unique, 0x100007e6, 8), (const, 0x1, 8) | inferred |
| 290 | 0x6c645c | (unique, 0x10001043, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001043, 8) | (unique, 0xc200, 8) | inferred |
| 291 | 0x6c6460 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6c6460 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6c6460 | (unique, 0x10000836, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6c6460 | (unique, 0x10000aae, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000aae, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6c6460 | (unique, 0x10000b86, 8) = ptrsub((unique, 0x10000aae, 8), (const, 0x0, 8)) | (unique, 0x10000b86, 8) | (unique, 0x10000aae, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6c6460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b86, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b86, 8), (const, 0x18, 8) | inferred |
| 297 | 0x6c6464 | (unique, 0x100007ee, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x100007ee, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 298 | 0x6c6464 | (unique, 0x10000846, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6c6464 | (unique, 0x23700, 8) = ptradd((unique, 0x10000846, 8), (unique, 0x100007ee, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000846, 8), (unique, 0x100007ee, 8), (const, 0x1, 8) | inferred |
| 300 | 0x6c6468 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6c646c | (unique, 0x1000104b, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000104b, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 302 | 0x6c646c | (unique, 0x23700, 8) = cast((unique, 0x1000104b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000104b, 8) | inferred |
| 303 | 0x6c6470 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 304 | 0x6c6470 | (unique, 0x3b500, 8) = phi((unique, 0x10000dd2, 8), (unique, 0x10000dda, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dd2, 8), (unique, 0x10000dda, 8) | inferred |
| 305 | 0x6c6470 | (unique, 0x10000dd2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dd2, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x6c6470 | (unique, 0x10000dda, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dda, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x6c6474 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 308 | 0x6c6478 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6c6480 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001053, 8) | exact |
| 310 | 0x6c6480 | (unique, 0x10001053, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10001053, 8) | (unique, 0x3b500, 8) | inferred |
| 311 | 0x6c6484 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x6c6484 | (unique, 0x3b500, 8) = phi((unique, 0x10000dc2, 8), (unique, 0x10000dca, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000dc2, 8), (unique, 0x10000dca, 8) | inferred |
| 313 | 0x6c6484 | (unique, 0x10000dc2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000dc2, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x6c6484 | (unique, 0x10000dca, 8) = copy((unique, 0x1000105b, 8)) | (unique, 0x10000dca, 8) | (unique, 0x1000105b, 8) | inferred |
| 315 | 0x6c6484 | (unique, 0x1000105b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000105b, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x6c6488 | (unique, 0x10000c9a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c9a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6c6488 | (unique, 0x10000ca2, 8) = ptrsub((unique, 0x10000c9a, 8), (const, 0x0, 8)) | (unique, 0x10000ca2, 8) | (unique, 0x10000c9a, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6c6488 | (unique, 0x10000caa, 8) = ptrsub((unique, 0x10000ca2, 8), (const, 0x0, 8)) | (unique, 0x10000caa, 8) | (unique, 0x10000ca2, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6c6488 | (unique, 0x10000cb2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6c6488 | (unique, 0x10000cba, 8) = ptrsub((unique, 0x10000cb2, 8), (const, 0x0, 8)) | (unique, 0x10000cba, 8) | (unique, 0x10000cb2, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6c6488 | (unique, 0x10000cc2, 8) = ptrsub((unique, 0x10000cba, 8), (const, 0x4, 8)) | (unique, 0x10000cc2, 8) | (unique, 0x10000cba, 8), (const, 0x4, 8) | inferred |
| 322 | 0x6c6488 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000caa, 8) | exact |
| 323 | 0x6c6488 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000cc2, 8) | exact |
| 324 | 0x6c648c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000106b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000106b, 4) | inferred |
| 325 | 0x6c648c | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x1000106f, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x1000106f, 4) | inferred |
| 326 | 0x6c648c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 327 | 0x6c648c | (register, 0x5004, 4) = subpiece((unique, 0x10000cca, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000cca, 8), (const, 0x0, 4) | inferred |
| 328 | 0x6c648c | (unique, 0x10000cca, 8) = int_right((unique, 0x10001063, 8), (const, 0x20, 4)) | (unique, 0x10000cca, 8) | (unique, 0x10001063, 8), (const, 0x20, 4) | inferred |
| 329 | 0x6c648c | (unique, 0x10001063, 8) = cast((register, 0x5000, 8)) | (unique, 0x10001063, 8) | (register, 0x5000, 8) | inferred |
| 330 | 0x6c648c | (unique, 0x1000106b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000106b, 4) | (register, 0x5020, 4) | inferred |
| 331 | 0x6c648c | (unique, 0x1000106f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000106f, 4) | (register, 0x5024, 4) | inferred |
| 332 | 0x6c6490 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x6c6490 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 334 | 0x6c6494 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 335 | 0x6c6498 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 336 | 0x6c64a0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5180, 4), (register, 0x51a0, 4)) | (unique, 0x2800, 1) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 337 | 0x6c64a0 | if ((unique, 0x2800, 1)) goto (ram, 0x6c65f4, 1) |  | (ram, 0x6c65f4, 1), (unique, 0x2800, 1) | inferred |
| 338 | 0x6c64a0 | (unique, 0x10000e2a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000e2a, 4) | (register, 0x51c0, 4) | inferred |
| 339 | 0x6c64a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 340 | 0x6c64a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 341 | 0x6c64b4 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 342 | 0x6c64b4 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 343 | 0x6c64b4 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 344 | 0x6c64b8 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 345 | 0x6c64bc | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 346 | 0x6c64bc | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x6c64bc | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x6c64c0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 349 | 0x6c64c4 | (ram, 0x31b5a0, 8)((unique, 0x24100, 8), (unique, 0x10001073, 8), (unique, 0x1000107b, 8), (const, 0x1, 1)) |  | (ram, 0x31b5a0, 8), (unique, 0x24100, 8), (unique, 0x10001073, 8), ... | inferred |
| 350 | 0x6c64c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x23e, 4) | inferred |
| 351 | 0x6c64c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x23e, 4) | inferred |
| 352 | 0x6c64c4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x23e, 4) | inferred |
| 353 | 0x6c64c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23e, 4) | inferred |
| 354 | 0x6c64c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23e, 4) | inferred |
| 355 | 0x6c64c4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23e, 4) | inferred |
| 356 | 0x6c64c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23e, 4) | inferred |
| 357 | 0x6c64c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23e, 4) | inferred |
| 358 | 0x6c64c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23e, 4) | inferred |
| 359 | 0x6c64c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23e, 4) | inferred |
| 360 | 0x6c64c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x23e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x23e, 4) | inferred |
| 361 | 0x6c64c4 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x23e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x23e, 4) | inferred |
| 362 | 0x6c64c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23e, 4) | inferred |
| 363 | 0x6c64c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23e, 4) | inferred |
| 364 | 0x6c64c4 | (unique, 0x10001073, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001073, 8) | (unique, 0x23700, 8) | inferred |
| 365 | 0x6c64c4 | (unique, 0x1000107b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000107b, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x6c64c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 367 | 0x6c64cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 368 | 0x6c64e0 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 369 | 0x6c64e0 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x6c64e0 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 371 | 0x6c64e4 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x6c64e8 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 373 | 0x6c64e8 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 374 | 0x6c64e8 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 375 | 0x6c64ec | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 376 | 0x6c64f0 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 377 | 0x6c64f0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x25e, 4) | inferred |
| 378 | 0x6c64f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x25e, 4) | inferred |
| 379 | 0x6c64f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x25e, 4) | inferred |
| 380 | 0x6c64f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25e, 4) | inferred |
| 381 | 0x6c64f0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x25e, 4) | inferred |
| 382 | 0x6c64f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x25e, 4) | inferred |
| 383 | 0x6c64f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x25e, 4) | inferred |
| 384 | 0x6c64f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x25e, 4) | inferred |
| 385 | 0x6c64f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x25e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x25e, 4) | inferred |
| 386 | 0x6c64f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x25e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x25e, 4) | inferred |
| 387 | 0x6c64f0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x25e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x25e, 4) | inferred |
| 388 | 0x6c64f0 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x25e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x25e, 4) | inferred |
| 389 | 0x6c64f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25e, 4) | inferred |
| 390 | 0x6c64f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25e, 4) | inferred |
| 391 | 0x6c64f4 | if ((register, 0x4000, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (register, 0x4000, 1) | inferred |
| 392 | 0x6c64f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 393 | 0x6c64fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 394 | 0x6c6510 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 395 | 0x6c6510 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x277, 4) | inferred |
| 396 | 0x6c6510 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x277, 4) | inferred |
| 397 | 0x6c6510 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x277, 4) | inferred |
| 398 | 0x6c6510 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x277, 4) | inferred |
| 399 | 0x6c6510 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x277, 4) | inferred |
| 400 | 0x6c6510 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x277, 4) | inferred |
| 401 | 0x6c6510 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x277, 4) | inferred |
| 402 | 0x6c6510 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x277, 4) | inferred |
| 403 | 0x6c6510 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x277, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x277, 4) | inferred |
| 404 | 0x6c6510 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x277, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x277, 4) | inferred |
| 405 | 0x6c6510 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x277, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x277, 4) | inferred |
| 406 | 0x6c6510 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x277, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x277, 4) | inferred |
| 407 | 0x6c6510 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x277, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x277, 4) | inferred |
| 408 | 0x6c6510 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x277, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x277, 4) | inferred |
| 409 | 0x6c6514 | if ((register, 0x4000, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (register, 0x4000, 1) | inferred |
| 410 | 0x6c6518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001083, 8) | exact |
| 411 | 0x6c6518 | (unique, 0x1000077e, 8) = (register, 0x40c0, 8) + (const, 0x54c, 8) | (unique, 0x1000077e, 8) | (register, 0x40c0, 8), (const, 0x54c, 8) | exact |
| 412 | 0x6c6518 | (unique, 0x1000085e, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6c6518 | (unique, 0xc000, 8) = ptradd((unique, 0x1000085e, 8), (unique, 0x1000077e, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085e, 8), (unique, 0x1000077e, 8), (const, 0x1, 8) | inferred |
| 414 | 0x6c6518 | (unique, 0x10001083, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001083, 8) | (unique, 0xc000, 8) | inferred |
| 415 | 0x6c651c | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x4, 8) | inferred |
| 416 | 0x6c6524 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 417 | 0x6c6528 | if ((register, 0x108, 1)) goto (ram, 0x6c652c, 1) |  | (ram, 0x6c652c, 1), (register, 0x108, 1) | inferred |
| 418 | 0x6c6528 | (unique, 0x10000ea2, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000ea2, 4) | (register, 0x5140, 4) | inferred |
| 419 | 0x6c6528 | (unique, 0x10000ea6, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000ea6, 4) | (register, 0x5160, 4) | inferred |
| 420 | 0x6c652c | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 421 | 0x6c652c | (register, 0x5020, 4) = phi((unique, 0x10000ea2, 4), (unique, 0x10000ea6, 4)) | (register, 0x5020, 4) | (unique, 0x10000ea2, 4), (unique, 0x10000ea6, 4) | inferred |
| 422 | 0x6c6530 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 423 | 0x6c6538 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 424 | 0x6c6538 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (unique, 0x2b00, 1) | inferred |
| 425 | 0x6c653c | (stack, 0xffffffffffffff20, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x0, 8) | inferred |
| 426 | 0x6c6544 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (stack, 0xffffffffffffff20, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 427 | 0x6c654c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 428 | 0x6c654c | if ((unique, 0x2b00, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (unique, 0x2b00, 1) | inferred |
| 429 | 0x6c6550 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6c6554 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff30, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5080, 4) | inferred |
| 431 | 0x6c6558 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x6c655c | if ((register, 0x100, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (register, 0x100, 1) | inferred |
| 433 | 0x6c6560 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 434 | 0x6c6564 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff34, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff34, 4), (register, 0x5080, 4) | inferred |
| 435 | 0x6c6568 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 436 | 0x6c656c | if ((register, 0x100, 1)) goto (ram, 0x6c65ec, 1) |  | (ram, 0x6c65ec, 1), (register, 0x100, 1) | inferred |
| 437 | 0x6c6584 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 438 | 0x6c658c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 439 | 0x6c6594 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 440 | 0x6c6594 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x6c6598 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 442 | 0x6c6598 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 443 | 0x6c659c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x6c65a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 445 | 0x6c65a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x6c65a4 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 447 | 0x6c65a8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 448 | 0x6c65ac | (register, 0x50a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 449 | 0x6c65b0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 450 | 0x6c65b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x6c65b4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 452 | 0x6c65b8 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x3d23d70a, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x3d23d70a, 4) | inferred |
| 453 | 0x6c65bc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 454 | 0x6c65c8 | (register, 0x5080, 4) = float_div((register, 0x5180, 4), (const, 0x41a00000, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (const, 0x41a00000, 4) | inferred |
| 455 | 0x6c65d0 | (unique, 0x1000108b, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x3f800000, 4)) | (unique, 0x1000108b, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 456 | 0x6c65d0 | (register, 0x5080, 4) = cast((unique, 0x1000108b, 4)) | (register, 0x5080, 4) | (unique, 0x1000108b, 4) | inferred |
| 457 | 0x6c65d4 | (unique, 0x1000108f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000108f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 458 | 0x6c65d4 | (register, 0x5020, 4) = cast((unique, 0x1000108f, 4)) | (register, 0x5020, 4) | (unique, 0x1000108f, 4) | inferred |
| 459 | 0x6c65d8 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 460 | 0x6c65dc | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 461 | 0x6c65dc | (register, 0x5020, 4) = float_sub((const, 0x3f266666, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f266666, 4), (unique, 0x190f00, 4) | inferred |
| 462 | 0x6c65e0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3eb33333, 4) | inferred |
| 463 | 0x6c65e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 464 | 0x6c65e4 | (register, 0x100, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 465 | 0x6c65e8 | if ((register, 0x100, 1)) goto (ram, 0x6c6370, 1) |  | (ram, 0x6c6370, 1), (register, 0x100, 1) | inferred |
| 466 | 0x6c65f4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 467 | 0x6c65f4 | (register, 0x51c0, 4) = phi((unique, 0x10000e0a, 4), (unique, 0x10000e0e, 4), (unique, 0x10000e12, 4), (unique, 0x10000e16, 4), (unique, 0x10000e1a, 4), (unique, 0x10000e1e, 4), (unique, 0x10000e22, 4), (unique, 0x10000e26, 4), (unique, 0x10000e2a, 4), (unique, 0x10000e2e, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x10000e0a, 4), (unique, 0x10000e0e, 4), (unique, 0x10000e... | inferred |
| 468 | 0x6c65f4 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 469 | 0x6c65f4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 470 | 0x6c65f4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 471 | 0x6c65f4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 472 | 0x6c65f4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 473 | 0x6c65f4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 474 | 0x6c65f4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 475 | 0x6c65f4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 476 | 0x6c65f4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 477 | 0x6c65f4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 478 | 0x6c65f4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 479 | 0x6c65f4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 480 | 0x6c65f4 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0... | inferred |
| 481 | 0x6c65f4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 482 | 0x6c65f4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 483 | 0x6c65f4 | (unique, 0x100002f7, 1) = phi((unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x5a100, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1)) | (unique, 0x100002f7, 1) | (unique, 0x100002fc, 1), (unique, 0x100002fc, 1), (unique, 0x100002... | inferred |
| 484 | 0x6c65f8 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 485 | 0x6c65fc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x9c8, 8) | exact |
| 486 | 0x6c6600 | if ((register, 0x108, 1)) goto (ram, 0x6c63a0, 1) |  | (ram, 0x6c63a0, 1), (register, 0x108, 1) | inferred |
| 487 | 0x6c6600 | (unique, 0x10000fda, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000fda, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 488 | 0x6c660c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x6c660c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 490 | 0x6c660c | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6c660c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044e, 8), (const, 0x8dc, 8) | inferred |
| 492 | 0x6c6614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b96, 8) | exact |
| 493 | 0x6c6614 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x6c6614 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x730, 8)) | (unique, 0x1000087e, 8) | (unique, 0x10000466, 8), (const, 0x730, 8) | inferred |
| 495 | 0x6c6614 | (unique, 0xc000, 8) = ptradd((unique, 0x1000087e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 496 | 0x6c6614 | (unique, 0x10000b96, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b96, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6c6618 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 498 | 0x6c661c | if ((register, 0x108, 1)) goto (ram, 0x6c6ad0, 1) |  | (ram, 0x6c6ad0, 1), (register, 0x108, 1) | inferred |
| 499 | 0x6c662c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 97 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x6c623c\n0x6c62f0"]
    BB1["Block 1\n0x6c6358\n0x6c6368"]
    BB2["Block 2\n0x6c62f4\n0x6c6354"]
    BB3["Block 3\n0x6c63a0\n0x6c63a8"]
    BB4["Block 4\n0x6c63ac\n0x6c63b4"]
    BB5["Block 5\n0x6c63b8\n0x6c63c0"]
    BB6["Block 6\n0x6c63c4\n0x6c63cc"]
    BB7["Block 7\n0x6c63d0\n0x6c63dc"]
    BB8["Block 8\n0x6c63e0\n0x6c63e8"]
    BB9["Block 9\n0x6c63ec\n0x6c63f4"]
    BB10["Block 10\n0x6c63f8\n0x6c6404"]
    BB11["Block 11\n0x6c6408\n0x6c6430"]
    BB12["Block 12\n0x6c6434\n0x6c643c"]
    BB13["Block 13\n0x6c6440\n0x6c6450"]
    BB14["Block 14\n0x6c6454\n0x6c6458"]
    BB15["Block 15\n0x6c645c\n0x6c6470"]
    BB16["Block 16\n0x6c6470\n0x6c6470"]
    BB17["Block 17\n0x6c6470\n0x6c6484"]
    BB18["Block 18\n0x6c6484\n0x6c6484"]
    BB19["Block 19\n0x6c6484\n0x6c64a0"]
    BB20["Block 20\n0x6c64a4\n0x6c64f4"]
    BB21["Block 21\n0x6c64f8\n0x6c6514"]
    BB22["Block 22\n0x6c6518\n0x6c6528"]
    BB23["Block 23\n0x6c6528\n0x6c6528"]
    BB24["Block 24\n0x6c652c\n0x6c6538"]
    BB25["Block 25\n0x6c653c\n0x6c654c"]
    BB26["Block 26\n0x6c6550\n0x6c655c"]
    BB27["Block 27\n0x6c6560\n0x6c656c"]
    BB28["Block 28\n0x6c6570\n0x6c65e8"]
    BB29["Block 29\n0x6c6370\n0x6c639c"]
    BB30["Block 30\n0x6c65f4\n0x6c6600"]
    BB31["Block 31\n0x6c6368\n0x6c6368"]
    BB32["Block 32\n0x6c660c\n0x6c661c"]
    BB33["Block 33\n0x6c6620\n0x6c6634"]
    BB34["Block 34\n0x6c6638\n0x6c6658"]
    BB35["Block 35\n0x6c665c\n0x6c6664"]
    BB36["Block 36\n0x6c6668\n0x6c6670"]
    BB37["Block 37\n0x6c6674\n0x6c667c"]
    BB38["Block 38\n0x6c6680\n0x6c6688"]
    BB39["Block 39\n0x6c668c\n0x6c6690"]
    BB40["Block 40\n0x6c6694\n0x6c66b8"]
    BB41["Block 41\n0x6c66b8\n0x6c66b8"]
    BB42["Block 42\n0x6c66b8\n0x6c66e0"]
    BB43["Block 43\n0x6c66e4\n0x6c6704"]
    BB44["Block 44\n0x6c6708\n0x6c6718"]
    BB45["Block 45\n0x6c6718\n0x6c6718"]
    BB46["Block 46\n0x6c6718\n0x6c6720"]
    BB47["Block 47\n0x6c6720\n0x6c6720"]
    BB48["Block 48\n0x6c6720\n0x6c6740"]
    BB49["Block 49\n0x6c6744\n0x6c6764"]
    BB50["Block 50\n0x6c6764\n0x6c6764"]
    BB51["Block 51\n0x6c6764\n0x6c6774"]
    BB52["Block 52\n0x6c6778\n0x6c67a8"]
    BB53["Block 53\n0x6c67ac\n0x6c67b8"]
    BB54["Block 54\n0x6c67bc\n0x6c67c4"]
    BB55["Block 55\n0x6c67c8\n0x6c67d0"]
    BB56["Block 56\n0x6c67d4\n0x6c6844"]
    BB57["Block 57\n0x6c6844\n0x6c6844"]
    BB58["Block 58\n0x6c6850\n0x6c685c"]
    BB59["Block 59\n0x6c6860\n0x6c6864"]
    BB60["Block 60\n0x6c6868\n0x6c687c"]
    BB61["Block 61\n0x6c6880\n0x6c68a8"]
    BB62["Block 62\n0x6c68ac\n0x6c68b4"]
    BB63["Block 63\n0x6c68b8\n0x6c68c0"]
    BB64["Block 64\n0x6c68c4\n0x6c68f0"]
    BB65["Block 65\n0x6c68f0\n0x6c68f0"]
    BB66["Block 66\n0x6c68f0\n0x6c68fc"]
    BB67["Block 67\n0x6c6900\n0x6c6908"]
    BB68["Block 68\n0x6c690c\n0x6c6914"]
    BB69["Block 69\n0x6c6918\n0x6c6920"]
    BB70["Block 70\n0x6c6924\n0x6c692c"]
    BB71["Block 71\n0x6c6930\n0x6c695c"]
    BB72["Block 72\n0x6c6960\n0x6c6984"]
    BB73["Block 73\n0x6c6988\n0x6c6990"]
    BB74["Block 74\n0x6c6990\n0x6c6990"]
    BB75["Block 75\n0x6c6990\n0x6c69b0"]
    BB76["Block 76\n0x6c69b4\n0x6c69d8"]
    BB77["Block 77\n0x6c69dc\n0x6c6a04"]
    BB78["Block 78\n0x6c6a08\n0x6c6a18"]
    BB79["Block 79\n0x6c6a1c\n0x6c6a24"]
    BB80["Block 80\n0x6c6a28\n0x6c6a30"]
    BB81["Block 81\n0x6c6a34\n0x6c6ab4"]
    BB82["Block 82\n0x6c6ab4\n0x6c6ab4"]
    BB83["Block 83\n0x6c6ac0\n0x6c6acc"]
    BB84["Block 84\n0x6c6ad0\n0x6c6ae0"]
    BB85["Block 85\n0x6c6ae4\n0x6c6af8"]
    BB86["Block 86\n0x6c6af8\n0x6c6af8"]
    BB87["Block 87\n0x6c6b74\n0x6c6b74"]
    BB88["Block 88\n0x6c6b00\n0x6c6b00"]
    BB89["Block 89\n0x6c6b7c\n0x6c6b80"]
    BB90["Block 90\n0x6c6b04\n0x6c6b10"]
    BB91["Block 91\n0x6c6b10\n0x6c6b10"]
    BB92["Block 92\n0x6c6b10\n0x6c6b20"]
    BB93["Block 93\n0x6c6b24\n0x6c6bdc"]
    BB94["Block 94\n0x6c6b84\n0x6c6b8c"]
    BB95["Block 95\n0x6c6b90\n0x6c6bac"]
    BB96["Block 96\n0x6c6bb0\n0x6c6bdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB31
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB3
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB84
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB59
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB58
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB58
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB58
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB58
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB58
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB58
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB35
    BB59 -->|"branch false"| BB84
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB84
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB83
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB83
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB83
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB83
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB83
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB83
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB83
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB83
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB83
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB62
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB96
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB94
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c623c | 0x6c62f0 | 0 | 2 |
| 1 | 0x6c6358 | 0x6c6368 | 1 | 1 |
| 2 | 0x6c62f4 | 0x6c6354 | 1 | 1 |
| 3 | 0x6c63a0 | 0x6c63a8 | 2 | 2 |
| 4 | 0x6c63ac | 0x6c63b4 | 1 | 2 |
| 5 | 0x6c63b8 | 0x6c63c0 | 1 | 2 |
| 6 | 0x6c63c4 | 0x6c63cc | 1 | 2 |
| 7 | 0x6c63d0 | 0x6c63dc | 1 | 2 |
| 8 | 0x6c63e0 | 0x6c63e8 | 1 | 2 |
| 9 | 0x6c63ec | 0x6c63f4 | 1 | 2 |
| 10 | 0x6c63f8 | 0x6c6404 | 1 | 2 |
| 11 | 0x6c6408 | 0x6c6430 | 2 | 2 |
| 12 | 0x6c6434 | 0x6c643c | 1 | 2 |
| 13 | 0x6c6440 | 0x6c6450 | 1 | 2 |
| 14 | 0x6c6454 | 0x6c6458 | 1 | 2 |
| 15 | 0x6c645c | 0x6c6470 | 4 | 2 |
| 16 | 0x6c6470 | 0x6c6470 | 1 | 1 |
| 17 | 0x6c6470 | 0x6c6484 | 2 | 2 |
| 18 | 0x6c6484 | 0x6c6484 | 1 | 1 |
| 19 | 0x6c6484 | 0x6c64a0 | 2 | 2 |
| 20 | 0x6c64a4 | 0x6c64f4 | 1 | 2 |
| 21 | 0x6c64f8 | 0x6c6514 | 1 | 2 |
| 22 | 0x6c6518 | 0x6c6528 | 1 | 2 |
| 23 | 0x6c6528 | 0x6c6528 | 1 | 1 |
| 24 | 0x6c652c | 0x6c6538 | 2 | 2 |
| 25 | 0x6c653c | 0x6c654c | 1 | 2 |
| 26 | 0x6c6550 | 0x6c655c | 1 | 2 |
| 27 | 0x6c6560 | 0x6c656c | 1 | 2 |
| 28 | 0x6c6570 | 0x6c65e8 | 1 | 2 |
| 29 | 0x6c6370 | 0x6c639c | 1 | 1 |
| 30 | 0x6c65f4 | 0x6c6600 | 17 | 2 |
| 31 | 0x6c6368 | 0x6c6368 | 2 | 2 |
| 32 | 0x6c660c | 0x6c661c | 1 | 2 |
| 33 | 0x6c6620 | 0x6c6634 | 2 | 2 |
| 34 | 0x6c6638 | 0x6c6658 | 1 | 1 |
| 35 | 0x6c665c | 0x6c6664 | 2 | 2 |
| 36 | 0x6c6668 | 0x6c6670 | 1 | 2 |
| 37 | 0x6c6674 | 0x6c667c | 1 | 2 |
| 38 | 0x6c6680 | 0x6c6688 | 1 | 2 |
| 39 | 0x6c668c | 0x6c6690 | 1 | 2 |
| 40 | 0x6c6694 | 0x6c66b8 | 1 | 2 |
| 41 | 0x6c66b8 | 0x6c66b8 | 1 | 1 |
| 42 | 0x6c66b8 | 0x6c66e0 | 2 | 2 |
| 43 | 0x6c66e4 | 0x6c6704 | 1 | 2 |
| 44 | 0x6c6708 | 0x6c6718 | 2 | 2 |
| 45 | 0x6c6718 | 0x6c6718 | 1 | 1 |
| 46 | 0x6c6718 | 0x6c6720 | 2 | 2 |
| 47 | 0x6c6720 | 0x6c6720 | 1 | 1 |
| 48 | 0x6c6720 | 0x6c6740 | 2 | 2 |
| 49 | 0x6c6744 | 0x6c6764 | 1 | 2 |
| 50 | 0x6c6764 | 0x6c6764 | 1 | 1 |
| 51 | 0x6c6764 | 0x6c6774 | 2 | 2 |
| 52 | 0x6c6778 | 0x6c67a8 | 1 | 2 |
| 53 | 0x6c67ac | 0x6c67b8 | 1 | 2 |
| 54 | 0x6c67bc | 0x6c67c4 | 1 | 2 |
| 55 | 0x6c67c8 | 0x6c67d0 | 1 | 2 |
| 56 | 0x6c67d4 | 0x6c6844 | 1 | 2 |
| 57 | 0x6c6844 | 0x6c6844 | 1 | 1 |
| 58 | 0x6c6850 | 0x6c685c | 14 | 2 |
| 59 | 0x6c6860 | 0x6c6864 | 2 | 2 |
| 60 | 0x6c6868 | 0x6c687c | 1 | 2 |
| 61 | 0x6c6880 | 0x6c68a8 | 1 | 1 |
| 62 | 0x6c68ac | 0x6c68b4 | 2 | 2 |
| 63 | 0x6c68b8 | 0x6c68c0 | 1 | 2 |
| 64 | 0x6c68c4 | 0x6c68f0 | 1 | 2 |
| 65 | 0x6c68f0 | 0x6c68f0 | 1 | 1 |
| 66 | 0x6c68f0 | 0x6c68fc | 2 | 2 |
| 67 | 0x6c6900 | 0x6c6908 | 1 | 2 |
| 68 | 0x6c690c | 0x6c6914 | 1 | 2 |
| 69 | 0x6c6918 | 0x6c6920 | 3 | 2 |
| 70 | 0x6c6924 | 0x6c692c | 1 | 2 |
| 71 | 0x6c6930 | 0x6c695c | 1 | 2 |
| 72 | 0x6c6960 | 0x6c6984 | 1 | 2 |
| 73 | 0x6c6988 | 0x6c6990 | 2 | 2 |
| 74 | 0x6c6990 | 0x6c6990 | 1 | 1 |
| 75 | 0x6c6990 | 0x6c69b0 | 2 | 2 |
| 76 | 0x6c69b4 | 0x6c69d8 | 1 | 2 |
| 77 | 0x6c69dc | 0x6c6a04 | 1 | 2 |
| 78 | 0x6c6a08 | 0x6c6a18 | 1 | 2 |
| 79 | 0x6c6a1c | 0x6c6a24 | 1 | 2 |
| 80 | 0x6c6a28 | 0x6c6a30 | 1 | 2 |
| 81 | 0x6c6a34 | 0x6c6ab4 | 1 | 2 |
| 82 | 0x6c6ab4 | 0x6c6ab4 | 1 | 1 |
| 83 | 0x6c6ac0 | 0x6c6acc | 14 | 2 |
| 84 | 0x6c6ad0 | 0x6c6ae0 | 4 | 2 |
| 85 | 0x6c6ae4 | 0x6c6af8 | 1 | 2 |
| 86 | 0x6c6af8 | 0x6c6af8 | 1 | 1 |
| 87 | 0x6c6b74 | 0x6c6b74 | 3 | 2 |
| 88 | 0x6c6b00 | 0x6c6b00 | 1 | 2 |
| 89 | 0x6c6b7c | 0x6c6b80 | 1 | 1 |
| 90 | 0x6c6b04 | 0x6c6b10 | 1 | 2 |
| 91 | 0x6c6b10 | 0x6c6b10 | 1 | 1 |
| 92 | 0x6c6b10 | 0x6c6b20 | 2 | 2 |
| 93 | 0x6c6b24 | 0x6c6bdc | 1 | 0 |
| 94 | 0x6c6b84 | 0x6c6b8c | 2 | 2 |
| 95 | 0x6c6b90 | 0x6c6bac | 1 | 1 |
| 96 | 0x6c6bb0 | 0x6c6bdc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x6c623c\n0x6c62f3"]
    BB1["Block 1\n0x6c62f4\n0x6c6357"]
    BB2["Block 2\n0x6c6358\n0x6c636b"]
    BB3["Block 3\n0x6c636c\n0x6c636f"]
    BB4["Block 4\n0x6c6370\n0x6c639f"]
    BB5["Block 5\n0x6c63a0\n0x6c63ab"]
    BB6["Block 6\n0x6c63ac\n0x6c63b7"]
    BB7["Block 7\n0x6c63b8\n0x6c63c3"]
    BB8["Block 8\n0x6c63c4\n0x6c63cf"]
    BB9["Block 9\n0x6c63d0\n0x6c63df"]
    BB10["Block 10\n0x6c63e0\n0x6c63eb"]
    BB11["Block 11\n0x6c63ec\n0x6c63f7"]
    BB12["Block 12\n0x6c63f8\n0x6c6407"]
    BB13["Block 13\n0x6c6408\n0x6c6433"]
    BB14["Block 14\n0x6c6434\n0x6c643f"]
    BB15["Block 15\n0x6c6440\n0x6c6453"]
    BB16["Block 16\n0x6c6454\n0x6c645b"]
    BB17["Block 17\n0x6c645c\n0x6c64a3"]
    BB18["Block 18\n0x6c64a4\n0x6c64f7"]
    BB19["Block 19\n0x6c64f8\n0x6c6517"]
    BB20["Block 20\n0x6c6518\n0x6c653b"]
    BB21["Block 21\n0x6c653c\n0x6c654f"]
    BB22["Block 22\n0x6c6550\n0x6c655f"]
    BB23["Block 23\n0x6c6560\n0x6c656f"]
    BB24["Block 24\n0x6c6570\n0x6c65eb"]
    BB25["Block 25\n0x6c65ec\n0x6c65ef"]
    BB26["Block 26\n0x6c65f0\n0x6c65f3"]
    BB27["Block 27\n0x6c65f4\n0x6c6603"]
    BB28["Block 28\n0x6c6604\n0x6c660b"]
    BB29["Block 29\n0x6c660c\n0x6c661f"]
    BB30["Block 30\n0x6c6620\n0x6c6637"]
    BB31["Block 31\n0x6c6638\n0x6c665b"]
    BB32["Block 32\n0x6c665c\n0x6c6667"]
    BB33["Block 33\n0x6c6668\n0x6c6673"]
    BB34["Block 34\n0x6c6674\n0x6c667f"]
    BB35["Block 35\n0x6c6680\n0x6c668b"]
    BB36["Block 36\n0x6c668c\n0x6c6693"]
    BB37["Block 37\n0x6c6694\n0x6c66e3"]
    BB38["Block 38\n0x6c66e4\n0x6c6707"]
    BB39["Block 39\n0x6c6708\n0x6c6743"]
    BB40["Block 40\n0x6c6744\n0x6c6777"]
    BB41["Block 41\n0x6c6778\n0x6c67ab"]
    BB42["Block 42\n0x6c67ac\n0x6c67bb"]
    BB43["Block 43\n0x6c67bc\n0x6c67c7"]
    BB44["Block 44\n0x6c67c8\n0x6c67d3"]
    BB45["Block 45\n0x6c67d4\n0x6c684f"]
    BB46["Block 46\n0x6c6850\n0x6c685f"]
    BB47["Block 47\n0x6c6860\n0x6c6867"]
    BB48["Block 48\n0x6c6868\n0x6c687f"]
    BB49["Block 49\n0x6c6880\n0x6c68ab"]
    BB50["Block 50\n0x6c68ac\n0x6c68b7"]
    BB51["Block 51\n0x6c68b8\n0x6c68c3"]
    BB52["Block 52\n0x6c68c4\n0x6c68ff"]
    BB53["Block 53\n0x6c6900\n0x6c690b"]
    BB54["Block 54\n0x6c690c\n0x6c6917"]
    BB55["Block 55\n0x6c6918\n0x6c6923"]
    BB56["Block 56\n0x6c6924\n0x6c692f"]
    BB57["Block 57\n0x6c6930\n0x6c695f"]
    BB58["Block 58\n0x6c6960\n0x6c6987"]
    BB59["Block 59\n0x6c6988\n0x6c69b3"]
    BB60["Block 60\n0x6c69b4\n0x6c69db"]
    BB61["Block 61\n0x6c69dc\n0x6c6a07"]
    BB62["Block 62\n0x6c6a08\n0x6c6a1b"]
    BB63["Block 63\n0x6c6a1c\n0x6c6a27"]
    BB64["Block 64\n0x6c6a28\n0x6c6a33"]
    BB65["Block 65\n0x6c6a34\n0x6c6abf"]
    BB66["Block 66\n0x6c6ac0\n0x6c6acf"]
    BB67["Block 67\n0x6c6ad0\n0x6c6ae3"]
    BB68["Block 68\n0x6c6ae4\n0x6c6aff"]
    BB69["Block 69\n0x6c6b00\n0x6c6b03"]
    BB70["Block 70\n0x6c6b04\n0x6c6b23"]
    BB71["Block 71\n0x6c6b24\n0x6c6b6b"]
    BB72["Block 72\n0x6c6b6c\n0x6c6b77"]
    BB73["Block 73\n0x6c6b78\n0x6c6b7b"]
    BB74["Block 74\n0x6c6b7c\n0x6c6b83"]
    BB75["Block 75\n0x6c6b84\n0x6c6b8f"]
    BB76["Block 76\n0x6c6b90\n0x6c6baf"]
    BB77["Block 77\n0x6c6bb0\n0x6c6bdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB29
    BB4 -->|"UNCONDITIONAL JUMP"| BB26
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB5
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB67
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB32
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB67
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB67
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB66
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB66
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB66
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB66
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB66
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB50
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB77
    BB72 -->|"CONDITIONAL JUMP"| BB69
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c623c | 0x6c62f3 | 46 |
| 1 | 0x6c62f4 | 0x6c6357 | 25 |
| 2 | 0x6c6358 | 0x6c636b | 5 |
| 3 | 0x6c636c | 0x6c636f | 1 |
| 4 | 0x6c6370 | 0x6c639f | 12 |
| 5 | 0x6c63a0 | 0x6c63ab | 3 |
| 6 | 0x6c63ac | 0x6c63b7 | 3 |
| 7 | 0x6c63b8 | 0x6c63c3 | 3 |
| 8 | 0x6c63c4 | 0x6c63cf | 3 |
| 9 | 0x6c63d0 | 0x6c63df | 4 |
| 10 | 0x6c63e0 | 0x6c63eb | 3 |
| 11 | 0x6c63ec | 0x6c63f7 | 3 |
| 12 | 0x6c63f8 | 0x6c6407 | 4 |
| 13 | 0x6c6408 | 0x6c6433 | 11 |
| 14 | 0x6c6434 | 0x6c643f | 3 |
| 15 | 0x6c6440 | 0x6c6453 | 5 |
| 16 | 0x6c6454 | 0x6c645b | 2 |
| 17 | 0x6c645c | 0x6c64a3 | 18 |
| 18 | 0x6c64a4 | 0x6c64f7 | 21 |
| 19 | 0x6c64f8 | 0x6c6517 | 8 |
| 20 | 0x6c6518 | 0x6c653b | 9 |
| 21 | 0x6c653c | 0x6c654f | 5 |
| 22 | 0x6c6550 | 0x6c655f | 4 |
| 23 | 0x6c6560 | 0x6c656f | 4 |
| 24 | 0x6c6570 | 0x6c65eb | 31 |
| 25 | 0x6c65ec | 0x6c65ef | 1 |
| 26 | 0x6c65f0 | 0x6c65f3 | 1 |
| 27 | 0x6c65f4 | 0x6c6603 | 4 |
| 28 | 0x6c6604 | 0x6c660b | 2 |
| 29 | 0x6c660c | 0x6c661f | 5 |
| 30 | 0x6c6620 | 0x6c6637 | 6 |
| 31 | 0x6c6638 | 0x6c665b | 9 |
| 32 | 0x6c665c | 0x6c6667 | 3 |
| 33 | 0x6c6668 | 0x6c6673 | 3 |
| 34 | 0x6c6674 | 0x6c667f | 3 |
| 35 | 0x6c6680 | 0x6c668b | 3 |
| 36 | 0x6c668c | 0x6c6693 | 2 |
| 37 | 0x6c6694 | 0x6c66e3 | 20 |
| 38 | 0x6c66e4 | 0x6c6707 | 9 |
| 39 | 0x6c6708 | 0x6c6743 | 15 |
| 40 | 0x6c6744 | 0x6c6777 | 13 |
| 41 | 0x6c6778 | 0x6c67ab | 13 |
| 42 | 0x6c67ac | 0x6c67bb | 4 |
| 43 | 0x6c67bc | 0x6c67c7 | 3 |
| 44 | 0x6c67c8 | 0x6c67d3 | 3 |
| 45 | 0x6c67d4 | 0x6c684f | 31 |
| 46 | 0x6c6850 | 0x6c685f | 4 |
| 47 | 0x6c6860 | 0x6c6867 | 2 |
| 48 | 0x6c6868 | 0x6c687f | 6 |
| 49 | 0x6c6880 | 0x6c68ab | 11 |
| 50 | 0x6c68ac | 0x6c68b7 | 3 |
| 51 | 0x6c68b8 | 0x6c68c3 | 3 |
| 52 | 0x6c68c4 | 0x6c68ff | 15 |
| 53 | 0x6c6900 | 0x6c690b | 3 |
| 54 | 0x6c690c | 0x6c6917 | 3 |
| 55 | 0x6c6918 | 0x6c6923 | 3 |
| 56 | 0x6c6924 | 0x6c692f | 3 |
| 57 | 0x6c6930 | 0x6c695f | 12 |
| 58 | 0x6c6960 | 0x6c6987 | 10 |
| 59 | 0x6c6988 | 0x6c69b3 | 11 |
| 60 | 0x6c69b4 | 0x6c69db | 10 |
| 61 | 0x6c69dc | 0x6c6a07 | 11 |
| 62 | 0x6c6a08 | 0x6c6a1b | 5 |
| 63 | 0x6c6a1c | 0x6c6a27 | 3 |
| 64 | 0x6c6a28 | 0x6c6a33 | 3 |
| 65 | 0x6c6a34 | 0x6c6abf | 35 |
| 66 | 0x6c6ac0 | 0x6c6acf | 4 |
| 67 | 0x6c6ad0 | 0x6c6ae3 | 5 |
| 68 | 0x6c6ae4 | 0x6c6aff | 7 |
| 69 | 0x6c6b00 | 0x6c6b03 | 1 |
| 70 | 0x6c6b04 | 0x6c6b23 | 8 |
| 71 | 0x6c6b24 | 0x6c6b6b | 18 |
| 72 | 0x6c6b6c | 0x6c6b77 | 3 |
| 73 | 0x6c6b78 | 0x6c6b7b | 1 |
| 74 | 0x6c6b7c | 0x6c6b83 | 2 |
| 75 | 0x6c6b84 | 0x6c6b8f | 3 |
| 76 | 0x6c6b90 | 0x6c6baf | 8 |
| 77 | 0x6c6bb0 | 0x6c6bdf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 42 | 43 |
| 42 | 44 |
| 48 | 49 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 59 | 60 |
| 60 | 61 |
| 62 | 63 |
| 63 | 64 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 92 | 93 |
| 94 | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTapX | float |
| parameter | bDebug | bool |
| parameter | fTapY | float |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b5a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a3a0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32e290, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x6c470c, 8) |
| call_arg | callee: (ram, 0x320940, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x320940, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleTapToTarget["HandleTapToTarget"]
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> HandleTapToTarget
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleTapToTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleTapToTarget -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleTapToTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleTapToTarget -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleTapToTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleTapToTarget -->|"call"| GetWeaponInfo_callee
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    HandleTapToTarget -->|"call"| GetHeadAndFootPositions_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    HandleTapToTarget -->|"call"| CalcScreenCoors_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    HandleTapToTarget -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    CanBeTargetted_callee["CanBeTargetted"]
    HandleTapToTarget -->|"call"| CanBeTargetted_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleTapToTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleTapToTarget -->|"call"| GetWeaponInfo_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    HandleTapToTarget -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    GetGasTankPosition_callee["GetGasTankPosition"]
    HandleTapToTarget -->|"call"| GetGasTankPosition_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    HandleTapToTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    HandleTapToTarget -->|"call"| GetWeaponInfo_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    HandleTapToTarget -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    None_callee[""]
    HandleTapToTarget -->|"call"| None_callee
    FindSprayableBuilding_callee["FindSprayableBuilding"]
    HandleTapToTarget -->|"call"| FindSprayableBuilding_callee
    SetTappedGasTankVehicle_callee["SetTappedGasTankVehicle"]
    HandleTapToTarget -->|"call"| SetTappedGasTankVehicle_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    HandleTapToTarget -->|"call"| SetWeaponLockOnTarget_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleTapToTarget -->|"call"| ReportFrontendAudioEvent_callee
    SetTappedGasTankVehicle_callee["SetTappedGasTankVehicle"]
    HandleTapToTarget -->|"call"| SetTappedGasTankVehicle_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    HandleTapToTarget -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    HandleTapToTarget -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    HandleTapToTarget -->|"call"| ClearCrossHair_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTapToTarget` | `CPlayerPed` | `0x31aeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c629c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c62a8` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c62d8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c62e4` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c6418` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6424` | No | Yes | GetWeaponInfo |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` | `0x6c64c4` | No | Yes | GetHeadAndFootPositions |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c64f0` | No | Yes | CalcScreenCoors |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c6510` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c65d0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c65d4` | No | No |  |
| `CanBeTargetted` | `CObject` | `0x32a3a0` | `0x6c6674` | No | Yes | CanBeTargetted |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c66c8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c66d4` | No | Yes | GetWeaponInfo |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c6770` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c6828` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c682c` | No | No |  |
| `GetGasTankPosition` | `CVehicle` | `0x32e290` | `0x6c68c8` | No | Yes | GetGasTankPosition |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c6944` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6950` | No | Yes | GetWeaponInfo |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c69d4` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c6a88` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c6a9c` | No | No |  |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` | `0x6c6ae8` | No | No |  |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x320940` | `0x6c6b14` | No | Yes | SetTappedGasTankVehicle |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c6b38` | No | Yes | SetWeaponLockOnTarget |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x6c6b50` | No | Yes | ReportFrontendAudioEvent |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x320940` | `0x6c6b80` | No | Yes | SetTappedGasTankVehicle |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c6b98` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c6ba4` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c6bac` | No | Yes | ClearCrossHair |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e808` | — | — | DATA | No | Yes |
| `0x31aebc` | CPlayerPed::HandleTapToTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e128` | — | — | INDIRECTION | No | Yes |
| `0x8e7c30` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
