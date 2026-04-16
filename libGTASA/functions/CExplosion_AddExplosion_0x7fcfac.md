# Function: `AddExplosion`

> **Qualified Name:** `CExplosion::AddExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fcfac` |
| **Signature** | `bool AddExplosion(CEntity * pExplodingEntity, CEntity * pEntExplosionOwner, eExplosionType ExplosionType, CVector vecExplosionPosition, uint32 ActivationDelay, bool8 bMakeSound, float fCamShake, bool8 noDamage)` |
| **Return Type** | `bool` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 823 |
| **Body Range** | `0x7fcfac` .. `0x7fdc87` |

## Function Metadata

**Comment:**

Explosion.cpp:217
DWARF DIE: 12fe253
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fcfac
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: bool AddExplosion(CEntity * pExplodingEntity, CEntity * pEntExplosionOwner, eExplosionType ExplosionType, CVector vecExplosionPosition, uint32 ActivationDelay, bool8 bMakeSound, float fCamShake, bool8 noDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: AddAudioEvent @ 0x3259d0 | CAEExplosionAudioEntity
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: StartFire @ 0x324160 | CFireManager
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: TriggerExplosion @ 0x32d330 | CWorld
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake_Distance @ 0x32d880 | CPad
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: bool | bool
 * TYPE: bool[4] | bool[4
 * TYPE: long | long
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char | char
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
 * TYPE: eExplosionType | eExplosionType
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: ulong | ulong
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Explosion.cpp:217
   DWARF DIE: 12fe253
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CExplosion::AddExplosion
               (CEntity *pExplodingEntity,CEntity *pEntExplosionOwner,eExplosionType ExplosionType,
               CVector vecExplosionPosition,uint32 ActivationDelay,bool8 bMakeSound,float fCamShake,
               bool8 noDamage)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  uint32 uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  CPlayerPed *pCVar9;
  FxSystem_c *this;
  CPad *pCVar10;
  char *bpName;
  RwV3d *pRVar11;
  RwMatrix *pRVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  CMatrix *pCVar16;
  CVector *vPosition;
  CEntity *pCVar17;
  CEntity **ppCVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  CVector vecLocation;
  RwV3d local_d8;
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  float local_b8;
  bool local_b4 [4];
  RwV3d local_b0;
  
                    /* Unresolved local var: bool bExplosionFumbled@[???]
                       Unresolved local var: CRGBA dummyColor@[???]
                       Unresolved local var: CRGBA explosionColor@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: float WaterZ@[???]
                       Unresolved local var: int32 I@[???]
                       Unresolved local var: CExplosion * pExplosion@[???] */
  local_b0.z = vecExplosionPosition.super_RwV3d.z;
  local_b0.y = vecExplosionPosition.super_RwV3d.y;
  local_b0.x = vecExplosionPosition.super_RwV3d.x;
  CRGBA::CRGBA(aCStack_c0,'\0','\0','\0','\0');
  CRGBA::CRGBA(aCStack_c8,0xa0,0xa0,0xa0,0xff);
  pCVar9 = FindPlayerPed(-1);
  if (pCVar9 == (CPlayerPed *)pEntExplosionOwner) {
    uVar13 = (ulong)CWorld::PlayerInFocus;
    fVar19 = CWorld::Players[uVar13].CurrentChaseValue;
    CWorld::Players[uVar13].HavocCaused = CWorld::Players[uVar13].HavocCaused + 5;
    CWorld::Players[uVar13].CurrentChaseValue = fVar19 + 7.0;
  }
  lVar14 = 0;
  lVar4 = 0;
  do {
    lVar15 = lVar4;
    if (0xf < lVar14) break;
    lVar14 = lVar14 + 1;
    lVar4 = lVar15 + 0x88;
  } while (*(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar15) != '\0');
  if ((int)(lVar15 + 0x88) == 0x908) {
    return false;
  }
  *(eExplosionType *)
   ((long)&((CExplosion *)(gaExplosion[0].m_fuelDir + -6))->m_eExplosionType + lVar15) =
       ExplosionType;
  *(undefined8 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = 0;
  *(ulong *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x44) = CONCAT44(local_b0.y,local_b0.x);
  *(RwReal *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar15) = local_b0.z;
  *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = 0x3f800000;
  *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x1c) = 0x3f800000;
  ppCVar18 = (CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar15);
  if (*ppCVar18 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar18,ppCVar18);
  }
  *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar15) = pEntExplosionOwner;
  if (pEntExplosionOwner != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntExplosionOwner,ppCVar18);
  }
  ppCVar18 = (CEntity **)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x28);
  if (*ppCVar18 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar18,ppCVar18);
  }
  *(CEntity **)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x28) = pExplodingEntity;
  if (pExplodingEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pExplodingEntity,ppCVar18);
  }
  *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar15) = '\x01';
  *(undefined1 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x17) = 1;
  *(bool8 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x16) = bMakeSound;
  *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -4) = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.x + lVar15) =
       (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.y + lVar15) =
       (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  *(float *)((long)&gaExplosion[0].m_fuelDir[0].super_RwV3d.z + lVar15) =
       (float)iVar6 * 4.656613e-10 * 0.8 + 0.2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar15) =
       (float)iVar6 * 4.656613e-10 * 1.5 + 0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar6 = rand();
  *(float *)((long)gaExplosion[0].m_fuelSpeed + lVar15) = (float)iVar6 * 4.656613e-10 * 10.0 + 20.0;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
  uVar7 = rand();
  fVar22 = 0.0;
  fVar19 = 0.0;
  lVar14 = lVar15 + 0xe28ce4;
  if ((uVar7 & 1) != 0) {
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.x + lVar15) =
         (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.y + lVar15) =
         (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[1].super_RwV3d.z + lVar15) =
         (float)iVar6 * 4.656613e-10 * 0.8 + 0.2;
    iVar6 = rand();
    *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar15 + 4) =
         (float)iVar6 * 4.656613e-10 * 1.5 + 0.5;
    iVar6 = rand();
    fVar19 = (float)iVar6 * 4.656613e-10 * 10.0 + 20.0;
    lVar14 = lVar15 + 0xe28cf0;
  }
  *(float *)(lVar14 + 4) = fVar19;
  uVar7 = rand();
  lVar14 = lVar15 + 0xe28ce4;
  if ((uVar7 & 1) != 0) {
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.x + lVar15) =
         (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.y + lVar15) =
         (float)iVar6 * 4.656613e-10 * 2.0 + -1.0;
    iVar6 = rand();
    *(float *)((long)&gaExplosion[0].m_fuelDir[2].super_RwV3d.z + lVar15) =
         (float)iVar6 * 4.656613e-10 * 0.8 + 0.2;
    iVar6 = rand();
    *(float *)((long)gaExplosion[0].m_fuelOffsetDist + lVar15 + 8) =
         (float)iVar6 * 4.656613e-10 * 1.5 + 0.5;
    iVar6 = rand();
    fVar22 = (float)iVar6 * 4.656613e-10 * 10.0 + 20.0;
    lVar14 = lVar15 + 0xe28cf0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(float *)(lVar14 + 8) = fVar22;
  uVar3 = CTimer::m_snTimeInMilliseconds;
  iVar6 = 0;
  if (ActivationDelay != 0) {
    iVar6 = CTimer::m_snTimeInMilliseconds + ActivationDelay;
  }
  *(int *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x10) = iVar6;
  if (EXP_TYPE_TINY < ExplosionType) goto LAB_007fd7bc;
  vPosition = (CVector *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x44);
  switch(ExplosionType) {
  case EXP_TYPE_GRENADE:
    uVar20 = 0x43960000;
    uVar21 = 0x41100000;
    break;
  case EXP_TYPE_MOLOTOV:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float TempZ@[???] */
    uVar21 = 0x40c00000;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar21;
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = 0;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 3000);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    fVar19 = CWorld::FindGroundZFor3DCoord
                       (local_b0.x,local_b0.y,local_b0.z + 3.0,local_b4,(CEntity **)0x0);
    if (local_b4[0] != false) {
      local_b0.z = fVar19;
    }
    bVar5 = CWaterLevel::GetWaterLevelNoWaves
                      (local_b0.x,local_b0.y,local_b0.z,&local_b8,(float *)0x0,(float *)0x0);
    if ((!bVar5) || (local_b8 <= local_b0.z)) {
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
      if (pExplodingEntity == (CEntity *)0x0) {
        pRVar11 = &local_b0;
        pRVar12 = (RwMatrix *)0x0;
      }
      else {
                    /* Begin: lexical_block_6_0_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
        if (pExplodingEntity->m_pRwObject == (RwObject *)0x0) goto LAB_007fd928;
                    /* Begin: lexical_block_6_0_0_1 - Disjoint
                       Unresolved local var: CVector fxOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar16 = (pExplodingEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = &(pExplodingEntity->super_CPlaceable).m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar16->tx;
        }
        local_d8.z = local_b0.z - (pCVar1->m_translate).super_RwV3d.z;
        local_d8.y = local_b0.y - (pCVar1->m_translate).super_RwV3d.y;
        local_d8.x = local_b0.x - (pCVar1->m_translate).super_RwV3d.x;
        pRVar12 = (RwMatrix *)((long)pExplodingEntity->m_pRwObject->parent + 0x20);
        pRVar11 = &local_d8;
      }
      this = FxManager_c::CreateFxSystem(&g_fxMan,"explosion_molotov",pRVar11,pRVar12,'\0');
      if (this == (FxSystem_c *)0x0) goto LAB_007fd7bc;
      if (*(char *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x16) != '\0') {
        fVar19 = -36.0;
        goto LAB_007fd7ac;
      }
      goto LAB_007fd7b4;
    }
    bVar5 = true;
    goto joined_r0x007fd6c8;
  default:
    uVar21 = 0x43960000;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    uVar20 = 0x41200000;
    if (noDamage != '\0') {
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar20;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x2ee);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    if (ExplosionType == EXP_TYPE_ROCKET_WEAK) {
      *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = 0x43480000;
      *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x1c) = 0x3e4ccccd;
    }
    goto joined_r0x007fd3b8;
  case EXP_TYPE_CAR:
  case EXP_TYPE_CAR_QUICK:
    uVar21 = 0x41100000;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar21;
    uVar21 = 0x43960000;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x109a);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x14) = (float)(int)uVar3;
    pCVar17 = *(CEntity **)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x28);
    if (pCVar17 != (CEntity *)0x0) {
      CCrime::ReportCrime(CRIME_CAUSE_EXPLOSION,pCVar17,(CPed *)0x0);
      lVar14 = *(long *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x28);
      if (lVar14 != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector engineOffset@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        local_d8.z = *(float *)((long)CModelInfo::ms_modelInfoPtrs[*(short *)(lVar14 + 0x32)][2].
                                      _vptr_CBaseModelInfo + 0x5c);
        local_d8._0_8_ =
             *(undefined8 *)
              ((long)CModelInfo::ms_modelInfoPtrs[*(short *)(lVar14 + 0x32)][2]._vptr_CBaseModelInfo
              + 0x54);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
        if (pExplodingEntity->m_pRwObject != (RwObject *)0x0) {
          pRVar12 = (RwMatrix *)((long)pExplodingEntity->m_pRwObject->parent + 0x20);
          bpName = "explosion_medium";
          pRVar11 = &local_d8;
          goto LAB_007fd784;
        }
      }
    }
    goto LAB_007fd7bc;
  case EXP_TYPE_BOAT:
  case EXP_TYPE_HELI:
    uVar21 = 0x44160000;
    uVar20 = 0x41c80000;
                    /* Begin: lexical_block_5
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    if (noDamage != '\0') {
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar20;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 3000);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x14) = (float)(int)uVar3;
    if (pExplodingEntity != (CEntity *)0x0) goto LAB_007fd51c;
LAB_007fd714:
    bpName = "explosion_large";
    goto LAB_007fd77c;
  case EXP_TYPE_MINE:
    uVar20 = 0x43160000;
    uVar21 = 0x41200000;
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector Temp@[???] */
    if (noDamage != '\0') {
      uVar21 = 0;
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar21;
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar20;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x2ee);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    CWorld::FindGroundZFor3DCoord
              (local_b0.x,local_b0.y,local_b0.z + 4.0,(bool *)0x0,(CEntity **)0x0);
    cVar2 = *(char *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x16);
    goto joined_r0x007fd6a8;
  case EXP_TYPE_OBJECT:
    uVar21 = 0x43160000;
    uVar20 = 0x41200000;
    if (noDamage != '\0') {
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar20;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x2ee);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    cVar2 = *(char *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x16);
joined_r0x007fd6a8:
    if (cVar2 == '\0') goto LAB_007fd7bc;
    CAEExplosionAudioEntity::AddAudioEvent(&m_ExplosionAudioEntity,0x81,vPosition,0.0);
    bVar5 = false;
    goto joined_r0x007fd6c8;
  case EXP_TYPE_TANK_GRENADE:
    uVar21 = 0x43160000;
                    /* Begin: lexical_block_8
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    uVar20 = 0x41200000;
    if (noDamage != '\0') {
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar20;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x2ee);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    if (pExplodingEntity == (CEntity *)0x0) goto LAB_007fd714;
LAB_007fd51c:
                    /* Begin: lexical_block_5_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    if (pExplodingEntity->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_5_0_1 - Disjoint
                       Unresolved local var: CVector fxOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pExplodingEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pExplodingEntity->super_CPlaceable).m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar16->tx;
      }
      local_d8.z = local_b0.z - (pCVar1->m_translate).super_RwV3d.z;
      local_d8.y = local_b0.y - (pCVar1->m_translate).super_RwV3d.y;
      local_d8.x = local_b0.x - (pCVar1->m_translate).super_RwV3d.x;
      pRVar12 = (RwMatrix *)((long)pExplodingEntity->m_pRwObject->parent + 0x20);
      bpName = "explosion_large";
      pRVar11 = &local_d8;
      goto LAB_007fd784;
    }
    goto LAB_007fd928;
  case EXP_TYPE_SMALL:
    uVar20 = 0x42b40000;
    uVar21 = 0x40400000;
    break;
  case EXP_TYPE_TINY:
    uVar21 = 0x42b40000;
    uVar20 = 0x40400000;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
    if (noDamage != '\0') {
      uVar20 = 0;
    }
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar20;
    if (noDamage != '\0') {
      uVar21 = 0;
    }
    *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar21;
    *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
         (float)(ActivationDelay + uVar3 + 0x2ee);
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
    if (pExplodingEntity == (CEntity *)0x0) {
      bpName = "explosion_tiny";
      goto LAB_007fd77c;
    }
                    /* Begin: lexical_block_9_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    if (pExplodingEntity->m_pRwObject == (RwObject *)0x0) goto LAB_007fd928;
                    /* Begin: lexical_block_9_0_1 - Disjoint
                       Unresolved local var: CVector fxOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pExplodingEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &(pExplodingEntity->super_CPlaceable).m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar16->tx;
    }
    local_d8.z = local_b0.z - (pCVar1->m_translate).super_RwV3d.z;
    local_d8.y = local_b0.y - (pCVar1->m_translate).super_RwV3d.y;
    local_d8.x = local_b0.x - (pCVar1->m_translate).super_RwV3d.x;
    pRVar12 = (RwMatrix *)((long)pExplodingEntity->m_pRwObject->parent + 0x20);
    bpName = "explosion_tiny";
    pRVar11 = &local_d8;
    goto LAB_007fd784;
  }
  if (noDamage != '\0') {
    uVar21 = 0;
  }
  *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38) = uVar21;
  if (noDamage != '\0') {
    uVar20 = 0;
  }
  *(undefined4 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15) = uVar20;
  *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x20) =
       (float)(ActivationDelay + uVar3 + 0x2ee);
  *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x34) = 0x3f000000;
joined_r0x007fd3b8:
  if (pExplodingEntity == (CEntity *)0x0) {
    bpName = "explosion_small";
LAB_007fd77c:
    pRVar11 = &local_b0;
    pRVar12 = (RwMatrix *)0x0;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    if (pExplodingEntity->m_pRwObject == (RwObject *)0x0) {
LAB_007fd928:
      CInterestingEvents::Add(&g_InterestingEvents,EExplosion,pExplodingEntity);
      goto LAB_007fd93c;
    }
                    /* Begin: lexical_block_3_0_1 - Disjoint
                       Unresolved local var: CVector fxOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pExplodingEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &(pExplodingEntity->super_CPlaceable).m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar16->tx;
    }
    local_d8.z = local_b0.z - (pCVar1->m_translate).super_RwV3d.z;
    local_d8.y = local_b0.y - (pCVar1->m_translate).super_RwV3d.y;
    local_d8.x = local_b0.x - (pCVar1->m_translate).super_RwV3d.x;
    pRVar12 = (RwMatrix *)((long)pExplodingEntity->m_pRwObject->parent + 0x20);
    bpName = "explosion_small";
    pRVar11 = &local_d8;
  }
LAB_007fd784:
  this = FxManager_c::CreateFxSystem(&g_fxMan,bpName,pRVar11,pRVar12,'\0');
  if (this != (FxSystem_c *)0x0) {
    if (*(char *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x16) != '\0') {
      fVar19 = 0.0;
LAB_007fd7ac:
      CAEExplosionAudioEntity::AddAudioEvent(&m_ExplosionAudioEntity,0x81,vPosition,fVar19);
    }
LAB_007fd7b4:
    FxSystem_c::PlayAndKill(this);
  }
LAB_007fd7bc:
  bVar5 = false;
joined_r0x007fd6c8:
  if (pExplodingEntity != (CEntity *)0x0) {
    CInterestingEvents::Add(&g_InterestingEvents,EExplosion,pExplodingEntity);
  }
  if (bVar5) {
    *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar15) = '\0';
    return false;
  }
LAB_007fd93c:
                    /* Begin: lexical_block_10
                       Unresolved local var: Int32 NumFiresToBeCreated@[???] */
  uVar7 = ExplosionType - EXP_TYPE_MOLOTOV;
  if ((uVar7 < 9) && ((0x107U >> (ulong)(uVar7 & 0x1f) & 1) != 0)) {
    iVar6 = *(int *)(&DAT_00865010 + (long)(int)uVar7 * 4);
                    /* Begin: inline int32 GetRandomNumber(void) */
    iVar8 = rand();
    uVar7 = iVar8 + iVar6 & 3;
    if (uVar7 != 0) {
                    /* Begin: lexical_block_10_1
                       Unresolved local var: int32 i@[???] */
      iVar6 = 0;
      do {
                    /* Begin: lexical_block_10_1_0
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: float dist@[???] */
        fVar19 = *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x44);
        fVar22 = *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x40);
        fVar23 = *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar15);
        if (iVar6 != 0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          fVar19 = fVar19 + (float)iVar8 * 4.656613e-10 * 8.0 + -4.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          fVar22 = fVar22 + (float)iVar8 * 4.656613e-10 * 8.0 + -4.0;
        }
        fVar23 = CWorld::FindGroundZFor3DCoord(fVar19,fVar22,fVar23 + 3.0,local_b4,(CEntity **)0x0);
                    /* Begin: inline float Abs(float f) */
        if ((local_b4[0] != false) &&
           (ABS(fVar23 - *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar15)) < 10.0)) {
          pCVar17 = *(CEntity **)((long)(gaExplosion[0].m_fuelDir + -4) + lVar15);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          vecLocation.super_RwV3d.y = fVar22;
          vecLocation.super_RwV3d.x = fVar19;
          vecLocation.super_RwV3d.z = fVar23;
          CFireManager::StartFire
                    (&gFireManager,vecLocation,0.8,iVar6 != 0,pCVar17,
                     (int)(((float)iVar8 * 4.656613e-10 * 0.40000004 + 0.8) * 7000.0),'\x03','\x01')
          ;
        }
        iVar6 = iVar6 + -1;
      } while (-uVar7 != iVar6);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline int32 GetPedType(CPed * this) */
      if (((pEntExplosionOwner != (CEntity *)0x0) && (((byte)pEntExplosionOwner->m_info & 7) == 3))
         && (*(int *)&pEntExplosionOwner[0x13].super_CPlaceable._vptr_CPlaceable == 0)) {
        CStats::IncrementStat(0xd8,1.0);
      }
    }
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector TempCoors@[???] */
  local_d8.y = local_b0.y;
  local_d8.x = local_b0.x;
  local_d8.z = local_b0.z + 5.0;
  CShadows::AddPermanentShadow
            ('\x01',gpShadowHeliTex,(CVector *)&local_d8,8.0,0.0,0.0,-8.0,200,'\0','\0','\0',10.0,
             30000,1.0);
  fVar19 = *(float *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar15);
  if ((fVar19 != 0.0) && (*(int *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x10) == 0)) {
    CWorld::TriggerExplosion
              ((CVector *)&local_b0,*(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x38),
               fVar19,pExplodingEntity,pEntExplosionOwner,
               (bool)(ExplosionType - EXP_TYPE_ROCKET < 9 &
                     (byte)(0x1c9 >> (ulong)(ExplosionType - EXP_TYPE_ROCKET & 0x1f))),
               *(float *)((long)gaExplosion[0].m_fuelDir + lVar15 + -0x1c));
  }
  if (ExplosionType == EXP_TYPE_MOLOTOV) {
    fVar19 = 0.2;
    if (fCamShake != -1.0) {
      fVar19 = fCamShake;
    }
    CCamera::CamShake(&TheCamera,fVar19,local_b0.x,local_b0.y,local_b0.z);
  }
  else {
    fVar19 = 0.6;
    if (fCamShake != -1.0) {
      fVar19 = fCamShake;
    }
    CCamera::CamShake(&TheCamera,fVar19,local_b0.x,local_b0.y,local_b0.z);
    pCVar10 = CPad::GetPad(0);
    CPad::StartShake_Distance(pCVar10,300,0x80,local_b0.x,local_b0.y,local_b0.z);
    bVar5 = CGameLogic::IsCoopGameGoingOn();
    if (bVar5) {
      pCVar10 = CPad::GetPad(1);
      CPad::StartShake_Distance(pCVar10,300,0x80,local_b0.x,local_b0.y,local_b0.z);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fcfac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7fcfac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7fcfac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fcff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fd014` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 5 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7fd014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7fd014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fd014` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fd014` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7fd018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fd02c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xa0, 1), (const, 0...` | Direct function call |
| 17 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fd02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fd02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fd02c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fd02c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7fd034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7fd034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fd034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fd034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fd034` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7fd038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10001dad, 8)` | Integer equality comparison (==) |
| 39 | `0x7fd038` | **CAST** | `(unique, 0x10001dad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x7fd03c` | **CBRANCH** | `` | `(ram, 0x7fd07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7fd054` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7fd064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7fd064` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fd064` | **PTRADD** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7fd064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f0c, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7fd068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7fd068` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fd068` | **PTRADD** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000474, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7fd068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1c, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fd06c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 51 | `0x7fd070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| 52 | `0x7fd074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 53 | `0x7fd074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7fd074` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7fd074` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7fd074` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fd074` | **PTRADD** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000464, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7fd074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2c, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7fd078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x7fd078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7fd078` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7fd078` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fd078` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fd078` | **PTRADD** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7fd078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3c, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fd07c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7fd07c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7fd07c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7fd080` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x7fd084` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x7fd088` | **COPY** | `(unique, 0x10001d69, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 72 | `0x7fd08c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7fd08c` | **MULTIEQUAL** | `(unique, 0x10001d79, 8)` | `(unique, 0x10001d69, 8), (unique, 0x10001d71, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7fd08c` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10001d79, 8)` | Direct copy/assignment of a value |
| 75 | `0x7fd090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 76 | `0x7fd094` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 77 | `0x7fd094` | **CBRANCH** | `` | `(ram, 0x7fd0ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7fd09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x7fd09c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fd09c` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x1000079c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7fd09c` | **PTRADD** | `(unique, 0x10001771, 8)` | `(unique, 0x10000f54, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7fd09c` | **INT_ADD** | `(unique, 0x10001dbd, 8)` | `(unique, 0x10001db5, 8), (register, 0x4048, 8)` | Integer addition |
| 83 | `0x7fd09c` | **CAST** | `(unique, 0x10001db5, 8)` | `(unique, 0x10001771, 8)` | Type cast without changing bit representation |
| 84 | `0x7fd09c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dbd, 8)` | Type cast without changing bit representation |
| 85 | `0x7fd0a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x7fd0a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x7fd0a8` | **CBRANCH** | `` | `(ram, 0x7fd08c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7fd0a8` | **COPY** | `(unique, 0x10001d71, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x7fd0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (const, 0x908, 4)` | Integer equality comparison (==) |
| 90 | `0x7fd0ac` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x7fd0b0` | **CBRANCH** | `` | `(ram, 0x7fd0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7fd0c0` | **PIECE** | `(unique, 0x10000390, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 93 | `0x7fd0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 94 | `0x7fd0cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7fd0cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7fd0cc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7fd0cc` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7fd0cc` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x100004b4, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7fd0cc` | **PTRADD** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10000a4c, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7fd0cc` | **PTRSUB** | `(unique, 0x10001791, 8)` | `(unique, 0x10001789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7fd0cc` | **INT_ADD** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001dcd, 8), (register, 0x4048, 8)` | Integer addition |
| 102 | `0x7fd0cc` | **CAST** | `(unique, 0x10001789, 8)` | `(unique, 0x10001dc5, 8)` | Type cast without changing bit representation |
| 103 | `0x7fd0cc` | **CAST** | `(unique, 0x10001dcd, 8)` | `(unique, 0x10001791, 8)` | Type cast without changing bit representation |
| 104 | `0x7fd0cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001dd5, 8)` | Type cast without changing bit representation |
| 105 | `0x7fd0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x7fd0d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7fd0d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7fd0d0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7fd0d0` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7fd0d0` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x1000086c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7fd0d0` | **PTRADD** | `(unique, 0x100017a1, 8)` | `(unique, 0x10000f6c, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7fd0d0` | **INT_ADD** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001ddd, 8), (register, 0x4048, 8)` | Integer addition |
| 113 | `0x7fd0d0` | **CAST** | `(unique, 0x10001ddd, 8)` | `(unique, 0x100017a1, 8)` | Type cast without changing bit representation |
| 114 | `0x7fd0d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001de5, 8)` | Type cast without changing bit representation |
| 115 | `0x7fd0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000390, 8)` | Store value to memory address |
| 116 | `0x7fd0d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7fd0d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7fd0d4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7fd0d4` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7fd0d4` | **INT_ADD** | `(unique, 0x10000f7c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 121 | `0x7fd0d4` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x100004bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7fd0d4` | **INT_ADD** | `(unique, 0x10001df5, 8)` | `(unique, 0x10001ded, 8), (unique, 0x10000f7c, 8)` | Integer addition |
| 123 | `0x7fd0d4` | **CAST** | `(unique, 0x10001ded, 8)` | `(unique, 0x10000f84, 8)` | Type cast without changing bit representation |
| 124 | `0x7fd0d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001df5, 8)` | Type cast without changing bit representation |
| 125 | `0x7fd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 126 | `0x7fd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 127 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7fd0d8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7fd0d8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7fd0d8` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7fd0d8` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x100004fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7fd0d8` | **INT_ADD** | `(unique, 0x10000fac, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 137 | `0x7fd0d8` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x1000052c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7fd0d8` | **INT_ADD** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001e0d, 8), (unique, 0x10000fac, 8)` | Integer addition |
| 139 | `0x7fd0d8` | **PTRADD** | `(unique, 0x100017b9, 8)` | `(unique, 0x10000f9c, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7fd0d8` | **INT_ADD** | `(unique, 0x10001e05, 8)` | `(unique, 0x10001dfd, 8), (register, 0x4048, 8)` | Integer addition |
| 141 | `0x7fd0d8` | **CAST** | `(unique, 0x10001dfd, 8)` | `(unique, 0x100017b9, 8)` | Type cast without changing bit representation |
| 142 | `0x7fd0d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e05, 8)` | Type cast without changing bit representation |
| 143 | `0x7fd0d8` | **CAST** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10000fb4, 8)` | Type cast without changing bit representation |
| 144 | `0x7fd0d8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001e15, 8)` | Type cast without changing bit representation |
| 145 | `0x7fd0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 146 | `0x7fd0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7fd0dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7fd0dc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7fd0dc` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7fd0dc` | **INT_ADD** | `(unique, 0x10000fc4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 151 | `0x7fd0dc` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x1000076c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7fd0dc` | **INT_ADD** | `(unique, 0x10001e25, 8)` | `(unique, 0x10001e1d, 8), (unique, 0x10000fc4, 8)` | Integer addition |
| 153 | `0x7fd0dc` | **CAST** | `(unique, 0x10001e1d, 8)` | `(unique, 0x10000fcc, 8)` | Type cast without changing bit representation |
| 154 | `0x7fd0dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e25, 8)` | Type cast without changing bit representation |
| 155 | `0x7fd0e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 156 | `0x7fd0e4` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7fd0e4` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x1000066c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7fd0e4` | **PTRADD** | `(unique, 0x100017d1, 8)` | `(unique, 0x10000fe4, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7fd0e4` | **INT_ADD** | `(unique, 0x10001e35, 8)` | `(unique, 0x10001e2d, 8), (register, 0x4048, 8)` | Integer addition |
| 160 | `0x7fd0e4` | **CAST** | `(unique, 0x10001e2d, 8)` | `(unique, 0x100017d1, 8)` | Type cast without changing bit representation |
| 161 | `0x7fd0e4` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001e35, 8)` | Type cast without changing bit representation |
| 162 | `0x7fd0e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x7fd0e8` | **CBRANCH** | `` | `(ram, 0x7fd0f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7fd0f0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c8, 8)` | Direct function call |
| 165 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7fd0f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7fd0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7fd0f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7fd0f0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7fd0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 176 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7fd0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7fd0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7fd0f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7fd0f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7fd0f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7fd0f4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7fd0f4` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7fd0f4` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7fd0f4` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x1000067c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7fd0f4` | **PTRADD** | `(unique, 0x100017e9, 8)` | `(unique, 0x10000ffc, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7fd0f4` | **INT_ADD** | `(unique, 0x10001e45, 8)` | `(unique, 0x10001e3d, 8), (register, 0x4048, 8)` | Integer addition |
| 193 | `0x7fd0f4` | **CAST** | `(unique, 0x10001e3d, 8)` | `(unique, 0x100017e9, 8)` | Type cast without changing bit representation |
| 194 | `0x7fd0f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e45, 8)` | Type cast without changing bit representation |
| 195 | `0x7fd0f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x7fd0f8` | **CBRANCH** | `` | `(ram, 0x7fd108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7fd104` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40c8, 8)` | Direct function call |
| 198 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7fd104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7fd104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7fd104` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7fd104` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7fd108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7fd108` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7fd108` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7fd108` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7fd114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 219 | `0x7fd114` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7fd114` | **INT_ADD** | `(unique, 0x1000100c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 221 | `0x7fd114` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(unique, 0x1000069c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7fd114` | **INT_ADD** | `(unique, 0x10001e55, 8)` | `(unique, 0x10001e4d, 8), (unique, 0x1000100c, 8)` | Integer addition |
| 223 | `0x7fd114` | **CAST** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001014, 8)` | Type cast without changing bit representation |
| 224 | `0x7fd114` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001e55, 8)` | Type cast without changing bit representation |
| 225 | `0x7fd118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x7fd118` | **CBRANCH** | `` | `(ram, 0x7fd124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7fd120` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c8, 8)` | Direct function call |
| 228 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7fd120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7fd120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7fd120` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7fd120` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7fd124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7fd124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7fd124` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7fd124` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7fd128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 249 | `0x7fd128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7fd128` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7fd128` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7fd128` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7fd128` | **INT_ADD** | `(unique, 0x10001024, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 254 | `0x7fd128` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0x100006ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7fd128` | **INT_ADD** | `(unique, 0x10001e65, 8)` | `(unique, 0x10001e5d, 8), (unique, 0x10001024, 8)` | Integer addition |
| 256 | `0x7fd128` | **CAST** | `(unique, 0x10001e5d, 8)` | `(unique, 0x1000102c, 8)` | Type cast without changing bit representation |
| 257 | `0x7fd128` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e65, 8)` | Type cast without changing bit representation |
| 258 | `0x7fd12c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x7fd12c` | **CBRANCH** | `` | `(ram, 0x7fd13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7fd138` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40c8, 8)` | Direct function call |
| 261 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7fd138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7fd138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7fd138` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7fd138` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7fd13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7fd13c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7fd13c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7fd13c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7fd144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 282 | `0x7fd144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7fd144` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7fd144` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7fd144` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7fd144` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(unique, 0x100007ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7fd144` | **PTRADD** | `(unique, 0x10001801, 8)` | `(unique, 0x10001044, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7fd144` | **INT_ADD** | `(unique, 0x10001e75, 8)` | `(unique, 0x10001e6d, 8), (register, 0x4048, 8)` | Integer addition |
| 289 | `0x7fd144` | **CAST** | `(unique, 0x10001e6d, 8)` | `(unique, 0x10001801, 8)` | Type cast without changing bit representation |
| 290 | `0x7fd144` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e75, 8)` | Type cast without changing bit representation |
| 291 | `0x7fd148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 292 | `0x7fd148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7fd148` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7fd148` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7fd148` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7fd148` | **INT_ADD** | `(unique, 0x10001054, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe9, 8)` | Integer addition |
| 297 | `0x7fd148` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x100007cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7fd148` | **INT_ADD** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e7d, 8), (unique, 0x10001054, 8)` | Integer addition |
| 299 | `0x7fd148` | **CAST** | `(unique, 0x10001e7d, 8)` | `(unique, 0x1000105c, 8)` | Type cast without changing bit representation |
| 300 | `0x7fd148` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e85, 8)` | Type cast without changing bit representation |
| 301 | `0x7fd14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 302 | `0x7fd14c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7fd14c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7fd14c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7fd14c` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7fd14c` | **INT_ADD** | `(unique, 0x1000106c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 307 | `0x7fd14c` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(unique, 0x100007dc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7fd14c` | **INT_ADD** | `(unique, 0x10001e95, 8)` | `(unique, 0x10001e8d, 8), (unique, 0x1000106c, 8)` | Integer addition |
| 309 | `0x7fd14c` | **CAST** | `(unique, 0x10001e8d, 8)` | `(unique, 0x10001074, 8)` | Type cast without changing bit representation |
| 310 | `0x7fd14c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e95, 8)` | Type cast without changing bit representation |
| 311 | `0x7fd150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x7fd150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7fd150` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7fd150` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7fd150` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7fd150` | **INT_ADD** | `(unique, 0x10001084, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 317 | `0x7fd150` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(unique, 0x1000092c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7fd150` | **INT_ADD** | `(unique, 0x10001ea5, 8)` | `(unique, 0x10001e9d, 8), (unique, 0x10001084, 8)` | Integer addition |
| 319 | `0x7fd150` | **CAST** | `(unique, 0x10001e9d, 8)` | `(unique, 0x1000108c, 8)` | Type cast without changing bit representation |
| 320 | `0x7fd150` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ea5, 8)` | Type cast without changing bit representation |
| 321 | `0x7fd154` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (const, 0xe28cf0, 8)` | Integer addition |
| 322 | `0x7fd158` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (const, 0xe28ce4, 8)` | Integer addition |
| 323 | `0x7fd15c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 324 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7fd15c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7fd15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7fd15c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7fd15c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7fd168` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 335 | `0x7fd174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 336 | `0x7fd178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 337 | `0x7fd178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 338 | `0x7fd17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 339 | `0x7fd17c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7fd17c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7fd17c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7fd17c` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7fd17c` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x1000093c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7fd17c` | **PTRSUB** | `(unique, 0x10001819, 8)` | `(unique, 0x100010a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7fd17c` | **PTRSUB** | `(unique, 0x10001b5e, 8)` | `(unique, 0x10001819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7fd17c` | **INT_ADD** | `(unique, 0x10001eb5, 8)` | `(unique, 0x10001ead, 8), (register, 0x4048, 8)` | Integer addition |
| 347 | `0x7fd17c` | **CAST** | `(unique, 0x10001ead, 8)` | `(unique, 0x10001b5e, 8)` | Type cast without changing bit representation |
| 348 | `0x7fd17c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001eb5, 8)` | Type cast without changing bit representation |
| 349 | `0x7fd180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 350 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7fd180` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7fd180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7fd180` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7fd180` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7fd184` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 361 | `0x7fd188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 362 | `0x7fd18c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 363 | `0x7fd18c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 364 | `0x7fd190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 365 | `0x7fd190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7fd190` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7fd190` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7fd190` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7fd190` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x1000094c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7fd190` | **PTRSUB** | `(unique, 0x10001829, 8)` | `(unique, 0x100010bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7fd190` | **PTRSUB** | `(unique, 0x10001b76, 8)` | `(unique, 0x10001829, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7fd190` | **INT_ADD** | `(unique, 0x10001ec5, 8)` | `(unique, 0x10001ebd, 8), (register, 0x4048, 8)` | Integer addition |
| 373 | `0x7fd190` | **CAST** | `(unique, 0x10001ebd, 8)` | `(unique, 0x10001b76, 8)` | Type cast without changing bit representation |
| 374 | `0x7fd190` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ec5, 8)` | Type cast without changing bit representation |
| 375 | `0x7fd194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 376 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7fd194` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7fd194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7fd194` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7fd194` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7fd1a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 387 | `0x7fd1ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 388 | `0x7fd1b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 389 | `0x7fd1b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 390 | `0x7fd1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 391 | `0x7fd1b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7fd1b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7fd1b8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7fd1b8` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7fd1b8` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(unique, 0x1000095c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7fd1b8` | **PTRSUB** | `(unique, 0x10001839, 8)` | `(unique, 0x100010d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7fd1b8` | **PTRSUB** | `(unique, 0x10001b8e, 8)` | `(unique, 0x10001839, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7fd1b8` | **INT_ADD** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10001ecd, 8), (register, 0x4048, 8)` | Integer addition |
| 399 | `0x7fd1b8` | **CAST** | `(unique, 0x10001ecd, 8)` | `(unique, 0x10001b8e, 8)` | Type cast without changing bit representation |
| 400 | `0x7fd1b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ed5, 8)` | Type cast without changing bit representation |
| 401 | `0x7fd1bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 402 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7fd1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7fd1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7fd1bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7fd1bc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7fd1c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 413 | `0x7fd1c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 414 | `0x7fd1d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 415 | `0x7fd1d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 416 | `0x7fd1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 417 | `0x7fd1d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7fd1d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7fd1d4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7fd1d4` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7fd1d4` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x100009cc, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7fd1d4` | **INT_ADD** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10001edd, 8), (register, 0x4048, 8)` | Integer addition |
| 423 | `0x7fd1d4` | **CAST** | `(unique, 0x10001edd, 8)` | `(unique, 0x100010ec, 8)` | Type cast without changing bit representation |
| 424 | `0x7fd1d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ee5, 8)` | Type cast without changing bit representation |
| 425 | `0x7fd1d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 426 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7fd1d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7fd1d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7fd1d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7fd1d8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7fd1dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 437 | `0x7fd1e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 438 | `0x7fd1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 439 | `0x7fd1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 440 | `0x7fd1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 441 | `0x7fd1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7fd1f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7fd1f4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7fd1f4` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7fd1f4` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(unique, 0x100009fc, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7fd1f4` | **INT_ADD** | `(unique, 0x10001ef5, 8)` | `(unique, 0x10001eed, 8), (register, 0x4048, 8)` | Integer addition |
| 447 | `0x7fd1f4` | **CAST** | `(unique, 0x10001eed, 8)` | `(unique, 0x10001104, 8)` | Type cast without changing bit representation |
| 448 | `0x7fd1f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ef5, 8)` | Type cast without changing bit representation |
| 449 | `0x7fd1f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 450 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7fd1f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7fd1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7fd1f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7fd1f8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7fd1fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 461 | `0x7fd204` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 462 | `0x7fd208` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 463 | `0x7fd208` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 464 | `0x7fd208` | **CBRANCH** | `` | `(ram, 0x7fd288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 465 | `0x7fd208` | **COPY** | `(unique, 0x10001d59, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 466 | `0x7fd20c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 467 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7fd20c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7fd20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7fd20c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7fd20c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7fd218` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 478 | `0x7fd21c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 479 | `0x7fd220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 480 | `0x7fd220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 481 | `0x7fd224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 482 | `0x7fd224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7fd224` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7fd224` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7fd224` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7fd224` | **PTRSUB** | `(unique, 0x1000111c, 8)` | `(unique, 0x1000096c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7fd224` | **PTRADD** | `(unique, 0x10001849, 8)` | `(unique, 0x1000111c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x7fd224` | **PTRSUB** | `(unique, 0x10001851, 8)` | `(unique, 0x10001849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7fd224` | **PTRSUB** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10001851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7fd224` | **INT_ADD** | `(unique, 0x10001f05, 8)` | `(unique, 0x10001efd, 8), (register, 0x4048, 8)` | Integer addition |
| 491 | `0x7fd224` | **CAST** | `(unique, 0x10001efd, 8)` | `(unique, 0x10001b9e, 8)` | Type cast without changing bit representation |
| 492 | `0x7fd224` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f05, 8)` | Type cast without changing bit representation |
| 493 | `0x7fd228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 494 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7fd228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7fd228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7fd228` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7fd228` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7fd22c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 505 | `0x7fd230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 506 | `0x7fd234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 507 | `0x7fd234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 508 | `0x7fd238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 509 | `0x7fd238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7fd238` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7fd238` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7fd238` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7fd238` | **PTRSUB** | `(unique, 0x10001134, 8)` | `(unique, 0x1000097c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7fd238` | **PTRADD** | `(unique, 0x10001869, 8)` | `(unique, 0x10001134, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x7fd238` | **PTRSUB** | `(unique, 0x10001871, 8)` | `(unique, 0x10001869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7fd238` | **PTRSUB** | `(unique, 0x10001bb6, 8)` | `(unique, 0x10001871, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7fd238` | **INT_ADD** | `(unique, 0x10001f15, 8)` | `(unique, 0x10001f0d, 8), (register, 0x4048, 8)` | Integer addition |
| 518 | `0x7fd238` | **CAST** | `(unique, 0x10001f0d, 8)` | `(unique, 0x10001bb6, 8)` | Type cast without changing bit representation |
| 519 | `0x7fd238` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f15, 8)` | Type cast without changing bit representation |
| 520 | `0x7fd23c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 521 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7fd23c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7fd23c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7fd23c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7fd23c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7fd244` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 532 | `0x7fd248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 533 | `0x7fd24c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 534 | `0x7fd24c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 535 | `0x7fd250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 536 | `0x7fd250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7fd250` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7fd250` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7fd250` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7fd250` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x1000098c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7fd250` | **PTRADD** | `(unique, 0x10001889, 8)` | `(unique, 0x1000114c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x7fd250` | **PTRSUB** | `(unique, 0x10001891, 8)` | `(unique, 0x10001889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7fd250` | **PTRSUB** | `(unique, 0x10001bce, 8)` | `(unique, 0x10001891, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7fd250` | **INT_ADD** | `(unique, 0x10001f25, 8)` | `(unique, 0x10001f1d, 8), (register, 0x4048, 8)` | Integer addition |
| 545 | `0x7fd250` | **CAST** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10001bce, 8)` | Type cast without changing bit representation |
| 546 | `0x7fd250` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f25, 8)` | Type cast without changing bit representation |
| 547 | `0x7fd254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 548 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7fd254` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7fd254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7fd254` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7fd254` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7fd258` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 559 | `0x7fd25c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 560 | `0x7fd264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 561 | `0x7fd264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 562 | `0x7fd268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 563 | `0x7fd268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7fd268` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7fd268` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7fd268` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7fd268` | **INT_ADD** | `(unique, 0x1000115c, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 568 | `0x7fd268` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x100009dc, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7fd268` | **INT_ADD** | `(unique, 0x10001f35, 8)` | `(unique, 0x10001f2d, 8), (unique, 0x1000115c, 8)` | Integer addition |
| 570 | `0x7fd268` | **CAST** | `(unique, 0x10001f2d, 8)` | `(unique, 0x10001164, 8)` | Type cast without changing bit representation |
| 571 | `0x7fd268` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f35, 8)` | Type cast without changing bit representation |
| 572 | `0x7fd26c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 573 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7fd26c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7fd26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7fd26c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7fd26c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7fd270` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 584 | `0x7fd274` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 585 | `0x7fd280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 586 | `0x7fd280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 587 | `0x7fd284` | **COPY** | `(unique, 0x10001d61, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 588 | `0x7fd288` | **INT_ADD** | `(unique, 0x10001f3d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 589 | `0x7fd288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 590 | `0x7fd288` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001d59, 8), (unique, 0x10001d61, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7fd288` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7fd288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7fd288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7fd288` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7fd288` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7fd288` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7fd288` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7fd288` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7fd288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001f3d, 8)` | Type cast without changing bit representation |
| 606 | `0x7fd28c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 607 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7fd28c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7fd28c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7fd28c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7fd28c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7fd290` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 618 | `0x7fd290` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 619 | `0x7fd290` | **CBRANCH** | `` | `(ram, 0x7fd30c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x7fd290` | **COPY** | `(unique, 0x10001d81, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 621 | `0x7fd294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 622 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7fd294` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7fd294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7fd294` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7fd294` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7fd29c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 633 | `0x7fd2a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 634 | `0x7fd2a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 635 | `0x7fd2a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 636 | `0x7fd2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 637 | `0x7fd2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7fd2ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7fd2ac` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7fd2ac` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7fd2ac` | **PTRSUB** | `(unique, 0x1000117c, 8)` | `(unique, 0x1000099c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7fd2ac` | **PTRADD** | `(unique, 0x100018a1, 8)` | `(unique, 0x1000117c, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x7fd2ac` | **PTRSUB** | `(unique, 0x100018a9, 8)` | `(unique, 0x100018a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7fd2ac` | **PTRSUB** | `(unique, 0x10001bde, 8)` | `(unique, 0x100018a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x7fd2ac` | **INT_ADD** | `(unique, 0x10001f4d, 8)` | `(unique, 0x10001f45, 8), (register, 0x4048, 8)` | Integer addition |
| 646 | `0x7fd2ac` | **CAST** | `(unique, 0x10001f45, 8)` | `(unique, 0x10001bde, 8)` | Type cast without changing bit representation |
| 647 | `0x7fd2ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f4d, 8)` | Type cast without changing bit representation |
| 648 | `0x7fd2b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 649 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7fd2b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7fd2b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7fd2b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7fd2b0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7fd2b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 660 | `0x7fd2b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 661 | `0x7fd2bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 662 | `0x7fd2bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 663 | `0x7fd2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 664 | `0x7fd2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7fd2c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7fd2c0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7fd2c0` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7fd2c0` | **PTRSUB** | `(unique, 0x10001194, 8)` | `(unique, 0x100009ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7fd2c0` | **PTRADD** | `(unique, 0x100018c1, 8)` | `(unique, 0x10001194, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x7fd2c0` | **PTRSUB** | `(unique, 0x100018c9, 8)` | `(unique, 0x100018c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7fd2c0` | **PTRSUB** | `(unique, 0x10001bf6, 8)` | `(unique, 0x100018c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7fd2c0` | **INT_ADD** | `(unique, 0x10001f5d, 8)` | `(unique, 0x10001f55, 8), (register, 0x4048, 8)` | Integer addition |
| 673 | `0x7fd2c0` | **CAST** | `(unique, 0x10001f55, 8)` | `(unique, 0x10001bf6, 8)` | Type cast without changing bit representation |
| 674 | `0x7fd2c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f5d, 8)` | Type cast without changing bit representation |
| 675 | `0x7fd2c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 676 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7fd2c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7fd2c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7fd2c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7fd2c4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7fd2cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 687 | `0x7fd2d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 688 | `0x7fd2d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 689 | `0x7fd2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 690 | `0x7fd2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 691 | `0x7fd2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7fd2d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7fd2d8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7fd2d8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7fd2d8` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(unique, 0x100009bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7fd2d8` | **PTRADD** | `(unique, 0x100018e1, 8)` | `(unique, 0x100011ac, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x7fd2d8` | **PTRSUB** | `(unique, 0x100018e9, 8)` | `(unique, 0x100018e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7fd2d8` | **PTRSUB** | `(unique, 0x10001c0e, 8)` | `(unique, 0x100018e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7fd2d8` | **INT_ADD** | `(unique, 0x10001f6d, 8)` | `(unique, 0x10001f65, 8), (register, 0x4048, 8)` | Integer addition |
| 700 | `0x7fd2d8` | **CAST** | `(unique, 0x10001f65, 8)` | `(unique, 0x10001c0e, 8)` | Type cast without changing bit representation |
| 701 | `0x7fd2d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f6d, 8)` | Type cast without changing bit representation |
| 702 | `0x7fd2dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 703 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7fd2dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7fd2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7fd2dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7fd2dc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7fd2e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 714 | `0x7fd2e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 715 | `0x7fd2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 716 | `0x7fd2ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 717 | `0x7fd2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 718 | `0x7fd2f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7fd2f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7fd2f0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7fd2f0` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7fd2f0` | **INT_ADD** | `(unique, 0x100011bc, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 723 | `0x7fd2f0` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(unique, 0x100009ec, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7fd2f0` | **INT_ADD** | `(unique, 0x10001f7d, 8)` | `(unique, 0x10001f75, 8), (unique, 0x100011bc, 8)` | Integer addition |
| 725 | `0x7fd2f0` | **CAST** | `(unique, 0x10001f75, 8)` | `(unique, 0x100011c4, 8)` | Type cast without changing bit representation |
| 726 | `0x7fd2f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f7d, 8)` | Type cast without changing bit representation |
| 727 | `0x7fd2f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 728 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7fd2f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7fd2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7fd2f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7fd2f4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7fd2f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 739 | `0x7fd2fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 740 | `0x7fd304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 741 | `0x7fd304` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 742 | `0x7fd308` | **COPY** | `(unique, 0x10001d89, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 743 | `0x7fd30c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10001d81, 8), (unique, 0x10001d89, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7fd30c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7fd30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7fd30c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7fd30c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7fd30c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7fd314` | **INT_ADD** | `(unique, 0x10001f85, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 756 | `0x7fd314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 757 | `0x7fd314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7fd314` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7fd314` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7fd314` | **COPY** | `(unique, 0x10001d0d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 761 | `0x7fd314` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001f85, 8)` | Type cast without changing bit representation |
| 762 | `0x7fd31c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 763 | `0x7fd32c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4018, 4)` | Integer addition |
| 764 | `0x7fd330` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 765 | `0x7fd330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 766 | `0x7fd330` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001d11, 4), (unique, 0x10001d15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7fd330` | **COPY** | `(unique, 0x10001d11, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 768 | `0x7fd330` | **COPY** | `(unique, 0x10001d15, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 769 | `0x7fd338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 770 | `0x7fd338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7fd338` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7fd338` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7fd338` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7fd338` | **INT_ADD** | `(unique, 0x100011d4, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 775 | `0x7fd338` | **PTRSUB** | `(unique, 0x100011dc, 8)` | `(unique, 0x1000084c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7fd338` | **INT_ADD** | `(unique, 0x10001f95, 8)` | `(unique, 0x10001f8d, 8), (unique, 0x100011d4, 8)` | Integer addition |
| 777 | `0x7fd338` | **CAST** | `(unique, 0x10001f8d, 8)` | `(unique, 0x100011dc, 8)` | Type cast without changing bit representation |
| 778 | `0x7fd338` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f95, 8)` | Type cast without changing bit representation |
| 779 | `0x7fd33c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 780 | `0x7fd33c` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 781 | `0x7fd350` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7fd350` | **INT_ADD** | `(unique, 0x100011ec, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 783 | `0x7fd350` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(unique, 0x100004cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7fd350` | **INT_ADD** | `(unique, 0x10001fa5, 8)` | `(unique, 0x10001f9d, 8), (unique, 0x100011ec, 8)` | Integer addition |
| 785 | `0x7fd350` | **CAST** | `(unique, 0x10001f9d, 8)` | `(unique, 0x100011f4, 8)` | Type cast without changing bit representation |
| 786 | `0x7fd350` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10001fa5, 8)` | Type cast without changing bit representation |
| 787 | `0x7fd358` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 788 | `0x7fd360` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 789 | `0x7fd364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 790 | `0x7fd36c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 791 | `0x7fd370` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 792 | `0x7fd374` | **CBRANCH** | `` | `(ram, 0x7fd378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x7fd374` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 794 | `0x7fd378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 795 | `0x7fd378` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7fd384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 797 | `0x7fd384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7fd384` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7fd384` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7fd384` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x7fd384` | **INT_ADD** | `(unique, 0x10001204, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 802 | `0x7fd384` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x1000053c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x7fd384` | **INT_ADD** | `(unique, 0x10002205, 8)` | `(unique, 0x100021fd, 8), (unique, 0x10001204, 8)` | Integer addition |
| 804 | `0x7fd384` | **CAST** | `(unique, 0x100021fd, 8)` | `(unique, 0x1000120c, 8)` | Type cast without changing bit representation |
| 805 | `0x7fd384` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002205, 8)` | Type cast without changing bit representation |
| 806 | `0x7fd388` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 807 | `0x7fd388` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 808 | `0x7fd38c` | **CBRANCH** | `` | `(ram, 0x7fd390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 809 | `0x7fd38c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 810 | `0x7fd390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 811 | `0x7fd390` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7fd394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 813 | `0x7fd394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7fd394` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7fd394` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7fd394` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7fd394` | **PTRSUB** | `(unique, 0x10001224, 8)` | `(unique, 0x1000087c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7fd394` | **PTRADD** | `(unique, 0x100018f9, 8)` | `(unique, 0x10001224, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x7fd394` | **INT_ADD** | `(unique, 0x10002215, 8)` | `(unique, 0x1000220d, 8), (register, 0x4048, 8)` | Integer addition |
| 820 | `0x7fd394` | **CAST** | `(unique, 0x1000220d, 8)` | `(unique, 0x100018f9, 8)` | Type cast without changing bit representation |
| 821 | `0x7fd394` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002215, 8)` | Type cast without changing bit representation |
| 822 | `0x7fd398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 823 | `0x7fd398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7fd398` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7fd398` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7fd398` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7fd398` | **INT_ADD** | `(unique, 0x10001234, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 828 | `0x7fd398` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x100006dc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7fd398` | **INT_ADD** | `(unique, 0x10002225, 8)` | `(unique, 0x1000221d, 8), (unique, 0x10001234, 8)` | Integer addition |
| 830 | `0x7fd398` | **CAST** | `(unique, 0x1000221d, 8)` | `(unique, 0x1000123c, 8)` | Type cast without changing bit representation |
| 831 | `0x7fd398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002225, 8)` | Type cast without changing bit representation |
| 832 | `0x7fd39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 833 | `0x7fd39c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7fd39c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7fd39c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7fd39c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7fd39c` | **INT_ADD** | `(unique, 0x1000124c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 838 | `0x7fd39c` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x100005dc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x7fd39c` | **INT_ADD** | `(unique, 0x10002235, 8)` | `(unique, 0x1000222d, 8), (unique, 0x1000124c, 8)` | Integer addition |
| 840 | `0x7fd39c` | **CAST** | `(unique, 0x1000222d, 8)` | `(unique, 0x10001254, 8)` | Type cast without changing bit representation |
| 841 | `0x7fd39c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002235, 8)` | Type cast without changing bit representation |
| 842 | `0x7fd3a0` | **CBRANCH** | `` | `(ram, 0x7fd3b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 843 | `0x7fd3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x43480000, 4)` | Store value to memory address |
| 844 | `0x7fd3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7fd3b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7fd3b0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7fd3b0` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7fd3b0` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x1000088c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7fd3b0` | **PTRADD** | `(unique, 0x10001911, 8)` | `(unique, 0x1000126c, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x7fd3b0` | **INT_ADD** | `(unique, 0x10002245, 8)` | `(unique, 0x1000223d, 8), (register, 0x4048, 8)` | Integer addition |
| 851 | `0x7fd3b0` | **CAST** | `(unique, 0x1000223d, 8)` | `(unique, 0x10001911, 8)` | Type cast without changing bit representation |
| 852 | `0x7fd3b0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002245, 8)` | Type cast without changing bit representation |
| 853 | `0x7fd3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3e4ccccd, 4)` | Store value to memory address |
| 854 | `0x7fd3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7fd3b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7fd3b4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7fd3b4` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7fd3b4` | **INT_ADD** | `(unique, 0x1000127c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 859 | `0x7fd3b4` | **PTRSUB** | `(unique, 0x10001284, 8)` | `(unique, 0x1000077c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x7fd3b4` | **INT_ADD** | `(unique, 0x10002255, 8)` | `(unique, 0x1000224d, 8), (unique, 0x1000127c, 8)` | Integer addition |
| 861 | `0x7fd3b4` | **CAST** | `(unique, 0x1000224d, 8)` | `(unique, 0x10001284, 8)` | Type cast without changing bit representation |
| 862 | `0x7fd3b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002255, 8)` | Type cast without changing bit representation |
| 863 | `0x7fd3b8` | **INT_EQUAL** | `(unique, 0x10000402, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 864 | `0x7fd3b8` | **CBRANCH** | `` | `(ram, 0x7fd76c, 1), (unique, 0x10000402, 1)` | Conditional branch based on boolean condition |
| 865 | `0x7fd3b8` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7fd3b8` | **MULTIEQUAL** | `(unique, 0x10000407, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7fd3b8` | **MULTIEQUAL** | `(unique, 0x10000408, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7fd3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x7fd3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x7fd3c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 871 | `0x7fd3c0` | **CBRANCH** | `` | `(ram, 0x7fd928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 872 | `0x7fd3c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x7fd3c4` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7fd3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b74, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7fd3c8` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7fd3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7fd3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7fd3d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x7fd3dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 880 | `0x7fd3dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d49, 8), (unique, 0x10001d51, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7fd3dc` | **COPY** | `(unique, 0x10001d49, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 882 | `0x7fd3dc` | **COPY** | `(unique, 0x10001d51, 8)` | `(unique, 0x10002305, 8)` | Direct copy/assignment of a value |
| 883 | `0x7fd3dc` | **CAST** | `(unique, 0x10002305, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 884 | `0x7fd3e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c1e, 8)` | Load value from memory address |
| 885 | `0x7fd3e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 886 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x10001939, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x10001c1e, 8)` | `(unique, 0x10001939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x7fd3e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001941, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x7fd3e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 893 | `0x7fd3e4` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x7fd3e4` | **PTRSUB** | `(unique, 0x10001951, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x7fd3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001951, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7fd3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 897 | `0x7fd3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7fd3f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 899 | `0x7fd3f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 900 | `0x7fd3f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 901 | `0x7fd3fc` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 902 | `0x7fd3fc` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 903 | `0x7fd3fc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 904 | `0x7fd40c` | **INT_ADD** | `(unique, 0x10002315, 8)` | `(unique, 0x1000230d, 8), (const, 0x20, 8)` | Integer addition |
| 905 | `0x7fd40c` | **CAST** | `(unique, 0x1000230d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 906 | `0x7fd40c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002315, 8)` | Type cast without changing bit representation |
| 907 | `0x7fd410` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x865034, 8)` | Direct copy/assignment of a value |
| 908 | `0x7fd414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x7fd418` | **BRANCH** | `` | `(ram, 0x7fd784, 1)` | Unconditional jump to target address |
| 910 | `0x7fd41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 911 | `0x7fd424` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 912 | `0x7fd42c` | **CBRANCH** | `` | `(ram, 0x7fd430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 913 | `0x7fd42c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 914 | `0x7fd430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 915 | `0x7fd430` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7fd430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7fd430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7fd430` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7fd430` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7fd430` | **INT_ADD** | `(unique, 0x10001294, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 921 | `0x7fd430` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(unique, 0x1000054c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x7fd430` | **INT_ADD** | `(unique, 0x10002159, 8)` | `(unique, 0x10002151, 8), (unique, 0x10001294, 8)` | Integer addition |
| 923 | `0x7fd430` | **CAST** | `(unique, 0x10002151, 8)` | `(unique, 0x1000129c, 8)` | Type cast without changing bit representation |
| 924 | `0x7fd430` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002159, 8)` | Type cast without changing bit representation |
| 925 | `0x7fd434` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 926 | `0x7fd438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 927 | `0x7fd43c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10002161, 4)` | P-code operation |
| 928 | `0x7fd43c` | **CAST** | `(unique, 0x10002161, 4)` | `(unique, 0x10001d0d, 4)` | Type cast without changing bit representation |
| 929 | `0x7fd444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x109a, 4)` | Integer addition |
| 930 | `0x7fd450` | **CBRANCH** | `` | `(ram, 0x7fd454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x7fd450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 932 | `0x7fd454` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 933 | `0x7fd454` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 934 | `0x7fd454` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7fd458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 936 | `0x7fd458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7fd458` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7fd458` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7fd458` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7fd458` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x1000089c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x7fd458` | **PTRADD** | `(unique, 0x10001961, 8)` | `(unique, 0x100012b4, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x7fd458` | **INT_ADD** | `(unique, 0x1000216d, 8)` | `(unique, 0x10002165, 8), (register, 0x4048, 8)` | Integer addition |
| 943 | `0x7fd458` | **CAST** | `(unique, 0x10002165, 8)` | `(unique, 0x10001961, 8)` | Type cast without changing bit representation |
| 944 | `0x7fd458` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000216d, 8)` | Type cast without changing bit representation |
| 945 | `0x7fd45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 946 | `0x7fd45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7fd45c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7fd45c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xaaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7fd45c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7fd45c` | **INT_ADD** | `(unique, 0x100012c4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 951 | `0x7fd45c` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(unique, 0x100006ec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x7fd45c` | **INT_ADD** | `(unique, 0x1000217d, 8)` | `(unique, 0x10002175, 8), (unique, 0x100012c4, 8)` | Integer addition |
| 953 | `0x7fd45c` | **CAST** | `(unique, 0x10002175, 8)` | `(unique, 0x100012cc, 8)` | Type cast without changing bit representation |
| 954 | `0x7fd45c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000217d, 8)` | Type cast without changing bit representation |
| 955 | `0x7fd460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 956 | `0x7fd460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7fd460` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7fd460` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7fd460` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x7fd460` | **INT_ADD** | `(unique, 0x100012dc, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 961 | `0x7fd460` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100005ec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7fd460` | **INT_ADD** | `(unique, 0x1000218d, 8)` | `(unique, 0x10002185, 8), (unique, 0x100012dc, 8)` | Integer addition |
| 963 | `0x7fd460` | **CAST** | `(unique, 0x10002185, 8)` | `(unique, 0x100012e4, 8)` | Type cast without changing bit representation |
| 964 | `0x7fd460` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000218d, 8)` | Type cast without changing bit representation |
| 965 | `0x7fd464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 966 | `0x7fd464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7fd464` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7fd464` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7fd464` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7fd464` | **INT_ADD** | `(unique, 0x100012f4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 971 | `0x7fd464` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(unique, 0x1000082c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x7fd464` | **INT_ADD** | `(unique, 0x1000219d, 8)` | `(unique, 0x10002195, 8), (unique, 0x100012f4, 8)` | Integer addition |
| 973 | `0x7fd464` | **CAST** | `(unique, 0x10002195, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 974 | `0x7fd464` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000219d, 8)` | Type cast without changing bit representation |
| 975 | `0x7fd468` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 976 | `0x7fd468` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7fd468` | **INT_ADD** | `(unique, 0x1000130c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 978 | `0x7fd468` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0x100006bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7fd468` | **INT_ADD** | `(unique, 0x100021ad, 8)` | `(unique, 0x100021a5, 8), (unique, 0x1000130c, 8)` | Integer addition |
| 980 | `0x7fd468` | **CAST** | `(unique, 0x100021a5, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 981 | `0x7fd468` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100021ad, 8)` | Type cast without changing bit representation |
| 982 | `0x7fd46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 983 | `0x7fd46c` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 984 | `0x7fd478` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x11, 4), (register, 0x4008, 8), (const, ...` | Direct function call |
| 985 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7fd478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7fd478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7fd478` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7fd478` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7fd47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 995 | `0x7fd47c` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x7fd47c` | **INT_ADD** | `(unique, 0x10001324, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 997 | `0x7fd47c` | **PTRSUB** | `(unique, 0x1000132c, 8)` | `(unique, 0x100006cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x7fd47c` | **INT_ADD** | `(unique, 0x100021bd, 8)` | `(unique, 0x100021b5, 8), (unique, 0x10001324, 8)` | Integer addition |
| 999 | `0x7fd47c` | **CAST** | `(unique, 0x100021b5, 8)` | `(unique, 0x1000132c, 8)` | Type cast without changing bit representation |
| 1000 | `0x7fd47c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100021bd, 8)` | Type cast without changing bit representation |
| 1001 | `0x7fd480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x7fd480` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x7fd488` | **INT_ADD** | `(unique, 0x100021c5, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer addition |
| 1004 | `0x7fd488` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1005 | `0x7fd488` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1006 | `0x7fd488` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100021c5, 8)` | Type cast without changing bit representation |
| 1007 | `0x7fd490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1008 | `0x7fd490` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7fd490` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000434, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x7fd494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001981, 8)` | Load value from memory address |
| 1011 | `0x7fd494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x7fd494` | **PTRSUB** | `(unique, 0x10001981, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7fd498` | **INT_ADD** | `(unique, 0x100021d5, 8)` | `(unique, 0x100021cd, 8), (const, 0x5c, 8)` | Integer addition |
| 1014 | `0x7fd498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1015 | `0x7fd498` | **CAST** | `(unique, 0x100021cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1016 | `0x7fd498` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100021d5, 8)` | Type cast without changing bit representation |
| 1017 | `0x7fd4a0` | **INT_ADD** | `(unique, 0x100021e5, 8)` | `(unique, 0x100021dd, 8), (const, 0x54, 8)` | Integer addition |
| 1018 | `0x7fd4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1019 | `0x7fd4a0` | **CAST** | `(unique, 0x100021dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1020 | `0x7fd4a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100021e5, 8)` | Type cast without changing bit representation |
| 1021 | `0x7fd4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1022 | `0x7fd4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x7fd4ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1024 | `0x7fd4ac` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x7fd4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1026 | `0x7fd4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x7fd4c0` | **INT_ADD** | `(unique, 0x100021f5, 8)` | `(unique, 0x100021ed, 8), (const, 0x20, 8)` | Integer addition |
| 1028 | `0x7fd4c0` | **CAST** | `(unique, 0x100021ed, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1029 | `0x7fd4c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100021f5, 8)` | Type cast without changing bit representation |
| 1030 | `0x7fd4c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x865056, 8)` | Direct copy/assignment of a value |
| 1031 | `0x7fd4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x7fd4cc` | **BRANCH** | `` | `(ram, 0x7fd784, 1)` | Unconditional jump to target address |
| 1033 | `0x7fd4d4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x44160000, 4)` | Direct copy/assignment of a value |
| 1034 | `0x7fd4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1035 | `0x7fd4e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 1036 | `0x7fd4e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1037 | `0x7fd4e8` | **CBRANCH** | `` | `(ram, 0x7fd4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x7fd4e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1039 | `0x7fd4ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xbb8, 4)` | Integer addition |
| 1040 | `0x7fd4ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7fd4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1042 | `0x7fd4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7fd4f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7fd4f4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7fd4f4` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7fd4f4` | **INT_ADD** | `(unique, 0x1000133c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1047 | `0x7fd4f4` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x1000055c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7fd4f4` | **INT_ADD** | `(unique, 0x100020ed, 8)` | `(unique, 0x100020e5, 8), (unique, 0x1000133c, 8)` | Integer addition |
| 1049 | `0x7fd4f4` | **CAST** | `(unique, 0x100020e5, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 1050 | `0x7fd4f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100020ed, 8)` | Type cast without changing bit representation |
| 1051 | `0x7fd4f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100020f5, 4)` | P-code operation |
| 1052 | `0x7fd4f8` | **CAST** | `(unique, 0x100020f5, 4)` | `(unique, 0x10001d0d, 4)` | Type cast without changing bit representation |
| 1053 | `0x7fd500` | **CBRANCH** | `` | `(ram, 0x7fd504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x7fd500` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1055 | `0x7fd504` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1056 | `0x7fd504` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1057 | `0x7fd504` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x7fd508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1059 | `0x7fd508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7fd508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7fd508` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7fd508` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7fd508` | **PTRSUB** | `(unique, 0x1000135c, 8)` | `(unique, 0x100008ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7fd508` | **PTRADD** | `(unique, 0x10001989, 8)` | `(unique, 0x1000135c, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x7fd508` | **INT_ADD** | `(unique, 0x10002101, 8)` | `(unique, 0x100020f9, 8), (register, 0x4048, 8)` | Integer addition |
| 1066 | `0x7fd508` | **CAST** | `(unique, 0x100020f9, 8)` | `(unique, 0x10001989, 8)` | Type cast without changing bit representation |
| 1067 | `0x7fd508` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002101, 8)` | Type cast without changing bit representation |
| 1068 | `0x7fd50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1069 | `0x7fd50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7fd50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7fd50c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7fd50c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x7fd50c` | **INT_ADD** | `(unique, 0x1000136c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1074 | `0x7fd50c` | **PTRSUB** | `(unique, 0x10001374, 8)` | `(unique, 0x100006fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x7fd50c` | **INT_ADD** | `(unique, 0x10002111, 8)` | `(unique, 0x10002109, 8), (unique, 0x1000136c, 8)` | Integer addition |
| 1076 | `0x7fd50c` | **CAST** | `(unique, 0x10002109, 8)` | `(unique, 0x10001374, 8)` | Type cast without changing bit representation |
| 1077 | `0x7fd50c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002111, 8)` | Type cast without changing bit representation |
| 1078 | `0x7fd510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1079 | `0x7fd510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7fd510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7fd510` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7fd510` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7fd510` | **INT_ADD** | `(unique, 0x10001384, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1084 | `0x7fd510` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x100005fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7fd510` | **INT_ADD** | `(unique, 0x10002121, 8)` | `(unique, 0x10002119, 8), (unique, 0x10001384, 8)` | Integer addition |
| 1086 | `0x7fd510` | **CAST** | `(unique, 0x10002119, 8)` | `(unique, 0x1000138c, 8)` | Type cast without changing bit representation |
| 1087 | `0x7fd510` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002121, 8)` | Type cast without changing bit representation |
| 1088 | `0x7fd514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1089 | `0x7fd514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7fd514` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7fd514` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7fd514` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x7fd514` | **INT_ADD** | `(unique, 0x1000139c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 1094 | `0x7fd514` | **PTRSUB** | `(unique, 0x100013a4, 8)` | `(unique, 0x1000083c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7fd514` | **INT_ADD** | `(unique, 0x10002131, 8)` | `(unique, 0x10002129, 8), (unique, 0x1000139c, 8)` | Integer addition |
| 1096 | `0x7fd514` | **CAST** | `(unique, 0x10002129, 8)` | `(unique, 0x100013a4, 8)` | Type cast without changing bit representation |
| 1097 | `0x7fd514` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002131, 8)` | Type cast without changing bit representation |
| 1098 | `0x7fd518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1099 | `0x7fd518` | **CBRANCH** | `` | `(ram, 0x7fd714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x7fd51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x7fd51c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7fd51c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7fd51c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7fd51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x7fd520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1106 | `0x7fd520` | **CBRANCH** | `` | `(ram, 0x7fd928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x7fd524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1108 | `0x7fd524` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x7fd524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x7fd528` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x7fd528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x7fd534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x7fd538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1114 | `0x7fd53c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x7fd53c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d39, 8), (unique, 0x10001d41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7fd53c` | **COPY** | `(unique, 0x10001d39, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1117 | `0x7fd53c` | **COPY** | `(unique, 0x10001d41, 8)` | `(unique, 0x10002139, 8)` | Direct copy/assignment of a value |
| 1118 | `0x7fd53c` | **CAST** | `(unique, 0x10002139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1119 | `0x7fd540` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c36, 8)` | Load value from memory address |
| 1120 | `0x7fd540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1121 | `0x7fd540` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x7fd540` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x7fd540` | **PTRSUB** | `(unique, 0x100019b1, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x7fd540` | **PTRSUB** | `(unique, 0x100019b9, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7fd540` | **PTRSUB** | `(unique, 0x10001c36, 8)` | `(unique, 0x100019b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7fd540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x7fd544` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1128 | `0x7fd544` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x7fd544` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(unique, 0x10000c9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x7fd544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x7fd548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1132 | `0x7fd548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7fd550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1134 | `0x7fd554` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1135 | `0x7fd558` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1136 | `0x7fd55c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1137 | `0x7fd55c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1138 | `0x7fd55c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1139 | `0x7fd56c` | **INT_ADD** | `(unique, 0x10002149, 8)` | `(unique, 0x10002141, 8), (const, 0x20, 8)` | Integer addition |
| 1140 | `0x7fd56c` | **CAST** | `(unique, 0x10002141, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1141 | `0x7fd56c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002149, 8)` | Type cast without changing bit representation |
| 1142 | `0x7fd570` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x865067, 8)` | Direct copy/assignment of a value |
| 1143 | `0x7fd574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7fd578` | **BRANCH** | `` | `(ram, 0x7fd784, 1)` | Unconditional jump to target address |
| 1145 | `0x7fd580` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 1146 | `0x7fd58c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 1147 | `0x7fd590` | **BRANCH** | `` | `(ram, 0x7fd73c, 1)` | Unconditional jump to target address |
| 1148 | `0x7fd594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1149 | `0x7fd5a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1150 | `0x7fd5a4` | **CBRANCH** | `` | `(ram, 0x7fd5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x7fd5a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 1152 | `0x7fd5a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1153 | `0x7fd5a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7fd5b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xbb8, 4)` | Integer addition |
| 1155 | `0x7fd5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1156 | `0x7fd5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7fd5b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7fd5b8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7fd5b8` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7fd5b8` | **INT_ADD** | `(unique, 0x100013b4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1161 | `0x7fd5b8` | **PTRSUB** | `(unique, 0x100013bc, 8)` | `(unique, 0x1000056c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7fd5b8` | **INT_ADD** | `(unique, 0x10002265, 8)` | `(unique, 0x1000225d, 8), (unique, 0x100013b4, 8)` | Integer addition |
| 1163 | `0x7fd5b8` | **CAST** | `(unique, 0x1000225d, 8)` | `(unique, 0x100013bc, 8)` | Type cast without changing bit representation |
| 1164 | `0x7fd5b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002265, 8)` | Type cast without changing bit representation |
| 1165 | `0x7fd5bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1166 | `0x7fd5bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1167 | `0x7fd5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1168 | `0x7fd5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7fd5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7fd5c0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7fd5c0` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x7fd5c0` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(unique, 0x100008bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x7fd5c0` | **PTRADD** | `(unique, 0x100019d9, 8)` | `(unique, 0x100013d4, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x7fd5c0` | **INT_ADD** | `(unique, 0x10002275, 8)` | `(unique, 0x1000226d, 8), (register, 0x4048, 8)` | Integer addition |
| 1175 | `0x7fd5c0` | **CAST** | `(unique, 0x1000226d, 8)` | `(unique, 0x100019d9, 8)` | Type cast without changing bit representation |
| 1176 | `0x7fd5c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002275, 8)` | Type cast without changing bit representation |
| 1177 | `0x7fd5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1178 | `0x7fd5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7fd5c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7fd5c4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7fd5c4` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x7fd5c4` | **INT_ADD** | `(unique, 0x100013e4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1183 | `0x7fd5c4` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(unique, 0x1000070c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x7fd5c4` | **INT_ADD** | `(unique, 0x10002285, 8)` | `(unique, 0x1000227d, 8), (unique, 0x100013e4, 8)` | Integer addition |
| 1185 | `0x7fd5c4` | **CAST** | `(unique, 0x1000227d, 8)` | `(unique, 0x100013ec, 8)` | Type cast without changing bit representation |
| 1186 | `0x7fd5c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002285, 8)` | Type cast without changing bit representation |
| 1187 | `0x7fd5d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 1188 | `0x7fd5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x7fd5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1190 | `0x7fd5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7fd5dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7fd5dc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7fd5dc` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x7fd5dc` | **INT_ADD** | `(unique, 0x100013fc, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1195 | `0x7fd5dc` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x1000060c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x7fd5dc` | **INT_ADD** | `(unique, 0x10002295, 8)` | `(unique, 0x1000228d, 8), (unique, 0x100013fc, 8)` | Integer addition |
| 1197 | `0x7fd5dc` | **CAST** | `(unique, 0x1000228d, 8)` | `(unique, 0x10001404, 8)` | Type cast without changing bit representation |
| 1198 | `0x7fd5dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002295, 8)` | Type cast without changing bit representation |
| 1199 | `0x7fd5e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1200 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7fd5e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7fd5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7fd5e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7fd5e0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7fd5ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1211 | `0x7fd5ec` | **CBRANCH** | `` | `(ram, 0x7fd88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x7fd5f4` | **BRANCH** | `` | `(ram, 0x7fd890, 1)` | Unconditional jump to target address |
| 1213 | `0x7fd5f4` | **COPY** | `(unique, 0x10001da9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1214 | `0x7fd5fc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 1215 | `0x7fd600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1216 | `0x7fd608` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1217 | `0x7fd60c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1218 | `0x7fd610` | **CBRANCH** | `` | `(ram, 0x7fd614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x7fd610` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1220 | `0x7fd614` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1221 | `0x7fd618` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7fd618` | **MULTIEQUAL** | `(unique, 0x1000038c, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7fd620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000038c, 4)` | Store value to memory address |
| 1224 | `0x7fd620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7fd620` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7fd620` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7fd620` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7fd620` | **INT_ADD** | `(unique, 0x10001414, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1229 | `0x7fd620` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(unique, 0x1000057c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x7fd620` | **INT_ADD** | `(unique, 0x1000209d, 8)` | `(unique, 0x10002095, 8), (unique, 0x10001414, 8)` | Integer addition |
| 1231 | `0x7fd620` | **CAST** | `(unique, 0x10002095, 8)` | `(unique, 0x1000141c, 8)` | Type cast without changing bit representation |
| 1232 | `0x7fd620` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000209d, 8)` | Type cast without changing bit representation |
| 1233 | `0x7fd628` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 1234 | `0x7fd630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1235 | `0x7fd630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7fd630` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7fd630` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7fd630` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7fd630` | **PTRSUB** | `(unique, 0x10001434, 8)` | `(unique, 0x100008cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7fd630` | **PTRADD** | `(unique, 0x100019f1, 8)` | `(unique, 0x10001434, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x7fd630` | **INT_ADD** | `(unique, 0x100020ad, 8)` | `(unique, 0x100020a5, 8), (register, 0x4048, 8)` | Integer addition |
| 1242 | `0x7fd630` | **CAST** | `(unique, 0x100020a5, 8)` | `(unique, 0x100019f1, 8)` | Type cast without changing bit representation |
| 1243 | `0x7fd630` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100020ad, 8)` | Type cast without changing bit representation |
| 1244 | `0x7fd634` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x7fd634` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1246 | `0x7fd638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1247 | `0x7fd638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7fd638` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7fd638` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7fd638` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7fd638` | **INT_ADD** | `(unique, 0x10001444, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1252 | `0x7fd638` | **PTRSUB** | `(unique, 0x1000144c, 8)` | `(unique, 0x1000071c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x7fd638` | **INT_ADD** | `(unique, 0x100020bd, 8)` | `(unique, 0x100020b5, 8), (unique, 0x10001444, 8)` | Integer addition |
| 1254 | `0x7fd638` | **CAST** | `(unique, 0x100020b5, 8)` | `(unique, 0x1000144c, 8)` | Type cast without changing bit representation |
| 1255 | `0x7fd638` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100020bd, 8)` | Type cast without changing bit representation |
| 1256 | `0x7fd644` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 1257 | `0x7fd650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1258 | `0x7fd650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7fd650` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7fd650` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7fd650` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x7fd650` | **INT_ADD** | `(unique, 0x1000145c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1263 | `0x7fd650` | **PTRSUB** | `(unique, 0x10001464, 8)` | `(unique, 0x1000061c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x7fd650` | **INT_ADD** | `(unique, 0x100020cd, 8)` | `(unique, 0x100020c5, 8), (unique, 0x1000145c, 8)` | Integer addition |
| 1265 | `0x7fd650` | **CAST** | `(unique, 0x100020c5, 8)` | `(unique, 0x10001464, 8)` | Type cast without changing bit representation |
| 1266 | `0x7fd650` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100020cd, 8)` | Type cast without changing bit representation |
| 1267 | `0x7fd654` | **CALL** | `` | `(ram, 0x31eda0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1268 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7fd654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7fd654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7fd654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7fd654` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7fd658` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1278 | `0x7fd658` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x7fd658` | **INT_ADD** | `(unique, 0x10001474, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 1280 | `0x7fd658` | **PTRSUB** | `(unique, 0x1000147c, 8)` | `(unique, 0x100007ec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x7fd658` | **INT_ADD** | `(unique, 0x100020dd, 8)` | `(unique, 0x100020d5, 8), (unique, 0x10001474, 8)` | Integer addition |
| 1282 | `0x7fd658` | **CAST** | `(unique, 0x100020d5, 8)` | `(unique, 0x1000147c, 8)` | Type cast without changing bit representation |
| 1283 | `0x7fd658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100020dd, 8)` | Type cast without changing bit representation |
| 1284 | `0x7fd668` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 1285 | `0x7fd66c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1286 | `0x7fd674` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1287 | `0x7fd678` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1288 | `0x7fd67c` | **CBRANCH** | `` | `(ram, 0x7fd680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x7fd67c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1290 | `0x7fd680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 1291 | `0x7fd680` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7fd68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1293 | `0x7fd68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7fd68c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7fd68c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7fd68c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x7fd68c` | **INT_ADD** | `(unique, 0x1000148c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1298 | `0x7fd68c` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(unique, 0x1000058c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x7fd68c` | **INT_ADD** | `(unique, 0x1000204d, 8)` | `(unique, 0x10002045, 8), (unique, 0x1000148c, 8)` | Integer addition |
| 1300 | `0x7fd68c` | **CAST** | `(unique, 0x10002045, 8)` | `(unique, 0x10001494, 8)` | Type cast without changing bit representation |
| 1301 | `0x7fd68c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000204d, 8)` | Type cast without changing bit representation |
| 1302 | `0x7fd690` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1303 | `0x7fd690` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1304 | `0x7fd694` | **CBRANCH** | `` | `(ram, 0x7fd698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x7fd694` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1306 | `0x7fd698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1307 | `0x7fd698` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7fd698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7fd698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7fd698` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7fd698` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x7fd698` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x100008dc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x7fd698` | **PTRADD** | `(unique, 0x10001a09, 8)` | `(unique, 0x100014ac, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x7fd698` | **INT_ADD** | `(unique, 0x1000205d, 8)` | `(unique, 0x10002055, 8), (register, 0x4048, 8)` | Integer addition |
| 1315 | `0x7fd698` | **CAST** | `(unique, 0x10002055, 8)` | `(unique, 0x10001a09, 8)` | Type cast without changing bit representation |
| 1316 | `0x7fd698` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000205d, 8)` | Type cast without changing bit representation |
| 1317 | `0x7fd69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1318 | `0x7fd69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7fd69c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7fd69c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7fd69c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x7fd69c` | **INT_ADD** | `(unique, 0x100014bc, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1323 | `0x7fd69c` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x1000072c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x7fd69c` | **INT_ADD** | `(unique, 0x1000206d, 8)` | `(unique, 0x10002065, 8), (unique, 0x100014bc, 8)` | Integer addition |
| 1325 | `0x7fd69c` | **CAST** | `(unique, 0x10002065, 8)` | `(unique, 0x100014c4, 8)` | Type cast without changing bit representation |
| 1326 | `0x7fd69c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000206d, 8)` | Type cast without changing bit representation |
| 1327 | `0x7fd6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1328 | `0x7fd6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7fd6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7fd6a0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7fd6a0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x7fd6a0` | **INT_ADD** | `(unique, 0x100014d4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1333 | `0x7fd6a0` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x1000062c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x7fd6a0` | **INT_ADD** | `(unique, 0x1000207d, 8)` | `(unique, 0x10002075, 8), (unique, 0x100014d4, 8)` | Integer addition |
| 1335 | `0x7fd6a0` | **CAST** | `(unique, 0x10002075, 8)` | `(unique, 0x100014dc, 8)` | Type cast without changing bit representation |
| 1336 | `0x7fd6a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000207d, 8)` | Type cast without changing bit representation |
| 1337 | `0x7fd6a4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1338 | `0x7fd6a4` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x7fd6a4` | **INT_ADD** | `(unique, 0x100014ec, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 1340 | `0x7fd6a4` | **PTRSUB** | `(unique, 0x100014f4, 8)` | `(unique, 0x100007fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x7fd6a4` | **INT_ADD** | `(unique, 0x1000208d, 8)` | `(unique, 0x10002085, 8), (unique, 0x100014ec, 8)` | Integer addition |
| 1342 | `0x7fd6a4` | **CAST** | `(unique, 0x10002085, 8)` | `(unique, 0x100014f4, 8)` | Type cast without changing bit representation |
| 1343 | `0x7fd6a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000208d, 8)` | Type cast without changing bit representation |
| 1344 | `0x7fd6a8` | **INT_EQUAL** | `(unique, 0x10001caf, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1345 | `0x7fd6a8` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x10001caf, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cb0, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cb8, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cbc, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cbd, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cc1, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cc5, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cc9, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001ccd, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x10001cce, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7fd6a8` | **MULTIEQUAL** | `(unique, 0x4d400, 1)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7fd6c0` | **CALL** | `` | `(ram, 0x3259d0, 8), (unique, 0x100004a4, 8), (const, 0x81, 4), (regis...` | Direct function call |
| 1357 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001cb0, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001cb8, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x10001cbc, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001cbd, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001cc1, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7fd6c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001cc5, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7fd6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001cc9, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7fd6c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001ccd, 1), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7fd6c0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x10001cce, 8), (const, 0x970, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7fd6c0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(const, 0x0, 8), (const, 0xe28be0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x7fd6c4` | **COPY** | `(unique, 0x100003d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1368 | `0x7fd6c8` | **INT_NOTEQUAL** | `(unique, 0x10001c7e, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1369 | `0x7fd6c8` | **CBRANCH** | `` | `(ram, 0x7fd7c4, 1), (unique, 0x10001c7e, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c7f, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c87, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c8b, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c8c, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c90, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c94, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c98, 1)` | `(unique, 0x100003d4, 1), (unique, 0x100003d3, 1), (unique, 0x100003d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c99, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c9d, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7fd6c8` | **MULTIEQUAL** | `(unique, 0x10001c9e, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7fd6d4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 1381 | `0x7fd6d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1382 | `0x7fd6e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1383 | `0x7fd6e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1384 | `0x7fd6e8` | **CBRANCH** | `` | `(ram, 0x7fd6ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x7fd6e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1386 | `0x7fd6ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 1387 | `0x7fd6ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7fd6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1389 | `0x7fd6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7fd6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7fd6f8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7fd6f8` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7fd6f8` | **INT_ADD** | `(unique, 0x10001504, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1394 | `0x7fd6f8` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x1000059c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7fd6f8` | **INT_ADD** | `(unique, 0x1000200d, 8)` | `(unique, 0x10002005, 8), (unique, 0x10001504, 8)` | Integer addition |
| 1396 | `0x7fd6f8` | **CAST** | `(unique, 0x10002005, 8)` | `(unique, 0x1000150c, 8)` | Type cast without changing bit representation |
| 1397 | `0x7fd6f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000200d, 8)` | Type cast without changing bit representation |
| 1398 | `0x7fd6fc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x7fd6fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1400 | `0x7fd700` | **CBRANCH** | `` | `(ram, 0x7fd704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x7fd700` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1402 | `0x7fd704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1403 | `0x7fd704` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7fd704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7fd704` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7fd704` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7fd704` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x7fd704` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x100008ec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x7fd704` | **PTRADD** | `(unique, 0x10001a21, 8)` | `(unique, 0x10001524, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x7fd704` | **INT_ADD** | `(unique, 0x1000201d, 8)` | `(unique, 0x10002015, 8), (register, 0x4048, 8)` | Integer addition |
| 1411 | `0x7fd704` | **CAST** | `(unique, 0x10002015, 8)` | `(unique, 0x10001a21, 8)` | Type cast without changing bit representation |
| 1412 | `0x7fd704` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000201d, 8)` | Type cast without changing bit representation |
| 1413 | `0x7fd708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1414 | `0x7fd708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7fd708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7fd708` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7fd708` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x7fd708` | **INT_ADD** | `(unique, 0x10001534, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1419 | `0x7fd708` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(unique, 0x1000073c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x7fd708` | **INT_ADD** | `(unique, 0x1000202d, 8)` | `(unique, 0x10002025, 8), (unique, 0x10001534, 8)` | Integer addition |
| 1421 | `0x7fd708` | **CAST** | `(unique, 0x10002025, 8)` | `(unique, 0x1000153c, 8)` | Type cast without changing bit representation |
| 1422 | `0x7fd708` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000202d, 8)` | Type cast without changing bit representation |
| 1423 | `0x7fd70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1424 | `0x7fd70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7fd70c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7fd70c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7fd70c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x7fd70c` | **INT_ADD** | `(unique, 0x1000154c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1429 | `0x7fd70c` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(unique, 0x1000063c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7fd70c` | **INT_ADD** | `(unique, 0x1000203d, 8)` | `(unique, 0x10002035, 8), (unique, 0x1000154c, 8)` | Integer addition |
| 1431 | `0x7fd70c` | **CAST** | `(unique, 0x10002035, 8)` | `(unique, 0x10001554, 8)` | Type cast without changing bit representation |
| 1432 | `0x7fd70c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000203d, 8)` | Type cast without changing bit representation |
| 1433 | `0x7fd710` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1434 | `0x7fd710` | **CBRANCH** | `` | `(ram, 0x7fd51c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x7fd714` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7fd714` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7fd714` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x7fd720` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x865067, 8)` | Direct copy/assignment of a value |
| 1439 | `0x7fd724` | **BRANCH** | `` | `(ram, 0x7fd77c, 1)` | Unconditional jump to target address |
| 1440 | `0x7fd72c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42b40000, 4)` | Direct copy/assignment of a value |
| 1441 | `0x7fd730` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1442 | `0x7fd738` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1443 | `0x7fd73c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1444 | `0x7fd73c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x7fd73c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1446 | `0x7fd73c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x7fd744` | **CBRANCH** | `` | `(ram, 0x7fd748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x7fd744` | **COPY** | `(unique, 0x10001d91, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1449 | `0x7fd744` | **COPY** | `(unique, 0x10001d95, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1450 | `0x7fd748` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 1451 | `0x7fd748` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(unique, 0x10001d91, 4), (unique, 0x10001d95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x7fd750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000030b, 4)` | Store value to memory address |
| 1453 | `0x7fd750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7fd750` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7fd750` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7fd750` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x7fd750` | **INT_ADD** | `(unique, 0x10001564, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1458 | `0x7fd750` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(unique, 0x100005ac, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x7fd750` | **INT_ADD** | `(unique, 0x100022cd, 8)` | `(unique, 0x100022c5, 8), (unique, 0x10001564, 8)` | Integer addition |
| 1460 | `0x7fd750` | **CAST** | `(unique, 0x100022c5, 8)` | `(unique, 0x1000156c, 8)` | Type cast without changing bit representation |
| 1461 | `0x7fd750` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022cd, 8)` | Type cast without changing bit representation |
| 1462 | `0x7fd754` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1463 | `0x7fd754` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1464 | `0x7fd758` | **CBRANCH** | `` | `(ram, 0x7fd75c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x7fd758` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1466 | `0x7fd75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1467 | `0x7fd75c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x7fd75c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7fd75c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7fd75c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7fd75c` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x7fd75c` | **PTRSUB** | `(unique, 0x10001584, 8)` | `(unique, 0x100008fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x7fd75c` | **PTRADD** | `(unique, 0x10001a39, 8)` | `(unique, 0x10001584, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x7fd75c` | **INT_ADD** | `(unique, 0x100022dd, 8)` | `(unique, 0x100022d5, 8), (register, 0x4048, 8)` | Integer addition |
| 1475 | `0x7fd75c` | **CAST** | `(unique, 0x100022d5, 8)` | `(unique, 0x10001a39, 8)` | Type cast without changing bit representation |
| 1476 | `0x7fd75c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022dd, 8)` | Type cast without changing bit representation |
| 1477 | `0x7fd760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1478 | `0x7fd760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7fd760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7fd760` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7fd760` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x7fd760` | **INT_ADD** | `(unique, 0x10001594, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1483 | `0x7fd760` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x1000074c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x7fd760` | **INT_ADD** | `(unique, 0x100022ed, 8)` | `(unique, 0x100022e5, 8), (unique, 0x10001594, 8)` | Integer addition |
| 1485 | `0x7fd760` | **CAST** | `(unique, 0x100022e5, 8)` | `(unique, 0x1000159c, 8)` | Type cast without changing bit representation |
| 1486 | `0x7fd760` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022ed, 8)` | Type cast without changing bit representation |
| 1487 | `0x7fd764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1488 | `0x7fd764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7fd764` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7fd764` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7fd764` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x7fd764` | **INT_ADD** | `(unique, 0x100015ac, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1493 | `0x7fd764` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x1000064c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x7fd764` | **INT_ADD** | `(unique, 0x100022fd, 8)` | `(unique, 0x100022f5, 8), (unique, 0x100015ac, 8)` | Integer addition |
| 1495 | `0x7fd764` | **CAST** | `(unique, 0x100022f5, 8)` | `(unique, 0x100015b4, 8)` | Type cast without changing bit representation |
| 1496 | `0x7fd764` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022fd, 8)` | Type cast without changing bit representation |
| 1497 | `0x7fd778` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x865034, 8)` | Direct copy/assignment of a value |
| 1498 | `0x7fd77c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x7fd77c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000403, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x7fd77c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000407, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x7fd77c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (unique, 0x10000408, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x7fd77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x7fd780` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1504 | `0x7fd784` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x7fd784` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x7fd784` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff30, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x7fd784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x7fd784` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000403, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x7fd784` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, 0x10000407, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x7fd784` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (unique, 0x10000408, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x7fd788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000424, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1517 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7fd788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7fd788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7fd788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7fd788` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7fd788` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x7fd790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1528 | `0x7fd790` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x7fd794` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1530 | `0x7fd794` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x7fd794` | **INT_ADD** | `(unique, 0x100015c4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 1532 | `0x7fd794` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(unique, 0x1000080c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7fd794` | **INT_ADD** | `(unique, 0x10002325, 8)` | `(unique, 0x1000231d, 8), (unique, 0x100015c4, 8)` | Integer addition |
| 1534 | `0x7fd794` | **CAST** | `(unique, 0x1000231d, 8)` | `(unique, 0x100015cc, 8)` | Type cast without changing bit representation |
| 1535 | `0x7fd794` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002325, 8)` | Type cast without changing bit representation |
| 1536 | `0x7fd798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1537 | `0x7fd798` | **CBRANCH** | `` | `(ram, 0x7fd7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1538 | `0x7fd7a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1539 | `0x7fd7ac` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x7fd7ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7fd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7fd7ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7fd7ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7fd7ac` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7fd7b0` | **CALL** | `` | `(ram, 0x3259d0, 8), (unique, 0x100004ac, 8), (const, 0x81, 4), (regis...` | Direct function call |
| 1551 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7fd7b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7fd7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7fd7b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7fd7b0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7fd7b0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0xe28be0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x7fd7b4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7fd7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7fd7b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7fd7b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7fd7b4` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7fd7b8` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x40b8, 8)` | Direct function call |
| 1572 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7fd7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7fd7b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7fd7b8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7fd7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7fd7bc` | **COPY** | `(unique, 0x100003d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1588 | `0x7fd7bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7fd7bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7fd7bc` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7fd7d4` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000494, 8), (const, 0x1b, 4), (regis...` | Direct function call |
| 1592 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001c7f, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001c87, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x10001c8b, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001c8c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001c90, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7fd7d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001c94, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7fd7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001c99, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7fd7d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001c9d, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7fd7d4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x10001c9e, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7fd7d4` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x7fd7d8` | **CBRANCH** | `` | `(ram, 0x7fd93c, 1), (unique, 0x10001c98, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001c7f, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001c87, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x10001c8b, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001c8c, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001c90, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7fd7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001c94, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x7fd7d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001c99, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x7fd7d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001c9d, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x7fd7d8` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x10001c9e, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7fd7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1613 | `0x7fd7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7fd7e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7fd7e0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7fd7e0` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x7fd7e0` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(unique, 0x100007bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x7fd7e0` | **PTRADD** | `(unique, 0x10001a51, 8)` | `(unique, 0x100015e4, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x7fd7e0` | **INT_ADD** | `(unique, 0x10002335, 8)` | `(unique, 0x1000232d, 8), (register, 0x4048, 8)` | Integer addition |
| 1620 | `0x7fd7e0` | **CAST** | `(unique, 0x1000232d, 8)` | `(unique, 0x10001a51, 8)` | Type cast without changing bit representation |
| 1621 | `0x7fd7e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002335, 8)` | Type cast without changing bit representation |
| 1622 | `0x7fd7ec` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42b40000, 4)` | Direct copy/assignment of a value |
| 1623 | `0x7fd7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1624 | `0x7fd7f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1625 | `0x7fd7fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x10001d0d, 4)` | Integer addition |
| 1626 | `0x7fd800` | **CBRANCH** | `` | `(ram, 0x7fd804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x7fd800` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1628 | `0x7fd804` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2ee, 4)` | Integer addition |
| 1629 | `0x7fd804` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x7fd810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1631 | `0x7fd810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7fd810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7fd810` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7fd810` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x7fd810` | **INT_ADD** | `(unique, 0x100015f4, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 1636 | `0x7fd810` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x100005bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x7fd810` | **INT_ADD** | `(unique, 0x10001fb5, 8)` | `(unique, 0x10001fad, 8), (unique, 0x100015f4, 8)` | Integer addition |
| 1638 | `0x7fd810` | **CAST** | `(unique, 0x10001fad, 8)` | `(unique, 0x100015fc, 8)` | Type cast without changing bit representation |
| 1639 | `0x7fd810` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001fb5, 8)` | Type cast without changing bit representation |
| 1640 | `0x7fd814` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1641 | `0x7fd814` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1642 | `0x7fd818` | **CBRANCH** | `` | `(ram, 0x7fd81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x7fd818` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1644 | `0x7fd81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1645 | `0x7fd81c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7fd81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7fd81c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7fd81c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7fd81c` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x7fd81c` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(unique, 0x1000090c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x7fd81c` | **PTRADD** | `(unique, 0x10001a69, 8)` | `(unique, 0x10001614, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x7fd81c` | **INT_ADD** | `(unique, 0x10001fc5, 8)` | `(unique, 0x10001fbd, 8), (register, 0x4048, 8)` | Integer addition |
| 1653 | `0x7fd81c` | **CAST** | `(unique, 0x10001fbd, 8)` | `(unique, 0x10001a69, 8)` | Type cast without changing bit representation |
| 1654 | `0x7fd81c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001fc5, 8)` | Type cast without changing bit representation |
| 1655 | `0x7fd820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1656 | `0x7fd820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7fd820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7fd820` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7fd820` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x7fd820` | **INT_ADD** | `(unique, 0x10001624, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1661 | `0x7fd820` | **PTRSUB** | `(unique, 0x1000162c, 8)` | `(unique, 0x1000075c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7fd820` | **INT_ADD** | `(unique, 0x10001fd5, 8)` | `(unique, 0x10001fcd, 8), (unique, 0x10001624, 8)` | Integer addition |
| 1663 | `0x7fd820` | **CAST** | `(unique, 0x10001fcd, 8)` | `(unique, 0x1000162c, 8)` | Type cast without changing bit representation |
| 1664 | `0x7fd820` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001fd5, 8)` | Type cast without changing bit representation |
| 1665 | `0x7fd824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1666 | `0x7fd824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7fd824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7fd824` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7fd824` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x7fd824` | **INT_ADD** | `(unique, 0x1000163c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 1671 | `0x7fd824` | **PTRSUB** | `(unique, 0x10001644, 8)` | `(unique, 0x1000065c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x7fd824` | **INT_ADD** | `(unique, 0x10001fe5, 8)` | `(unique, 0x10001fdd, 8), (unique, 0x1000163c, 8)` | Integer addition |
| 1673 | `0x7fd824` | **CAST** | `(unique, 0x10001fdd, 8)` | `(unique, 0x10001644, 8)` | Type cast without changing bit representation |
| 1674 | `0x7fd824` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001fe5, 8)` | Type cast without changing bit representation |
| 1675 | `0x7fd828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1676 | `0x7fd828` | **CBRANCH** | `` | `(ram, 0x7fdc2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x7fd82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1678 | `0x7fd82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x7fd830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1680 | `0x7fd830` | **CBRANCH** | `` | `(ram, 0x7fd928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x7fd834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1682 | `0x7fd834` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x7fd834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x7fd838` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x7fd838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x7fd844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x7fd848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1688 | `0x7fd84c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x7fd84c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d29, 8), (unique, 0x10001d31, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7fd84c` | **COPY** | `(unique, 0x10001d29, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1691 | `0x7fd84c` | **COPY** | `(unique, 0x10001d31, 8)` | `(unique, 0x10001fed, 8)` | Direct copy/assignment of a value |
| 1692 | `0x7fd84c` | **CAST** | `(unique, 0x10001fed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1693 | `0x7fd850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c4e, 8)` | Load value from memory address |
| 1694 | `0x7fd850` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1695 | `0x7fd850` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x7fd850` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x7fd850` | **PTRSUB** | `(unique, 0x10001a91, 8)` | `(unique, 0x10000ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x7fd850` | **PTRSUB** | `(unique, 0x10001a99, 8)` | `(unique, 0x10000de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x7fd850` | **PTRSUB** | `(unique, 0x10001c4e, 8)` | `(unique, 0x10001a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x7fd850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x7fd854` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1702 | `0x7fd854` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x7fd854` | **PTRSUB** | `(unique, 0x10001aa9, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x7fd854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aa9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x7fd858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1706 | `0x7fd858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x7fd860` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1708 | `0x7fd864` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1709 | `0x7fd868` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1710 | `0x7fd86c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1711 | `0x7fd86c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1712 | `0x7fd86c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1713 | `0x7fd87c` | **INT_ADD** | `(unique, 0x10001ffd, 8)` | `(unique, 0x10001ff5, 8), (const, 0x20, 8)` | Integer addition |
| 1714 | `0x7fd87c` | **CAST** | `(unique, 0x10001ff5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1715 | `0x7fd87c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ffd, 8)` | Type cast without changing bit representation |
| 1716 | `0x7fd880` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x865077, 8)` | Direct copy/assignment of a value |
| 1717 | `0x7fd884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x7fd888` | **BRANCH** | `` | `(ram, 0x7fd784, 1)` | Unconditional jump to target address |
| 1719 | `0x7fd890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001da9, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7fd894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x7fd8a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1722 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7fd8a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7fd8a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7fd8a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7fd8a0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7fd8a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1733 | `0x7fd8a4` | **CBRANCH** | `` | `(ram, 0x7fd8c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x7fd8b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than-or-equal |
| 1735 | `0x7fd8b4` | **CBRANCH** | `` | `(ram, 0x7fd8c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1736 | `0x7fd8b8` | **COPY** | `(unique, 0x100003d3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1737 | `0x7fd8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1738 | `0x7fd8c4` | **CBRANCH** | `` | `(ram, 0x7fdc40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1739 | `0x7fd8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1740 | `0x7fd8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x7fd8cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1742 | `0x7fd8cc` | **CBRANCH** | `` | `(ram, 0x7fd928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1743 | `0x7fd8d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1744 | `0x7fd8d0` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x7fd8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x7fd8d4` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x7fd8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x7fd8e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x7fd8e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1750 | `0x7fd8e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x7fd8e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d19, 8), (unique, 0x10001d21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x7fd8e8` | **COPY** | `(unique, 0x10001d19, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1753 | `0x7fd8e8` | **COPY** | `(unique, 0x10001d21, 8)` | `(unique, 0x1000229d, 8)` | Direct copy/assignment of a value |
| 1754 | `0x7fd8e8` | **CAST** | `(unique, 0x1000229d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1755 | `0x7fd8ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c66, 8)` | Load value from memory address |
| 1756 | `0x7fd8ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1757 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x10001ac9, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x10001ad1, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x10001c66, 8)` | `(unique, 0x10001ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x7fd8ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001ad1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x7fd8f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1764 | `0x7fd8f0` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x7fd8f0` | **PTRSUB** | `(unique, 0x10001ae1, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x7fd8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x7fd8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1768 | `0x7fd8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x7fd8fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1770 | `0x7fd900` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1771 | `0x7fd904` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1772 | `0x7fd908` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1773 | `0x7fd908` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1774 | `0x7fd908` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1775 | `0x7fd918` | **INT_ADD** | `(unique, 0x100022ad, 8)` | `(unique, 0x100022a5, 8), (const, 0x20, 8)` | Integer addition |
| 1776 | `0x7fd918` | **CAST** | `(unique, 0x100022a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1777 | `0x7fd918` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022ad, 8)` | Type cast without changing bit representation |
| 1778 | `0x7fd920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x7fd924` | **BRANCH** | `` | `(ram, 0x7fdc58, 1)` | Unconditional jump to target address |
| 1780 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7fd928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7fd928` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000403, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7fd928` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000407, 1), (ram, 0xcdcae8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7fd928` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (unique, 0x10000408, 8), (ram, 0xdeb1d0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7fd938` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000049c, 8), (const, 0x1b, 4), (regis...` | Direct function call |
| 1790 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7fd938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7fd938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7fd938` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7fd938` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7fd938` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x7fd93c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1801 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x7fd93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7fd93c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x7fd93c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x7fd93c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x7fd944` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 1811 | `0x7fd944` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1812 | `0x7fd950` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1813 | `0x7fd950` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1814 | `0x7fd950` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x107, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1815 | `0x7fd954` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 1816 | `0x7fd954` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1817 | `0x7fd954` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x7fd960` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000233d, 4)` | Sign-extend integer to a larger bit-width |
| 1819 | `0x7fd960` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1820 | `0x7fd960` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000414, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1821 | `0x7fd960` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002341, 8)` | Load value from memory address |
| 1822 | `0x7fd960` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0x865010, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x7fd960` | **CAST** | `(unique, 0x1000233d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1824 | `0x7fd960` | **CAST** | `(unique, 0x10002341, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1825 | `0x7fd964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1826 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7fd964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7fd964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7fd964` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7fd964` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7fd968` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer addition |
| 1836 | `0x7fd96c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1837 | `0x7fd970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1838 | `0x7fd970` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x7fd978` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 1840 | `0x7fd998` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1841 | `0x7fd9a8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1842 | `0x7fd9a8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1843 | `0x7fd9a8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7fd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x7fd9a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7fd9a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x7fd9a8` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7fd9a8` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x7fd9a8` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x7fd9a8` | **INT_ADD** | `(unique, 0x10001654, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 1856 | `0x7fd9a8` | **PTRSUB** | `(unique, 0x1000165c, 8)` | `(unique, 0x100004dc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x7fd9a8` | **INT_ADD** | `(unique, 0x10002351, 8)` | `(unique, 0x10002349, 8), (unique, 0x10001654, 8)` | Integer addition |
| 1858 | `0x7fd9a8` | **INT_ADD** | `(unique, 0x1000166c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 1859 | `0x7fd9a8` | **PTRSUB** | `(unique, 0x10001674, 8)` | `(unique, 0x100004ec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x7fd9a8` | **INT_ADD** | `(unique, 0x10002361, 8)` | `(unique, 0x10002359, 8), (unique, 0x1000166c, 8)` | Integer addition |
| 1861 | `0x7fd9a8` | **CAST** | `(unique, 0x10002349, 8)` | `(unique, 0x1000165c, 8)` | Type cast without changing bit representation |
| 1862 | `0x7fd9a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002351, 8)` | Type cast without changing bit representation |
| 1863 | `0x7fd9a8` | **CAST** | `(unique, 0x10002359, 8)` | `(unique, 0x10001674, 8)` | Type cast without changing bit representation |
| 1864 | `0x7fd9a8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002361, 8)` | Type cast without changing bit representation |
| 1865 | `0x7fd9ac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1866 | `0x7fd9ac` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x7fd9ac` | **PTRSUB** | `(unique, 0x1000168c, 8)` | `(unique, 0x1000050c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x7fd9ac` | **PTRADD** | `(unique, 0x10001af1, 8)` | `(unique, 0x1000168c, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1869 | `0x7fd9ac` | **INT_ADD** | `(unique, 0x10002371, 8)` | `(unique, 0x10002369, 8), (register, 0x4048, 8)` | Integer addition |
| 1870 | `0x7fd9ac` | **CAST** | `(unique, 0x10002369, 8)` | `(unique, 0x10001af1, 8)` | Type cast without changing bit representation |
| 1871 | `0x7fd9ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002371, 8)` | Type cast without changing bit representation |
| 1872 | `0x7fd9b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1873 | `0x7fd9b0` | **CBRANCH** | `` | `(ram, 0x7fd9dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1874 | `0x7fd9b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1875 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7fd9b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7fd9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7fd9b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7fd9b4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7fd9b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1885 | `0x7fd9bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1886 | `0x7fd9c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1887 | `0x7fd9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1888 | `0x7fd9c4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1889 | `0x7fd9c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1890 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7fd9c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7fd9c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7fd9c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7fd9c8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7fd9cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1900 | `0x7fd9d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1901 | `0x7fd9d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1902 | `0x7fd9d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1903 | `0x7fd9d8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1904 | `0x7fd9dc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7fd9dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7fd9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x7fd9dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7fd9dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x7fd9dc` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x7fd9e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 1916 | `0x7fd9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x7fd9f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 1918 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7fd9f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7fd9f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7fd9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7fd9f4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7fda00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1928 | `0x7fda00` | **CBRANCH** | `` | `(ram, 0x7fda68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1929 | `0x7fda04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1930 | `0x7fda04` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x7fda04` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(unique, 0x1000051c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x7fda04` | **PTRADD** | `(unique, 0x10001b09, 8)` | `(unique, 0x100016a4, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1933 | `0x7fda04` | **INT_ADD** | `(unique, 0x10002381, 8)` | `(unique, 0x10002379, 8), (register, 0x4048, 8)` | Integer addition |
| 1934 | `0x7fda04` | **CAST** | `(unique, 0x10002379, 8)` | `(unique, 0x10001b09, 8)` | Type cast without changing bit representation |
| 1935 | `0x7fda04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002381, 8)` | Type cast without changing bit representation |
| 1936 | `0x7fda0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1937 | `0x7fda10` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1938 | `0x7fda14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 1939 | `0x7fda18` | **CBRANCH** | `` | `(ram, 0x7fda68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x7fda1c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1941 | `0x7fda1c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x7fda1c` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x1000068c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x7fda1c` | **PTRADD** | `(unique, 0x10001b21, 8)` | `(unique, 0x100016bc, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1944 | `0x7fda1c` | **INT_ADD** | `(unique, 0x10002391, 8)` | `(unique, 0x10002389, 8), (register, 0x4048, 8)` | Integer addition |
| 1945 | `0x7fda1c` | **CAST** | `(unique, 0x10002389, 8)` | `(unique, 0x10001b21, 8)` | Type cast without changing bit representation |
| 1946 | `0x7fda1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002391, 8)` | Type cast without changing bit representation |
| 1947 | `0x7fda20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1948 | `0x7fda28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1949 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7fda28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7fda28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7fda28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7fda28` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7fda30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1959 | `0x7fda3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1960 | `0x7fda40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 1961 | `0x7fda40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 1962 | `0x7fda44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x45dac000, 4)` | Floating-point multiplication |
| 1963 | `0x7fda48` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1964 | `0x7fda64` | **CALL** | `` | `(ram, 0x324160, 8), (unique, 0x1000044c, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 1965 | `0x7fda64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1966 | `0x7fda64` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1967 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7fda64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7fda64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7fda64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7fda64` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7fda64` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x7fda64` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1978 | `0x7fda64` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1979 | `0x7fda64` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1980 | `0x7fda68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1981 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x7fda68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x7fda68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x7fda68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x7fda68` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x7fda6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 1991 | `0x7fda70` | **CBRANCH** | `` | `(ram, 0x7fd9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1992 | `0x7fda84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1993 | `0x7fda84` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1994 | `0x7fda8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1995 | `0x7fda8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x7fda90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002399, 1), (const, 0x7, 1)` | Bitwise AND |
| 1997 | `0x7fda90` | **CAST** | `(unique, 0x10002399, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1998 | `0x7fda94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1999 | `0x7fda98` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2000 | `0x7fdaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000239a, 8)` | Load value from memory address |
| 2001 | `0x7fdaa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x7fdaa0` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x7fdaa0` | **PTRSUB** | `(unique, 0x10001b39, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x7fdaa0` | **CAST** | `(unique, 0x1000239a, 8)` | `(unique, 0x10001b39, 8)` | Type cast without changing bit representation |
| 2005 | `0x7fdaa4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2006 | `0x7fdaa4` | **CBRANCH** | `` | `(ram, 0x7fdab4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x7fdab0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xd8, 2), (const, 0x3f800000, 4)` | Direct function call |
| 2008 | `0x7fdab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7fdab0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7fdab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7fdab0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7fdab0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7fdab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7fdab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7fdab0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7fdab4` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 2017 | `0x7fdab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x7fdab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x7fdab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x7fdab4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7fdab4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7fdab4` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7fdab8` | **PIECE** | `(unique, 0x10000398, 8)` | `(unique, 0x1000039c, 4), (unique, 0x10000398, 4)` | Concatenate two values into a larger one |
| 2024 | `0x7fdab8` | **COPY** | `(unique, 0x1000039c, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2025 | `0x7fdab8` | **COPY** | `(unique, 0x10000398, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2026 | `0x7fdae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 2027 | `0x7fdaf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x7fdb14` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1d0, 8), (unique, 0x1...` | Direct function call |
| 2029 | `0x7fdb14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000398, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7fdb14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7fdb14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7fdb14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7fdb14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7fdb14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7fdb14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7fdb14` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7fdb14` | **CAST** | `(unique, 0x100023a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2038 | `0x7fdb18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2039 | `0x7fdb18` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x7fdb18` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(unique, 0x1000091c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x7fdb18` | **PTRADD** | `(unique, 0x10001b41, 8)` | `(unique, 0x100016d4, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2042 | `0x7fdb18` | **INT_ADD** | `(unique, 0x100023b2, 8)` | `(unique, 0x100023aa, 8), (register, 0x4048, 8)` | Integer addition |
| 2043 | `0x7fdb18` | **CAST** | `(unique, 0x100023aa, 8)` | `(unique, 0x10001b41, 8)` | Type cast without changing bit representation |
| 2044 | `0x7fdb18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100023b2, 8)` | Type cast without changing bit representation |
| 2045 | `0x7fdb1c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2046 | `0x7fdb20` | **CBRANCH** | `` | `(ram, 0x7fdb30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x7fdb28` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2048 | `0x7fdb28` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x7fdb28` | **INT_ADD** | `(unique, 0x100016e4, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 2050 | `0x7fdb28` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(unique, 0x1000085c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x7fdb28` | **INT_ADD** | `(unique, 0x100023c2, 8)` | `(unique, 0x100023ba, 8), (unique, 0x100016e4, 8)` | Integer addition |
| 2052 | `0x7fdb28` | **CAST** | `(unique, 0x100023ba, 8)` | `(unique, 0x100016ec, 8)` | Type cast without changing bit representation |
| 2053 | `0x7fdb28` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100023c2, 8)` | Type cast without changing bit representation |
| 2054 | `0x7fdb2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2055 | `0x7fdb2c` | **CBRANCH** | `` | `(ram, 0x7fdb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x7fdb30` | **INT_EQUAL** | `(unique, 0x10001cde, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2057 | `0x7fdb34` | **CBRANCH** | `` | `(ram, 0x7fdb94, 1), (unique, 0x10001cde, 1)` | Conditional branch based on boolean condition |
| 2058 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cdf, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001ce7, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001ceb, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cef, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cf3, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cf7, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cfb, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x7fdb34` | **MULTIEQUAL** | `(unique, 0x10001cfc, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x7fdb48` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 2067 | `0x7fdb4c` | **CBRANCH** | `` | `(ram, 0x7fdb50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2068 | `0x7fdb4c` | **COPY** | `(unique, 0x10001d99, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 2069 | `0x7fdb4c` | **COPY** | `(unique, 0x10001d9d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2070 | `0x7fdb50` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x1000043c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2071 | `0x7fdb50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001d99, 4), (unique, 0x10001d9d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x7fdb50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001cdf, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7fdb50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001ce7, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7fdb50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001ceb, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7fdb50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001cef, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7fdb50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001cf3, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7fdb50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001cf7, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7fdb50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001cfb, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7fdb50` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x10001cfc, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7fdb50` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x7fdb54` | **BRANCH** | `` | `(ram, 0x7fdbf8, 1)` | Unconditional jump to target address |
| 2082 | `0x7fdb58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2083 | `0x7fdb58` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x7fdb58` | **INT_ADD** | `(unique, 0x100016fc, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 2085 | `0x7fdb58` | **PTRSUB** | `(unique, 0x10001704, 8)` | `(unique, 0x100005cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x7fdb58` | **INT_ADD** | `(unique, 0x100023d2, 8)` | `(unique, 0x100023ca, 8), (unique, 0x100016fc, 8)` | Integer addition |
| 2087 | `0x7fdb58` | **CAST** | `(unique, 0x100023ca, 8)` | `(unique, 0x10001704, 8)` | Type cast without changing bit representation |
| 2088 | `0x7fdb58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100023d2, 8)` | Type cast without changing bit representation |
| 2089 | `0x7fdb5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer subtraction |
| 2090 | `0x7fdb60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2091 | `0x7fdb60` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x7fdb60` | **INT_ADD** | `(unique, 0x10001714, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe4, 8)` | Integer addition |
| 2093 | `0x7fdb60` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x1000078c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x7fdb60` | **INT_ADD** | `(unique, 0x100023e2, 8)` | `(unique, 0x100023da, 8), (unique, 0x10001714, 8)` | Integer addition |
| 2095 | `0x7fdb60` | **CAST** | `(unique, 0x100023da, 8)` | `(unique, 0x1000171c, 8)` | Type cast without changing bit representation |
| 2096 | `0x7fdb60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100023e2, 8)` | Type cast without changing bit representation |
| 2097 | `0x7fdb6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 2098 | `0x7fdb78` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2099 | `0x7fdb78` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 2100 | `0x7fdb78` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1c9, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 2101 | `0x7fdb7c` | **INT_AND** | `(register, 0x4018, 1)` | `(register, 0x105, 1), (unique, 0x1000038b, 1)` | Bitwise AND |
| 2102 | `0x7fdb80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x7fdb88` | **CALL** | `` | `(ram, 0x32d330, 8), (unique, 0x100023ea, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2104 | `0x7fdb88` | **SUBPIECE** | `(unique, 0x1000038b, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2105 | `0x7fdb88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7fdb88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7fdb88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7fdb88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7fdb88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7fdb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7fdb88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7fdb88` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7fdb88` | **CAST** | `(unique, 0x100023ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2114 | `0x7fdb88` | **CAST** | `(unique, 0x100023f2, 1)` | `(register, 0x4018, 1)` | Type cast without changing bit representation |
| 2115 | `0x7fdb98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 2116 | `0x7fdbac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 2117 | `0x7fdbb0` | **CBRANCH** | `` | `(ram, 0x7fdbb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2118 | `0x7fdbb0` | **COPY** | `(unique, 0x10001da1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2119 | `0x7fdbb0` | **COPY** | `(unique, 0x10001da5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2120 | `0x7fdbb4` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x10000444, 8), (register, 0x5000, 4), (...` | Direct function call |
| 2121 | `0x7fdbb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001da1, 4), (unique, 0x10001da5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x7fdbb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001cdf, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7fdbb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10001ce7, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7fdbb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001ceb, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7fdbb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001cef, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7fdbb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001cf3, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7fdbb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001cf7, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7fdbb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001cfb, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7fdbb4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x10001cfc, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7fdbb4` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x7fdbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2132 | `0x7fdbbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7fdbbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7fdbbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7fdbbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7fdbbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7fdbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7fdbbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7fdbbc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7fdbd0` | **CALL** | `` | `(ram, 0x32d880, 8), (register, 0x4000, 8), (const, 0x12c, 2), (const,...` | Direct function call |
| 2141 | `0x7fdbd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7fdbd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7fdbd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7fdbd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7fdbd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7fdbd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7fdbd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7fdbd0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7fdbd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 2150 | `0x7fdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7fdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7fdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7fdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7fdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7fdbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7fdbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7fdbd4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7fdbd8` | **CBRANCH** | `` | `(ram, 0x7fdbf8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2159 | `0x7fdbe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 2160 | `0x7fdbe0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7fdbe0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7fdbe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7fdbe0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7fdbe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7fdbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7fdbe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7fdbe0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7fdbf4` | **CALL** | `` | `(ram, 0x32d880, 8), (register, 0x4000, 8), (const, 0x12c, 2), (const,...` | Direct function call |
| 2169 | `0x7fdbf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7fdbf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7fdbf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7fdbf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7fdbf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7fdbf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7fdbf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7fdbf4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7fdbf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x7fdbf8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x7fdbf8` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x7fdbfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2181 | `0x7fdbfc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2182 | `0x7fdbfc` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 2183 | `0x7fdc28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2184 | `0x7fdc28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2185 | `0x7fdc28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2186 | `0x7fdc28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2187 | `0x7fdc28` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 2188 | `0x7fdc28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2189 | `0x7fdc28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2190 | `0x7fdc28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2191 | `0x7fdc28` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 2192 | `0x7fdc28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2193 | `0x7fdc28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2194 | `0x7fdc28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2195 | `0x7fdc28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 2196 | `0x7fdc28` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 2197 | `0x7fdc28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2198 | `0x7fdc38` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x865077, 8)` | Direct copy/assignment of a value |
| 2199 | `0x7fdc3c` | **BRANCH** | `` | `(ram, 0x7fd77c, 1)` | Unconditional jump to target address |
| 2200 | `0x7fdc50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x7fdc54` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2202 | `0x7fdc58` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x7fdc58` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7fdc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x7fdc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x7fdc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000042c, 8), (unique, 0x1000041c, 8),...` | Direct function call |
| 2207 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7fdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7fdc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7fdc5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7fdc5c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7fdc5c` | **COPY** | `(unique, 0x1000041c, 8)` | `(const, 0x865044, 8)` | Direct copy/assignment of a value |
| 2217 | `0x7fdc5c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x7fdc64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2219 | `0x7fdc64` | **CBRANCH** | `` | `(ram, 0x7fd7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2220 | `0x7fdc68` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2221 | `0x7fdc68` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x7fdc68` | **INT_ADD** | `(unique, 0x1000172c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 2223 | `0x7fdc68` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x1000081c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x7fdc68` | **INT_ADD** | `(unique, 0x100022bd, 8)` | `(unique, 0x100022b5, 8), (unique, 0x1000172c, 8)` | Integer addition |
| 2225 | `0x7fdc68` | **CAST** | `(unique, 0x100022b5, 8)` | `(unique, 0x10001734, 8)` | Type cast without changing bit representation |
| 2226 | `0x7fdc68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100022bd, 8)` | Type cast without changing bit representation |
| 2227 | `0x7fdc6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2228 | `0x7fdc6c` | **CBRANCH** | `` | `(ram, 0x7fd7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2229 | `0x7fdc78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2100000, 4)` | Direct copy/assignment of a value |
| 2230 | `0x7fdc84` | **BRANCH** | `` | `(ram, 0x7fd7ac, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | ? | — | 109 | 114 | 5 |
| iVar8 | (register, 0x4000, 4) | ? | — | 943 | 947 | 4 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1024 | 1025 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1043 | 1044 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1145 | 1158 | 13 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1493 | 1515 | 22 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1525 | 1547 | 22 |
| this | (register, 0x4000, 8) | ? | — | 1818 | 6248 | 4430 |
| this | (register, 0x4000, 8) | ? | — | 3222 | 6248 | 3026 |
| this | (register, 0x40b8, 8) | ? | — | 1842 | 6247 | 4405 |
| this | (register, 0x40b8, 8) | ? | — | 6247 | 6248 | 1 |
| bVar5 | (unique, 0x100003d3, 1) | ? | — | 14771 | 16088 | 1317 |
| bVar5 | (unique, 0x100003d4, 1) | ? | — | 14772 | 16088 | 1316 |
| bVar5 | (unique, 0x100003d6, 1) | ? | — | 14774 | 16088 | 1314 |
| bVar5 | (unique, 0x10001c98, 1) | ? | — | 893 | 16088 | 15195 |
| bVar5 | (register, 0x4000, 1) | ? | — | 3062 | 3065 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1517 | 1522 | 5 |
| local_b4 | (unique, 0x10001c8b, 1) | ? | — | 12981 | 16084 | 3103 |
| local_b4 | (unique, 0x10001cbc, 1) | ? | — | 12972 | 16104 | 3132 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12947 | 12947 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12947 | 12948 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12948 | 12949 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12949 | 13020 | 71 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12950 | 13020 | 70 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12951 | 13020 | 69 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12951 | 13019 | 68 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12952 | 13019 | 67 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12952 | 13018 | 66 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12953 | 13018 | 65 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12953 | 13017 | 64 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12954 | 13017 | 63 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12954 | 12955 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12955 | 12956 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12956 | 12957 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12957 | 12958 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12958 | 12959 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12959 | 13016 | 57 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12960 | 12961 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12961 | 12962 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12962 | 12963 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12963 | 12964 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12964 | 13016 | 52 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12965 | 13016 | 51 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12965 | 13015 | 50 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12966 | 12967 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12967 | 12968 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12968 | 12969 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12969 | 12970 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12970 | 13015 | 45 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12971 | 16104 | 3133 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12973 | 13008 | 35 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 3035 | 12975 | 9940 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12971 | 16104 | 3133 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12972 | 16084 | 3112 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12978 | 13008 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12978 | 13005 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12979 | 13005 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12979 | 13004 | 25 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12980 | 13004 | 24 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12980 | 13003 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 13003 | 16084 | 3081 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12981 | 13011 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 13011 | 13014 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12975 | 16084 | 3109 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12977 | 13012 | 35 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12977 | 13014 | 37 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12982 | 13014 | 32 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12982 | 13000 | 18 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12983 | 13002 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12983 | 12984 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12984 | 13002 | 18 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12985 | 13002 | 17 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 1093 | 12999 | 11906 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12986 | 12987 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12987 | 12999 | 12 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12999 | 13000 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 12976 | 13005 | 29 |
| lVar4 | (unique, 0x10001d69, 8) | ? | — | 5990 | 16182 | 10192 |
| lVar4 | (unique, 0x10001d71, 8) | ? | — | 5990 | 16183 | 10193 |
| lVar4 | (unique, 0x10001d79, 8) | ? | — | 5990 | 16184 | 10194 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12873 | 12873 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12873 | 12874 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12874 | 12875 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12875 | 12946 | 71 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12876 | 12946 | 70 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12877 | 12946 | 69 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12877 | 12945 | 68 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12878 | 12945 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12878 | 12944 | 66 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12879 | 12944 | 65 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12879 | 12943 | 64 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12880 | 12943 | 63 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12880 | 12881 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12881 | 12882 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12882 | 12883 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12883 | 12884 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12884 | 12885 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12885 | 12942 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12886 | 12887 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12887 | 12888 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12888 | 12889 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12889 | 12890 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12890 | 12942 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12891 | 12942 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12891 | 12941 | 50 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12892 | 12893 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12893 | 12894 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12894 | 12895 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12895 | 12896 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12896 | 12941 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12900 | 12941 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12900 | 12901 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11986 | 12901 | 915 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 951 | 959 | 8 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 901 | 16373 | 15472 |
| uVar7 | (register, 0x4000, 4) | ? | — | 552 | 567 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 681 | 683 | 2 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 849 | 4003 | 3154 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 940 | 947 | 7 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 1195 | 12020 | 10825 |
| iVar6 | (unique, 0x10001d11, 4) | ? | — | 4003 | 16170 | 12167 |
| iVar6 | (unique, 0x10001d15, 4) | ? | — | 4003 | 16171 | 12168 |
| iVar6 | (register, 0x4000, 4) | ? | — | 417 | 425 | 8 |
| iVar6 | (register, 0x4000, 4) | ? | — | 450 | 451 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 466 | 481 | 15 |
| iVar6 | (register, 0x4000, 4) | ? | — | 498 | 499 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 524 | 525 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 572 | 582 | 10 |
| iVar6 | (register, 0x4000, 4) | ? | — | 597 | 598 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 613 | 620 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 635 | 636 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 656 | 657 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 688 | 695 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 717 | 718 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 733 | 740 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 755 | 756 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 776 | 777 | 1 |
| iVar6 | (register, 0x4098, 4) | ? | — | 1021 | 12020 | 10999 |
| iVar6 | (register, 0x4098, 4) | ? | — | 12019 | 12020 | 1 |
| local_d8 | (unique, 0x10000398, 8) | ? | — | 12765 | 13022 | 257 |
| local_d8 | (unique, 0x10001c7f, 8) | ? | — | 12757 | 16082 | 3325 |
| local_d8 | (unique, 0x10001cb0, 8) | ? | — | 12748 | 16102 | 3354 |
| local_d8 | (unique, 0x10001cdf, 8) | ? | — | 12767 | 16139 | 3372 |
| local_d8 | (register, 0x4040, 8) | ? | — | 2772 | 12781 | 10009 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12723 | 12723 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12723 | 12724 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12724 | 12725 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12725 | 12797 | 72 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12726 | 12797 | 71 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12727 | 12797 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12727 | 12796 | 69 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12728 | 12796 | 68 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12728 | 12795 | 67 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12729 | 12795 | 66 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12729 | 12794 | 65 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12730 | 12794 | 64 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12730 | 12731 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12731 | 12732 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12732 | 12733 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12733 | 12734 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12734 | 12735 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12735 | 12793 | 58 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12736 | 12737 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12737 | 12738 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12738 | 12739 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12739 | 12740 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12740 | 12793 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12741 | 12793 | 52 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12741 | 12792 | 51 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12742 | 12743 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12743 | 12744 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12744 | 12745 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12745 | 12746 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12746 | 12792 | 46 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12747 | 16102 | 3355 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12716 | 12779 | 63 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12749 | 12781 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12718 | 12779 | 61 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12750 | 12751 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12747 | 16102 | 3355 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12748 | 16082 | 3334 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12754 | 12779 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12754 | 12783 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12755 | 12783 | 28 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12755 | 12782 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12756 | 12782 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12756 | 12781 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12781 | 16082 | 3301 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12757 | 12788 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12788 | 12791 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12720 | 12779 | 59 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12751 | 16082 | 3331 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12722 | 12776 | 54 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12753 | 12789 | 36 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12753 | 12791 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12758 | 12791 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12758 | 12777 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12759 | 12780 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12759 | 12760 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12760 | 12780 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12761 | 12780 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12761 | 12775 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12762 | 12763 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12763 | 12775 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12764 | 12777 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12764 | 12764 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12765 | 16139 | 3374 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12773 | 12773 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12766 | 16139 | 3373 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12767 | 12768 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12768 | 12769 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12769 | 12770 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12770 | 12771 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12771 | 12772 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12772 | 12772 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12752 | 12776 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 12752 | 12783 | 31 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4007 | 15601 | 11594 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4012 | 15558 | 11546 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4005 | 15615 | 11610 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4013 | 15529 | 11516 |
| pCVar1 | (unique, 0x10001d19, 8) | ? | — | 4005 | 16172 | 12167 |
| pCVar1 | (unique, 0x10001d21, 8) | ? | — | 4005 | 16173 | 12168 |
| pCVar1 | (unique, 0x10001d29, 8) | ? | — | 4007 | 16174 | 12167 |
| pCVar1 | (unique, 0x10001d31, 8) | ? | — | 4007 | 16175 | 12168 |
| pCVar1 | (unique, 0x10001d39, 8) | ? | — | 4012 | 16176 | 12164 |
| pCVar1 | (unique, 0x10001d41, 8) | ? | — | 4012 | 16177 | 12165 |
| pCVar1 | (unique, 0x10001d49, 8) | ? | — | 4013 | 16178 | 12165 |
| pCVar1 | (unique, 0x10001d51, 8) | ? | — | 4013 | 16179 | 12166 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 358 | 16194 | 15836 |
| uVar3 | (unique, 0x10001d0d, 4) | ? | — | 1634 | 16313 | 14679 |
| cVar2 | (unique, 0x4d400, 1) | ? | — | 2402 | 16111 | 13709 |
| cVar2 | (unique, 0x4d400, 1) | ? | — | 2400 | 16111 | 13711 |
| cVar2 | (unique, 0x4d400, 1) | ? | — | 2543 | 16111 | 13568 |
| local_b0 | (unique, 0x10001c8c, 4) | ? | — | 13057 | 16085 | 3028 |
| local_b0 | (unique, 0x10001cbd, 4) | ? | — | 13048 | 16105 | 3057 |
| local_b0 | (unique, 0x10001ceb, 4) | ? | — | 1433 | 16141 | 14708 |
| local_b0 | (register, 0x5000, 4) | ? | — | 3426 | 13023 | 9597 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13023 | 13024 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13024 | 13025 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13021 | 13096 | 75 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13026 | 13096 | 70 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13027 | 13096 | 69 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13027 | 13095 | 68 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13028 | 13095 | 67 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13028 | 13094 | 66 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13029 | 13094 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13029 | 13093 | 64 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13030 | 13093 | 63 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13030 | 13031 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13031 | 13032 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13032 | 13033 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13033 | 13034 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13034 | 13035 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13035 | 13092 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13036 | 13037 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13037 | 13038 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13038 | 13039 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13039 | 13040 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13040 | 13092 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13041 | 13092 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13041 | 13091 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13042 | 13043 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13043 | 13044 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13044 | 13045 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13045 | 13046 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13046 | 13091 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1769 | 16105 | 14336 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13049 | 13084 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3062 | 13051 | 9989 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13047 | 16105 | 3058 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13048 | 16085 | 3037 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13054 | 13084 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13054 | 13081 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13055 | 13081 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13055 | 13080 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13056 | 13080 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13056 | 13079 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13079 | 16085 | 3006 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13057 | 13087 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13087 | 13090 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3173 | 16085 | 12912 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13053 | 13088 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13053 | 13090 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13058 | 13090 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13058 | 13076 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13059 | 13078 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13059 | 13060 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13060 | 13078 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13061 | 13078 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13061 | 13075 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13062 | 13063 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13063 | 13075 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13064 | 13076 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13064 | 13074 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13065 | 16168 | 3103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13065 | 16141 | 3076 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13073 | 13073 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13066 | 16141 | 3075 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13067 | 13068 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1515 | 13069 | 11554 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13069 | 13070 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13070 | 13071 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1547 | 13072 | 11525 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13072 | 13072 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 13052 | 13081 | 29 |
| pExplodingEntity | (register, 0x4000, 8) | ? | — | 386 | 15609 | 15223 |
| vecExplosionPosition | (VARIABLE, 0x0, 12) | ? | — | 3423 | 3426 | 3 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 331 | 2893 | 2562 |
| bMakeSound | (register, 0x4020, 1) | ? | — | 409 | 409 | 0 |
| ActivationDelay | (register, 0x4018, 4) | ? | — | 808 | 2941 | 2133 |
| noDamage | (register, 0x4028, 1) | ? | — | 1615 | 2922 | 1307 |
| uVar21 | (unique, 0x1000030b, 4) | ? | — | 1932 | 11927 | 9995 |
| uVar21 | (unique, 0x1000038c, 4) | ? | — | 2491 | 12188 | 9697 |
| uVar21 | (unique, 0x10001d91, 4) | ? | — | 11927 | 16187 | 4260 |
| uVar21 | (unique, 0x10001d95, 4) | ? | — | 11927 | 16188 | 4261 |
| uVar21 | (register, 0x5000, 4) | ? | — | 1688 | 11960 | 10272 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11960 | 11961 | 1 |
| uVar21 | (register, 0x5000, 4) | ? | — | 2172 | 11919 | 9747 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11919 | 11920 | 1 |
| uVar21 | (register, 0x5000, 4) | ? | — | 2393 | 11889 | 9496 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11889 | 11890 | 1 |
| uVar21 | (register, 0x5000, 4) | ? | — | 2635 | 11788 | 9153 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11788 | 11789 | 1 |
| uVar21 | (register, 0x5000, 4) | ? | — | 2733 | 11763 | 9030 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11763 | 11764 | 1 |
| uVar21 | (register, 0x5000, 4) | ? | — | 2899 | 11726 | 8827 |
| uVar21 | (register, 0x5000, 4) | ? | — | 11726 | 11727 | 1 |
| uVar21 | (register, 0x5020, 4) | ? | — | 11816 | 16187 | 4371 |
| uVar21 | (register, 0x5020, 4) | ? | — | 7454 | 11816 | 4362 |
| uVar21 | (register, 0x5020, 4) | ? | — | 11815 | 11816 | 1 |
| uVar21 | (register, 0x5020, 4) | ? | — | 2313 | 11889 | 9576 |
| uVar21 | (register, 0x5020, 4) | ? | — | 7436 | 12188 | 4752 |
| uVar21 | (register, 0x5020, 4) | ? | — | 11852 | 12188 | 336 |
| uVar21 | (register, 0x5020, 4) | ? | — | 2677 | 11751 | 9074 |
| uVar21 | (register, 0x5020, 4) | ? | — | 7410 | 11751 | 4341 |
| uVar21 | (register, 0x5020, 4) | ? | — | 11751 | 11752 | 1 |
| uVar21 | (register, 0x5020, 4) | ? | — | 2679 | 11763 | 9084 |
| uVar21 | (register, 0x5020, 4) | ? | — | 2809 | 11726 | 8917 |
| uVar21 | (register, 0x5040, 4) | ? | — | 1608 | 11960 | 10352 |
| uVar21 | (register, 0x5040, 4) | ? | — | 2092 | 11919 | 9827 |
| uVar21 | (register, 0x5040, 4) | ? | — | 2550 | 11788 | 9238 |
| uVar21 | (register, 0x5040, 4) | ? | — | 2990 | 11825 | 8835 |
| uVar21 | (register, 0x5040, 4) | ? | — | 8014 | 11825 | 3811 |
| uVar21 | (register, 0x5040, 4) | ? | — | 11825 | 11826 | 1 |
| fCamShake | (register, 0x5060, 4) | ? | — | 12137 | 16192 | 4055 |
| uVar20 | (register, 0x5000, 4) | ? | — | 1952 | 11933 | 9981 |
| uVar20 | (register, 0x5000, 4) | ? | — | 11932 | 11933 | 1 |
| uVar20 | (register, 0x5020, 4) | ? | — | 1668 | 11951 | 10283 |
| uVar20 | (register, 0x5020, 4) | ? | — | 7462 | 11951 | 4489 |
| uVar20 | (register, 0x5020, 4) | ? | — | 11951 | 11952 | 1 |
| uVar20 | (register, 0x5020, 4) | ? | — | 2152 | 11910 | 9758 |
| uVar20 | (register, 0x5020, 4) | ? | — | 7446 | 11910 | 4464 |
| uVar20 | (register, 0x5020, 4) | ? | — | 11910 | 11911 | 1 |
| uVar20 | (register, 0x5020, 4) | ? | — | 2607 | 11779 | 9172 |
| uVar20 | (register, 0x5020, 4) | ? | — | 7420 | 11779 | 4359 |
| uVar20 | (register, 0x5020, 4) | ? | — | 11779 | 11780 | 1 |
| uVar20 | (register, 0x5040, 4) | ? | — | 11807 | 11933 | 126 |
| uVar20 | (register, 0x5040, 4) | ? | — | 1872 | 11807 | 9935 |
| uVar20 | (register, 0x5040, 4) | ? | — | 3270 | 11807 | 8537 |
| uVar20 | (register, 0x5040, 4) | ? | — | 2373 | 11880 | 9507 |
| uVar20 | (register, 0x5040, 4) | ? | — | 8036 | 11880 | 3844 |
| uVar20 | (register, 0x5040, 4) | ? | — | 11880 | 11881 | 1 |
| uVar20 | (register, 0x5040, 4) | ? | — | 2513 | 11856 | 9343 |
| uVar20 | (register, 0x5040, 4) | ? | — | 11856 | 11857 | 1 |
| uVar20 | (register, 0x5040, 4) | ? | — | 2869 | 11717 | 8848 |
| uVar20 | (register, 0x5040, 4) | ? | — | 7988 | 11717 | 3729 |
| uVar20 | (register, 0x5040, 4) | ? | — | 11717 | 11718 | 1 |
| uVar20 | (register, 0x5060, 4) | ? | — | 2424 | 11856 | 9432 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1086 | 16164 | 15078 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1016 | 1066 | 50 |
| fVar22 | (register, 0x5120, 4) | ? | — | 799 | 11600 | 10801 |
| fVar22 | (register, 0x5120, 4) | ? | — | 9798 | 11600 | 1802 |
| fVar22 | (register, 0x5120, 4) | ? | — | 793 | 11600 | 10807 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1086 | 16165 | 15079 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1010 | 12056 | 11046 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1056 | 12056 | 11000 |
| ppCVar18 | (register, 0x40c8, 8) | ? | — | 350 | 16211 | 15861 |
| ppCVar18 | (register, 0x40c8, 8) | ? | — | 376 | 16215 | 15839 |
| pCVar17 | (register, 0x4008, 8) | ? | — | 2742 | 2748 | 6 |
| pCVar17 | (register, 0x40b8, 8) | ? | — | 1131 | 1194 | 63 |
| vecLocation | (VARIABLE, 0x0, 12) | ? | — | 1194 | 3427 | 2233 |
| fVar19 | (unique, 0x10001d99, 4) | ? | — | 12142 | 16189 | 4047 |
| fVar19 | (unique, 0x10001d9d, 4) | ? | — | 12142 | 16190 | 4048 |
| fVar19 | (unique, 0x10001da1, 4) | ? | — | 12164 | 16191 | 4027 |
| fVar19 | (unique, 0x10001da5, 4) | ? | — | 12164 | 16192 | 4028 |
| fVar19 | (register, 0x5000, 4) | ? | — | 142 | 154 | 12 |
| fVar19 | (register, 0x5000, 4) | ? | — | 679 | 11605 | 10926 |
| fVar19 | (register, 0x5000, 4) | ? | — | 6452 | 11605 | 5153 |
| fVar19 | (register, 0x5000, 4) | ? | — | 676 | 11605 | 10929 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3028 | 16193 | 13165 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1839 | 11938 | 10099 |
| fVar19 | (register, 0x5000, 4) | ? | — | 6568 | 11938 | 5370 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3234 | 11938 | 8704 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1433 | 12142 | 10709 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1489 | 12164 | 10675 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1349 | 12126 | 10777 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1086 | 16166 | 15080 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1004 | 12055 | 11051 |
| fVar19 | (register, 0x5140, 4) | ? | — | 1037 | 12055 | 11018 |
| lVar15 | (register, 0x4048, 8) | ? | — | 186 | 16184 | 15998 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 207 | 5888 | 5681 |
| lVar14 | (unique, 0x10001d59, 8) | ? | — | 5883 | 16180 | 10297 |
| lVar14 | (unique, 0x10001d61, 8) | ? | — | 5883 | 16181 | 10298 |
| lVar14 | (unique, 0x10001d81, 8) | ? | — | 6204 | 16185 | 9981 |
| lVar14 | (unique, 0x10001d89, 8) | ? | — | 6204 | 16186 | 9982 |
| lVar14 | (register, 0x4040, 8) | ? | — | 192 | 5888 | 5696 |
| lVar14 | (register, 0x4040, 8) | ? | — | 165 | 5888 | 5723 |
| lVar14 | (register, 0x4040, 8) | ? | — | 678 | 5883 | 5205 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2750 | 2754 | 4 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 798 | 6204 | 5406 |
| vPosition | (register, 0x40b0, 8) | ? | — | 1839 | 16257 | 14418 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1701 | 15597 | 13896 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 2197 | 15554 | 13357 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 3105 | 15611 | 12506 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1976 | 15525 | 13549 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5315 | 15604 | 10289 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5315 | 15585 | 10270 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5315 | 15532 | 10217 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5315 | 15561 | 10246 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5315 | 15543 | 10228 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5312 | 15618 | 10306 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5312 | 15634 | 10322 |
| pRVar11 | (register, 0x4010, 8) | ? | — | 1818 | 5315 | 3497 |
| pRVar11 | (register, 0x4010, 8) | ? | — | 3222 | 5312 | 2090 |
| bpName | (unique, 0x23700, 8) | ? | — | 1803 | 5234 | 3431 |
| bpName | (unique, 0x23700, 8) | ? | — | 2078 | 5234 | 3156 |
| bpName | (unique, 0x23700, 8) | ? | — | 1857 | 5238 | 3381 |
| bpName | (unique, 0x23700, 8) | ? | — | 1967 | 5238 | 3271 |
| bpName | (register, 0x4008, 8) | ? | — | 1818 | 5234 | 3416 |
| bpName | (register, 0x4008, 8) | ? | — | 5234 | 5238 | 4 |
| bpName | (register, 0x4008, 8) | ? | — | 2302 | 5234 | 2932 |
| bpName | (register, 0x4008, 8) | ? | — | 2798 | 5234 | 2436 |
| bpName | (register, 0x4008, 8) | ? | — | 2190 | 5238 | 3048 |
| uVar13 | (register, 0x4040, 8) | ? | — | 133 | 15642 | 15509 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 5401 | 16268 | 10867 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 5401 | 16368 | 10967 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 5401 | 16310 | 10909 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 5401 | 16332 | 10931 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 5398 | 16355 | 10957 |
| pRVar12 | (register, 0x4018, 8) | ? | — | 1818 | 5401 | 3583 |
| pRVar12 | (register, 0x4018, 8) | ? | — | 1869 | 5401 | 3532 |
| pRVar12 | (register, 0x4018, 8) | ? | — | 3222 | 5398 | 2176 |
| pRVar12 | (register, 0x4018, 8) | ? | — | 3261 | 5398 | 2137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntExplosionOwner | CEntity * | 1 |
| pExplodingEntity | CEntity * | 1 |
| vecExplosionPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ExplosionType | eExplosionType | 1 |
| bMakeSound | typedef bool8 uchar | 1 |
| ActivationDelay | typedef uint32 dword | 1 |
| noDamage | typedef bool8 uchar | 1 |
| fCamShake | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40b8, 8) | 0x7fd7b4 | CALL@0x7fd7b8 |
| this | (register, 0x40b8, 8) | 0x7fd7ac | MULTIEQUAL@0x7fd7b4 |
| bVar5 | (unique, 0x10001c98, 1) | 0x7fd6c8 | CBRANCH@0x7fd7d8 |
| local_b4 | (unique, 0x10001c8b, 1) | 0x7fd6c8 | INDIRECT@0x7fd7d4, MULTIEQUAL@0x7fd7d8 |
| local_b4 | (unique, 0x10001cbc, 1) | 0x7fd6a8 | INDIRECT@0x7fd6c0, MULTIEQUAL@0x7fd7bc |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd0f4 | INDIRECT@0x7fd104, MULTIEQUAL@0x7fd108 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd108 | INDIRECT@0x7fd120, MULTIEQUAL@0x7fd124 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd124 | INDIRECT@0x7fd138, MULTIEQUAL@0x7fd13c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd13c | INDIRECT@0x7fd15c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd288 | INDIRECT@0x7fd28c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd30c | INDIRECT@0x7fd654, MULTIEQUAL@0x7fd6a8, INDIRECT@0x7fd478, INDIRECT@0x7fd5e0, MULTIEQUA... |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd784 | INDIRECT@0x7fd788 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd7ac | INDIRECT@0x7fd7b0 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd7b4 | INDIRECT@0x7fd7b8 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd7bc | MULTIEQUAL@0x7fd6c8 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd7d8 | MULTIEQUAL@0x7fd93c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd928 | INDIRECT@0x7fd938 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd93c | INDIRECT@0x7fd964 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd9a8 | INDIRECT@0x7fd9b4, MULTIEQUAL@0x7fd9dc |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fd9dc | INDIRECT@0x7fd9f4 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x7fda68 | MULTIEQUAL@0x7fd9a8 |
| lVar4 | (unique, 0x10001d79, 8) | 0x7fd08c | COPY@0x7fd08c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd0f4 | INDIRECT@0x7fd104, MULTIEQUAL@0x7fd108 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd108 | INDIRECT@0x7fd120, MULTIEQUAL@0x7fd124 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd124 | INDIRECT@0x7fd138, MULTIEQUAL@0x7fd13c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd13c | INDIRECT@0x7fd15c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd288 | INDIRECT@0x7fd28c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7fd30c | INDIRECT@0x7fd5e0 |
| iVar6 | (unique, 0x3b200, 4) | 0x7fd330 | STORE@0x7fd338 |
| iVar6 | (register, 0x4098, 4) | 0x7fd9a8 | INT_NOTEQUAL@0x7fd9b0, INT_NOTEQUAL@0x7fda20, INT_ADD@0x7fda68 |
| local_d8 | (unique, 0x10001c7f, 8) | 0x7fd6c8 | INDIRECT@0x7fd7d4, MULTIEQUAL@0x7fd7d8 |
| local_d8 | (unique, 0x10001cb0, 8) | 0x7fd6a8 | INDIRECT@0x7fd6c0, MULTIEQUAL@0x7fd7bc |
| local_d8 | (unique, 0x10001cdf, 8) | 0x7fdb34 | INDIRECT@0x7fdb50, INDIRECT@0x7fdbb4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd0f4 | INDIRECT@0x7fd104, MULTIEQUAL@0x7fd108 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd108 | INDIRECT@0x7fd120, MULTIEQUAL@0x7fd124 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd124 | INDIRECT@0x7fd138, MULTIEQUAL@0x7fd13c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd13c | INDIRECT@0x7fd15c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd288 | INDIRECT@0x7fd28c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd30c | INDIRECT@0x7fd654, MULTIEQUAL@0x7fd6a8, INDIRECT@0x7fd478, INDIRECT@0x7fd5e0, MULTIEQUA... |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd784 | INDIRECT@0x7fd788 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd7ac | INDIRECT@0x7fd7b0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd7b4 | INDIRECT@0x7fd7b8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd7bc | MULTIEQUAL@0x7fd6c8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd7d8 | MULTIEQUAL@0x7fd93c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd928 | INDIRECT@0x7fd938 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd93c | INDIRECT@0x7fd964 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd9a8 | INDIRECT@0x7fd9b4, MULTIEQUAL@0x7fd9dc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fd9dc | INDIRECT@0x7fd9f4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fda68 | MULTIEQUAL@0x7fd9a8, INDIRECT@0x7fdab0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7fdc58 | INDIRECT@0x7fdc5c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7fd84c | PTRSUB@0x7fd850, PTRSUB@0x7fd850, PTRSUB@0x7fd854 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7fd53c | PTRSUB@0x7fd540, PTRSUB@0x7fd540, PTRSUB@0x7fd544 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7fd8e8 | PTRSUB@0x7fd8ec, PTRSUB@0x7fd8ec, PTRSUB@0x7fd8f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7fd3dc | PTRSUB@0x7fd3e0, PTRSUB@0x7fd3e0, PTRSUB@0x7fd3e4 |
| cVar2 | (unique, 0x4d400, 1) | 0x7fd6a8 | INT_EQUAL@0x7fd6a8 |
| local_b0 | (unique, 0x10001c8c, 4) | 0x7fd6c8 | INDIRECT@0x7fd7d4, MULTIEQUAL@0x7fd7d8 |
| local_b0 | (unique, 0x10001cbd, 4) | 0x7fd6a8 | INDIRECT@0x7fd6c0, MULTIEQUAL@0x7fd7bc |
| local_b0 | (unique, 0x10001ceb, 4) | 0x7fdb34 | INDIRECT@0x7fdb50, CALL@0x7fdb50, INDIRECT@0x7fdbb4, CALL@0x7fdbb4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd0f4 | INDIRECT@0x7fd104, MULTIEQUAL@0x7fd108 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd108 | INDIRECT@0x7fd120, MULTIEQUAL@0x7fd124 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd124 | INDIRECT@0x7fd138, MULTIEQUAL@0x7fd13c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd13c | INDIRECT@0x7fd15c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd288 | INDIRECT@0x7fd28c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd30c | FLOAT_SUB@0x7fd860, INDIRECT@0x7fd654, CALL@0x7fd654, MULTIEQUAL@0x7fd6a8, FLOAT_SUB@0x... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd784 | INDIRECT@0x7fd788 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd7ac | INDIRECT@0x7fd7b0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd7b4 | INDIRECT@0x7fd7b8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd7bc | MULTIEQUAL@0x7fd6c8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd7d8 | MULTIEQUAL@0x7fd93c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd928 | INDIRECT@0x7fd938 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd93c | INDIRECT@0x7fd964, MULTIEQUAL@0x7fdab4, MULTIEQUAL@0x7fdab4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd9a8 | INDIRECT@0x7fd9b4, MULTIEQUAL@0x7fd9dc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fd9dc | INDIRECT@0x7fd9f4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fda68 | MULTIEQUAL@0x7fd9a8, INDIRECT@0x7fdab0, MULTIEQUAL@0x7fdab4, MULTIEQUAL@0x7fdab4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7fdab4 | COPY@0x7fdab8, INDIRECT@0x7fdb14 |
| uVar21 | (unique, 0x1000030b, 4) | 0x7fd748 | STORE@0x7fd750 |
| uVar21 | (unique, 0x1000038c, 4) | 0x7fd618 | STORE@0x7fd620 |
| uVar21 | (register, 0x5000, 4) | 0x7fd81c | STORE@0x7fd81c |
| uVar21 | (register, 0x5000, 4) | 0x7fd704 | STORE@0x7fd704 |
| uVar21 | (register, 0x5000, 4) | 0x7fd698 | STORE@0x7fd698 |
| uVar21 | (register, 0x5000, 4) | 0x7fd504 | STORE@0x7fd508 |
| uVar21 | (register, 0x5000, 4) | 0x7fd454 | STORE@0x7fd458 |
| uVar21 | (register, 0x5000, 4) | 0x7fd390 | STORE@0x7fd394 |
| uVar21 | (register, 0x5020, 4) | 0x7fd73c | COPY@0x7fd744 |
| uVar21 | (register, 0x5020, 4) | 0x7fd430 | STORE@0x7fd430 |
| uVar21 | (register, 0x5040, 4) | 0x7fd5a8 | STORE@0x7fd5b8 |
| uVar20 | (register, 0x5000, 4) | 0x7fd75c | STORE@0x7fd75c |
| uVar20 | (register, 0x5020, 4) | 0x7fd804 | STORE@0x7fd810 |
| uVar20 | (register, 0x5020, 4) | 0x7fd6ec | STORE@0x7fd6f8 |
| uVar20 | (register, 0x5020, 4) | 0x7fd4ec | STORE@0x7fd4f4 |
| uVar20 | (register, 0x5040, 4) | 0x7fd73c | MULTIEQUAL@0x7fd75c |
| uVar20 | (register, 0x5040, 4) | 0x7fd680 | STORE@0x7fd68c |
| uVar20 | (register, 0x5040, 4) | 0x7fd618 | STORE@0x7fd630 |
| uVar20 | (register, 0x5040, 4) | 0x7fd378 | STORE@0x7fd384 |
| fVar22 | (register, 0x5120, 4) | 0x7fd30c | STORE@0x7fd314 |
| fVar22 | (register, 0x5160, 4) | 0x7fd9dc | CALL@0x7fd9f4, COPY@0x7fda64 |
| fVar19 | (register, 0x5000, 4) | 0x7fd288 | STORE@0x7fd288 |
| fVar19 | (register, 0x5000, 4) | 0x7fd7ac | CALL@0x7fd7b0 |
| fVar19 | (register, 0x5000, 4) | 0x7fdb50 | CALL@0x7fdb50 |
| fVar19 | (register, 0x5000, 4) | 0x7fdbb4 | CALL@0x7fdbb4 |
| fVar19 | (register, 0x5140, 4) | 0x7fd9dc | CALL@0x7fd9f4, COPY@0x7fda64 |
| lVar14 | (register, 0x4040, 8) | 0x7fd08c | INT_SLESS@0x7fd094, INT_ADD@0x7fd0a0 |
| lVar14 | (register, 0x4040, 8) | 0x7fd288 | INT_ADD@0x7fd288 |
| lVar14 | (register, 0x40a0, 8) | 0x7fd30c | INT_ADD@0x7fd314 |
| pRVar11 | (register, 0x4010, 8) | 0x7fd784 | CALL@0x7fd788 |
| pRVar11 | (register, 0x4010, 8) | 0x7fdc58 | CALL@0x7fdc5c |
| bpName | (register, 0x4008, 8) | 0x7fd784 | CALL@0x7fd788 |
| bpName | (register, 0x4008, 8) | 0x7fd77c | MULTIEQUAL@0x7fd784 |
| pRVar12 | (register, 0x4018, 8) | 0x7fd784 | CALL@0x7fd788 |
| pRVar12 | (register, 0x4018, 8) | 0x7fdc58 | CALL@0x7fdc5c |

### SSA Def-Use Graph

Nodes: 444 | Edges: 1193

## Decompiler AST

Nodes: 4602 | Edges: 4601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fcfac | — |
| block_1 | BlockNode | B1 | 0x7fd040 | — |
| block_2 | BlockNode | B2 | 0x7fd07c | — |
| block_3 | BlockNode | B3 | 0x7fd08c | — |
| block_4 | BlockNode | B4 | 0x7fd098 | — |
| block_5 | BlockNode | B5 | 0x7fd0ac | — |
| block_6 | BlockNode | B6 | 0x7fd0b4 | — |
| block_7 | BlockNode | B7 | 0x7fd0bc | — |
| block_8 | BlockNode | B8 | 0x7fd0ec | — |
| block_9 | BlockNode | B9 | 0x7fd0f4 | — |
| block_10 | BlockNode | B10 | 0x7fd0fc | — |
| block_11 | BlockNode | B11 | 0x7fd108 | — |
| block_12 | BlockNode | B12 | 0x7fd11c | — |
| block_13 | BlockNode | B13 | 0x7fd124 | — |
| block_14 | BlockNode | B14 | 0x7fd130 | — |
| block_15 | BlockNode | B15 | 0x7fd13c | — |
| block_16 | BlockNode | B16 | 0x7fd20c | — |
| block_17 | BlockNode | B17 | 0x7fd288 | — |
| block_18 | BlockNode | B18 | 0x7fd294 | — |
| block_19 | BlockNode | B19 | 0x7fd30c | — |
| block_20 | BlockNode | B20 | 0x7fd330 | — |
| block_21 | BlockNode | B21 | 0x7fd330 | — |
| block_22 | BlockNode | B22 | 0x7fd340 | — |
| block_23 | BlockNode | B23 | 0x7fd7e8 | — |
| block_24 | BlockNode | B24 | 0x7fd800 | — |
| block_25 | BlockNode | B25 | 0x7fd804 | — |
| block_26 | BlockNode | B26 | 0x7fd818 | — |
| block_27 | BlockNode | B27 | 0x7fd81c | — |
| block_28 | BlockNode | B28 | 0x7fdc2c | — |
| block_29 | BlockNode | B29 | 0x7fd82c | — |
| block_30 | BlockNode | B30 | 0x7fd834 | — |
| block_31 | BlockNode | B31 | 0x7fd84c | — |
| block_32 | BlockNode | B32 | 0x7fd84c | — |
| block_33 | BlockNode | B33 | 0x7fd728 | — |
| block_34 | BlockNode | B34 | 0x7fd6d0 | — |
| block_35 | BlockNode | B35 | 0x7fd6e8 | — |
| block_36 | BlockNode | B36 | 0x7fd6ec | — |
| block_37 | BlockNode | B37 | 0x7fd700 | — |
| block_38 | BlockNode | B38 | 0x7fd704 | — |
| block_39 | BlockNode | B39 | 0x7fd664 | — |
| block_40 | BlockNode | B40 | 0x7fd67c | — |
| block_41 | BlockNode | B41 | 0x7fd680 | — |
| block_42 | BlockNode | B42 | 0x7fd694 | — |
| block_43 | BlockNode | B43 | 0x7fd698 | — |
| block_44 | BlockNode | B44 | 0x7fd5f8 | — |
| block_45 | BlockNode | B45 | 0x7fd610 | — |
| block_46 | BlockNode | B46 | 0x7fd618 | — |
| block_47 | BlockNode | B47 | 0x7fd6a8 | — |
| block_48 | BlockNode | B48 | 0x7fd6ac | — |
| block_49 | BlockNode | B49 | 0x7fd4d0 | — |
| block_50 | BlockNode | B50 | 0x7fd4e8 | — |
| block_51 | BlockNode | B51 | 0x7fd4ec | — |
| block_52 | BlockNode | B52 | 0x7fd500 | — |
| block_53 | BlockNode | B53 | 0x7fd504 | — |
| block_54 | BlockNode | B54 | 0x7fd714 | — |
| block_55 | BlockNode | B55 | 0x7fd51c | — |
| block_56 | BlockNode | B56 | 0x7fd524 | — |
| block_57 | BlockNode | B57 | 0x7fd53c | — |
| block_58 | BlockNode | B58 | 0x7fd53c | — |
| block_59 | BlockNode | B59 | 0x7fd41c | — |
| block_60 | BlockNode | B60 | 0x7fd42c | — |
| block_61 | BlockNode | B61 | 0x7fd430 | — |
| block_62 | BlockNode | B62 | 0x7fd450 | — |
| block_63 | BlockNode | B63 | 0x7fd454 | — |
| block_64 | BlockNode | B64 | 0x7fd470 | — |
| block_65 | BlockNode | B65 | 0x7fd484 | — |
| block_66 | BlockNode | B66 | 0x7fd4b0 | — |
| block_67 | BlockNode | B67 | 0x7fd35c | — |
| block_68 | BlockNode | B68 | 0x7fd374 | — |
| block_69 | BlockNode | B69 | 0x7fd378 | — |
| block_70 | BlockNode | B70 | 0x7fd38c | — |
| block_71 | BlockNode | B71 | 0x7fd390 | — |
| block_72 | BlockNode | B72 | 0x7fd3a4 | — |
| block_73 | BlockNode | B73 | 0x7fd594 | — |
| block_74 | BlockNode | B74 | 0x7fd5a4 | — |
| block_75 | BlockNode | B75 | 0x7fd5a8 | — |
| block_76 | BlockNode | B76 | 0x7fd5f0 | — |
| block_77 | BlockNode | B77 | 0x7fd890 | — |
| block_78 | BlockNode | B78 | 0x7fd8a8 | — |
| block_79 | BlockNode | B79 | 0x7fd8c4 | — |
| block_80 | BlockNode | B80 | 0x7fdc40 | — |
| block_81 | BlockNode | B81 | 0x7fd8c8 | — |
| block_82 | BlockNode | B82 | 0x7fd8d0 | — |
| block_83 | BlockNode | B83 | 0x7fd8e8 | — |
| block_84 | BlockNode | B84 | 0x7fd8e8 | — |
| block_85 | BlockNode | B85 | 0x7fdc58 | — |
| block_86 | BlockNode | B86 | 0x7fdc68 | — |
| block_87 | BlockNode | B87 | 0x7fdc70 | — |
| block_88 | BlockNode | B88 | 0x7fd8b8 | — |
| block_89 | BlockNode | B89 | 0x7fd57c | — |
| block_90 | BlockNode | B90 | 0x7fd73c | — |
| block_91 | BlockNode | B91 | 0x7fd744 | — |
| block_92 | BlockNode | B92 | 0x7fd748 | — |
| block_93 | BlockNode | B93 | 0x7fd758 | — |
| block_94 | BlockNode | B94 | 0x7fd75c | — |
| block_95 | BlockNode | B95 | 0x7fd3b8 | — |
| block_96 | BlockNode | B96 | 0x7fd76c | — |
| block_97 | BlockNode | B97 | 0x7fd77c | — |
| block_98 | BlockNode | B98 | 0x7fd3bc | — |
| block_99 | BlockNode | B99 | 0x7fd928 | — |
| block_100 | BlockNode | B100 | 0x7fd3c4 | — |
| block_101 | BlockNode | B101 | 0x7fd3dc | — |
| block_102 | BlockNode | B102 | 0x7fd3dc | — |
| block_103 | BlockNode | B103 | 0x7fd784 | — |
| block_104 | BlockNode | B104 | 0x7fd794 | — |
| block_105 | BlockNode | B105 | 0x7fd79c | — |
| block_106 | BlockNode | B106 | 0x7fd7ac | — |
| block_107 | BlockNode | B107 | 0x7fd7b4 | — |
| block_108 | BlockNode | B108 | 0x7fd7bc | — |
| block_109 | BlockNode | B109 | 0x7fd6c8 | — |
| block_110 | BlockNode | B110 | 0x7fd7c4 | — |
| block_111 | BlockNode | B111 | 0x7fd7d8 | — |
| block_112 | BlockNode | B112 | 0x7fd7dc | — |
| block_113 | BlockNode | B113 | 0x7fd93c | — |
| block_114 | BlockNode | B114 | 0x7fd948 | — |
| block_115 | BlockNode | B115 | 0x7fd958 | — |
| block_116 | BlockNode | B116 | 0x7fd974 | — |
| block_117 | BlockNode | B117 | 0x7fd9a8 | — |
| block_118 | BlockNode | B118 | 0x7fd9b4 | — |
| block_119 | BlockNode | B119 | 0x7fd9dc | — |
| block_120 | BlockNode | B120 | 0x7fda04 | — |
| block_121 | BlockNode | B121 | 0x7fda1c | — |
| block_122 | BlockNode | B122 | 0x7fda68 | — |
| block_123 | BlockNode | B123 | 0x7fda74 | — |
| block_124 | BlockNode | B124 | 0x7fda88 | — |
| block_125 | BlockNode | B125 | 0x7fda9c | — |
| block_126 | BlockNode | B126 | 0x7fdaa8 | — |
| block_127 | BlockNode | B127 | 0x7fdab4 | — |
| block_128 | BlockNode | B128 | 0x7fdb24 | — |
| block_129 | BlockNode | B129 | 0x7fdb58 | — |
| block_130 | BlockNode | B130 | 0x7fdb34 | — |
| block_131 | BlockNode | B131 | 0x7fdb38 | — |
| block_132 | BlockNode | B132 | 0x7fdb4c | — |
| block_133 | BlockNode | B133 | 0x7fdb50 | — |
| block_134 | BlockNode | B134 | 0x7fdb94 | — |
| block_135 | BlockNode | B135 | 0x7fdbb0 | — |
| block_136 | BlockNode | B136 | 0x7fdbb4 | — |
| block_137 | BlockNode | B137 | 0x7fdbdc | — |
| block_138 | BlockNode | B138 | 0x7fdbf8 | — |
| stmt_0 | StmtNode | assignment | 0x7fcfac | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fcfac | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fcfac | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fcff0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7fd014 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x7fd014 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x5b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fd014 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fd014 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fd014 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (const, 0x5b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fd014 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x5b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fd014 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x5b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fd014 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x5b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fd014 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fd014 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fd014 | 14 |
| expr_29 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fd018 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7fd02c | 16 |
| expr_33 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xa0, 1), (const, 0xa0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7fd02c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x6a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fd02c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fd02c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fd02c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (const, 0x6a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fd02c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fd02c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fd02c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fd02c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fd02c | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fd02c | 26 |
| expr_53 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | call | 0x7fd034 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fd034 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fd034 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fd034 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fd034 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fd034 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fd034 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fd034 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fd034 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fd034 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fd034 | 37 |
| expr_75 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fd038 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10001dad, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fd038 | 39 |
| expr_79 | ExprNode | (unique, 0x10001dad, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7fd03c | 40 |
| expr_81 | ExprNode | None (ram, 0x7fd07c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fd054 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7fd064 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fd064 | 43 |
| expr_87 | ExprNode | (unique, 0x10000454, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fd064 | 44 |
| expr_89 | ExprNode | (unique, 0x10000f0c, 8) (unique, 0x10000454, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7fd064 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f0c, 8), (const, 0x17c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7fd068 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fd068 | 47 |
| expr_95 | ExprNode | (unique, 0x10000474, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fd068 | 48 |
| expr_97 | ExprNode | (unique, 0x10000f1c, 8) (unique, 0x10000474, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x7fd068 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f1c, 8), (const, 0x184, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fd06c | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fd070 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x7fd074 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fd074 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fd074 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fd074 | 55 |
| expr_111 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fd074 | 56 |
| expr_113 | ExprNode | (unique, 0x10000464, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fd074 | 57 |
| expr_115 | ExprNode | (unique, 0x10000f2c, 8) (unique, 0x10000464, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x7fd074 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f2c, 8), (const, 0x17c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x7fd078 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fd078 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fd078 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fd078 | 62 |
| expr_125 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fd078 | 63 |
| expr_127 | ExprNode | (unique, 0x10000484, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fd078 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f3c, 8) (unique, 0x10000484, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x7fd078 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f3c, 8), (const, 0x184, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fd07c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fd07c | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fd07c | 68 |
| expr_137 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fd080 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fd084 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fd088 | 71 |
| expr_143 | ExprNode | (unique, 0x10001d69, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fd08c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fd08c | 73 |
| expr_147 | ExprNode | (unique, 0x10001d79, 8) (unique, 0x10001d69, 8), (unique, 0x10001d71, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fd08c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x10001d79, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fd090 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fd094 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7fd094 | 77 |
| expr_155 | ExprNode | None (ram, 0x7fd0ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7fd09c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fd09c | 79 |
| expr_159 | ExprNode | (unique, 0x1000079c, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fd09c | 80 |
| expr_161 | ExprNode | (unique, 0x10000f54, 8) (unique, 0x1000079c, 8), (const, 0x48, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fd09c | 81 |
| expr_163 | ExprNode | (unique, 0x10001771, 8) (unique, 0x10000f54, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x7fd09c | 82 |
| expr_165 | ExprNode | (unique, 0x10001dbd, 8) (unique, 0x10001db5, 8), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fd09c | 83 |
| expr_167 | ExprNode | (unique, 0x10001db5, 8) (unique, 0x10001771, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fd09c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001dbd, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fd0a0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fd0a8 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x7fd0a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x7fd08c, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fd0a8 | 88 |
| expr_177 | ExprNode | (unique, 0x10001d71, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fd0ac | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (const, 0x908, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fd0ac | 90 |
| expr_181 | ExprNode | (register, 0x40e0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7fd0b0 | 91 |
| expr_183 | ExprNode | None (ram, 0x7fd0bc, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fd0c0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000390, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | store | 0x7fd0cc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fd0cc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fd0cc | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fd0cc | 96 |
| expr_193 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x14b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fd0cc | 97 |
| expr_195 | ExprNode | (unique, 0x100004b4, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fd0cc | 98 |
| expr_197 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x100004b4, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fd0cc | 99 |
| expr_199 | ExprNode | (unique, 0x10001dc5, 8) (unique, 0x10000a4c, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_200 | StmtNode | assignment | 0x7fd0cc | 100 |
| expr_201 | ExprNode | (unique, 0x10001791, 8) (unique, 0x10001789, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fd0cc | 101 |
| expr_203 | ExprNode | (unique, 0x10001dd5, 8) (unique, 0x10001dcd, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7fd0cc | 102 |
| expr_205 | ExprNode | (unique, 0x10001789, 8) (unique, 0x10001dc5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fd0cc | 103 |
| expr_207 | ExprNode | (unique, 0x10001dcd, 8) (unique, 0x10001791, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7fd0cc | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001dd5, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7fd0d0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fd0d0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fd0d0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fd0d0 | 108 |
| expr_217 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x14f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fd0d0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000086c, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fd0d0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000f6c, 8) (unique, 0x1000086c, 8), (const, 0x48, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fd0d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100017a1, 8) (unique, 0x10000f6c, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x7fd0d0 | 112 |
| expr_225 | ExprNode | (unique, 0x10001de5, 8) (unique, 0x10001ddd, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fd0d0 | 113 |
| expr_227 | ExprNode | (unique, 0x10001ddd, 8) (unique, 0x100017a1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fd0d0 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001de5, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7fd0d4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000390, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fd0d4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7fd0d4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x152, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7fd0d4 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x152, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7fd0d4 | 119 |
| expr_239 | ExprNode | (unique, 0x100004bc, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7fd0d4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000f7c, 8) (register, 0x4048, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7fd0d4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000f84, 8) (unique, 0x100004bc, 8), (const, 0x48, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7fd0d4 | 122 |
| expr_245 | ExprNode | (unique, 0x10001df5, 8) (unique, 0x10001ded, 8), (unique, 0x10000f7c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7fd0d4 | 123 |
| expr_247 | ExprNode | (unique, 0x10001ded, 8) (unique, 0x10000f84, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7fd0d4 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001df5, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7fd0d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_252 | StmtNode | store | 0x7fd0d8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7fd0d8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7fd0d8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x158, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7fd0d8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x156, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7fd0d8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x158, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7fd0d8 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x156, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7fd0d8 | 132 |
| expr_265 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x158, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7fd0d8 | 133 |
| expr_267 | ExprNode | (unique, 0x100004fc, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7fd0d8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000052c, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7fd0d8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000f9c, 8) (unique, 0x100004fc, 8), (const, 0x48, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7fd0d8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000fac, 8) (register, 0x4048, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7fd0d8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000fb4, 8) (unique, 0x1000052c, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7fd0d8 | 138 |
| expr_277 | ExprNode | (unique, 0x10001e15, 8) (unique, 0x10001e0d, 8), (unique, 0x10000fac, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7fd0d8 | 139 |
| expr_279 | ExprNode | (unique, 0x100017b9, 8) (unique, 0x10000f9c, 8), (const, 0xfffffffffffffffb, ... | — | — |
| stmt_280 | StmtNode | assignment | 0x7fd0d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10001e05, 8) (unique, 0x10001dfd, 8), (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7fd0d8 | 141 |
| expr_283 | ExprNode | (unique, 0x10001dfd, 8) (unique, 0x100017b9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7fd0d8 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x10001e05, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7fd0d8 | 143 |
| expr_287 | ExprNode | (unique, 0x10001e0d, 8) (unique, 0x10000fb4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7fd0d8 | 144 |
| expr_289 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10001e15, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7fd0dc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7fd0dc | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7fd0dc | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7fd0dc | 148 |
| expr_297 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x15b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7fd0dc | 149 |
| expr_299 | ExprNode | (unique, 0x1000076c, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7fd0dc | 150 |
| expr_301 | ExprNode | (unique, 0x10000fc4, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7fd0dc | 151 |
| expr_303 | ExprNode | (unique, 0x10000fcc, 8) (unique, 0x1000076c, 8), (const, 0x48, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7fd0dc | 152 |
| expr_305 | ExprNode | (unique, 0x10001e25, 8) (unique, 0x10001e1d, 8), (unique, 0x10000fc4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7fd0dc | 153 |
| expr_307 | ExprNode | (unique, 0x10001e1d, 8) (unique, 0x10000fcc, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7fd0dc | 154 |
| expr_309 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001e25, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7fd0e4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7fd0e4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000066c, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7fd0e4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000fe4, 8) (unique, 0x1000066c, 8), (const, 0x48, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7fd0e4 | 158 |
| expr_317 | ExprNode | (unique, 0x100017d1, 8) (unique, 0x10000fe4, 8), (const, 0xfffffffffffffffc, ... | — | — |
| stmt_318 | StmtNode | assignment | 0x7fd0e4 | 159 |
| expr_319 | ExprNode | (unique, 0x10001e35, 8) (unique, 0x10001e2d, 8), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7fd0e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10001e2d, 8) (unique, 0x100017d1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7fd0e4 | 161 |
| expr_323 | ExprNode | (register, 0x40c8, 8) (unique, 0x10001e35, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7fd0e8 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7fd0e8 | 163 |
| expr_327 | ExprNode | None (ram, 0x7fd0f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | call | 0x7fd0f0 | 164 |
| expr_329 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7fd0f0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x163, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7fd0f0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x163, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7fd0f0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x163, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7fd0f0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (const, 0x163, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7fd0f0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x163, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7fd0f0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x163, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7fd0f0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x163, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7fd0f0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x163, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7fd0f0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x163, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7fd0f0 | 174 |
| expr_349 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x163, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7fd0f4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7fd0f4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7fd0f4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7fd0f4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7fd0f4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fcfac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7fcfac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7fcfac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7fcff0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x7fd014 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 5 | 0x7fd014 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x5b, 4) | inferred |
| 6 | 0x7fd014 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5b, 4) | inferred |
| 7 | 0x7fd014 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | inferred |
| 8 | 0x7fd014 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x5b, 4) | inferred |
| 9 | 0x7fd014 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x5b, 4) | inferred |
| 10 | 0x7fd014 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x5b, 4) | inferred |
| 11 | 0x7fd014 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x5b, 4) | inferred |
| 12 | 0x7fd014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 13 | 0x7fd014 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5b, 4) | inferred |
| 14 | 0x7fd014 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x5b, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x5b, 4) | inferred |
| 15 | 0x7fd018 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 16 | 0x7fd02c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xa0, 1), (const, 0xa0, 1), (const, 0xa0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xa0, 1), (const,... | inferred |
| 17 | 0x7fd02c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6a, 4) | inferred |
| 18 | 0x7fd02c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | inferred |
| 19 | 0x7fd02c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6a, 4) | inferred |
| 20 | 0x7fd02c | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x6a, 4) | inferred |
| 21 | 0x7fd02c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6a, 4) | inferred |
| 22 | 0x7fd02c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6a, 4) | inferred |
| 23 | 0x7fd02c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | inferred |
| 24 | 0x7fd02c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 25 | 0x7fd02c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a, 4) | inferred |
| 26 | 0x7fd02c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x6a, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x6a, 4) | inferred |
| 27 | 0x7fd034 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x7fd034 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x6d, 4) | inferred |
| 29 | 0x7fd034 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x7fd034 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | inferred |
| 31 | 0x7fd034 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x6d, 4) | inferred |
| 32 | 0x7fd034 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x7fd034 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x7fd034 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x7fd034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 36 | 0x7fd034 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6d, 4) | inferred |
| 37 | 0x7fd034 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x6d, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x6d, 4) | inferred |
| 38 | 0x7fd038 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10001dad, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10001dad, 8) | inferred |
| 39 | 0x7fd038 | (unique, 0x10001dad, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001dad, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x7fd03c | if ((register, 0x108, 1)) goto (ram, 0x7fd07c, 1) |  | (ram, 0x7fd07c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7fd054 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 42 | 0x7fd064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7fd064 | (unique, 0x10000454, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000454, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 44 | 0x7fd064 | (unique, 0x10000f0c, 8) = ptradd((unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000f0c, 8) | (unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 45 | 0x7fd064 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f0c, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f0c, 8), (const, 0x17c, 8) | inferred |
| 46 | 0x7fd068 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7fd068 | (unique, 0x10000474, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000474, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 48 | 0x7fd068 | (unique, 0x10000f1c, 8) = ptradd((unique, 0x10000474, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x10000474, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 49 | 0x7fd068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f1c, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f1c, 8), (const, 0x184, 8) | inferred |
| 50 | 0x7fd06c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 51 | 0x7fd070 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 52 | 0x7fd074 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 53 | 0x7fd074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 54 | 0x7fd074 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa0, 4) | inferred |
| 55 | 0x7fd074 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xa0, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xa0, 4) | inferred |
| 56 | 0x7fd074 | (unique, 0x10000464, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000464, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 57 | 0x7fd074 | (unique, 0x10000f2c, 8) = ptradd((unique, 0x10000464, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x10000464, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 58 | 0x7fd074 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f2c, 8), (const, 0x17c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f2c, 8), (const, 0x17c, 8) | inferred |
| 59 | 0x7fd078 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 60 | 0x7fd078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 61 | 0x7fd078 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 62 | 0x7fd078 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xa2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xa2, 4) | inferred |
| 63 | 0x7fd078 | (unique, 0x10000484, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000484, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 64 | 0x7fd078 | (unique, 0x10000f3c, 8) = ptradd((unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000f3c, 8) | (unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 65 | 0x7fd078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f3c, 8), (const, 0x184, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f3c, 8), (const, 0x184, 8) | inferred |
| 66 | 0x7fd07c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x7fd07c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 68 | 0x7fd07c | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 69 | 0x7fd080 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x7fd084 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x7fd088 | (unique, 0x10001d69, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001d69, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x7fd08c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x7fd08c | (unique, 0x10001d79, 8) = phi((unique, 0x10001d69, 8), (unique, 0x10001d71, 8)) | (unique, 0x10001d79, 8) | (unique, 0x10001d69, 8), (unique, 0x10001d71, 8) | inferred |
| 74 | 0x7fd08c | (register, 0x4048, 8) = copy((unique, 0x10001d79, 8)) | (register, 0x4048, 8) | (unique, 0x10001d79, 8) | inferred |
| 75 | 0x7fd090 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 76 | 0x7fd094 | (unique, 0x2800, 1) = int_sless((const, 0xf, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0xf, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x7fd094 | if ((unique, 0x2800, 1)) goto (ram, 0x7fd0ac, 1) |  | (ram, 0x7fd0ac, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x7fd09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x7fd09c | (unique, 0x1000079c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000079c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 80 | 0x7fd09c | (unique, 0x10000f54, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x48, 8)) | (unique, 0x10000f54, 8) | (unique, 0x1000079c, 8), (const, 0x48, 8) | inferred |
| 81 | 0x7fd09c | (unique, 0x10001771, 8) = ptradd((unique, 0x10000f54, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10001771, 8) | (unique, 0x10000f54, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 82 | 0x7fd09c | (unique, 0x10001dbd, 8) = (unique, 0x10001db5, 8) + (register, 0x4048, 8) | (unique, 0x10001dbd, 8) | (unique, 0x10001db5, 8), (register, 0x4048, 8) | exact |
| 83 | 0x7fd09c | (unique, 0x10001db5, 8) = cast((unique, 0x10001771, 8)) | (unique, 0x10001db5, 8) | (unique, 0x10001771, 8) | inferred |
| 84 | 0x7fd09c | (unique, 0xbc00, 8) = cast((unique, 0x10001dbd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001dbd, 8) | inferred |
| 85 | 0x7fd0a0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 86 | 0x7fd0a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 87 | 0x7fd0a8 | if ((unique, 0x31300, 1)) goto (ram, 0x7fd08c, 1) |  | (ram, 0x7fd08c, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x7fd0a8 | (unique, 0x10001d71, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001d71, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x7fd0ac | (register, 0x108, 1) = int_equal((register, 0x40e0, 4), (const, 0x908, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (const, 0x908, 4) | inferred |
| 90 | 0x7fd0ac | (register, 0x40e0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 91 | 0x7fd0b0 | if ((register, 0x108, 1)) goto (ram, 0x7fd0bc, 1) |  | (ram, 0x7fd0bc, 1), (register, 0x108, 1) | inferred |
| 92 | 0x7fd0c0 | (unique, 0x10000390, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000390, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 93 | 0x7fd0cc | *((unique, 0xcb00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 4) | exact |
| 94 | 0x7fd0cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 95 | 0x7fd0cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 96 | 0x7fd0cc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x14b, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x14b, 4) | inferred |
| 97 | 0x7fd0cc | (unique, 0x100004b4, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100004b4, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 98 | 0x7fd0cc | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x48, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x100004b4, 8), (const, 0x48, 8) | inferred |
| 99 | 0x7fd0cc | (unique, 0x10001dc5, 8) = ptradd((unique, 0x10000a4c, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)) | (unique, 0x10001dc5, 8) | (unique, 0x10000a4c, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 100 | 0x7fd0cc | (unique, 0x10001791, 8) = ptrsub((unique, 0x10001789, 8), (const, 0x0, 8)) | (unique, 0x10001791, 8) | (unique, 0x10001789, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7fd0cc | (unique, 0x10001dd5, 8) = (unique, 0x10001dcd, 8) + (register, 0x4048, 8) | (unique, 0x10001dd5, 8) | (unique, 0x10001dcd, 8), (register, 0x4048, 8) | exact |
| 102 | 0x7fd0cc | (unique, 0x10001789, 8) = cast((unique, 0x10001dc5, 8)) | (unique, 0x10001789, 8) | (unique, 0x10001dc5, 8) | inferred |
| 103 | 0x7fd0cc | (unique, 0x10001dcd, 8) = cast((unique, 0x10001791, 8)) | (unique, 0x10001dcd, 8) | (unique, 0x10001791, 8) | inferred |
| 104 | 0x7fd0cc | (unique, 0xcb00, 8) = cast((unique, 0x10001dd5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001dd5, 8) | inferred |
| 105 | 0x7fd0d0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 106 | 0x7fd0d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 107 | 0x7fd0d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14f, 4) | inferred |
| 108 | 0x7fd0d0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x14f, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x14f, 4) | inferred |
| 109 | 0x7fd0d0 | (unique, 0x1000086c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000086c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 110 | 0x7fd0d0 | (unique, 0x10000f6c, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x48, 8)) | (unique, 0x10000f6c, 8) | (unique, 0x1000086c, 8), (const, 0x48, 8) | inferred |
| 111 | 0x7fd0d0 | (unique, 0x100017a1, 8) = ptradd((unique, 0x10000f6c, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100017a1, 8) | (unique, 0x10000f6c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 112 | 0x7fd0d0 | (unique, 0x10001de5, 8) = (unique, 0x10001ddd, 8) + (register, 0x4048, 8) | (unique, 0x10001de5, 8) | (unique, 0x10001ddd, 8), (register, 0x4048, 8) | exact |
| 113 | 0x7fd0d0 | (unique, 0x10001ddd, 8) = cast((unique, 0x100017a1, 8)) | (unique, 0x10001ddd, 8) | (unique, 0x100017a1, 8) | inferred |
| 114 | 0x7fd0d0 | (unique, 0xcb00, 8) = cast((unique, 0x10001de5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001de5, 8) | inferred |
| 115 | 0x7fd0d4 | *((unique, 0xcb00, 8)) = (unique, 0x10000390, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000390, 8) | exact |
| 116 | 0x7fd0d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 117 | 0x7fd0d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x152, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x152, 4) | inferred |
| 118 | 0x7fd0d4 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x152, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x152, 4) | inferred |
| 119 | 0x7fd0d4 | (unique, 0x100004bc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100004bc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 120 | 0x7fd0d4 | (unique, 0x10000f7c, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x10000f7c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 121 | 0x7fd0d4 | (unique, 0x10000f84, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x48, 8)) | (unique, 0x10000f84, 8) | (unique, 0x100004bc, 8), (const, 0x48, 8) | inferred |
| 122 | 0x7fd0d4 | (unique, 0x10001df5, 8) = (unique, 0x10001ded, 8) + (unique, 0x10000f7c, 8) | (unique, 0x10001df5, 8) | (unique, 0x10001ded, 8), (unique, 0x10000f7c, 8) | exact |
| 123 | 0x7fd0d4 | (unique, 0x10001ded, 8) = cast((unique, 0x10000f84, 8)) | (unique, 0x10001ded, 8) | (unique, 0x10000f84, 8) | inferred |
| 124 | 0x7fd0d4 | (unique, 0xcb00, 8) = cast((unique, 0x10001df5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001df5, 8) | inferred |
| 125 | 0x7fd0d8 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 126 | 0x7fd0d8 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 127 | 0x7fd0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 128 | 0x7fd0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 129 | 0x7fd0d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x156, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x156, 4) | inferred |
| 130 | 0x7fd0d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x158, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x158, 4) | inferred |
| 131 | 0x7fd0d8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x156, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x156, 4) | inferred |
| 132 | 0x7fd0d8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x158, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x158, 4) | inferred |
| 133 | 0x7fd0d8 | (unique, 0x100004fc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100004fc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 134 | 0x7fd0d8 | (unique, 0x1000052c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000052c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 135 | 0x7fd0d8 | (unique, 0x10000f9c, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x48, 8)) | (unique, 0x10000f9c, 8) | (unique, 0x100004fc, 8), (const, 0x48, 8) | inferred |
| 136 | 0x7fd0d8 | (unique, 0x10000fac, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000fac, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 137 | 0x7fd0d8 | (unique, 0x10000fb4, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x48, 8)) | (unique, 0x10000fb4, 8) | (unique, 0x1000052c, 8), (const, 0x48, 8) | inferred |
| 138 | 0x7fd0d8 | (unique, 0x10001e15, 8) = (unique, 0x10001e0d, 8) + (unique, 0x10000fac, 8) | (unique, 0x10001e15, 8) | (unique, 0x10001e0d, 8), (unique, 0x10000fac, 8) | exact |
| 139 | 0x7fd0d8 | (unique, 0x100017b9, 8) = ptradd((unique, 0x10000f9c, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)) | (unique, 0x100017b9, 8) | (unique, 0x10000f9c, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 140 | 0x7fd0d8 | (unique, 0x10001e05, 8) = (unique, 0x10001dfd, 8) + (register, 0x4048, 8) | (unique, 0x10001e05, 8) | (unique, 0x10001dfd, 8), (register, 0x4048, 8) | exact |
| 141 | 0x7fd0d8 | (unique, 0x10001dfd, 8) = cast((unique, 0x100017b9, 8)) | (unique, 0x10001dfd, 8) | (unique, 0x100017b9, 8) | inferred |
| 142 | 0x7fd0d8 | (unique, 0xef00, 8) = cast((unique, 0x10001e05, 8)) | (unique, 0xef00, 8) | (unique, 0x10001e05, 8) | inferred |
| 143 | 0x7fd0d8 | (unique, 0x10001e0d, 8) = cast((unique, 0x10000fb4, 8)) | (unique, 0x10001e0d, 8) | (unique, 0x10000fb4, 8) | inferred |
| 144 | 0x7fd0d8 | (unique, 0x73e00, 8) = cast((unique, 0x10001e15, 8)) | (unique, 0x73e00, 8) | (unique, 0x10001e15, 8) | inferred |
| 145 | 0x7fd0dc | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 146 | 0x7fd0dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 147 | 0x7fd0dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15b, 4) | inferred |
| 148 | 0x7fd0dc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x15b, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x15b, 4) | inferred |
| 149 | 0x7fd0dc | (unique, 0x1000076c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000076c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 150 | 0x7fd0dc | (unique, 0x10000fc4, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffe4, 8) | (unique, 0x10000fc4, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe4, 8) | exact |
| 151 | 0x7fd0dc | (unique, 0x10000fcc, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x48, 8)) | (unique, 0x10000fcc, 8) | (unique, 0x1000076c, 8), (const, 0x48, 8) | inferred |
| 152 | 0x7fd0dc | (unique, 0x10001e25, 8) = (unique, 0x10001e1d, 8) + (unique, 0x10000fc4, 8) | (unique, 0x10001e25, 8) | (unique, 0x10001e1d, 8), (unique, 0x10000fc4, 8) | exact |
| 153 | 0x7fd0dc | (unique, 0x10001e1d, 8) = cast((unique, 0x10000fcc, 8)) | (unique, 0x10001e1d, 8) | (unique, 0x10000fcc, 8) | inferred |
| 154 | 0x7fd0dc | (unique, 0xcb00, 8) = cast((unique, 0x10001e25, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e25, 8) | inferred |
| 155 | 0x7fd0e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 156 | 0x7fd0e4 | (unique, 0x1000066c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000066c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 157 | 0x7fd0e4 | (unique, 0x10000fe4, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x48, 8)) | (unique, 0x10000fe4, 8) | (unique, 0x1000066c, 8), (const, 0x48, 8) | inferred |
| 158 | 0x7fd0e4 | (unique, 0x100017d1, 8) = ptradd((unique, 0x10000fe4, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x100017d1, 8) | (unique, 0x10000fe4, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 159 | 0x7fd0e4 | (unique, 0x10001e35, 8) = (unique, 0x10001e2d, 8) + (register, 0x4048, 8) | (unique, 0x10001e35, 8) | (unique, 0x10001e2d, 8), (register, 0x4048, 8) | exact |
| 160 | 0x7fd0e4 | (unique, 0x10001e2d, 8) = cast((unique, 0x100017d1, 8)) | (unique, 0x10001e2d, 8) | (unique, 0x100017d1, 8) | inferred |
| 161 | 0x7fd0e4 | (register, 0x40c8, 8) = cast((unique, 0x10001e35, 8)) | (register, 0x40c8, 8) | (unique, 0x10001e35, 8) | inferred |
| 162 | 0x7fd0e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7fd0e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7fd0f4, 1) |  | (ram, 0x7fd0f4, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x7fd0f0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40c8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c8, 8) | inferred |
| 165 | 0x7fd0f0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x163, 4) | inferred |
| 166 | 0x7fd0f0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x163, 4) | inferred |
| 167 | 0x7fd0f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x163, 4) | inferred |
| 168 | 0x7fd0f0 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x163, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x163, 4) | inferred |
| 169 | 0x7fd0f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x163, 4) | inferred |
| 170 | 0x7fd0f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x163, 4) | inferred |
| 171 | 0x7fd0f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x163, 4) | inferred |
| 172 | 0x7fd0f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 173 | 0x7fd0f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x163, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x163, 4) | inferred |
| 174 | 0x7fd0f0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x163, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x163, 4) | inferred |
| 175 | 0x7fd0f4 | *((unique, 0xcb00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 8) | exact |
| 176 | 0x7fd0f4 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 177 | 0x7fd0f4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 178 | 0x7fd0f4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 179 | 0x7fd0f4 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 180 | 0x7fd0f4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 181 | 0x7fd0f4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 182 | 0x7fd0f4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 183 | 0x7fd0f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 184 | 0x7fd0f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x7fd0f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x166, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x166, 4) | inferred |
| 186 | 0x7fd0f4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 187 | 0x7fd0f4 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x166, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x166, 4) | inferred |
| 188 | 0x7fd0f4 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 189 | 0x7fd0f4 | (unique, 0x1000067c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000067c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 190 | 0x7fd0f4 | (unique, 0x10000ffc, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x48, 8)) | (unique, 0x10000ffc, 8) | (unique, 0x1000067c, 8), (const, 0x48, 8) | inferred |
| 191 | 0x7fd0f4 | (unique, 0x100017e9, 8) = ptradd((unique, 0x10000ffc, 8), (const, 0xfffffffffffffffc, 8), (const, 0xc, 8)) | (unique, 0x100017e9, 8) | (unique, 0x10000ffc, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 192 | 0x7fd0f4 | (unique, 0x10001e45, 8) = (unique, 0x10001e3d, 8) + (register, 0x4048, 8) | (unique, 0x10001e45, 8) | (unique, 0x10001e3d, 8), (register, 0x4048, 8) | exact |
| 193 | 0x7fd0f4 | (unique, 0x10001e3d, 8) = cast((unique, 0x100017e9, 8)) | (unique, 0x10001e3d, 8) | (unique, 0x100017e9, 8) | inferred |
| 194 | 0x7fd0f4 | (unique, 0xcb00, 8) = cast((unique, 0x10001e45, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e45, 8) | inferred |
| 195 | 0x7fd0f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7fd0f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7fd108, 1) |  | (ram, 0x7fd108, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x7fd104 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40c8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40c8, 8) | inferred |
| 198 | 0x7fd104 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x16c, 4) | inferred |
| 199 | 0x7fd104 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x16c, 4) | inferred |
| 200 | 0x7fd104 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16c, 4) | inferred |
| 201 | 0x7fd104 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x16c, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x16c, 4) | inferred |
| 202 | 0x7fd104 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16c, 4) | inferred |
| 203 | 0x7fd104 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16c, 4) | inferred |
| 204 | 0x7fd104 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16c, 4) | inferred |
| 205 | 0x7fd104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 206 | 0x7fd104 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 207 | 0x7fd104 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x16c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x16c, 4) | inferred |
| 208 | 0x7fd108 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 209 | 0x7fd108 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 210 | 0x7fd108 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 211 | 0x7fd108 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 212 | 0x7fd108 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 213 | 0x7fd108 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 214 | 0x7fd108 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 215 | 0x7fd108 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 216 | 0x7fd108 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 217 | 0x7fd108 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 218 | 0x7fd114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 219 | 0x7fd114 | (unique, 0x1000069c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000069c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 220 | 0x7fd114 | (unique, 0x1000100c, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000100c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 221 | 0x7fd114 | (unique, 0x10001014, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x48, 8)) | (unique, 0x10001014, 8) | (unique, 0x1000069c, 8), (const, 0x48, 8) | inferred |
| 222 | 0x7fd114 | (unique, 0x10001e55, 8) = (unique, 0x10001e4d, 8) + (unique, 0x1000100c, 8) | (unique, 0x10001e55, 8) | (unique, 0x10001e4d, 8), (unique, 0x1000100c, 8) | exact |
| 223 | 0x7fd114 | (unique, 0x10001e4d, 8) = cast((unique, 0x10001014, 8)) | (unique, 0x10001e4d, 8) | (unique, 0x10001014, 8) | inferred |
| 224 | 0x7fd114 | (register, 0x40c8, 8) = cast((unique, 0x10001e55, 8)) | (register, 0x40c8, 8) | (unique, 0x10001e55, 8) | inferred |
| 225 | 0x7fd118 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7fd118 | if ((unique, 0x31600, 1)) goto (ram, 0x7fd124, 1) |  | (ram, 0x7fd124, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x7fd120 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40c8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c8, 8) | inferred |
| 228 | 0x7fd120 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x17d, 4) | inferred |
| 229 | 0x7fd120 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x17d, 4) | inferred |
| 230 | 0x7fd120 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x17d, 4) | inferred |
| 231 | 0x7fd120 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x17d, 4) | inferred |
| 232 | 0x7fd120 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17d, 4) | inferred |
| 233 | 0x7fd120 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17d, 4) | inferred |
| 234 | 0x7fd120 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17d, 4) | inferred |
| 235 | 0x7fd120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 236 | 0x7fd120 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17d, 4) | inferred |
| 237 | 0x7fd120 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x17d, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x17d, 4) | inferred |
| 238 | 0x7fd124 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 239 | 0x7fd124 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 240 | 0x7fd124 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 241 | 0x7fd124 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 242 | 0x7fd124 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 243 | 0x7fd124 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 244 | 0x7fd124 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 245 | 0x7fd124 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 246 | 0x7fd124 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 247 | 0x7fd124 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 248 | 0x7fd128 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 249 | 0x7fd128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 250 | 0x7fd128 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x182, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x182, 4) | inferred |
| 251 | 0x7fd128 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x182, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x182, 4) | inferred |
| 252 | 0x7fd128 | (unique, 0x100006ac, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100006ac, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 253 | 0x7fd128 | (unique, 0x10001024, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10001024, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 254 | 0x7fd128 | (unique, 0x1000102c, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x48, 8)) | (unique, 0x1000102c, 8) | (unique, 0x100006ac, 8), (const, 0x48, 8) | inferred |
| 255 | 0x7fd128 | (unique, 0x10001e65, 8) = (unique, 0x10001e5d, 8) + (unique, 0x10001024, 8) | (unique, 0x10001e65, 8) | (unique, 0x10001e5d, 8), (unique, 0x10001024, 8) | exact |
| 256 | 0x7fd128 | (unique, 0x10001e5d, 8) = cast((unique, 0x1000102c, 8)) | (unique, 0x10001e5d, 8) | (unique, 0x1000102c, 8) | inferred |
| 257 | 0x7fd128 | (unique, 0xcb00, 8) = cast((unique, 0x10001e65, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e65, 8) | inferred |
| 258 | 0x7fd12c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7fd12c | if ((unique, 0x31600, 1)) goto (ram, 0x7fd13c, 1) |  | (ram, 0x7fd13c, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x7fd138 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40c8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40c8, 8) | inferred |
| 261 | 0x7fd138 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x188, 4) | inferred |
| 262 | 0x7fd138 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x188, 4) | inferred |
| 263 | 0x7fd138 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x188, 4) | inferred |
| 264 | 0x7fd138 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x188, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x188, 4) | inferred |
| 265 | 0x7fd138 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x188, 4) | inferred |
| 266 | 0x7fd138 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x188, 4) | inferred |
| 267 | 0x7fd138 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | inferred |
| 268 | 0x7fd138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 269 | 0x7fd138 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x188, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x188, 4) | inferred |
| 270 | 0x7fd138 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x188, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x188, 4) | inferred |
| 271 | 0x7fd13c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 272 | 0x7fd13c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 273 | 0x7fd13c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 274 | 0x7fd13c | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 275 | 0x7fd13c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 276 | 0x7fd13c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 277 | 0x7fd13c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 278 | 0x7fd13c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x7fd13c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 280 | 0x7fd13c | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 281 | 0x7fd144 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 282 | 0x7fd144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 283 | 0x7fd144 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x193, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x193, 4) | inferred |
| 284 | 0x7fd144 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x193, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x193, 4) | inferred |
| 285 | 0x7fd144 | (unique, 0x100007ac, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100007ac, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 286 | 0x7fd144 | (unique, 0x10001044, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x48, 8)) | (unique, 0x10001044, 8) | (unique, 0x100007ac, 8), (const, 0x48, 8) | inferred |
| 287 | 0x7fd144 | (unique, 0x10001801, 8) = ptradd((unique, 0x10001044, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10001801, 8) | (unique, 0x10001044, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 288 | 0x7fd144 | (unique, 0x10001e75, 8) = (unique, 0x10001e6d, 8) + (register, 0x4048, 8) | (unique, 0x10001e75, 8) | (unique, 0x10001e6d, 8), (register, 0x4048, 8) | exact |
| 289 | 0x7fd144 | (unique, 0x10001e6d, 8) = cast((unique, 0x10001801, 8)) | (unique, 0x10001e6d, 8) | (unique, 0x10001801, 8) | inferred |
| 290 | 0x7fd144 | (unique, 0xcb00, 8) = cast((unique, 0x10001e75, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e75, 8) | inferred |
| 291 | 0x7fd148 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 292 | 0x7fd148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 293 | 0x7fd148 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x196, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x196, 4) | inferred |
| 294 | 0x7fd148 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x196, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x196, 4) | inferred |
| 295 | 0x7fd148 | (unique, 0x100007cc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100007cc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 296 | 0x7fd148 | (unique, 0x10001054, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffe9, 8) | (unique, 0x10001054, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe9, 8) | exact |
| 297 | 0x7fd148 | (unique, 0x1000105c, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x48, 8)) | (unique, 0x1000105c, 8) | (unique, 0x100007cc, 8), (const, 0x48, 8) | inferred |
| 298 | 0x7fd148 | (unique, 0x10001e85, 8) = (unique, 0x10001e7d, 8) + (unique, 0x10001054, 8) | (unique, 0x10001e85, 8) | (unique, 0x10001e7d, 8), (unique, 0x10001054, 8) | exact |
| 299 | 0x7fd148 | (unique, 0x10001e7d, 8) = cast((unique, 0x1000105c, 8)) | (unique, 0x10001e7d, 8) | (unique, 0x1000105c, 8) | inferred |
| 300 | 0x7fd148 | (unique, 0xcb00, 8) = cast((unique, 0x10001e85, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e85, 8) | inferred |
| 301 | 0x7fd14c | *((unique, 0xcb00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | exact |
| 302 | 0x7fd14c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 303 | 0x7fd14c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x199, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x199, 4) | inferred |
| 304 | 0x7fd14c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x199, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x199, 4) | inferred |
| 305 | 0x7fd14c | (unique, 0x100007dc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100007dc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 306 | 0x7fd14c | (unique, 0x1000106c, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffea, 8) | (unique, 0x1000106c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffea, 8) | exact |
| 307 | 0x7fd14c | (unique, 0x10001074, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x48, 8)) | (unique, 0x10001074, 8) | (unique, 0x100007dc, 8), (const, 0x48, 8) | inferred |
| 308 | 0x7fd14c | (unique, 0x10001e95, 8) = (unique, 0x10001e8d, 8) + (unique, 0x1000106c, 8) | (unique, 0x10001e95, 8) | (unique, 0x10001e8d, 8), (unique, 0x1000106c, 8) | exact |
| 309 | 0x7fd14c | (unique, 0x10001e8d, 8) = cast((unique, 0x10001074, 8)) | (unique, 0x10001e8d, 8) | (unique, 0x10001074, 8) | inferred |
| 310 | 0x7fd14c | (unique, 0xcb00, 8) = cast((unique, 0x10001e95, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e95, 8) | inferred |
| 311 | 0x7fd150 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 312 | 0x7fd150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 313 | 0x7fd150 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19d, 4) | inferred |
| 314 | 0x7fd150 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x19d, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x19d, 4) | inferred |
| 315 | 0x7fd150 | (unique, 0x1000092c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000092c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 316 | 0x7fd150 | (unique, 0x10001084, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10001084, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 317 | 0x7fd150 | (unique, 0x1000108c, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x48, 8)) | (unique, 0x1000108c, 8) | (unique, 0x1000092c, 8), (const, 0x48, 8) | inferred |
| 318 | 0x7fd150 | (unique, 0x10001ea5, 8) = (unique, 0x10001e9d, 8) + (unique, 0x10001084, 8) | (unique, 0x10001ea5, 8) | (unique, 0x10001e9d, 8), (unique, 0x10001084, 8) | exact |
| 319 | 0x7fd150 | (unique, 0x10001e9d, 8) = cast((unique, 0x1000108c, 8)) | (unique, 0x10001e9d, 8) | (unique, 0x1000108c, 8) | inferred |
| 320 | 0x7fd150 | (unique, 0xcb00, 8) = cast((unique, 0x10001ea5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001ea5, 8) | inferred |
| 321 | 0x7fd154 | (register, 0x40b0, 8) = (register, 0x4048, 8) + (const, 0xe28cf0, 8) | (register, 0x40b0, 8) | (register, 0x4048, 8), (const, 0xe28cf0, 8) | exact |
| 322 | 0x7fd158 | (register, 0x40a0, 8) = (register, 0x4048, 8) + (const, 0xe28ce4, 8) | (register, 0x40a0, 8) | (register, 0x4048, 8), (const, 0xe28ce4, 8) | exact |
| 323 | 0x7fd15c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 324 | 0x7fd15c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1a1, 4) | inferred |
| 325 | 0x7fd15c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1a1, 4) | inferred |
| 326 | 0x7fd15c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a1, 4) | inferred |
| 327 | 0x7fd15c | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1a1, 4) | inferred |
| 328 | 0x7fd15c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a1, 4) | inferred |
| 329 | 0x7fd15c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a1, 4) | inferred |
| 330 | 0x7fd15c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a1, 4) | inferred |
| 331 | 0x7fd15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 332 | 0x7fd15c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a1, 4) | inferred |
| 333 | 0x7fd15c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1a1, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1a1, 4) | inferred |
| 334 | 0x7fd168 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 335 | 0x7fd174 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 336 | 0x7fd178 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 337 | 0x7fd178 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 338 | 0x7fd17c | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 339 | 0x7fd17c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 340 | 0x7fd17c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c0, 4) | inferred |
| 341 | 0x7fd17c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1c0, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1c0, 4) | inferred |
| 342 | 0x7fd17c | (unique, 0x1000093c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000093c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 343 | 0x7fd17c | (unique, 0x100010a4, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x48, 8)) | (unique, 0x100010a4, 8) | (unique, 0x1000093c, 8), (const, 0x48, 8) | inferred |
| 344 | 0x7fd17c | (unique, 0x10001819, 8) = ptrsub((unique, 0x100010a4, 8), (const, 0x0, 8)) | (unique, 0x10001819, 8) | (unique, 0x100010a4, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7fd17c | (unique, 0x10001b5e, 8) = ptrsub((unique, 0x10001819, 8), (const, 0x0, 8)) | (unique, 0x10001b5e, 8) | (unique, 0x10001819, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7fd17c | (unique, 0x10001eb5, 8) = (unique, 0x10001ead, 8) + (register, 0x4048, 8) | (unique, 0x10001eb5, 8) | (unique, 0x10001ead, 8), (register, 0x4048, 8) | exact |
| 347 | 0x7fd17c | (unique, 0x10001ead, 8) = cast((unique, 0x10001b5e, 8)) | (unique, 0x10001ead, 8) | (unique, 0x10001b5e, 8) | inferred |
| 348 | 0x7fd17c | (unique, 0xcb00, 8) = cast((unique, 0x10001eb5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001eb5, 8) | inferred |
| 349 | 0x7fd180 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 350 | 0x7fd180 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1c2, 4) | inferred |
| 351 | 0x7fd180 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1c2, 4) | inferred |
| 352 | 0x7fd180 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4) | inferred |
| 353 | 0x7fd180 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1c2, 4) | inferred |
| 354 | 0x7fd180 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c2, 4) | inferred |
| 355 | 0x7fd180 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c2, 4) | inferred |
| 356 | 0x7fd180 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c2, 4) | inferred |
| 357 | 0x7fd180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 358 | 0x7fd180 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c2, 4) | inferred |
| 359 | 0x7fd180 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1c2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1c2, 4) | inferred |
| 360 | 0x7fd184 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 361 | 0x7fd188 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 362 | 0x7fd18c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 363 | 0x7fd18c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 364 | 0x7fd190 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 365 | 0x7fd190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 366 | 0x7fd190 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d0, 4) | inferred |
| 367 | 0x7fd190 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1d0, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1d0, 4) | inferred |
| 368 | 0x7fd190 | (unique, 0x1000094c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000094c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 369 | 0x7fd190 | (unique, 0x100010bc, 8) = ptrsub((unique, 0x1000094c, 8), (const, 0x48, 8)) | (unique, 0x100010bc, 8) | (unique, 0x1000094c, 8), (const, 0x48, 8) | inferred |
| 370 | 0x7fd190 | (unique, 0x10001829, 8) = ptrsub((unique, 0x100010bc, 8), (const, 0x0, 8)) | (unique, 0x10001829, 8) | (unique, 0x100010bc, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7fd190 | (unique, 0x10001b76, 8) = ptrsub((unique, 0x10001829, 8), (const, 0x4, 8)) | (unique, 0x10001b76, 8) | (unique, 0x10001829, 8), (const, 0x4, 8) | inferred |
| 372 | 0x7fd190 | (unique, 0x10001ec5, 8) = (unique, 0x10001ebd, 8) + (register, 0x4048, 8) | (unique, 0x10001ec5, 8) | (unique, 0x10001ebd, 8), (register, 0x4048, 8) | exact |
| 373 | 0x7fd190 | (unique, 0x10001ebd, 8) = cast((unique, 0x10001b76, 8)) | (unique, 0x10001ebd, 8) | (unique, 0x10001b76, 8) | inferred |
| 374 | 0x7fd190 | (unique, 0xcb00, 8) = cast((unique, 0x10001ec5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001ec5, 8) | inferred |
| 375 | 0x7fd194 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 376 | 0x7fd194 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1d2, 4) | inferred |
| 377 | 0x7fd194 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d2, 4) | inferred |
| 378 | 0x7fd194 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4) | inferred |
| 379 | 0x7fd194 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1d2, 4) | inferred |
| 380 | 0x7fd194 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4) | inferred |
| 381 | 0x7fd194 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4) | inferred |
| 382 | 0x7fd194 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4) | inferred |
| 383 | 0x7fd194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 384 | 0x7fd194 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d2, 4) | inferred |
| 385 | 0x7fd194 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1d2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1d2, 4) | inferred |
| 386 | 0x7fd1a8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 387 | 0x7fd1ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 388 | 0x7fd1b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 389 | 0x7fd1b0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 390 | 0x7fd1b8 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 391 | 0x7fd1b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 392 | 0x7fd1b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f0, 4) | inferred |
| 393 | 0x7fd1b8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1f0, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1f0, 4) | inferred |
| 394 | 0x7fd1b8 | (unique, 0x1000095c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000095c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 395 | 0x7fd1b8 | (unique, 0x100010d4, 8) = ptrsub((unique, 0x1000095c, 8), (const, 0x48, 8)) | (unique, 0x100010d4, 8) | (unique, 0x1000095c, 8), (const, 0x48, 8) | inferred |
| 396 | 0x7fd1b8 | (unique, 0x10001839, 8) = ptrsub((unique, 0x100010d4, 8), (const, 0x0, 8)) | (unique, 0x10001839, 8) | (unique, 0x100010d4, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7fd1b8 | (unique, 0x10001b8e, 8) = ptrsub((unique, 0x10001839, 8), (const, 0x8, 8)) | (unique, 0x10001b8e, 8) | (unique, 0x10001839, 8), (const, 0x8, 8) | inferred |
| 398 | 0x7fd1b8 | (unique, 0x10001ed5, 8) = (unique, 0x10001ecd, 8) + (register, 0x4048, 8) | (unique, 0x10001ed5, 8) | (unique, 0x10001ecd, 8), (register, 0x4048, 8) | exact |
| 399 | 0x7fd1b8 | (unique, 0x10001ecd, 8) = cast((unique, 0x10001b8e, 8)) | (unique, 0x10001ecd, 8) | (unique, 0x10001b8e, 8) | inferred |
| 400 | 0x7fd1b8 | (unique, 0xcb00, 8) = cast((unique, 0x10001ed5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001ed5, 8) | inferred |
| 401 | 0x7fd1bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 402 | 0x7fd1bc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1f2, 4) | inferred |
| 403 | 0x7fd1bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f2, 4) | inferred |
| 404 | 0x7fd1bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f2, 4) | inferred |
| 405 | 0x7fd1bc | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1f2, 4) | inferred |
| 406 | 0x7fd1bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f2, 4) | inferred |
| 407 | 0x7fd1bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f2, 4) | inferred |
| 408 | 0x7fd1bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f2, 4) | inferred |
| 409 | 0x7fd1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 410 | 0x7fd1bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f2, 4) | inferred |
| 411 | 0x7fd1bc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1f2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1f2, 4) | inferred |
| 412 | 0x7fd1c0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 413 | 0x7fd1c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 414 | 0x7fd1d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 415 | 0x7fd1d0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 416 | 0x7fd1d4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 417 | 0x7fd1d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 418 | 0x7fd1d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20a, 4) | inferred |
| 419 | 0x7fd1d4 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x20a, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x20a, 4) | inferred |
| 420 | 0x7fd1d4 | (unique, 0x100009cc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100009cc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 421 | 0x7fd1d4 | (unique, 0x100010ec, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x6c, 8)) | (unique, 0x100010ec, 8) | (unique, 0x100009cc, 8), (const, 0x6c, 8) | inferred |
| 422 | 0x7fd1d4 | (unique, 0x10001ee5, 8) = (unique, 0x10001edd, 8) + (register, 0x4048, 8) | (unique, 0x10001ee5, 8) | (unique, 0x10001edd, 8), (register, 0x4048, 8) | exact |
| 423 | 0x7fd1d4 | (unique, 0x10001edd, 8) = cast((unique, 0x100010ec, 8)) | (unique, 0x10001edd, 8) | (unique, 0x100010ec, 8) | inferred |
| 424 | 0x7fd1d4 | (unique, 0xcb00, 8) = cast((unique, 0x10001ee5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001ee5, 8) | inferred |
| 425 | 0x7fd1d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 426 | 0x7fd1d8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x20c, 4) | inferred |
| 427 | 0x7fd1d8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x20c, 4) | inferred |
| 428 | 0x7fd1d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20c, 4) | inferred |
| 429 | 0x7fd1d8 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x20c, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x20c, 4) | inferred |
| 430 | 0x7fd1d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20c, 4) | inferred |
| 431 | 0x7fd1d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20c, 4) | inferred |
| 432 | 0x7fd1d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20c, 4) | inferred |
| 433 | 0x7fd1d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 434 | 0x7fd1d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 435 | 0x7fd1d8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x20c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x20c, 4) | inferred |
| 436 | 0x7fd1dc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 437 | 0x7fd1e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 438 | 0x7fd1ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 439 | 0x7fd1ec | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41a00000, 4) | inferred |
| 440 | 0x7fd1f4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 441 | 0x7fd1f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 442 | 0x7fd1f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x226, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x226, 4) | inferred |
| 443 | 0x7fd1f4 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x226, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x226, 4) | inferred |
| 444 | 0x7fd1f4 | (unique, 0x100009fc, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100009fc, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 445 | 0x7fd1f4 | (unique, 0x10001104, 8) = ptrsub((unique, 0x100009fc, 8), (const, 0x78, 8)) | (unique, 0x10001104, 8) | (unique, 0x100009fc, 8), (const, 0x78, 8) | inferred |
| 446 | 0x7fd1f4 | (unique, 0x10001ef5, 8) = (unique, 0x10001eed, 8) + (register, 0x4048, 8) | (unique, 0x10001ef5, 8) | (unique, 0x10001eed, 8), (register, 0x4048, 8) | exact |
| 447 | 0x7fd1f4 | (unique, 0x10001eed, 8) = cast((unique, 0x10001104, 8)) | (unique, 0x10001eed, 8) | (unique, 0x10001104, 8) | inferred |
| 448 | 0x7fd1f4 | (unique, 0xcb00, 8) = cast((unique, 0x10001ef5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001ef5, 8) | inferred |
| 449 | 0x7fd1f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 450 | 0x7fd1f8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x228, 4) | inferred |
| 451 | 0x7fd1f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x228, 4) | inferred |
| 452 | 0x7fd1f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x228, 4) | inferred |
| 453 | 0x7fd1f8 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x228, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x228, 4) | inferred |
| 454 | 0x7fd1f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x228, 4) | inferred |
| 455 | 0x7fd1f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x228, 4) | inferred |
| 456 | 0x7fd1f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x228, 4) | inferred |
| 457 | 0x7fd1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 458 | 0x7fd1f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x228, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x228, 4) | inferred |
| 459 | 0x7fd1f8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x228, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x228, 4) | inferred |
| 460 | 0x7fd1fc | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 461 | 0x7fd204 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 462 | 0x7fd208 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 463 | 0x7fd208 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 464 | 0x7fd208 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fd288, 1) |  | (ram, 0x7fd288, 1), (unique, 0x30c00, 1) | inferred |
| 465 | 0x7fd208 | (unique, 0x10001d59, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10001d59, 8) | (register, 0x40a0, 8) | inferred |
| 466 | 0x7fd20c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 467 | 0x7fd20c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x23c, 4) | inferred |
| 468 | 0x7fd20c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23c, 4) | inferred |
| 469 | 0x7fd20c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23c, 4) | inferred |
| 470 | 0x7fd20c | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x23c, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x23c, 4) | inferred |
| 471 | 0x7fd20c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x23c, 4) | inferred |
| 472 | 0x7fd20c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x23c, 4) | inferred |
| 473 | 0x7fd20c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23c, 4) | inferred |
| 474 | 0x7fd20c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 475 | 0x7fd20c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23c, 4) | inferred |
| 476 | 0x7fd20c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x23c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x23c, 4) | inferred |
| 477 | 0x7fd218 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 478 | 0x7fd21c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 479 | 0x7fd220 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 480 | 0x7fd220 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 481 | 0x7fd224 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 482 | 0x7fd224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x253, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x253, 4) | inferred |
| 483 | 0x7fd224 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x253, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x253, 4) | inferred |
| 484 | 0x7fd224 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x253, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x253, 4) | inferred |
| 485 | 0x7fd224 | (unique, 0x1000096c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x1000096c, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 486 | 0x7fd224 | (unique, 0x1000111c, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x48, 8)) | (unique, 0x1000111c, 8) | (unique, 0x1000096c, 8), (const, 0x48, 8) | inferred |
| 487 | 0x7fd224 | (unique, 0x10001849, 8) = ptradd((unique, 0x1000111c, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10001849, 8) | (unique, 0x1000111c, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 488 | 0x7fd224 | (unique, 0x10001851, 8) = ptrsub((unique, 0x10001849, 8), (const, 0x0, 8)) | (unique, 0x10001851, 8) | (unique, 0x10001849, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7fd224 | (unique, 0x10001b9e, 8) = ptrsub((unique, 0x10001851, 8), (const, 0x0, 8)) | (unique, 0x10001b9e, 8) | (unique, 0x10001851, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7fd224 | (unique, 0x10001f05, 8) = (unique, 0x10001efd, 8) + (register, 0x4048, 8) | (unique, 0x10001f05, 8) | (unique, 0x10001efd, 8), (register, 0x4048, 8) | exact |
| 491 | 0x7fd224 | (unique, 0x10001efd, 8) = cast((unique, 0x10001b9e, 8)) | (unique, 0x10001efd, 8) | (unique, 0x10001b9e, 8) | inferred |
| 492 | 0x7fd224 | (unique, 0xcb00, 8) = cast((unique, 0x10001f05, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001f05, 8) | inferred |
| 493 | 0x7fd228 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 494 | 0x7fd228 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x255, 4) | inferred |
| 495 | 0x7fd228 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x255, 4) | inferred |
| 496 | 0x7fd228 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x255, 4) | inferred |
| 497 | 0x7fd228 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x255, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x255, 4) | inferred |
| 498 | 0x7fd228 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x255, 4) | inferred |
| 499 | 0x7fd228 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x255, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 139 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x7fcfac\n0x7fd03c"]
    BB1["Block 1\n0x7fd040\n0x7fd078"]
    BB2["Block 2\n0x7fd07c\n0x7fd088"]
    BB3["Block 3\n0x7fd08c\n0x7fd094"]
    BB4["Block 4\n0x7fd098\n0x7fd0a8"]
    BB5["Block 5\n0x7fd0ac\n0x7fd0b0"]
    BB6["Block 6\n0x7fd0b4\n0x7fdc28"]
    BB7["Block 7\n0x7fd0bc\n0x7fd0e8"]
    BB8["Block 8\n0x7fd0ec\n0x7fd0f0"]
    BB9["Block 9\n0x7fd0f4\n0x7fd0f8"]
    BB10["Block 10\n0x7fd0fc\n0x7fd104"]
    BB11["Block 11\n0x7fd108\n0x7fd118"]
    BB12["Block 12\n0x7fd11c\n0x7fd120"]
    BB13["Block 13\n0x7fd124\n0x7fd12c"]
    BB14["Block 14\n0x7fd130\n0x7fd138"]
    BB15["Block 15\n0x7fd13c\n0x7fd208"]
    BB16["Block 16\n0x7fd20c\n0x7fd284"]
    BB17["Block 17\n0x7fd288\n0x7fd290"]
    BB18["Block 18\n0x7fd294\n0x7fd308"]
    BB19["Block 19\n0x7fd30c\n0x7fd330"]
    BB20["Block 20\n0x7fd330\n0x7fd330"]
    BB21["Block 21\n0x7fd330\n0x7fd33c"]
    BB22["Block 22\n0x7fd340\n0x7fd358"]
    BB23["Block 23\n0x7fd7e8\n0x7fd800"]
    BB24["Block 24\n0x7fd800\n0x7fd800"]
    BB25["Block 25\n0x7fd804\n0x7fd818"]
    BB26["Block 26\n0x7fd818\n0x7fd818"]
    BB27["Block 27\n0x7fd81c\n0x7fd828"]
    BB28["Block 28\n0x7fdc2c\n0x7fdc3c"]
    BB29["Block 29\n0x7fd82c\n0x7fd830"]
    BB30["Block 30\n0x7fd834\n0x7fd84c"]
    BB31["Block 31\n0x7fd84c\n0x7fd84c"]
    BB32["Block 32\n0x7fd84c\n0x7fd888"]
    BB33["Block 33\n0x7fd728\n0x7fd738"]
    BB34["Block 34\n0x7fd6d0\n0x7fd6e8"]
    BB35["Block 35\n0x7fd6e8\n0x7fd6e8"]
    BB36["Block 36\n0x7fd6ec\n0x7fd700"]
    BB37["Block 37\n0x7fd700\n0x7fd700"]
    BB38["Block 38\n0x7fd704\n0x7fd710"]
    BB39["Block 39\n0x7fd664\n0x7fd67c"]
    BB40["Block 40\n0x7fd67c\n0x7fd67c"]
    BB41["Block 41\n0x7fd680\n0x7fd694"]
    BB42["Block 42\n0x7fd694\n0x7fd694"]
    BB43["Block 43\n0x7fd698\n0x7fd6a8"]
    BB44["Block 44\n0x7fd5f8\n0x7fd610"]
    BB45["Block 45\n0x7fd610\n0x7fd614"]
    BB46["Block 46\n0x7fd618\n0x7fd65c"]
    BB47["Block 47\n0x7fd6a8\n0x7fd6a8"]
    BB48["Block 48\n0x7fd6ac\n0x7fd6c8"]
    BB49["Block 49\n0x7fd4d0\n0x7fd4e8"]
    BB50["Block 50\n0x7fd4e8\n0x7fd4e8"]
    BB51["Block 51\n0x7fd4ec\n0x7fd500"]
    BB52["Block 52\n0x7fd500\n0x7fd500"]
    BB53["Block 53\n0x7fd504\n0x7fd518"]
    BB54["Block 54\n0x7fd714\n0x7fd724"]
    BB55["Block 55\n0x7fd51c\n0x7fd520"]
    BB56["Block 56\n0x7fd524\n0x7fd53c"]
    BB57["Block 57\n0x7fd53c\n0x7fd53c"]
    BB58["Block 58\n0x7fd53c\n0x7fd578"]
    BB59["Block 59\n0x7fd41c\n0x7fd42c"]
    BB60["Block 60\n0x7fd42c\n0x7fd42c"]
    BB61["Block 61\n0x7fd430\n0x7fd450"]
    BB62["Block 62\n0x7fd450\n0x7fd450"]
    BB63["Block 63\n0x7fd454\n0x7fd46c"]
    BB64["Block 64\n0x7fd470\n0x7fd480"]
    BB65["Block 65\n0x7fd484\n0x7fd4ac"]
    BB66["Block 66\n0x7fd4b0\n0x7fd4cc"]
    BB67["Block 67\n0x7fd35c\n0x7fd374"]
    BB68["Block 68\n0x7fd374\n0x7fd374"]
    BB69["Block 69\n0x7fd378\n0x7fd38c"]
    BB70["Block 70\n0x7fd38c\n0x7fd38c"]
    BB71["Block 71\n0x7fd390\n0x7fd3a0"]
    BB72["Block 72\n0x7fd3a4\n0x7fd3b4"]
    BB73["Block 73\n0x7fd594\n0x7fd5a4"]
    BB74["Block 74\n0x7fd5a4\n0x7fd5a4"]
    BB75["Block 75\n0x7fd5a8\n0x7fd5ec"]
    BB76["Block 76\n0x7fd5f0\n0x7fd5f4"]
    BB77["Block 77\n0x7fd890\n0x7fd8a4"]
    BB78["Block 78\n0x7fd8a8\n0x7fd8b4"]
    BB79["Block 79\n0x7fd8c4\n0x7fd8c4"]
    BB80["Block 80\n0x7fdc40\n0x7fdc54"]
    BB81["Block 81\n0x7fd8c8\n0x7fd8cc"]
    BB82["Block 82\n0x7fd8d0\n0x7fd8e8"]
    BB83["Block 83\n0x7fd8e8\n0x7fd8e8"]
    BB84["Block 84\n0x7fd8e8\n0x7fd924"]
    BB85["Block 85\n0x7fdc58\n0x7fdc64"]
    BB86["Block 86\n0x7fdc68\n0x7fdc6c"]
    BB87["Block 87\n0x7fdc70\n0x7fdc84"]
    BB88["Block 88\n0x7fd8b8\n0x7fd8bc"]
    BB89["Block 89\n0x7fd57c\n0x7fd590"]
    BB90["Block 90\n0x7fd73c\n0x7fd744"]
    BB91["Block 91\n0x7fd744\n0x7fd744"]
    BB92["Block 92\n0x7fd748\n0x7fd758"]
    BB93["Block 93\n0x7fd758\n0x7fd758"]
    BB94["Block 94\n0x7fd75c\n0x7fd768"]
    BB95["Block 95\n0x7fd3b8\n0x7fd3b8"]
    BB96["Block 96\n0x7fd76c\n0x7fd778"]
    BB97["Block 97\n0x7fd77c\n0x7fd780"]
    BB98["Block 98\n0x7fd3bc\n0x7fd3c0"]
    BB99["Block 99\n0x7fd928\n0x7fd938"]
    BB100["Block 100\n0x7fd3c4\n0x7fd3dc"]
    BB101["Block 101\n0x7fd3dc\n0x7fd3dc"]
    BB102["Block 102\n0x7fd3dc\n0x7fd418"]
    BB103["Block 103\n0x7fd784\n0x7fd790"]
    BB104["Block 104\n0x7fd794\n0x7fd798"]
    BB105["Block 105\n0x7fd79c\n0x7fd7a8"]
    BB106["Block 106\n0x7fd7ac\n0x7fd7b0"]
    BB107["Block 107\n0x7fd7b4\n0x7fd7b8"]
    BB108["Block 108\n0x7fd7bc\n0x7fd7c0"]
    BB109["Block 109\n0x7fd6c8\n0x7fd6c8"]
    BB110["Block 110\n0x7fd7c4\n0x7fd7d4"]
    BB111["Block 111\n0x7fd7d8\n0x7fd7d8"]
    BB112["Block 112\n0x7fd7dc\n0x7fdc28"]
    BB113["Block 113\n0x7fd93c\n0x7fd944"]
    BB114["Block 114\n0x7fd948\n0x7fd954"]
    BB115["Block 115\n0x7fd958\n0x7fd970"]
    BB116["Block 116\n0x7fd974\n0x7fd9a4"]
    BB117["Block 117\n0x7fd9a8\n0x7fd9b0"]
    BB118["Block 118\n0x7fd9b4\n0x7fd9d8"]
    BB119["Block 119\n0x7fd9dc\n0x7fda00"]
    BB120["Block 120\n0x7fda04\n0x7fda18"]
    BB121["Block 121\n0x7fda1c\n0x7fda64"]
    BB122["Block 122\n0x7fda68\n0x7fda70"]
    BB123["Block 123\n0x7fda74\n0x7fda84"]
    BB124["Block 124\n0x7fda88\n0x7fda98"]
    BB125["Block 125\n0x7fda9c\n0x7fdaa4"]
    BB126["Block 126\n0x7fdaa8\n0x7fdab0"]
    BB127["Block 127\n0x7fdab4\n0x7fdb20"]
    BB128["Block 128\n0x7fdb24\n0x7fdb2c"]
    BB129["Block 129\n0x7fdb58\n0x7fdb90"]
    BB130["Block 130\n0x7fdb34\n0x7fdb34"]
    BB131["Block 131\n0x7fdb38\n0x7fdb4c"]
    BB132["Block 132\n0x7fdb4c\n0x7fdb4c"]
    BB133["Block 133\n0x7fdb50\n0x7fdb54"]
    BB134["Block 134\n0x7fdb94\n0x7fdbb0"]
    BB135["Block 135\n0x7fdbb0\n0x7fdbb0"]
    BB136["Block 136\n0x7fdbb4\n0x7fdbd8"]
    BB137["Block 137\n0x7fdbdc\n0x7fdbf4"]
    BB138["Block 138\n0x7fdbf8\n0x7fdc28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB108
    BB22 -->|"switch case"| BB89
    BB22 -->|"switch case"| BB73
    BB22 -->|"switch case"| BB67
    BB22 -->|"switch case"| BB59
    BB22 -->|"switch case"| BB49
    BB22 -->|"switch case"| BB44
    BB22 -->|"switch case"| BB39
    BB22 -->|"switch case"| BB34
    BB22 -->|"switch case"| BB33
    BB22 -->|"switch case"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB97
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB99
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB103
    BB33 -->|"fallthrough"| BB90
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB55
    BB38 -->|"branch true"| BB54
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB108
    BB48 -->|"fallthrough"| BB109
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB97
    BB55 -->|"branch false"| BB99
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB103
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB108
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB108
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB108
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB103
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB95
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB95
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"branch false"| BB88
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB85
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB99
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB108
    BB86 -->|"branch false"| BB107
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB106
    BB88 -->|"fallthrough"| BB109
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB103
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB113
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB113 -->|"branch false"| BB127
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB127
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB127
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB117
    BB123 -->|"branch false"| BB127
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB134
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB138
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fcfac | 0x7fd03c | 0 | 2 |
| 1 | 0x7fd040 | 0x7fd078 | 1 | 1 |
| 2 | 0x7fd07c | 0x7fd088 | 2 | 1 |
| 3 | 0x7fd08c | 0x7fd094 | 2 | 2 |
| 4 | 0x7fd098 | 0x7fd0a8 | 1 | 2 |
| 5 | 0x7fd0ac | 0x7fd0b0 | 2 | 2 |
| 6 | 0x7fd0b4 | 0x7fdc28 | 1 | 0 |
| 7 | 0x7fd0bc | 0x7fd0e8 | 1 | 2 |
| 8 | 0x7fd0ec | 0x7fd0f0 | 1 | 1 |
| 9 | 0x7fd0f4 | 0x7fd0f8 | 2 | 2 |
| 10 | 0x7fd0fc | 0x7fd104 | 1 | 1 |
| 11 | 0x7fd108 | 0x7fd118 | 2 | 2 |
| 12 | 0x7fd11c | 0x7fd120 | 1 | 1 |
| 13 | 0x7fd124 | 0x7fd12c | 2 | 2 |
| 14 | 0x7fd130 | 0x7fd138 | 1 | 1 |
| 15 | 0x7fd13c | 0x7fd208 | 2 | 2 |
| 16 | 0x7fd20c | 0x7fd284 | 1 | 1 |
| 17 | 0x7fd288 | 0x7fd290 | 2 | 2 |
| 18 | 0x7fd294 | 0x7fd308 | 1 | 1 |
| 19 | 0x7fd30c | 0x7fd330 | 2 | 2 |
| 20 | 0x7fd330 | 0x7fd330 | 1 | 1 |
| 21 | 0x7fd330 | 0x7fd33c | 2 | 2 |
| 22 | 0x7fd340 | 0x7fd358 | 1 | 10 |
| 23 | 0x7fd7e8 | 0x7fd800 | 1 | 2 |
| 24 | 0x7fd800 | 0x7fd800 | 1 | 1 |
| 25 | 0x7fd804 | 0x7fd818 | 2 | 2 |
| 26 | 0x7fd818 | 0x7fd818 | 1 | 1 |
| 27 | 0x7fd81c | 0x7fd828 | 2 | 2 |
| 28 | 0x7fdc2c | 0x7fdc3c | 1 | 1 |
| 29 | 0x7fd82c | 0x7fd830 | 1 | 2 |
| 30 | 0x7fd834 | 0x7fd84c | 1 | 2 |
| 31 | 0x7fd84c | 0x7fd84c | 1 | 1 |
| 32 | 0x7fd84c | 0x7fd888 | 2 | 1 |
| 33 | 0x7fd728 | 0x7fd738 | 1 | 1 |
| 34 | 0x7fd6d0 | 0x7fd6e8 | 1 | 2 |
| 35 | 0x7fd6e8 | 0x7fd6e8 | 1 | 1 |
| 36 | 0x7fd6ec | 0x7fd700 | 2 | 2 |
| 37 | 0x7fd700 | 0x7fd700 | 1 | 1 |
| 38 | 0x7fd704 | 0x7fd710 | 2 | 2 |
| 39 | 0x7fd664 | 0x7fd67c | 1 | 2 |
| 40 | 0x7fd67c | 0x7fd67c | 1 | 1 |
| 41 | 0x7fd680 | 0x7fd694 | 2 | 2 |
| 42 | 0x7fd694 | 0x7fd694 | 1 | 1 |
| 43 | 0x7fd698 | 0x7fd6a8 | 2 | 1 |
| 44 | 0x7fd5f8 | 0x7fd610 | 1 | 2 |
| 45 | 0x7fd610 | 0x7fd614 | 1 | 1 |
| 46 | 0x7fd618 | 0x7fd65c | 2 | 1 |
| 47 | 0x7fd6a8 | 0x7fd6a8 | 2 | 2 |
| 48 | 0x7fd6ac | 0x7fd6c8 | 1 | 1 |
| 49 | 0x7fd4d0 | 0x7fd4e8 | 1 | 2 |
| 50 | 0x7fd4e8 | 0x7fd4e8 | 1 | 1 |
| 51 | 0x7fd4ec | 0x7fd500 | 2 | 2 |
| 52 | 0x7fd500 | 0x7fd500 | 1 | 1 |
| 53 | 0x7fd504 | 0x7fd518 | 2 | 2 |
| 54 | 0x7fd714 | 0x7fd724 | 2 | 1 |
| 55 | 0x7fd51c | 0x7fd520 | 2 | 2 |
| 56 | 0x7fd524 | 0x7fd53c | 1 | 2 |
| 57 | 0x7fd53c | 0x7fd53c | 1 | 1 |
| 58 | 0x7fd53c | 0x7fd578 | 2 | 1 |
| 59 | 0x7fd41c | 0x7fd42c | 1 | 2 |
| 60 | 0x7fd42c | 0x7fd42c | 1 | 1 |
| 61 | 0x7fd430 | 0x7fd450 | 2 | 2 |
| 62 | 0x7fd450 | 0x7fd450 | 1 | 1 |
| 63 | 0x7fd454 | 0x7fd46c | 2 | 2 |
| 64 | 0x7fd470 | 0x7fd480 | 1 | 2 |
| 65 | 0x7fd484 | 0x7fd4ac | 1 | 2 |
| 66 | 0x7fd4b0 | 0x7fd4cc | 1 | 1 |
| 67 | 0x7fd35c | 0x7fd374 | 1 | 2 |
| 68 | 0x7fd374 | 0x7fd374 | 1 | 1 |
| 69 | 0x7fd378 | 0x7fd38c | 2 | 2 |
| 70 | 0x7fd38c | 0x7fd38c | 1 | 1 |
| 71 | 0x7fd390 | 0x7fd3a0 | 2 | 2 |
| 72 | 0x7fd3a4 | 0x7fd3b4 | 1 | 1 |
| 73 | 0x7fd594 | 0x7fd5a4 | 1 | 2 |
| 74 | 0x7fd5a4 | 0x7fd5a4 | 1 | 1 |
| 75 | 0x7fd5a8 | 0x7fd5ec | 2 | 2 |
| 76 | 0x7fd5f0 | 0x7fd5f4 | 1 | 1 |
| 77 | 0x7fd890 | 0x7fd8a4 | 2 | 2 |
| 78 | 0x7fd8a8 | 0x7fd8b4 | 1 | 2 |
| 79 | 0x7fd8c4 | 0x7fd8c4 | 2 | 2 |
| 80 | 0x7fdc40 | 0x7fdc54 | 1 | 1 |
| 81 | 0x7fd8c8 | 0x7fd8cc | 1 | 2 |
| 82 | 0x7fd8d0 | 0x7fd8e8 | 1 | 2 |
| 83 | 0x7fd8e8 | 0x7fd8e8 | 1 | 1 |
| 84 | 0x7fd8e8 | 0x7fd924 | 2 | 1 |
| 85 | 0x7fdc58 | 0x7fdc64 | 2 | 2 |
| 86 | 0x7fdc68 | 0x7fdc6c | 1 | 2 |
| 87 | 0x7fdc70 | 0x7fdc84 | 1 | 1 |
| 88 | 0x7fd8b8 | 0x7fd8bc | 1 | 1 |
| 89 | 0x7fd57c | 0x7fd590 | 1 | 1 |
| 90 | 0x7fd73c | 0x7fd744 | 2 | 2 |
| 91 | 0x7fd744 | 0x7fd744 | 1 | 1 |
| 92 | 0x7fd748 | 0x7fd758 | 2 | 2 |
| 93 | 0x7fd758 | 0x7fd758 | 1 | 1 |
| 94 | 0x7fd75c | 0x7fd768 | 2 | 1 |
| 95 | 0x7fd3b8 | 0x7fd3b8 | 3 | 2 |
| 96 | 0x7fd76c | 0x7fd778 | 1 | 1 |
| 97 | 0x7fd77c | 0x7fd780 | 3 | 1 |
| 98 | 0x7fd3bc | 0x7fd3c0 | 1 | 2 |
| 99 | 0x7fd928 | 0x7fd938 | 4 | 1 |
| 100 | 0x7fd3c4 | 0x7fd3dc | 1 | 2 |
| 101 | 0x7fd3dc | 0x7fd3dc | 1 | 1 |
| 102 | 0x7fd3dc | 0x7fd418 | 2 | 1 |
| 103 | 0x7fd784 | 0x7fd790 | 5 | 2 |
| 104 | 0x7fd794 | 0x7fd798 | 1 | 2 |
| 105 | 0x7fd79c | 0x7fd7a8 | 1 | 1 |
| 106 | 0x7fd7ac | 0x7fd7b0 | 2 | 1 |
| 107 | 0x7fd7b4 | 0x7fd7b8 | 3 | 1 |
| 108 | 0x7fd7bc | 0x7fd7c0 | 8 | 1 |
| 109 | 0x7fd6c8 | 0x7fd6c8 | 3 | 2 |
| 110 | 0x7fd7c4 | 0x7fd7d4 | 1 | 1 |
| 111 | 0x7fd7d8 | 0x7fd7d8 | 2 | 2 |
| 112 | 0x7fd7dc | 0x7fdc28 | 1 | 0 |
| 113 | 0x7fd93c | 0x7fd944 | 2 | 2 |
| 114 | 0x7fd948 | 0x7fd954 | 1 | 2 |
| 115 | 0x7fd958 | 0x7fd970 | 1 | 2 |
| 116 | 0x7fd974 | 0x7fd9a4 | 1 | 1 |
| 117 | 0x7fd9a8 | 0x7fd9b0 | 2 | 2 |
| 118 | 0x7fd9b4 | 0x7fd9d8 | 1 | 1 |
| 119 | 0x7fd9dc | 0x7fda00 | 2 | 2 |
| 120 | 0x7fda04 | 0x7fda18 | 1 | 2 |
| 121 | 0x7fda1c | 0x7fda64 | 1 | 1 |
| 122 | 0x7fda68 | 0x7fda70 | 3 | 2 |
| 123 | 0x7fda74 | 0x7fda84 | 1 | 2 |
| 124 | 0x7fda88 | 0x7fda98 | 1 | 2 |
| 125 | 0x7fda9c | 0x7fdaa4 | 1 | 2 |
| 126 | 0x7fdaa8 | 0x7fdab0 | 1 | 1 |
| 127 | 0x7fdab4 | 0x7fdb20 | 7 | 2 |
| 128 | 0x7fdb24 | 0x7fdb2c | 1 | 2 |
| 129 | 0x7fdb58 | 0x7fdb90 | 1 | 1 |
| 130 | 0x7fdb34 | 0x7fdb34 | 3 | 2 |
| 131 | 0x7fdb38 | 0x7fdb4c | 1 | 2 |
| 132 | 0x7fdb4c | 0x7fdb4c | 1 | 1 |
| 133 | 0x7fdb50 | 0x7fdb54 | 2 | 1 |
| 134 | 0x7fdb94 | 0x7fdbb0 | 1 | 2 |
| 135 | 0x7fdbb0 | 0x7fdbb0 | 1 | 1 |
| 136 | 0x7fdbb4 | 0x7fdbd8 | 2 | 2 |
| 137 | 0x7fdbdc | 0x7fdbf4 | 1 | 1 |
| 138 | 0x7fdbf8 | 0x7fdc28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 97 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x7fcfac\n0x7fd03f"]
    BB1["Block 1\n0x7fd040\n0x7fd07b"]
    BB2["Block 2\n0x7fd07c\n0x7fd08b"]
    BB3["Block 3\n0x7fd08c\n0x7fd097"]
    BB4["Block 4\n0x7fd098\n0x7fd0ab"]
    BB5["Block 5\n0x7fd0ac\n0x7fd0b3"]
    BB6["Block 6\n0x7fd0b4\n0x7fd0bb"]
    BB7["Block 7\n0x7fd0bc\n0x7fd0eb"]
    BB8["Block 8\n0x7fd0ec\n0x7fd0f3"]
    BB9["Block 9\n0x7fd0f4\n0x7fd0fb"]
    BB10["Block 10\n0x7fd0fc\n0x7fd107"]
    BB11["Block 11\n0x7fd108\n0x7fd11b"]
    BB12["Block 12\n0x7fd11c\n0x7fd123"]
    BB13["Block 13\n0x7fd124\n0x7fd12f"]
    BB14["Block 14\n0x7fd130\n0x7fd13b"]
    BB15["Block 15\n0x7fd13c\n0x7fd20b"]
    BB16["Block 16\n0x7fd20c\n0x7fd287"]
    BB17["Block 17\n0x7fd288\n0x7fd293"]
    BB18["Block 18\n0x7fd294\n0x7fd30b"]
    BB19["Block 19\n0x7fd30c\n0x7fd33f"]
    BB20["Block 20\n0x7fd340\n0x7fd357"]
    BB21["Block 21\n0x7fd358\n0x7fd35b"]
    BB22["Block 22\n0x7fd35c\n0x7fd3a3"]
    BB23["Block 23\n0x7fd3a4\n0x7fd3b7"]
    BB24["Block 24\n0x7fd3b8\n0x7fd3bb"]
    BB25["Block 25\n0x7fd3bc\n0x7fd3c3"]
    BB26["Block 26\n0x7fd3c4\n0x7fd41b"]
    BB27["Block 27\n0x7fd41c\n0x7fd46f"]
    BB28["Block 28\n0x7fd470\n0x7fd483"]
    BB29["Block 29\n0x7fd484\n0x7fd4af"]
    BB30["Block 30\n0x7fd4b0\n0x7fd4cf"]
    BB31["Block 31\n0x7fd4d0\n0x7fd51b"]
    BB32["Block 32\n0x7fd51c\n0x7fd523"]
    BB33["Block 33\n0x7fd524\n0x7fd57b"]
    BB34["Block 34\n0x7fd57c\n0x7fd593"]
    BB35["Block 35\n0x7fd594\n0x7fd5ef"]
    BB36["Block 36\n0x7fd5f0\n0x7fd5f7"]
    BB37["Block 37\n0x7fd5f8\n0x7fd65f"]
    BB38["Block 38\n0x7fd660\n0x7fd663"]
    BB39["Block 39\n0x7fd664\n0x7fd6ab"]
    BB40["Block 40\n0x7fd6ac\n0x7fd6cb"]
    BB41["Block 41\n0x7fd6cc\n0x7fd6cf"]
    BB42["Block 42\n0x7fd6d0\n0x7fd713"]
    BB43["Block 43\n0x7fd714\n0x7fd727"]
    BB44["Block 44\n0x7fd728\n0x7fd73b"]
    BB45["Block 45\n0x7fd73c\n0x7fd76b"]
    BB46["Block 46\n0x7fd76c\n0x7fd77b"]
    BB47["Block 47\n0x7fd77c\n0x7fd783"]
    BB48["Block 48\n0x7fd784\n0x7fd793"]
    BB49["Block 49\n0x7fd794\n0x7fd79b"]
    BB50["Block 50\n0x7fd79c\n0x7fd7ab"]
    BB51["Block 51\n0x7fd7ac\n0x7fd7b3"]
    BB52["Block 52\n0x7fd7b4\n0x7fd7bb"]
    BB53["Block 53\n0x7fd7bc\n0x7fd7c3"]
    BB54["Block 54\n0x7fd7c4\n0x7fd7d7"]
    BB55["Block 55\n0x7fd7d8\n0x7fd7db"]
    BB56["Block 56\n0x7fd7dc\n0x7fd7e7"]
    BB57["Block 57\n0x7fd7e8\n0x7fd82b"]
    BB58["Block 58\n0x7fd82c\n0x7fd833"]
    BB59["Block 59\n0x7fd834\n0x7fd88b"]
    BB60["Block 60\n0x7fd88c\n0x7fd88f"]
    BB61["Block 61\n0x7fd890\n0x7fd8a7"]
    BB62["Block 62\n0x7fd8a8\n0x7fd8b7"]
    BB63["Block 63\n0x7fd8b8\n0x7fd8bf"]
    BB64["Block 64\n0x7fd8c0\n0x7fd8c3"]
    BB65["Block 65\n0x7fd8c4\n0x7fd8c7"]
    BB66["Block 66\n0x7fd8c8\n0x7fd8cf"]
    BB67["Block 67\n0x7fd8d0\n0x7fd927"]
    BB68["Block 68\n0x7fd928\n0x7fd93b"]
    BB69["Block 69\n0x7fd93c\n0x7fd947"]
    BB70["Block 70\n0x7fd948\n0x7fd957"]
    BB71["Block 71\n0x7fd958\n0x7fd973"]
    BB72["Block 72\n0x7fd974\n0x7fd9a7"]
    BB73["Block 73\n0x7fd9a8\n0x7fd9b3"]
    BB74["Block 74\n0x7fd9b4\n0x7fd9db"]
    BB75["Block 75\n0x7fd9dc\n0x7fda03"]
    BB76["Block 76\n0x7fda04\n0x7fda1b"]
    BB77["Block 77\n0x7fda1c\n0x7fda67"]
    BB78["Block 78\n0x7fda68\n0x7fda73"]
    BB79["Block 79\n0x7fda74\n0x7fda87"]
    BB80["Block 80\n0x7fda88\n0x7fda9b"]
    BB81["Block 81\n0x7fda9c\n0x7fdaa7"]
    BB82["Block 82\n0x7fdaa8\n0x7fdab3"]
    BB83["Block 83\n0x7fdab4\n0x7fdb23"]
    BB84["Block 84\n0x7fdb24\n0x7fdb2f"]
    BB85["Block 85\n0x7fdb30\n0x7fdb37"]
    BB86["Block 86\n0x7fdb38\n0x7fdb57"]
    BB87["Block 87\n0x7fdb58\n0x7fdb93"]
    BB88["Block 88\n0x7fdb94\n0x7fdbdb"]
    BB89["Block 89\n0x7fdbdc\n0x7fdbf7"]
    BB90["Block 90\n0x7fdbf8\n0x7fdbfb"]
    BB91["Block 91\n0x7fdbfc\n0x7fdc2b"]
    BB92["Block 92\n0x7fdc2c\n0x7fdc3f"]
    BB93["Block 93\n0x7fdc40\n0x7fdc57"]
    BB94["Block 94\n0x7fdc58\n0x7fdc67"]
    BB95["Block 95\n0x7fdc68\n0x7fdc6f"]
    BB96["Block 96\n0x7fdc70\n0x7fdc87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB91
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"COMPUTED JUMP"| BB34
    BB21 -->|"COMPUTED JUMP"| BB35
    BB21 -->|"COMPUTED JUMP"| BB22
    BB21 -->|"COMPUTED JUMP"| BB27
    BB21 -->|"COMPUTED JUMP"| BB31
    BB21 -->|"COMPUTED JUMP"| BB37
    BB21 -->|"COMPUTED JUMP"| BB39
    BB21 -->|"COMPUTED JUMP"| BB42
    BB21 -->|"COMPUTED JUMP"| BB44
    BB21 -->|"COMPUTED JUMP"| BB57
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB68
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB48
    BB27 -->|"CONDITIONAL JUMP"| BB53
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB53
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB48
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB68
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB48
    BB34 -->|"UNCONDITIONAL JUMP"| BB45
    BB35 -->|"CONDITIONAL JUMP"| BB60
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB61
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB53
    BB39 -->|"CONDITIONAL JUMP"| BB53
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB55
    BB42 -->|"CONDITIONAL JUMP"| BB32
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB25
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB69
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB91
    BB57 -->|"CONDITIONAL JUMP"| BB92
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB68
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB48
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB54
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB55
    BB65 -->|"CONDITIONAL JUMP"| BB93
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB94
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB83
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB83
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB83
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB73
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB90
    BB87 -->|"CONDITIONAL JUMP"| BB86
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB92 -->|"UNCONDITIONAL JUMP"| BB47
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB53
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB52
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fcfac | 0x7fd03f | 37 |
| 1 | 0x7fd040 | 0x7fd07b | 15 |
| 2 | 0x7fd07c | 0x7fd08b | 4 |
| 3 | 0x7fd08c | 0x7fd097 | 3 |
| 4 | 0x7fd098 | 0x7fd0ab | 5 |
| 5 | 0x7fd0ac | 0x7fd0b3 | 2 |
| 6 | 0x7fd0b4 | 0x7fd0bb | 2 |
| 7 | 0x7fd0bc | 0x7fd0eb | 12 |
| 8 | 0x7fd0ec | 0x7fd0f3 | 2 |
| 9 | 0x7fd0f4 | 0x7fd0fb | 2 |
| 10 | 0x7fd0fc | 0x7fd107 | 3 |
| 11 | 0x7fd108 | 0x7fd11b | 5 |
| 12 | 0x7fd11c | 0x7fd123 | 2 |
| 13 | 0x7fd124 | 0x7fd12f | 3 |
| 14 | 0x7fd130 | 0x7fd13b | 3 |
| 15 | 0x7fd13c | 0x7fd20b | 52 |
| 16 | 0x7fd20c | 0x7fd287 | 31 |
| 17 | 0x7fd288 | 0x7fd293 | 3 |
| 18 | 0x7fd294 | 0x7fd30b | 30 |
| 19 | 0x7fd30c | 0x7fd33f | 13 |
| 20 | 0x7fd340 | 0x7fd357 | 6 |
| 21 | 0x7fd358 | 0x7fd35b | 1 |
| 22 | 0x7fd35c | 0x7fd3a3 | 18 |
| 23 | 0x7fd3a4 | 0x7fd3b7 | 5 |
| 24 | 0x7fd3b8 | 0x7fd3bb | 1 |
| 25 | 0x7fd3bc | 0x7fd3c3 | 2 |
| 26 | 0x7fd3c4 | 0x7fd41b | 22 |
| 27 | 0x7fd41c | 0x7fd46f | 21 |
| 28 | 0x7fd470 | 0x7fd483 | 5 |
| 29 | 0x7fd484 | 0x7fd4af | 11 |
| 30 | 0x7fd4b0 | 0x7fd4cf | 8 |
| 31 | 0x7fd4d0 | 0x7fd51b | 19 |
| 32 | 0x7fd51c | 0x7fd523 | 2 |
| 33 | 0x7fd524 | 0x7fd57b | 22 |
| 34 | 0x7fd57c | 0x7fd593 | 6 |
| 35 | 0x7fd594 | 0x7fd5ef | 23 |
| 36 | 0x7fd5f0 | 0x7fd5f7 | 2 |
| 37 | 0x7fd5f8 | 0x7fd65f | 26 |
| 38 | 0x7fd660 | 0x7fd663 | 1 |
| 39 | 0x7fd664 | 0x7fd6ab | 18 |
| 40 | 0x7fd6ac | 0x7fd6cb | 8 |
| 41 | 0x7fd6cc | 0x7fd6cf | 1 |
| 42 | 0x7fd6d0 | 0x7fd713 | 17 |
| 43 | 0x7fd714 | 0x7fd727 | 5 |
| 44 | 0x7fd728 | 0x7fd73b | 5 |
| 45 | 0x7fd73c | 0x7fd76b | 12 |
| 46 | 0x7fd76c | 0x7fd77b | 4 |
| 47 | 0x7fd77c | 0x7fd783 | 2 |
| 48 | 0x7fd784 | 0x7fd793 | 4 |
| 49 | 0x7fd794 | 0x7fd79b | 2 |
| 50 | 0x7fd79c | 0x7fd7ab | 4 |
| 51 | 0x7fd7ac | 0x7fd7b3 | 2 |
| 52 | 0x7fd7b4 | 0x7fd7bb | 2 |
| 53 | 0x7fd7bc | 0x7fd7c3 | 2 |
| 54 | 0x7fd7c4 | 0x7fd7d7 | 5 |
| 55 | 0x7fd7d8 | 0x7fd7db | 1 |
| 56 | 0x7fd7dc | 0x7fd7e7 | 3 |
| 57 | 0x7fd7e8 | 0x7fd82b | 17 |
| 58 | 0x7fd82c | 0x7fd833 | 2 |
| 59 | 0x7fd834 | 0x7fd88b | 22 |
| 60 | 0x7fd88c | 0x7fd88f | 1 |
| 61 | 0x7fd890 | 0x7fd8a7 | 6 |
| 62 | 0x7fd8a8 | 0x7fd8b7 | 4 |
| 63 | 0x7fd8b8 | 0x7fd8bf | 2 |
| 64 | 0x7fd8c0 | 0x7fd8c3 | 1 |
| 65 | 0x7fd8c4 | 0x7fd8c7 | 1 |
| 66 | 0x7fd8c8 | 0x7fd8cf | 2 |
| 67 | 0x7fd8d0 | 0x7fd927 | 22 |
| 68 | 0x7fd928 | 0x7fd93b | 5 |
| 69 | 0x7fd93c | 0x7fd947 | 3 |
| 70 | 0x7fd948 | 0x7fd957 | 4 |
| 71 | 0x7fd958 | 0x7fd973 | 7 |
| 72 | 0x7fd974 | 0x7fd9a7 | 13 |
| 73 | 0x7fd9a8 | 0x7fd9b3 | 3 |
| 74 | 0x7fd9b4 | 0x7fd9db | 10 |
| 75 | 0x7fd9dc | 0x7fda03 | 10 |
| 76 | 0x7fda04 | 0x7fda1b | 6 |
| 77 | 0x7fda1c | 0x7fda67 | 19 |
| 78 | 0x7fda68 | 0x7fda73 | 3 |
| 79 | 0x7fda74 | 0x7fda87 | 5 |
| 80 | 0x7fda88 | 0x7fda9b | 5 |
| 81 | 0x7fda9c | 0x7fdaa7 | 3 |
| 82 | 0x7fdaa8 | 0x7fdab3 | 3 |
| 83 | 0x7fdab4 | 0x7fdb23 | 28 |
| 84 | 0x7fdb24 | 0x7fdb2f | 3 |
| 85 | 0x7fdb30 | 0x7fdb37 | 2 |
| 86 | 0x7fdb38 | 0x7fdb57 | 8 |
| 87 | 0x7fdb58 | 0x7fdb93 | 15 |
| 88 | 0x7fdb94 | 0x7fdbdb | 18 |
| 89 | 0x7fdbdc | 0x7fdbf7 | 7 |
| 90 | 0x7fdbf8 | 0x7fdbfb | 1 |
| 91 | 0x7fdbfc | 0x7fdc2b | 12 |
| 92 | 0x7fdc2c | 0x7fdc3f | 5 |
| 93 | 0x7fdc40 | 0x7fdc57 | 6 |
| 94 | 0x7fdc58 | 0x7fdc67 | 4 |
| 95 | 0x7fdc68 | 0x7fdc6f | 2 |
| 96 | 0x7fdc70 | 0x7fdc87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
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
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 22 | 33 |
| 22 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 22 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 22 | 44 |
| 44 | 45 |
| 44 | 46 |
| 22 | 47 |
| 47 | 48 |
| 22 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 22 | 54 |
| 22 | 55 |
| 55 | 56 |
| 22 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 22 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 22 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 85 | 86 |
| 86 | 87 |
| 78 | 88 |
| 22 | 89 |
| 22 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 22 | 95 |
| 95 | 96 |
| 22 | 97 |
| 95 | 98 |
| 22 | 99 |
| 98 | 100 |
| 103 | 104 |
| 104 | 105 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 113 | 127 |
| 127 | 128 |
| 128 | 129 |
| 127 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 130 | 134 |
| 134 | 135 |
| 134 | 136 |
| 136 | 137 |
| 130 | 138 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 22 | — | 10 | 0..9 | 89, 73, 67, 59, 49, 44, 39, 34, 33, 23 | out_edges=10 |
| indirect_branch | 6 | 0x7fd358 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntExplosionOwner | CEntity * |
| parameter | pExplodingEntity | CEntity * |
| parameter | vecExplosionPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ExplosionType | eExplosionType |
| parameter | bMakeSound | typedef bool8 uchar |
| parameter | ActivationDelay | typedef uint32 dword |
| parameter | noDamage | typedef bool8 uchar |
| parameter | fCamShake | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    AddExplosion["AddExplosion"]
    Update_caller["Update"]
    Update_caller --> AddExplosion
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> AddExplosion
    CRGBA_callee["CRGBA"]
    AddExplosion -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    AddExplosion -->|"call"| CRGBA_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddExplosion -->|"call"| FindPlayerPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddExplosion -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddExplosion -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddExplosion -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddExplosion -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    ReportCrime_callee["ReportCrime"]
    AddExplosion -->|"call"| ReportCrime_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    AddExplosion -->|"call"| FindGroundZFor3DCoord_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    AddExplosion -->|"call"| FindGroundZFor3DCoord_callee
    AddAudioEvent_callee["AddAudioEvent"]
    AddExplosion -->|"call"| AddAudioEvent_callee
    CreateFxSystem_callee["CreateFxSystem"]
    AddExplosion -->|"call"| CreateFxSystem_callee
    AddAudioEvent_callee["AddAudioEvent"]
    AddExplosion -->|"call"| AddAudioEvent_callee
    PlayAndKill_callee["PlayAndKill"]
    AddExplosion -->|"call"| PlayAndKill_callee
    Add_callee["Add"]
    AddExplosion -->|"call"| Add_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    AddExplosion -->|"call"| GetWaterLevelNoWaves_callee
    Add_callee["Add"]
    AddExplosion -->|"call"| Add_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    AddExplosion -->|"call"| FindGroundZFor3DCoord_callee
    rand_callee["rand"]
    AddExplosion -->|"call"| rand_callee
    StartFire_callee["StartFire"]
    AddExplosion -->|"call"| StartFire_callee
    IncrementStat_callee["IncrementStat"]
    AddExplosion -->|"call"| IncrementStat_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    AddExplosion -->|"call"| AddPermanentShadow_callee
    CamShake_callee["CamShake"]
    AddExplosion -->|"call"| CamShake_callee
    TriggerExplosion_callee["TriggerExplosion"]
    AddExplosion -->|"call"| TriggerExplosion_callee
    CamShake_callee["CamShake"]
    AddExplosion -->|"call"| CamShake_callee
    GetPad_callee["GetPad"]
    AddExplosion -->|"call"| GetPad_callee
    StartShake_Distance_callee["StartShake_Distance"]
    AddExplosion -->|"call"| StartShake_Distance_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    AddExplosion -->|"call"| IsCoopGameGoingOn_callee
    GetPad_callee["GetPad"]
    AddExplosion -->|"call"| GetPad_callee
    StartShake_Distance_callee["StartShake_Distance"]
    AddExplosion -->|"call"| StartShake_Distance_callee
    CreateFxSystem_callee["CreateFxSystem"]
    AddExplosion -->|"call"| CreateFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CExplosion` | `0x7fdc88` |
| `AddExplosion` | `CExplosion` | `0x31b380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7fd014` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7fd02c` | No | Yes | CRGBA |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7fd034` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7fd0f0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7fd104` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7fd120` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7fd138` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd15c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd180` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd194` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd1bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd1d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd1f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd20c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd228` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd23c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd254` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd26c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd28c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd294` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd2b0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd2c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd2dc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd2f4` | No | Yes | rand |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x7fd478` | No | Yes | ReportCrime |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x7fd5e0` | No | Yes | FindGroundZFor3DCoord |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x7fd654` | No | Yes | FindGroundZFor3DCoord |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x3259d0` | `0x7fd6c0` | No | Yes | AddAudioEvent |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fd788` | No | Yes | CreateFxSystem |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x3259d0` | `0x7fd7b0` | No | Yes | AddAudioEvent |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x7fd7b8` | No | Yes | PlayAndKill |
| `Add` | `CInterestingEvents` | `0x329860` | `0x7fd7d4` | No | Yes | Add |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x7fd8a0` | No | Yes | GetWaterLevelNoWaves |
| `Add` | `CInterestingEvents` | `0x329860` | `0x7fd938` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd964` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd9b4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fd9c8` | No | Yes | rand |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x7fd9f4` | No | Yes | FindGroundZFor3DCoord |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7fda28` | No | Yes | rand |
| `StartFire` | `CFireManager` | `0x324160` | `0x7fda64` | No | Yes | StartFire |
| `IncrementStat` | `CStats` | `0x324570` | `0x7fdab0` | No | Yes | IncrementStat |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x7fdb14` | No | Yes | AddPermanentShadow |
| `CamShake` | `CCamera` | `0x324410` | `0x7fdb50` | No | Yes | CamShake |
| `TriggerExplosion` | `CWorld` | `0x32d330` | `0x7fdb88` | No | Yes | TriggerExplosion |
| `CamShake` | `CCamera` | `0x324410` | `0x7fdbb4` | No | Yes | CamShake |
| `GetPad` | `CPad` | `0x32fa20` | `0x7fdbbc` | No | Yes | GetPad |
| `StartShake_Distance` | `CPad` | `0x32d880` | `0x7fdbd0` | No | Yes | StartShake_Distance |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7fdbd4` | No | Yes | IsCoopGameGoingOn |
| `GetPad` | `CPad` | `0x32fa20` | `0x7fdbe0` | No | Yes | GetPad |
| `StartShake_Distance` | `CPad` | `0x32d880` | `0x7fdbf4` | No | Yes | StartShake_Distance |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7fdc5c` | No | Yes | CreateFxSystem |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea70` | — | — | DATA | No | Yes |
| `0x31b38c` | CExplosion::AddExplosion | CExplosion | COMPUTED_CALL | Yes | Yes |
| `0x8879f0` | — | — | INDIRECTION | No | Yes |
| `0x90fb10` | — | — | DATA | No | Yes |
| `0x7fdedc` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

