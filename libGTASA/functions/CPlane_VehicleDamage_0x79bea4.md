# Function: `VehicleDamage`

> **Qualified Name:** `CPlane::VehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79bea4` |
| **Signature** | `void VehicleDamage(CPlane * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 348 |
| **Body Range** | `0x79bea4` .. `0x79c413` |

## Function Metadata

**Comment:**

Planes.cpp:1562
DWARF DIE: 1165fde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VehicleDamage(CPlane * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79bea4
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void VehicleDamage(CPlane * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VehicleDamage @ 0x31c970 | CAutomobile
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CanVehicleBeDamaged @ 0x32cc10 | CVehicle
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProgressAeroplaneDamage @ 0x320f90 | CDamageManager
 * CALLEE: GetAeroplaneCompStatus @ 0x32eef0 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: SetPanel @ 0x322c70 | CBouncingPanel
 * CALLEE: dmgDrawCarCollidingParticles @ 0x3301e0 | CAutomobile
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetVelAdd @ 0x322c40 | FxSystem_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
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
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: CPlane * | CPlane
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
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
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: CBouncingPanel * | CBouncingPanel
 * TYPE: CMatrix * | CMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwObject * | RwObject
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1562
   DWARF DIE: 1165fde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VehicleDamage(CPlane * this, float fImpulse, uint16 nPieceType,
   CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType
   weaponType) */

void __thiscall
CPlane::VehicleDamage
          (CPlane *this,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
          CVector *pVecDamagePos,CVector *pVecDamageNormal,eWeaponType weaponType)

{
  CDamageManager *this_00;
  CSimpleTransform *pCVar1;
  byte bVar2;
  Bool8 BVar3;
  bool bVar4;
  uint uVar5;
  uint32 uVar6;
  CPlayerPed *pCVar7;
  CVehicle *pCVar8;
  CPlane *pCVar9;
  CBouncingPanel *this_01;
  FxSystem_c *this_02;
  CMatrix *m;
  int CompID;
  int iVar10;
  CVehicleFlags CVar11;
  CEntity *pCVar12;
  long lVar13;
  RwObject *pRVar14;
  RwFrame *pRVar15;
  CPlayerPed *pCVar16;
  CVehicle *pCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector CVar25;
  RwV3d local_a0;
  RwV3d local_90;
  CVector local_80;
  
  fVar19 = PLANE_DAMAGE_DESTROY_THRESHHOLD;
  fVar22 = PLANE_DAMAGE_THRESHHOLD;
                    /* Unresolved local var: float fAffectHealthMult@[???]
                       Unresolved local var: bool bExplosion@[???]
                       Unresolved local var: bool bDamageDone@[???]
                       Unresolved local var: float fDamageThreshhold@[???]
                       Unresolved local var: float fDestroyThreshhold@[???]
                       Unresolved local var: float fOldHealth@[???]
                       Unresolved local var: float fHealthImpulse@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x21b)
  {
    CAutomobile::VehicleDamage
              (&this->super_CAutomobile,fImpulse,nPieceType,pDamageEntity,pVecDamagePos,
               pVecDamageNormal,weaponType);
    return;
  }
  if (((byte)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x2 >> 5 & 1) == 0) {
    return;
  }
  if ((((7 < (byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info) &&
       (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x2
         >> 6 & 1) != 0)) &&
      (pCVar16 = (CPlayerPed *)
                 (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_pDamageEntity,
      pCVar7 = FindPlayerPed(-1), pCVar16 != pCVar7)) &&
     (pCVar17 = (CVehicle *)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_pDamageEntity
     , pCVar8 = FindPlayerVehicle(-1,false), pCVar17 != pCVar8)) {
    return;
  }
  if (fImpulse == 0.0) {
    fVar20 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fDamageImpulseMagnitude;
    if (fVar20 <= 0.0) {
      return;
    }
    if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x2
         >> 4 & 1) != 0) {
      return;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    fVar21 = 1.0;
    pVecDamagePos = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecDamagePos;
    pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_pDamageEntity;
    fVar23 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fMass /
             PLANE_DAMAGE_SCALE_MASS;
    fVar24 = fVar23;
    if (fVar23 <= 1.0) {
      fVar24 = 1.0;
    }
    fVar19 = fVar19 * fVar23;
    fVar22 = fVar22 * fVar24;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((pCVar12 != (CEntity *)0x0) && (((byte)pCVar12->m_info & 7) == 3)) {
      return;
    }
    bVar2 = 0;
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool8 bIgnore@[???] */
    local_80.super_RwV3d.x = (RwReal)((uint)local_80.super_RwV3d.x & 0xffffff00);
    BVar3 = CVehicle::CanVehicleBeDamaged
                      ((CVehicle *)this,pDamageEntity,weaponType,(Bool8 *)&local_80);
    if (BVar3 == '\0') {
      return;
    }
    if (WEAPONTYPE_EXPLOSION < weaponType) {
      return;
    }
    if ((1L << ((ulong)weaponType & 0x3f) & 0x8000000380000U) == 0) {
      return;
    }
    fVar21 = 0.333;
    fVar20 = 0.0;
    bVar2 = 1;
  }
  fVar23 = (this->super_CAutomobile).super_CVehicle.m_nHealth;
  fVar24 = fVar20 * ((this->super_CAutomobile).super_CVehicle.pHandling)->fCollisionDamageMultiplier
  ;
  pCVar9 = (CPlane *)FindPlayerVehicle(-1,false);
  CVar11 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  if (this == pCVar9) {
    fVar18 = 6.0;
    if (((ulong)CVar11 & 0x8000) == 0) {
      fVar18 = 2.0;
    }
LAB_0079c0a0:
    fVar24 = fVar24 / fVar18;
  }
  else {
    if ((CVar11._0_4_ >> 0xf & 1) != 0) {
      fVar18 = 12.0;
      goto LAB_0079c0a0;
    }
    pCVar8 = (CVehicle *)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_pDamageEntity;
    if ((pCVar8 != (CVehicle *)0x0) && (pCVar17 = FindPlayerVehicle(-1,false), pCVar8 == pCVar17)) {
      fVar18 = 1.5;
      goto LAB_0079c0a0;
    }
    fVar24 = fVar24 * 0.25;
  }
  fVar24 = (this->super_CAutomobile).super_CVehicle.m_nHealth - fVar24;
  bVar4 = 0.0 < fVar23;
  fVar23 = 1.0;
  if (!bVar4 || 0.0 < fVar24) {
    fVar23 = fVar24;
  }
  (this->super_CAutomobile).super_CVehicle.m_nHealth = fVar23;
  if ((fVar19 < fVar20) || (bVar4 && fVar23 <= 1.0)) {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x2a])(this,this,0);
    return;
  }
  if (!(bool)(bVar2 | fVar22 < fVar20)) {
    return;
  }
  if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf8)
      == 0x28) {
    return;
  }
  fVar22 = 1000.0;
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fMass <= 1000.0) {
    return;
  }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CVector vecDamageLocal@[???]
                       Unresolved local var: int nClosestComponent@[???]
                       Unresolved local var: float fClosestDist@[???]
                       Unresolved local var: float fComponentDist@[???]
                       Unresolved local var: CVector vecComponentPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  m = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  ;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  if (m != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&m->tx;
  }
  local_80.super_RwV3d.x = (pVecDamagePos->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
  local_80.super_RwV3d.y = (pVecDamagePos->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
  local_80.super_RwV3d.z = (pVecDamagePos->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
  CVar25 = Multiply3x3(&local_80,m);
  local_80.super_RwV3d.z = CVar25.super_RwV3d.z;
  local_80.super_RwV3d.y = CVar25.super_RwV3d.y;
  local_80.super_RwV3d.x = CVar25.super_RwV3d.x;
  lVar13 = 0;
                    /* Begin: lexical_block_11_2 - Disjoint
                       Unresolved local var: int i@[???] */
  CompID = -1;
  do {
    pRVar15 = (this->super_CAutomobile).m_aCarNodes[lVar13 + 0xc];
    if (pRVar15 != (RwFrame *)0x0) {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_90.x = (pRVar15->modelling).pos.x;
      local_90.y = (pRVar15->modelling).pos.y;
      local_90.z = (pRVar15->modelling).pos.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = (local_90.y - local_80.super_RwV3d.y) * (local_90.y - local_80.super_RwV3d.y) +
               (local_90.x - local_80.super_RwV3d.x) * (local_90.x - local_80.super_RwV3d.x) +
               (local_90.z - local_80.super_RwV3d.z) * (local_90.z - local_80.super_RwV3d.z);
      if (fVar19 < fVar22 * fVar22) {
        fVar22 = SQRT(fVar19);
        CompID = (int)lVar13 + 0xc;
      }
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 0xd);
  if (CompID < 0) {
    return;
  }
                    /* Begin: lexical_block_11_3 - Disjoint
                       Unresolved local var: RwMatrix * pParentMat@[???] */
  if (CompID == 0x10) {
    uVar5 = rand();
    if ((uVar5 & 1) == 0) {
      CompID = 0x10;
    }
    else if (((this->super_CAutomobile).m_aCarNodes[0x11] == (RwFrame *)0x0) ||
            (uVar5 = rand(), (uVar5 & 1) == 0)) {
      CompID = 0x10;
      if ((this->super_CAutomobile).m_aCarNodes[0x12] != (RwFrame *)0x0) {
        CompID = 0x12;
      }
    }
    else {
      CompID = 0x11;
    }
  }
  this_00 = &(this->super_CAutomobile).Damage;
  bVar4 = CDamageManager::ProgressAeroplaneDamage(this_00,(uint8)CompID);
  if (bVar4) {
    uVar6 = CDamageManager::GetAeroplaneCompStatus(this_00,CompID);
    if ((CompID - 0x10U < 7) && (uVar6 == 1)) {
                    /* Begin: lexical_block_11_3_2 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline int16 GetCompIndex(CBouncingPanel * this) */
      iVar10 = (int)(this->super_CAutomobile).BouncingPanels[0].m_nComponentIndex;
      if (iVar10 == -1) {
        this_01 = (this->super_CAutomobile).BouncingPanels;
      }
      else {
        if (CompID == iVar10) goto LAB_0079c334;
        iVar10 = (int)(this->super_CAutomobile).BouncingPanels[1].m_nComponentIndex;
        if (iVar10 == -1) {
          this_01 = (this->super_CAutomobile).BouncingPanels + 1;
        }
        else {
          if (CompID == iVar10) goto LAB_0079c334;
          iVar10 = (int)(this->super_CAutomobile).BouncingPanels[2].m_nComponentIndex;
          if (iVar10 == -1) {
            this_01 = (this->super_CAutomobile).BouncingPanels + 2;
          }
          else {
            if ((CompID == iVar10) ||
               (*(short *)&(this->super_CAutomobile).ChassisDoor.m_fOpenAngle != -1))
            goto LAB_0079c334;
            this_01 = (CBouncingPanel *)&(this->super_CAutomobile).ChassisDoor;
          }
        }
      }
      CBouncingPanel::SetPanel(this_01,(int16)CompID,0,-0.02);
    }
    else {
      uVar6 = CDamageManager::GetAeroplaneCompStatus(this_00,CompID);
      if (uVar6 == 2) {
        CVehicle::SetComponentVisibility
                  ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[CompID],2);
      }
    }
  }
LAB_0079c334:
  CAutomobile::dmgDrawCarCollidingParticles
            (&this->super_CAutomobile,pVecDamagePos,fVar21 * fVar20,weaponType);
  pRVar15 = (this->super_CAutomobile).m_aCarNodes[CompID];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_90.z = (pRVar15->modelling).pos.z;
  local_90.x = (pRVar15->modelling).pos.x;
  local_90.y = (pRVar15->modelling).pos.y;
  if (this->m_fxSysFire != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysFire);
    this->m_fxSysFire = (FxSystem_c *)0x0;
  }
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  pRVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
  if (pRVar14 != (RwObject *)0x0) {
    this_02 = FxManager_c::CreateFxSystem
                        (&g_fxMan,"fire_med",&local_90,(RwMatrix *)((long)pRVar14->parent + 0x20),
                         '\0');
    this->m_fxSysFire = this_02;
    if (this_02 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_11_3_5
                       Unresolved local var: RwV3d velAdd@[???] */
      FxSystem_c::Play(this_02);
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_a0.x = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                   super_RwV3d.x * -5.0;
      local_a0.y = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                   super_RwV3d.y * -5.0;
      local_a0.z = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                   super_RwV3d.z * -5.0;
      FxSystem_c::SetVelAdd(this->m_fxSysFire,&local_a0);
      FxSystem_c::SetLocalParticles(this->m_fxSysFire,'\x01');
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      this->m_fireTime = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 2000.0) + 2000;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79bea4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79bea4` | **COPY** | `(unique, 0x10000c68, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 2 | `0x79bea4` | **COPY** | `(unique, 0x10000c6c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 3 | `0x79becc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x79becc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79becc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79becc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79becc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79becc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000220, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79bed0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x79bedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 11 | `0x79bee4` | **CBRANCH** | `` | `(ram, 0x79bf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x79bf1c` | **CALL** | `` | `(ram, 0x31c970, 8), (unique, 0x10000c8c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 13 | `0x79bf1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x79bf1c` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x79bf1c` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 16 | `0x79bf1c` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x79bf1c` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 18 | `0x79bf1c` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x79bf1c` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 20 | `0x79bf1c` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x79bf20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x79bf20` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79bf20` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79bf20` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000248, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79bf20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000258, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79bf24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x79bf24` | **CBRANCH** | `` | `(ram, 0x79bf4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x79bf24` | **INT_RIGHT** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000c94, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x79bf24` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x1000018e, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x79bf24` | **CAST** | `(unique, 0x10000c94, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x79bf28` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x79bf28` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x79bf28` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 36 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 37 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 38 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 39 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 40 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 41 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 43 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 44 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 45 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 47 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 48 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 49 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 51 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 52 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 53 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 55 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 56 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 57 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 59 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 60 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 61 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 63 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 64 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 65 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 67 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 68 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 69 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 71 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 72 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 73 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 75 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 76 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 77 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 79 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 80 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 81 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 83 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 84 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 85 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x79bf48` | **COPY** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4)` | Direct copy/assignment of a value |
| 87 | `0x79bf48` | **COPY** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4)` | Direct copy/assignment of a value |
| 88 | `0x79bf48` | **COPY** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4)` | Direct copy/assignment of a value |
| 89 | `0x79bf48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x79bf54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x79bf54` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79bf54` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79bf54` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79bf54` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79bf54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79bf64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x10000c95, 1)` | Unsigned integer less-than (<) |
| 97 | `0x79bf64` | **CAST** | `(unique, 0x10000c95, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 98 | `0x79bf6c` | **CBRANCH** | `` | `(ram, 0x79bfa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 99 | `0x79bf70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x79bf70` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79bf70` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79bf70` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79bf70` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002d8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79bf70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x79bf74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000191, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x79bf74` | **CBRANCH** | `` | `(ram, 0x79bfa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x79bf74` | **INT_RIGHT** | `(unique, 0x10000190, 1)` | `(unique, 0x10000c96, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x79bf74` | **INT_AND** | `(unique, 0x10000191, 1)` | `(unique, 0x10000190, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x79bf74` | **CAST** | `(unique, 0x10000c96, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x79bf78` | **LOAD** | `(unique, 0x10000c97, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x79bf78` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79bf78` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79bf78` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79bf78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79bf78` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000c97, 8)` | Type cast without changing bit representation |
| 116 | `0x79bf80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 117 | `0x79bf80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x79bf80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x79bf80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79bf80` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79bf80` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79bf80` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79bf84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 124 | `0x79bf88` | **CBRANCH** | `` | `(ram, 0x79bfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x79bf8c` | **LOAD** | `(unique, 0x10000c9f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x79bf8c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79bf8c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x79bf8c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79bf8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79bf8c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000c9f, 8)` | Type cast without changing bit representation |
| 131 | `0x79bf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 132 | `0x79bf98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x79bf98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x79bf98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x79bf98` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x79bf98` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x79bf98` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x79bf9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 139 | `0x79bfa0` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x79bfa4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 141 | `0x79bfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x79bfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x79bfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x79bfa4` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x79bfa4` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x79bfa4` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x79bfa8` | **CBRANCH** | `` | `(ram, 0x79c034, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 148 | `0x79bfac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79bfbc` | **INT_AND** | `(unique, 0x10000cad, 4)` | `(unique, 0x10000ca9, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 150 | `0x79bfbc` | **CAST** | `(unique, 0x10000ca9, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 151 | `0x79bfbc` | **CAST** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000cad, 4)` | Type cast without changing bit representation |
| 152 | `0x79bfc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cc10, 8), (unique, 0x10000cb1, 8), (register, 0x4010, 8), (...` | Direct function call |
| 153 | `0x79bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x79bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79bfc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79bfc0` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x79bfc0` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79bfc0` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x79bfc0` | **CAST** | `(unique, 0x10000cb1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x79bfc0` | **CAST** | `(unique, 0x10000cb9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x79bfc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x79bfc8` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x79bfd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 4), (register, 0x4028, 4)` | Unsigned integer less-than (<) |
| 164 | `0x79bfd0` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x79bfdc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 166 | `0x79bfdc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 167 | `0x79bfe8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8000000380000, 8)` | Bitwise AND |
| 168 | `0x79bfec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x79bfec` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x79bff4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3eaa7efa, 4)` | Direct copy/assignment of a value |
| 171 | `0x79bff8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x79bffc` | **COPY** | `(unique, 0x100001d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 173 | `0x79c000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x79c000` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x79c000` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000c68, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x79c000` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000c6c, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x79c000` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x79c000` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x79c000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x79c000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x79c000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x79c000` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x79c000` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x79c000` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x79c000` | **MULTIEQUAL** | `(unique, 0x100001d5, 1)` | `(unique, 0x100001d7, 1), (unique, 0x100001d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x79c000` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x79c000` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x79c000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x79c004` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x79c004` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79c004` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79c004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79c010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x79c010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79c014` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 196 | `0x79c018` | **CALL** | `(unique, 0x10000cc1, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 197 | `0x79c018` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79c018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x79c018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x79c018` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x79c018` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x79c018` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79c018` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cc1, 8)` | Type cast without changing bit representation |
| 204 | `0x79c01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x79c01c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x79c01c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x79c01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x79c020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 209 | `0x79c024` | **CBRANCH** | `` | `(ram, 0x79c090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x79c028` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x79c028` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 212 | `0x79c028` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x79c028` | **CBRANCH** | `` | `(ram, 0x79c0a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x79c028` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x79c02c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 216 | `0x79c030` | **BRANCH** | `` | `(ram, 0x79c0a0, 1)` | Unconditional jump to target address |
| 217 | `0x79c034` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x79c034` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79c034` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79c034` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x79c034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000418, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x79c03c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 223 | `0x79c03c` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x79c040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x79c040` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79c040` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79c040` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79c040` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000450, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79c040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000460, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x79c044` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000193, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x79c044` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x79c044` | **INT_RIGHT** | `(unique, 0x10000192, 1)` | `(unique, 0x10000ca7, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x79c044` | **INT_AND** | `(unique, 0x10000193, 1)` | `(unique, 0x10000192, 1), (const, 0x1, 1)` | Bitwise AND |
| 234 | `0x79c044` | **CAST** | `(unique, 0x10000ca7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 235 | `0x79c04c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x79c04c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x79c04c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x79c04c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x79c04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000498, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79c054` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 241 | `0x79c058` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79c058` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79c058` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x79c058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d0, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79c060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x79c060` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79c060` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79c060` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79c060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000508, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79c064` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98dc48, 4)` | Floating-point division |
| 251 | `0x79c068` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 252 | `0x79c068` | **CBRANCH** | `` | `(ram, 0x79c06c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x79c068` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 254 | `0x79c068` | **COPY** | `(unique, 0x10000c80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 255 | `0x79c06c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x10000c6c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 256 | `0x79c06c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000c80, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x79c070` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x10000c68, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 258 | `0x79c074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x79c074` | **CBRANCH** | `` | `(ram, 0x79c088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x79c078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x79c078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x79c07c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ca8, 1), (const, 0x7, 1)` | Bitwise AND |
| 263 | `0x79c07c` | **CAST** | `(unique, 0x10000ca8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 264 | `0x79c080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 265 | `0x79c084` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x79c088` | **COPY** | `(unique, 0x100001d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 267 | `0x79c08c` | **BRANCH** | `` | `(ram, 0x79c000, 1)` | Unconditional jump to target address |
| 268 | `0x79c090` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000cc9, 8), (const, 0x8000, 8)` | Bitwise AND |
| 269 | `0x79c090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 270 | `0x79c090` | **CAST** | `(unique, 0x10000cc9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 271 | `0x79c09c` | **CBRANCH** | `` | `(ram, 0x79c0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x79c09c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 273 | `0x79c09c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 274 | `0x79c0a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 275 | `0x79c0a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x79c0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x79c0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x79c0a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x79c0a0` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x79c0a0` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x79c0a0` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x79c0a4` | **BRANCH** | `` | `(ram, 0x79c0cc, 1)` | Unconditional jump to target address |
| 283 | `0x79c0a8` | **LOAD** | `(unique, 0x10000cd1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x79c0a8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x79c0a8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x79c0a8` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x79c0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x79c0a8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000cd1, 8)` | Type cast without changing bit representation |
| 289 | `0x79c0ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x79c0ac` | **CBRANCH** | `` | `(ram, 0x79c0c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x79c0b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 292 | `0x79c0b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x79c0b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x79c0b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x79c0b8` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x79c0b8` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x79c0b8` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x79c0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 299 | `0x79c0c0` | **CBRANCH** | `` | `(ram, 0x79c228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x79c0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x79c0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x79c0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x79c0c4` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x79c0c4` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x79c0c4` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x79c0c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 307 | `0x79c0cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x79c0cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x79c0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x79c0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x79c0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x79c0cc` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x79c0cc` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x79c0cc` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x79c0cc` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79c0cc` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79c0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000570, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x79c0d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 319 | `0x79c0dc` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 320 | `0x79c0e4` | **FLOAT_LESS** | `(unique, 0x100001a1, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 321 | `0x79c0ec` | **CBRANCH** | `` | `(ram, 0x79c0f0, 1), (unique, 0x100001b8, 1)` | Conditional branch based on boolean condition |
| 322 | `0x79c0ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 323 | `0x79c0ec` | **BOOL_OR** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b9, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 324 | `0x79c0ec` | **BOOL_NEGATE** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001a1, 1)` | Boolean NOT (logical negation) |
| 325 | `0x79c0ec` | **COPY** | `(unique, 0x10000c84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 326 | `0x79c0ec` | **COPY** | `(unique, 0x10000c88, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 327 | `0x79c0f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c84, 4), (unique, 0x10000c88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x79c0f4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 329 | `0x79c0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 330 | `0x79c0fc` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x79c0fc` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x79c0fc` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x79c0fc` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x79c0fc` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x79c0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000598, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x79c100` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 337 | `0x79c100` | **CBRANCH** | `` | `(ram, 0x79c20c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 338 | `0x79c104` | **BOOL_AND** | `(unique, 0x1000012a, 1)` | `(unique, 0x100001a1, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 339 | `0x79c108` | **CBRANCH** | `` | `(ram, 0x79c20c, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 340 | `0x79c110` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 341 | `0x79c114` | **INT_OR** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d5, 1), (unique, 0x5a00, 1)` | Bitwise OR |
| 342 | `0x79c118` | **BOOL_NEGATE** | `(unique, 0x100001d4, 1)` | `(unique, 0x10000cd9, 1)` | Boolean NOT (logical negation) |
| 343 | `0x79c118` | **CAST** | `(unique, 0x10000cd9, 1)` | `(unique, 0x100001d3, 1)` | Type cast without changing bit representation |
| 344 | `0x79c11c` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x100001d4, 1)` | Conditional branch based on boolean condition |
| 345 | `0x79c120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x79c120` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x79c120` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x79c120` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x79c120` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x79c120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x79c124` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000cda, 1), (const, 0xf8, 1)` | Bitwise AND |
| 352 | `0x79c124` | **CAST** | `(unique, 0x10000cda, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 353 | `0x79c128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 354 | `0x79c12c` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x79c134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x79c134` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x79c134` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x79c134` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x79c134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000618, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x79c138` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 361 | `0x79c140` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| 362 | `0x79c140` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x79c144` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x79c144` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x79c144` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x79c144` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x79c144` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79c144` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79c144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79c148` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x79c148` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x79c148` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x79c148` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x79c148` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x79c148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x79c14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b78, 8)` | Load value from memory address |
| 377 | `0x79c14c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 378 | `0x79c14c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x79c14c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x79c14c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x79c14c` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79c150` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x79c150` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79c150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x79c154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79c158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x79c15c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x79c15c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c70, 8), (unique, 0x10000c78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x79c15c` | **COPY** | `(unique, 0x10000c70, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x79c15c` | **COPY** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000cdb, 8)` | Direct copy/assignment of a value |
| 391 | `0x79c15c` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x79c160` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8)` | Load value from memory address |
| 393 | `0x79c160` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 394 | `0x79c160` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x79c160` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x79c160` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x79c160` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x79c160` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x79c160` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x79c164` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x79c164` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x79c164` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x79c164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x79c168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x79c16c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 406 | `0x79c170` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 407 | `0x79c174` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 408 | `0x79c180` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 409 | `0x79c180` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x79c180` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x79c180` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x79c180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x79c180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x79c180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x79c180` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x79c180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x79c180` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x79c180` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x79c180` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x79c184` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 421 | `0x79c18c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 422 | `0x79c198` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 423 | `0x79c198` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x79c198` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x79c198` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x79c198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x79c198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x79c198` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x79c198` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000788, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x79c198` | **INT_ADD** | `(unique, 0x100007b0, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 431 | `0x79c198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a0, 8), (unique, 0x100007b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x79c19c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x79c19c` | **CBRANCH** | `` | `(ram, 0x79c1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 434 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000c08, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000c20, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x79c1a0` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x79c1a0` | **PIECE** | `(register, 0x4058, 8)` | `(register, 0x405c, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 441 | `0x79c1a0` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c18, 8)` | Load value from memory address |
| 442 | `0x79c1a0` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8)` | Load value from memory address |
| 443 | `0x79c1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x79c1a8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x79c1a8` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007d8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x79c1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x79c1b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x405c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 448 | `0x79c1bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x4058, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 449 | `0x79c1c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 450 | `0x79c1c4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 451 | `0x79c1c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 452 | `0x79c1c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x79c1cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 454 | `0x79c1cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 455 | `0x79c1d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 456 | `0x79c1d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 457 | `0x79c1d8` | **CBRANCH** | `` | `(ram, 0x79c1e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 458 | `0x79c1dc` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 459 | `0x79c1e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer addition |
| 460 | `0x79c1e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x79c1e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 462 | `0x79c1e4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x79c1e4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x79c1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4058, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x79c1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x48f00, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x79c1e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd, 8)` | Integer inequality comparison (!=) |
| 467 | `0x79c1ec` | **CBRANCH** | `` | `(ram, 0x79c198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 468 | `0x79c1f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 469 | `0x79c1f0` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x79c1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 471 | `0x79c1f8` | **CBRANCH** | `` | `(ram, 0x79c25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x79c1fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 473 | `0x79c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x79c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x79c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x79c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x79c1fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x79c1fc` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x79c1fc` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x79c1fc` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x79c200` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 482 | `0x79c200` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 483 | `0x79c200` | **CBRANCH** | `` | `(ram, 0x79c230, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x79c204` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 485 | `0x79c208` | **BRANCH** | `` | `(ram, 0x79c25c, 1)` | Unconditional jump to target address |
| 486 | `0x79c20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf8, 8)` | Load value from memory address |
| 487 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000b88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x79c20c` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x79c21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x79c21c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x79c220` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 496 | `0x79c220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x79c220` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x79c220` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x79c220` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x79c228` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 501 | `0x79c22c` | **BRANCH** | `` | `(ram, 0x79c0a0, 1)` | Unconditional jump to target address |
| 502 | `0x79c230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x79c230` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x79c230` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000808, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x79c230` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000818, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x79c234` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 507 | `0x79c234` | **CBRANCH** | `` | `(ram, 0x79c240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 508 | `0x79c238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 509 | `0x79c238` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x79c238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x79c238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x79c238` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x79c238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x79c238` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x79c238` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x79c238` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x79c23c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 518 | `0x79c23c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 519 | `0x79c23c` | **CBRANCH** | `` | `(ram, 0x79c258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x79c240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x79c240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x79c240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x79c240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x79c240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x79c240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x79c240` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x79c240` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x79c240` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x79c240` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x79c240` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000830, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x79c240` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x79c248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 533 | `0x79c250` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x79c250` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 535 | `0x79c250` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 536 | `0x79c258` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 537 | `0x79c25c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x79c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x79c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x79c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x79c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x79c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x79c25c` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x79c25c` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x79c25c` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x79c25c` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x79c25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000858, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x79c268` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320f90, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 549 | `0x79c268` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x79c268` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x79c268` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x79c268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x79c268` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x79c268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x79c268` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x79c268` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x79c268` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x79c26c` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 559 | `0x79c278` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32eef0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 560 | `0x79c278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x79c278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x79c278` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x79c278` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x79c278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x79c278` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x79c278` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x79c278` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x79c27c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 569 | `0x79c284` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 570 | `0x79c284` | **CBRANCH** | `` | `(ram, 0x79c2e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x79c288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 572 | `0x79c28c` | **CBRANCH** | `` | `(ram, 0x79c2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 573 | `0x79c290` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000880, 8)` | Load value from memory address |
| 574 | `0x79c290` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x79c290` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x79c290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000870, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x79c294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 578 | `0x79c294` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 579 | `0x79c298` | **CBRANCH** | `` | `(ram, 0x79c30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x79c29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 581 | `0x79c2a0` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x79c2a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 583 | `0x79c2a4` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x79c2a4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x79c2a4` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000890, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79c2a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x79c2a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 588 | `0x79c2a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 589 | `0x79c2ac` | **CBRANCH** | `` | `(ram, 0x79c314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x79c2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 591 | `0x79c2b4` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x79c2b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8)` | Load value from memory address |
| 593 | `0x79c2b8` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x79c2b8` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x79c2b8` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100008c0, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x79c2b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x79c2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 598 | `0x79c2bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 599 | `0x79c2c0` | **CBRANCH** | `` | `(ram, 0x79c31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 600 | `0x79c2c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 601 | `0x79c2c8` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 602 | `0x79c2cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8)` | Load value from memory address |
| 603 | `0x79c2cc` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x79c2cc` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x79c2cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f0, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x79c2cc` | **CAST** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000900, 8)` | Type cast without changing bit representation |
| 607 | `0x79c2d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 608 | `0x79c2d4` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 609 | `0x79c2d8` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x79c2d8` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000910, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x79c2d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cf3, 8)` | Type cast without changing bit representation |
| 612 | `0x79c2dc` | **BRANCH** | `` | `(ram, 0x79c320, 1)` | Unconditional jump to target address |
| 613 | `0x79c2e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32eef0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 614 | `0x79c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x79c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x79c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x79c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79c2e8` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79c2e8` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79c2e8` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x79c2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 623 | `0x79c2f0` | **CBRANCH** | `` | `(ram, 0x79c334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x79c2f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 625 | `0x79c2f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x79c2f8` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x79c2f8` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x10000930, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x79c2f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000948, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x79c304` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000ce3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 630 | `0x79c304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x79c304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x79c304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x79c304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x79c304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x79c304` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x79c304` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x79c304` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x79c304` | **CAST** | `(unique, 0x10000ce3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 639 | `0x79c308` | **BRANCH** | `` | `(ram, 0x79c334, 1)` | Unconditional jump to target address |
| 640 | `0x79c30c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x79c30c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000960, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x79c310` | **BRANCH** | `` | `(ram, 0x79c320, 1)` | Unconditional jump to target address |
| 643 | `0x79c314` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x79c314` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000978, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x79c314` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000988, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x79c318` | **BRANCH** | `` | `(ram, 0x79c320, 1)` | Unconditional jump to target address |
| 647 | `0x79c31c` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x79c31c` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a0, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x79c31c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009b0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x79c320` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x79c330` | **CALL** | `` | `(ram, 0x322c70, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 652 | `0x79c330` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x79c330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x79c330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x79c330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x79c330` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x79c330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x79c330` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x79c330` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x79c330` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x79c334` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 662 | `0x79c334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x79c334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x79c334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x79c334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x79c334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x79c334` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x79c334` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x79c334` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x79c344` | **CALL** | `` | `(ram, 0x3301e0, 8), (unique, 0x10000cfb, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 671 | `0x79c344` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x79c344` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x79c344` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x79c344` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x79c344` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x79c344` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x79c344` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x79c344` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x79c344` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 680 | `0x79c348` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 681 | `0x79c34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x79c34c` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x79c34c` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009d0, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x79c34c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009e8, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x79c350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x79c350` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x79c350` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000b90, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x79c350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c38, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x79c358` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x79c358` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 696 | `0x79c358` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8)` | Load value from memory address |
| 697 | `0x79c358` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8)` | Load value from memory address |
| 698 | `0x79c360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x79c360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x79c364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 701 | `0x79c364` | **CBRANCH** | `` | `(ram, 0x79c370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 702 | `0x79c368` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 703 | `0x79c368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x79c368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x79c368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x79c368` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x79c368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x79c368` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x79c368` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x79c368` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x79c36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 712 | `0x79c36c` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x79c36c` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x79c36c` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79c36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x79c370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 717 | `0x79c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x79c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x79c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x79c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x79c370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x79c370` | **MULTIEQUAL** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (ram, 0x98dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x79c370` | **MULTIEQUAL** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (ram, 0x98dc48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x79c370` | **MULTIEQUAL** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x79c370` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x79c370` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x79c370` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x79c370` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x79c370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a40, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x79c374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 731 | `0x79c374` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 732 | `0x79c378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 733 | `0x79c378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x79c388` | **INT_ADD** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0x20, 8)` | Integer addition |
| 735 | `0x79c388` | **CAST** | `(unique, 0x10000d03, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 736 | `0x79c388` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d0b, 8)` | Type cast without changing bit representation |
| 737 | `0x79c390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x79c398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100001e0, 8), (unique, 0x100001d8, 8),...` | Direct function call |
| 739 | `0x79c398` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x79c398` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x79c398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x79c398` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x79c398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79c398` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x79c398` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x79c398` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x79c398` | **COPY** | `(unique, 0x100001d8, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 748 | `0x79c398` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x79c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 750 | `0x79c39c` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x79c39c` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x79c39c` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x79c39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x79c3a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 755 | `0x79c3a0` | **CBRANCH** | `` | `(ram, 0x79bf28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 756 | `0x79c3a4` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 757 | `0x79c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x79c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x79c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x79c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x79c3a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x79c3a4` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x79c3a4` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x79c3a4` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x79c3a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8)` | Load value from memory address |
| 766 | `0x79c3a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 767 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000a88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000a98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000aa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x79c3a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ab8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x79c3a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000af0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x79c3a8` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000a80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x79c3ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x79c3ac` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x79c3ac` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x79c3ac` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x79c3ac` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000b28, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x79c3ac` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x79c3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x79c3b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 787 | `0x79c3bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 788 | `0x79c3c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 789 | `0x79c3cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 790 | `0x79c3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x79c3d0` | **CALL** | `` | `(ram, 0x322c40, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 792 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x79c3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x79c3d0` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x79c3d0` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x79c3d0` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x79c3d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 804 | `0x79c3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x79c3dc` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 806 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x79c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x79c3dc` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x79c3dc` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x79c3dc` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x79c3e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 818 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x79c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x79c3e0` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x79c3e0` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x79c3e0` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x79c3f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 830 | `0x79c3f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 831 | `0x79c3fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 832 | `0x79c400` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 833 | `0x79c404` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 834 | `0x79c408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 835 | `0x79c40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 836 | `0x79c40c` | **INDIRECT** | `(ram, 0x98dc44, 4)` | `(ram, 0x98dc44, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x79c40c` | **INDIRECT** | `(ram, 0x98dc48, 4)` | `(ram, 0x98dc48, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x79c40c` | **INDIRECT** | `(ram, 0x98dc4c, 4)` | `(ram, 0x98dc4c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x79c40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x79c410` | **BRANCH** | `` | `(ram, 0x79bf28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_LEFT | Left bit shift |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 668 | 1480 | 812 |
| fVar22 | (unique, 0x10000c68, 4) | ? | — | 1397 | 5887 | 4490 |
| fVar22 | (register, 0x5140, 4) | ? | — | 513 | 4368 | 3855 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1397 | 4368 | 2971 |
| fVar22 | (register, 0x5140, 4) | ? | — | 742 | 4510 | 3768 |
| fVar22 | (register, 0x5140, 4) | ? | — | 553 | 4509 | 3956 |
| fVar22 | (register, 0x5140, 4) | ? | — | 4509 | 4510 | 1 |
| fVar22 | (register, 0x5140, 4) | ? | — | 761 | 4510 | 3749 |
| fVar21 | (register, 0x5120, 4) | ? | — | 972 | 4385 | 3413 |
| fVar21 | (register, 0x5120, 4) | ? | — | 328 | 4385 | 4057 |
| fVar21 | (register, 0x5120, 4) | ? | — | 3810 | 4385 | 575 |
| fVar24 | (unique, 0x10000c80, 4) | ? | — | 2869 | 5891 | 3022 |
| fVar24 | (register, 0x5000, 4) | ? | — | 404 | 5893 | 5489 |
| fVar24 | (register, 0x5000, 4) | ? | — | 404 | 4429 | 4025 |
| fVar24 | (register, 0x5000, 4) | ? | — | 387 | 4429 | 4042 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1275 | 4429 | 3154 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1397 | 2869 | 1472 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1387 | 2869 | 1482 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 357 | 1275 | 918 |
| fVar23 | (unique, 0x10000c84, 4) | ? | — | 4467 | 5892 | 1425 |
| fVar23 | (unique, 0x10000c88, 4) | ? | — | 4467 | 5893 | 1426 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1375 | 5891 | 4516 |
| fVar23 | (register, 0x5000, 4) | ? | — | 475 | 4467 | 3992 |
| fVar23 | (register, 0x5180, 4) | ? | — | 343 | 4601 | 4258 |
| this_00 | (unique, 0x23700, 8) | ? | — | 828 | 5662 | 4834 |
| this | (register, 0x4000, 8) | ? | — | 370 | 5915 | 5545 |
| uVar6 | (register, 0x4000, 4) | ? | — | 837 | 858 | 21 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1178 | 1184 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 810 | 812 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1213 | 1215 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1108 | 1123 | 15 |
| fImpulse | (register, 0x5000, 4) | ? | — | 126 | 4378 | 4252 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 257 | 262 | 5 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 1253 | 5908 | 4655 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 240 | 245 | 5 |
| bVar2 | (unique, 0x100001d5, 1) | ? | — | 5447 | 5449 | 2 |
| bVar2 | (unique, 0x100001d6, 1) | ? | — | 5449 | 5450 | 1 |
| bVar2 | (unique, 0x100001d7, 1) | ? | — | 5449 | 5451 | 2 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 126 | 298 | 172 |
| local_90 | (register, 0x4040, 8) | ? | — | 4715 | 5884 | 1169 |
| local_90 | (register, 0x4058, 8) | ? | — | 4727 | 5875 | 1148 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4700 | 4733 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4700 | 4733 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4701 | 4733 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4702 | 4733 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4702 | 4732 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4703 | 4732 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4703 | 4730 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4730 | 4731 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4704 | 4730 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4729 | 4731 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4706 | 4731 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4706 | 4728 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4727 | 4728 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4707 | 4728 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4707 | 4726 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4708 | 4726 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4725 | 4726 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4709 | 4726 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4709 | 4723 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4710 | 4723 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4711 | 4723 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4712 | 4723 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4713 | 4723 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4714 | 4723 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4714 | 4714 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4715 | 4724 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4716 | 4724 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4716 | 4717 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4717 | 4718 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4718 | 4719 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4719 | 4720 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4720 | 4720 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 126 | 126 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1671 | 5627 | 3956 |
| pCVar1 | (unique, 0x10000c70, 8) | ? | — | 1671 | 5889 | 4218 |
| pCVar1 | (unique, 0x10000c78, 8) | ? | — | 1671 | 5890 | 4219 |
| bVar4 | (unique, 0x100001a1, 1) | ? | — | 4460 | 5300 | 840 |
| bVar4 | (register, 0x4000, 1) | ? | — | 828 | 833 | 5 |
| pVecDamageNormal | (register, 0x4020, 8) | ? | — | 126 | 126 | 0 |
| BVar3 | (register, 0x4000, 1) | ? | — | 298 | 301 | 3 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1077 | 4620 | 3543 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4620 | 4621 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4621 | 4622 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4622 | 4622 | 0 |
| pVecDamagePos | (unique, 0x23700, 8) | ? | — | 2535 | 5549 | 3014 |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | 126 | 2535 | 2409 |
| pVecDamagePos | (register, 0x40a8, 8) | ? | — | 981 | 5617 | 4636 |
| iVar10 | (register, 0x4040, 4) | ? | — | 873 | 2349 | 1476 |
| iVar10 | (register, 0x4040, 4) | ? | — | 897 | 2355 | 1458 |
| iVar10 | (register, 0x4040, 4) | ? | — | 921 | 2361 | 1440 |
| CompID | (unique, 0x22f00, 4) | ? | — | 769 | 4535 | 3766 |
| CompID | (register, 0x4040, 4) | ? | — | 2373 | 4536 | 2163 |
| CompID | (register, 0x4048, 4) | ? | — | 2425 | 4536 | 2111 |
| CompID | (register, 0x40b0, 4) | ? | — | 837 | 4536 | 3699 |
| CompID | (register, 0x40b0, 4) | ? | — | 794 | 4540 | 3746 |
| CompID | (register, 0x40b0, 4) | ? | — | 4535 | 4540 | 5 |
| CompID | (register, 0x40b0, 4) | ? | — | 4536 | 4539 | 3 |
| CompID | (register, 0x40b0, 4) | ? | — | 4536 | 4537 | 1 |
| CompID | (register, 0x40b0, 4) | ? | — | 4540 | 4541 | 1 |
| weaponType | (register, 0x4028, 4) | ? | — | 44 | 981 | 937 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1374 | 5557 | 4183 |
| CVar11 | (register, 0x4040, 8) | ? | — | 365 | 5907 | 5542 |
| local_80 | (register, 0x5000, 4) | ? | — | 723 | 4796 | 4073 |
| local_80 | (register, 0x5000, 4) | ? | — | 646 | 4776 | 4130 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4770 | 4800 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4770 | 4800 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4771 | 4800 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4800 | 5902 | 1102 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4772 | 5903 | 1131 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4772 | 4801 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4773 | 4801 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4773 | 4798 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4798 | 4799 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4774 | 4798 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4797 | 4799 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4775 | 4799 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4776 | 4776 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4777 | 4796 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4775 | 4775 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4778 | 4796 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4795 | 4796 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4779 | 4796 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4779 | 4793 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4780 | 4793 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4781 | 4793 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4782 | 4793 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4783 | 4793 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4784 | 4793 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4784 | 4794 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4785 | 4794 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4786 | 4794 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4786 | 4787 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4787 | 4788 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4788 | 4789 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4789 | 4790 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4790 | 4790 | 0 |
| this_01 | (unique, 0x23700, 8) | ? | — | 2134 | 5914 | 3780 |
| this_01 | (unique, 0x23700, 8) | ? | — | 2134 | 5705 | 3571 |
| this_01 | (unique, 0x23700, 8) | ? | — | 2134 | 5700 | 3566 |
| this_01 | (unique, 0x23700, 8) | ? | — | 2134 | 5695 | 3561 |
| this_01 | (register, 0x4000, 8) | ? | — | 971 | 2134 | 1163 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 370 | 5906 | 5536 |
| m | (register, 0x4008, 8) | ? | — | 574 | 5620 | 5046 |
| this_02 | (register, 0x4000, 8) | ? | — | 1046 | 1052 | 6 |
| fVar18 | (register, 0x5000, 4) | ? | — | 387 | 4401 | 4014 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2664 | 4401 | 1737 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2694 | 4401 | 1707 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4401 | 4403 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4401 | 4402 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1259 | 1264 | 5 |
| pCVar17 | (register, 0x40b8, 8) | ? | — | 262 | 5899 | 5637 |
| fVar20 | (register, 0x5100, 4) | ? | — | 357 | 4390 | 4033 |
| fVar20 | (register, 0x5100, 4) | ? | — | 3696 | 4390 | 694 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1317 | 4390 | 3073 |
| fVar19 | (unique, 0x10000c6c, 4) | ? | — | 1392 | 5888 | 4496 |
| fVar19 | (register, 0x5060, 4) | ? | — | 741 | 4530 | 3789 |
| fVar19 | (register, 0x5160, 4) | ? | — | 493 | 4372 | 3879 |
| fVar19 | (register, 0x5160, 4) | ? | — | 1392 | 4372 | 2980 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 1013 | 5724 | 4711 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 776 | 2411 | 1635 |
| lVar13 | (register, 0x4040, 8) | ? | — | 776 | 5639 | 4863 |
| lVar13 | (register, 0x4040, 8) | ? | — | 669 | 2411 | 1742 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 245 | 5898 | 5653 |
| pRVar15 | (register, 0x4040, 8) | ? | — | 993 | 5881 | 4888 |
| pRVar15 | (register, 0x4050, 8) | ? | — | 688 | 5872 | 5184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |
| fImpulse | float | 1 |
| pDamageEntity | CEntity * | 1 |
| nPieceType | typedef uint16 word | 1 |
| pVecDamageNormal | CVector * | 1 |
| pVecDamagePos | CVector * | 3 |
| weaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar22 | (register, 0x5140, 4) | 0x79c000 | FLOAT_LESS@0x79c110 |
| fVar22 | (register, 0x5140, 4) | 0x79c198 | FLOAT_MULT@0x79c1d0, FLOAT_MULT@0x79c1d0, MULTIEQUAL@0x79c1e4, MULTIEQUAL@0x79c1e4 |
| fVar22 | (register, 0x5140, 4) | 0x79c1e4 | MULTIEQUAL@0x79c198 |
| fVar21 | (register, 0x5120, 4) | 0x79c000 | FLOAT_MULT@0x79c334 |
| fVar24 | (register, 0x5000, 4) | 0x79c0cc | FLOAT_SUB@0x79c0d4 |
| fVar24 | (register, 0x5020, 4) | 0x79c06c | FLOAT_MULT@0x79c070 |
| fVar23 | (register, 0x5000, 4) | 0x79c0f0 | FLOAT_LESSEQUAL@0x79c0f4, STORE@0x79c0fc |
| bVar2 | (unique, 0x100001d5, 1) | 0x79c000 | INT_OR@0x79c114 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79bfa4 | INDIRECT@0x79bfc0, MULTIEQUAL@0x79c000 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c000 | INDIRECT@0x79c018 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c0a0 | MULTIEQUAL@0x79c0cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c0c4 | MULTIEQUAL@0x79c0cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c0cc | INDIRECT@0x79c180 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c198 | MULTIEQUAL@0x79c1e4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c1e4 | MULTIEQUAL@0x79c198, INDIRECT@0x79c1fc, MULTIEQUAL@0x79c25c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c240 | MULTIEQUAL@0x79c25c, MULTIEQUAL@0x79c25c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c25c | INDIRECT@0x79c268 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c334 | INDIRECT@0x79c344 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79c370 | INDIRECT@0x79c398 |
| pCVar1 | (unique, 0x3b500, 8) | 0x79c15c | PTRSUB@0x79c160, PTRSUB@0x79c160, PTRSUB@0x79c164 |
| pVecDamagePos | (register, 0x40a8, 8) | 0x79c000 | PTRSUB@0x79c14c, PTRSUB@0x79c14c, PTRSUB@0x79c150, CALL@0x79c344 |
| CompID | (register, 0x40b0, 4) | 0x79c25c | SUBPIECE@0x79c268, CALL@0x79c278, INT_SUB@0x79c27c, CALL@0x79c2e8, INT_SEXT@0x79c2f4, I... |
| CompID | (register, 0x40b0, 4) | 0x79c1e4 | MULTIEQUAL@0x79c198, INT_SLESS@0x79c1f0, INT_EQUAL@0x79c1f4, MULTIEQUAL@0x79c25c |
| CompID | (register, 0x40b0, 4) | 0x79c198 | MULTIEQUAL@0x79c1e4, MULTIEQUAL@0x79c1e4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79bfa4 | CAST@0x79bfbc, MULTIEQUAL@0x79c000 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c000 | INDIRECT@0x79c018 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c0a0 | MULTIEQUAL@0x79c0cc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c0c4 | MULTIEQUAL@0x79c0cc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c0cc | INDIRECT@0x79c220 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c240 | MULTIEQUAL@0x79c25c, MULTIEQUAL@0x79c25c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c25c | INDIRECT@0x79c268 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c334 | INDIRECT@0x79c344 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79c370 | INDIRECT@0x79c398 |
| this_01 | (register, 0x4000, 8) | 0x79c320 | CALL@0x79c330 |
| fVar18 | (register, 0x5000, 4) | 0x79c0a0 | FLOAT_DIV@0x79c0a0 |
| fVar20 | (register, 0x5100, 4) | 0x79c000 | FLOAT_MULT@0x79c014, FLOAT_LESS@0x79c100, FLOAT_LESS@0x79c110, FLOAT_MULT@0x79c334 |
| fVar19 | (register, 0x5160, 4) | 0x79c000 | FLOAT_LESS@0x79c100 |
| lVar13 | (register, 0x4040, 8) | 0x79c198 | INT_ADD@0x79c198, SUBPIECE@0x79c1e0, INT_ADD@0x79c1e4 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 480

## Decompiler AST

Nodes: 1771 | Edges: 1770

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79bea4 | — |
| block_1 | BlockNode | B1 | 0x79bee8 | — |
| block_2 | BlockNode | B2 | 0x79bf20 | — |
| block_3 | BlockNode | B3 | 0x79bf28 | — |
| block_4 | BlockNode | B4 | 0x79bf4c | — |
| block_5 | BlockNode | B5 | 0x79bf70 | — |
| block_6 | BlockNode | B6 | 0x79bf78 | — |
| block_7 | BlockNode | B7 | 0x79bf8c | — |
| block_8 | BlockNode | B8 | 0x79bf28 | — |
| block_9 | BlockNode | B9 | 0x79bfa4 | — |
| block_10 | BlockNode | B10 | 0x79c034 | — |
| block_11 | BlockNode | B11 | 0x79bf28 | — |
| block_12 | BlockNode | B12 | 0x79c040 | — |
| block_13 | BlockNode | B13 | 0x79bf28 | — |
| block_14 | BlockNode | B14 | 0x79c048 | — |
| block_15 | BlockNode | B15 | 0x79c068 | — |
| block_16 | BlockNode | B16 | 0x79c06c | — |
| block_17 | BlockNode | B17 | 0x79c078 | — |
| block_18 | BlockNode | B18 | 0x79bf28 | — |
| block_19 | BlockNode | B19 | 0x79c088 | — |
| block_20 | BlockNode | B20 | 0x79bfac | — |
| block_21 | BlockNode | B21 | 0x79bf28 | — |
| block_22 | BlockNode | B22 | 0x79bfcc | — |
| block_23 | BlockNode | B23 | 0x79bf28 | — |
| block_24 | BlockNode | B24 | 0x79bfd4 | — |
| block_25 | BlockNode | B25 | 0x79bf28 | — |
| block_26 | BlockNode | B26 | 0x79bff0 | — |
| block_27 | BlockNode | B27 | 0x79c000 | — |
| block_28 | BlockNode | B28 | 0x79c090 | — |
| block_29 | BlockNode | B29 | 0x79c09c | — |
| block_30 | BlockNode | B30 | 0x79c028 | — |
| block_31 | BlockNode | B31 | 0x79c02c | — |
| block_32 | BlockNode | B32 | 0x79c0a8 | — |
| block_33 | BlockNode | B33 | 0x79c0b0 | — |
| block_34 | BlockNode | B34 | 0x79c228 | — |
| block_35 | BlockNode | B35 | 0x79c0a0 | — |
| block_36 | BlockNode | B36 | 0x79c0c4 | — |
| block_37 | BlockNode | B37 | 0x79c0cc | — |
| block_38 | BlockNode | B38 | 0x79c0ec | — |
| block_39 | BlockNode | B39 | 0x79c0f0 | — |
| block_40 | BlockNode | B40 | 0x79c104 | — |
| block_41 | BlockNode | B41 | 0x79bf28 | — |
| block_42 | BlockNode | B42 | 0x79c10c | — |
| block_43 | BlockNode | B43 | 0x79bf28 | — |
| block_44 | BlockNode | B44 | 0x79c120 | — |
| block_45 | BlockNode | B45 | 0x79bf28 | — |
| block_46 | BlockNode | B46 | 0x79c130 | — |
| block_47 | BlockNode | B47 | 0x79bf28 | — |
| block_48 | BlockNode | B48 | 0x79c144 | — |
| block_49 | BlockNode | B49 | 0x79c15c | — |
| block_50 | BlockNode | B50 | 0x79c15c | — |
| block_51 | BlockNode | B51 | 0x79c198 | — |
| block_52 | BlockNode | B52 | 0x79c1a0 | — |
| block_53 | BlockNode | B53 | 0x79c1dc | — |
| block_54 | BlockNode | B54 | 0x79c1e4 | — |
| block_55 | BlockNode | B55 | 0x79c1f0 | — |
| block_56 | BlockNode | B56 | 0x79bf28 | — |
| block_57 | BlockNode | B57 | 0x79c1f4 | — |
| block_58 | BlockNode | B58 | 0x79c1fc | — |
| block_59 | BlockNode | B59 | 0x79c230 | — |
| block_60 | BlockNode | B60 | 0x79c238 | — |
| block_61 | BlockNode | B61 | 0x79c240 | — |
| block_62 | BlockNode | B62 | 0x79c250 | — |
| block_63 | BlockNode | B63 | 0x79c258 | — |
| block_64 | BlockNode | B64 | 0x79c204 | — |
| block_65 | BlockNode | B65 | 0x79c25c | — |
| block_66 | BlockNode | B66 | 0x79c270 | — |
| block_67 | BlockNode | B67 | 0x79c288 | — |
| block_68 | BlockNode | B68 | 0x79c2e0 | — |
| block_69 | BlockNode | B69 | 0x79c2f4 | — |
| block_70 | BlockNode | B70 | 0x79c290 | — |
| block_71 | BlockNode | B71 | 0x79c30c | — |
| block_72 | BlockNode | B72 | 0x79c29c | — |
| block_73 | BlockNode | B73 | 0x79c2a4 | — |
| block_74 | BlockNode | B74 | 0x79c314 | — |
| block_75 | BlockNode | B75 | 0x79c2b0 | — |
| block_76 | BlockNode | B76 | 0x79c2b8 | — |
| block_77 | BlockNode | B77 | 0x79c31c | — |
| block_78 | BlockNode | B78 | 0x79c2c4 | — |
| block_79 | BlockNode | B79 | 0x79c2cc | — |
| block_80 | BlockNode | B80 | 0x79c2d8 | — |
| block_81 | BlockNode | B81 | 0x79c320 | — |
| block_82 | BlockNode | B82 | 0x79c334 | — |
| block_83 | BlockNode | B83 | 0x79c368 | — |
| block_84 | BlockNode | B84 | 0x79c370 | — |
| block_85 | BlockNode | B85 | 0x79c378 | — |
| block_86 | BlockNode | B86 | 0x79c3a4 | — |
| block_87 | BlockNode | B87 | 0x79bf28 | — |
| stmt_0 | StmtNode | assignment | 0x79bea4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79bea4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c68, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79bea4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000c6c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x79becc | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79becc | 4 |
| expr_9 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79becc | 5 |
| expr_11 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79becc | 6 |
| expr_13 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79becc | 7 |
| expr_15 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79becc | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000220, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79bed0 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4028, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79bedc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x79bee4 | 11 |
| expr_23 | ExprNode | None (ram, 0x79bf20, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x79bf1c | 12 |
| expr_25 | ExprNode | None (ram, 0x31c970, 8), (unique, 0x10000c8c, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_26 | StmtNode | return | 0x79bf1c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79bf1c | 14 |
| expr_29 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (const, 0x7e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79bf1c | 15 |
| expr_31 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79bf1c | 16 |
| expr_33 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (const, 0x7e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x79bf1c | 17 |
| expr_35 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79bf1c | 18 |
| expr_37 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x79bf1c | 19 |
| expr_39 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x79bf1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000c8c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x79bf20 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79bf20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79bf20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79bf20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000248, 8), (const, 0x568, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79bf20 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000258, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79bf24 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018f, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x79bf24 | 27 |
| expr_55 | ExprNode | None (ram, 0x79bf4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x79bf24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x10000c94, 1), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79bf24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x1000018e, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x79bf24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000c94, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x79bf28 | 31 |
| expr_63 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79bf28 | 32 |
| expr_65 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79bf28 | 33 |
| expr_67 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | — | — |
| stmt_68 | StmtNode | return | 0x79bf48 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79bf48 | 35 |
| expr_71 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79bf48 | 36 |
| expr_73 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79bf48 | 37 |
| expr_75 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79bf48 | 38 |
| expr_77 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79bf48 | 39 |
| expr_79 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79bf48 | 40 |
| expr_81 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_82 | StmtNode | return | 0x79bf48 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79bf48 | 42 |
| expr_85 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x79bf48 | 43 |
| expr_87 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x79bf48 | 44 |
| expr_89 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_90 | StmtNode | return | 0x79bf48 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79bf48 | 46 |
| expr_93 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79bf48 | 47 |
| expr_95 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79bf48 | 48 |
| expr_97 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_98 | StmtNode | return | 0x79bf48 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79bf48 | 50 |
| expr_101 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79bf48 | 51 |
| expr_103 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79bf48 | 52 |
| expr_105 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_106 | StmtNode | return | 0x79bf48 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79bf48 | 54 |
| expr_109 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79bf48 | 55 |
| expr_111 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79bf48 | 56 |
| expr_113 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_114 | StmtNode | return | 0x79bf48 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79bf48 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79bf48 | 59 |
| expr_119 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x79bf48 | 60 |
| expr_121 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_122 | StmtNode | return | 0x79bf48 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x79bf48 | 62 |
| expr_125 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79bf48 | 63 |
| expr_127 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79bf48 | 64 |
| expr_129 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_130 | StmtNode | return | 0x79bf48 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79bf48 | 66 |
| expr_133 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79bf48 | 67 |
| expr_135 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79bf48 | 68 |
| expr_137 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_138 | StmtNode | return | 0x79bf48 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79bf48 | 70 |
| expr_141 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79bf48 | 71 |
| expr_143 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x79bf48 | 72 |
| expr_145 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_146 | StmtNode | return | 0x79bf48 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79bf48 | 74 |
| expr_149 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79bf48 | 75 |
| expr_151 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79bf48 | 76 |
| expr_153 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_154 | StmtNode | return | 0x79bf48 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79bf48 | 78 |
| expr_157 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79bf48 | 79 |
| expr_159 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79bf48 | 80 |
| expr_161 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_162 | StmtNode | return | 0x79bf48 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79bf48 | 82 |
| expr_165 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x79bf48 | 83 |
| expr_167 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x79bf48 | 84 |
| expr_169 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_170 | StmtNode | return | 0x79bf48 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79bf48 | 86 |
| expr_173 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79bf48 | 87 |
| expr_175 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79bf48 | 88 |
| expr_177 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4) | — | — |
| stmt_178 | StmtNode | return | 0x79bf48 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x79bf54 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79bf54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79bf54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79bf54 | 93 |
| expr_187 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79bf54 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79bf54 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (const, 0x5a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79bf64 | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x10000c95, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x79bf64 | 97 |
| expr_195 | ExprNode | (unique, 0x10000c95, 1) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x79bf6c | 98 |
| expr_197 | ExprNode | None (ram, 0x79bfa4, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | load | 0x79bf70 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79bf70 | 100 |
| expr_201 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79bf70 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79bf70 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79bf70 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002d8, 8), (const, 0x64, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x79bf70 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e8, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x79bf74 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000191, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x79bf74 | 106 |
| expr_213 | ExprNode | None (ram, 0x79bfa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x79bf74 | 107 |
| expr_215 | ExprNode | (unique, 0x10000190, 1) (unique, 0x10000c96, 1), (const, 0x6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79bf74 | 108 |
| expr_217 | ExprNode | (unique, 0x10000191, 1) (unique, 0x10000190, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x79bf74 | 109 |
| expr_219 | ExprNode | (unique, 0x10000c96, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x79bf78 | 110 |
| expr_221 | ExprNode | (unique, 0x10000c97, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79bf78 | 111 |
| expr_223 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79bf78 | 112 |
| expr_225 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79bf78 | 113 |
| expr_227 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79bf78 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x128, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79bf78 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000c97, 8) | — | — |
| stmt_232 | StmtNode | call | 0x79bf80 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x79bf80 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79bf80 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79bf80 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79bf80 | 120 |
| expr_241 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (const, 0xf0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79bf80 | 121 |
| expr_243 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (const, 0xf0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79bf80 | 122 |
| expr_245 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (const, 0xf0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79bf84 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x79bf88 | 124 |
| expr_249 | ExprNode | None (ram, 0x79bfa4, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x79bf8c | 125 |
| expr_251 | ExprNode | (unique, 0x10000c9f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79bf8c | 126 |
| expr_253 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79bf8c | 127 |
| expr_255 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79bf8c | 128 |
| expr_257 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79bf8c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000358, 8), (const, 0x128, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79bf8c | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000c9f, 8) | — | — |
| stmt_262 | StmtNode | call | 0x79bf98 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_264 | StmtNode | assignment | 0x79bf98 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x101, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79bf98 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x101, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79bf98 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x101, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79bf98 | 135 |
| expr_271 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (const, 0x101, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79bf98 | 136 |
| expr_273 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (const, 0x101, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79bf98 | 137 |
| expr_275 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (const, 0x101, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79bf9c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x79bfa0 | 139 |
| expr_279 | ExprNode | None (ram, 0x79bf28, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x79bfa4 | 140 |
| expr_281 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x79bfa4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x79bfa4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x79bfa4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x79bfa4 | 144 |
| expr_289 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x79bfa4 | 145 |
| expr_291 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x79bfa4 | 146 |
| expr_293 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)... | — | — |
| stmt_294 | StmtNode | branch | 0x79bfa8 | 147 |
| expr_295 | ExprNode | None (ram, 0x79c034, 1), (register, 0x101, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x79bfac | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79bfbc | 149 |
| expr_299 | ExprNode | (unique, 0x10000cad, 4) (unique, 0x10000ca9, 4), (const, 0xffffff00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79bfbc | 150 |
| expr_301 | ExprNode | (unique, 0x10000ca9, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x79bfbc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000cad, 4) | — | — |
| stmt_304 | StmtNode | call | 0x79bfc0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x32cc10, 8), (unique, 0x10000cb1, 8), (register,... | — | — |
| stmt_306 | StmtNode | assignment | 0x79bfc0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x12a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79bfc0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79bfc0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79bfc0 | 156 |
| expr_313 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (const, 0x12a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79bfc0 | 157 |
| expr_315 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (const, 0x12a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79bfc0 | 158 |
| expr_317 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (const, 0x12a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x79bfc0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000cb1, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79bfc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000cb9, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79bfc8 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x79bfc8 | 162 |
| expr_325 | ExprNode | None (ram, 0x79bf28, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x79bfd0 | 163 |
| expr_327 | ExprNode | (unique, 0x1d00, 1) (const, 0x33, 4), (register, 0x4028, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x79bfd0 | 164 |
| expr_329 | ExprNode | None (ram, 0x79bf28, 1), (unique, 0x1d00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x79bfdc | 165 |
| expr_331 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a0, 8), (const, 0x3f, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79bfdc | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x79bfe8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8000000380000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79bfec | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x79bfec | 169 |
| expr_339 | ExprNode | None (ram, 0x79bf28, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x79bff4 | 170 |
| expr_341 | ExprNode | (register, 0x5120, 4) (const, 0x3eaa7efa, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79bff8 | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79bffc | 172 |
| expr_345 | ExprNode | (unique, 0x100001d7, 1) (const, 0x1, 1) | — | — |
| stmt_346 | StmtNode | load | 0x79c000 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79c000 | 174 |
| expr_349 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x79c000 | 175 |
| expr_351 | ExprNode | (register, 0x5140, 4) (unique, 0x10000c68, 4), (register, 0x5140, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79c000 | 176 |
| expr_353 | ExprNode | (register, 0x5160, 4) (unique, 0x10000c6c, 4), (register, 0x5160, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79c000 | 177 |
| expr_355 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79c000 | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79c000 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x79c000 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x79c000 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x79c000 | 182 |
| expr_365 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79c000 | 183 |
| expr_367 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x79c000 | 184 |
| expr_369 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x79c000 | 185 |
| expr_371 | ExprNode | (unique, 0x100001d5, 1) (unique, 0x100001d7, 1), (unique, 0x100001d6, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x79c000 | 186 |
| expr_373 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79c000 | 187 |
| expr_375 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79c000 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x4a8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x79c004 | 189 |
| expr_379 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79c004 | 190 |
| expr_381 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79c004 | 191 |
| expr_383 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79c004 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b0, 8), (const, 0x634, 8) | — | — |
| stmt_386 | StmtNode | load | 0x79c010 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79c010 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79c014 | 195 |
| expr_391 | ExprNode | (register, 0x51a0, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | call | 0x79c018 | 196 |
| expr_393 | ExprNode | (unique, 0x10000cc1, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x79c018 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x16b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79c018 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x16b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x79c018 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x79c018 | 200 |
| expr_401 | ExprNode | (ram, 0x98dc44, 4) (ram, 0x98dc44, 4), (const, 0x16b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x79c018 | 201 |
| expr_403 | ExprNode | (ram, 0x98dc48, 4) (ram, 0x98dc48, 4), (const, 0x16b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x79c018 | 202 |
| expr_405 | ExprNode | (ram, 0x98dc4c, 4) (ram, 0x98dc4c, 4), (const, 0x16b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x79c018 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (unique, 0x10000cc1, 8) | — | — |
| stmt_408 | StmtNode | load | 0x79c01c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79c01c | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79bea4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x79bea4 | (unique, 0x10000c68, 4) = copy((ram, 0x98dc44, 4)) | (unique, 0x10000c68, 4) | (ram, 0x98dc44, 4) | inferred |
| 2 | 0x79bea4 | (unique, 0x10000c6c, 4) = copy((ram, 0x98dc4c, 4)) | (unique, 0x10000c6c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 3 | 0x79becc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x79becc | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79becc | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79becc | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79becc | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79becc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000220, 8), (const, 0x32, 8) | inferred |
| 9 | 0x79bed0 | (register, 0x40a0, 8) = int_zext((register, 0x4028, 4)) | (register, 0x40a0, 8) | (register, 0x4028, 4) | inferred |
| 10 | 0x79bedc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 11 | 0x79bee4 | if ((register, 0x108, 1)) goto (ram, 0x79bf20, 1) |  | (ram, 0x79bf20, 1), (register, 0x108, 1) | inferred |
| 12 | 0x79bf1c | (ram, 0x31c970, 8)((unique, 0x10000c8c, 8), (register, 0x5000, 4), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x31c970, 8), (unique, 0x10000c8c, 8), (register, 0x5000, 4),... | inferred |
| 13 | 0x79bf1c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x79bf1c | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x7e, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x7e, 4) | inferred |
| 15 | 0x79bf1c | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 16 | 0x79bf1c | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x7e, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x7e, 4) | inferred |
| 17 | 0x79bf1c | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 18 | 0x79bf1c | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x7e, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x7e, 4) | inferred |
| 19 | 0x79bf1c | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 20 | 0x79bf1c | (unique, 0x10000c8c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c8c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x79bf20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x79bf20 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x79bf20 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 24 | 0x79bf20 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x568, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000248, 8), (const, 0x568, 8) | inferred |
| 25 | 0x79bf20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000258, 8), (const, 0x2, 8) | inferred |
| 26 | 0x79bf24 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000018f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018f, 1), (const, 0x0, 1) | inferred |
| 27 | 0x79bf24 | if ((unique, 0x30c00, 1)) goto (ram, 0x79bf4c, 1) |  | (ram, 0x79bf4c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x79bf24 | (unique, 0x1000018e, 1) = int_right((unique, 0x10000c94, 1), (const, 0x5, 4)) | (unique, 0x1000018e, 1) | (unique, 0x10000c94, 1), (const, 0x5, 4) | inferred |
| 29 | 0x79bf24 | (unique, 0x1000018f, 1) = int_and((unique, 0x1000018e, 1), (const, 0x1, 1)) | (unique, 0x1000018f, 1) | (unique, 0x1000018e, 1), (const, 0x1, 1) | inferred |
| 30 | 0x79bf24 | (unique, 0x10000c94, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c94, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x79bf28 | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | inferred |
| 32 | 0x79bf28 | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | inferred |
| 33 | 0x79bf28 | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | inferred |
| 34 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 36 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 37 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 38 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 39 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 40 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 41 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 43 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 44 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 45 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 47 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 48 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 49 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 51 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 52 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 53 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 55 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 56 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 57 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 59 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 60 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 61 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 63 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 64 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 65 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 67 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 68 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 69 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 71 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 72 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 73 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 75 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 76 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 77 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 79 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 80 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 81 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 83 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 84 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 85 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x79bf48 | (ram, 0x98dc44, 4) = copy((ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4) | inferred |
| 87 | 0x79bf48 | (ram, 0x98dc48, 4) = copy((ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4) | inferred |
| 88 | 0x79bf48 | (ram, 0x98dc4c, 4) = copy((ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4) | inferred |
| 89 | 0x79bf48 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x79bf54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x79bf54 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x79bf54 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79bf54 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79bf54 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 95 | 0x79bf54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (const, 0x5a, 8) | inferred |
| 96 | 0x79bf64 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x10000c95, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x10000c95, 1) | inferred |
| 97 | 0x79bf64 | (unique, 0x10000c95, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c95, 1) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x79bf6c | if ((register, 0x105, 1)) goto (ram, 0x79bfa4, 1) |  | (ram, 0x79bfa4, 1), (register, 0x105, 1) | inferred |
| 99 | 0x79bf70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x79bf70 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x79bf70 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x79bf70 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x79bf70 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x64, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002d8, 8), (const, 0x64, 8) | inferred |
| 104 | 0x79bf70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x2, 8) | inferred |
| 105 | 0x79bf74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000191, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000191, 1), (const, 0x0, 1) | inferred |
| 106 | 0x79bf74 | if ((unique, 0x30c00, 1)) goto (ram, 0x79bfa4, 1) |  | (ram, 0x79bfa4, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x79bf74 | (unique, 0x10000190, 1) = int_right((unique, 0x10000c96, 1), (const, 0x6, 4)) | (unique, 0x10000190, 1) | (unique, 0x10000c96, 1), (const, 0x6, 4) | inferred |
| 108 | 0x79bf74 | (unique, 0x10000191, 1) = int_and((unique, 0x10000190, 1), (const, 0x1, 1)) | (unique, 0x10000191, 1) | (unique, 0x10000190, 1), (const, 0x1, 1) | inferred |
| 109 | 0x79bf74 | (unique, 0x10000c96, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c96, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x79bf78 | (unique, 0x10000c97, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c97, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x79bf78 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79bf78 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 113 | 0x79bf78 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 114 | 0x79bf78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x128, 8) | inferred |
| 115 | 0x79bf78 | (register, 0x40b8, 8) = cast((unique, 0x10000c97, 8)) | (register, 0x40b8, 8) | (unique, 0x10000c97, 8) | inferred |
| 116 | 0x79bf80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 117 | 0x79bf80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf0, 4) | inferred |
| 118 | 0x79bf80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf0, 4) | inferred |
| 119 | 0x79bf80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf0, 4) | inferred |
| 120 | 0x79bf80 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0xf0, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0xf0, 4) | inferred |
| 121 | 0x79bf80 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0xf0, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0xf0, 4) | inferred |
| 122 | 0x79bf80 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0xf0, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0xf0, 4) | inferred |
| 123 | 0x79bf84 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x79bf88 | if ((register, 0x108, 1)) goto (ram, 0x79bfa4, 1) |  | (ram, 0x79bfa4, 1), (register, 0x108, 1) | inferred |
| 125 | 0x79bf8c | (unique, 0x10000c9f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c9f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x79bf8c | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x79bf8c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 128 | 0x79bf8c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 129 | 0x79bf8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x128, 8) | inferred |
| 130 | 0x79bf8c | (register, 0x40b8, 8) = cast((unique, 0x10000c9f, 8)) | (register, 0x40b8, 8) | (unique, 0x10000c9f, 8) | inferred |
| 131 | 0x79bf98 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 132 | 0x79bf98 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x101, 4) | inferred |
| 133 | 0x79bf98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x101, 4) | inferred |
| 134 | 0x79bf98 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x101, 4) | inferred |
| 135 | 0x79bf98 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x101, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x101, 4) | inferred |
| 136 | 0x79bf98 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x101, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x101, 4) | inferred |
| 137 | 0x79bf98 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x101, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x101, 4) | inferred |
| 138 | 0x79bf9c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x79bfa0 | if ((register, 0x108, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (register, 0x108, 1) | inferred |
| 140 | 0x79bfa4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 141 | 0x79bfa4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 142 | 0x79bfa4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 143 | 0x79bfa4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 144 | 0x79bfa4 | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0... | inferred |
| 145 | 0x79bfa4 | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0... | inferred |
| 146 | 0x79bfa4 | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0... | inferred |
| 147 | 0x79bfa8 | if ((register, 0x101, 1)) goto (ram, 0x79c034, 1) |  | (ram, 0x79c034, 1), (register, 0x101, 1) | inferred |
| 148 | 0x79bfac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 149 | 0x79bfbc | (unique, 0x10000cad, 4) = int_and((unique, 0x10000ca9, 4), (const, 0xffffff00, 4)) | (unique, 0x10000cad, 4) | (unique, 0x10000ca9, 4), (const, 0xffffff00, 4) | inferred |
| 150 | 0x79bfbc | (unique, 0x10000ca9, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000ca9, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 151 | 0x79bfbc | (stack, 0xffffffffffffff80, 4) = cast((unique, 0x10000cad, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000cad, 4) | inferred |
| 152 | 0x79bfc0 | (register, 0x4000, 1) = (ram, 0x32cc10, 8)((unique, 0x10000cb1, 8), (register, 0x4010, 8), (register, 0x4028, 4), (unique, 0x10000cb9, 8)) | (register, 0x4000, 1) | (ram, 0x32cc10, 8), (unique, 0x10000cb1, 8), (register, 0x4010, 8),... | inferred |
| 153 | 0x79bfc0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12a, 4) | inferred |
| 154 | 0x79bfc0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | inferred |
| 155 | 0x79bfc0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | inferred |
| 156 | 0x79bfc0 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x12a, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x12a, 4) | inferred |
| 157 | 0x79bfc0 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x12a, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x12a, 4) | inferred |
| 158 | 0x79bfc0 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x12a, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x12a, 4) | inferred |
| 159 | 0x79bfc0 | (unique, 0x10000cb1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cb1, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x79bfc0 | (unique, 0x10000cb9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cb9, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x79bfc8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 162 | 0x79bfc8 | if ((unique, 0x31500, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x79bfd0 | (unique, 0x1d00, 1) = int_less((const, 0x33, 4), (register, 0x4028, 4)) | (unique, 0x1d00, 1) | (const, 0x33, 4), (register, 0x4028, 4) | inferred |
| 164 | 0x79bfd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x1d00, 1) | inferred |
| 165 | 0x79bfdc | (unique, 0x4f500, 8) = int_and((register, 0x40a0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a0, 8), (const, 0x3f, 8) | inferred |
| 166 | 0x79bfdc | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 167 | 0x79bfe8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8000000380000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8000000380000, 8) | inferred |
| 168 | 0x79bfec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x79bfec | if ((unique, 0x31600, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x79bff4 | (register, 0x5120, 4) = copy((const, 0x3eaa7efa, 4)) | (register, 0x5120, 4) | (const, 0x3eaa7efa, 4) | inferred |
| 171 | 0x79bff8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x79bffc | (unique, 0x100001d7, 1) = copy((const, 0x1, 1)) | (unique, 0x100001d7, 1) | (const, 0x1, 1) | inferred |
| 173 | 0x79c000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x79c000 | (register, 0x40a8, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x79c000 | (register, 0x5140, 4) = phi((unique, 0x10000c68, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000c68, 4), (register, 0x5140, 4) | inferred |
| 176 | 0x79c000 | (register, 0x5160, 4) = phi((unique, 0x10000c6c, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000c6c, 4), (register, 0x5160, 4) | inferred |
| 177 | 0x79c000 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 178 | 0x79c000 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 179 | 0x79c000 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 180 | 0x79c000 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 181 | 0x79c000 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 182 | 0x79c000 | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | inferred |
| 183 | 0x79c000 | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | inferred |
| 184 | 0x79c000 | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | inferred |
| 185 | 0x79c000 | (unique, 0x100001d5, 1) = phi((unique, 0x100001d7, 1), (unique, 0x100001d6, 1)) | (unique, 0x100001d5, 1) | (unique, 0x100001d7, 1), (unique, 0x100001d6, 1) | inferred |
| 186 | 0x79c000 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x79c000 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 188 | 0x79c000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x4a8, 8) | inferred |
| 189 | 0x79c004 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x79c004 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x79c004 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 192 | 0x79c004 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x634, 8) | inferred |
| 193 | 0x79c010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x79c010 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 195 | 0x79c014 | (register, 0x51a0, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x79c018 | (unique, 0x10000cc1, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000cc1, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 197 | 0x79c018 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x16b, 4) | inferred |
| 198 | 0x79c018 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16b, 4) | inferred |
| 199 | 0x79c018 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16b, 4) | inferred |
| 200 | 0x79c018 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x16b, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x16b, 4) | inferred |
| 201 | 0x79c018 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x16b, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x16b, 4) | inferred |
| 202 | 0x79c018 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x16b, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x16b, 4) | inferred |
| 203 | 0x79c018 | (register, 0x4000, 8) = cast((unique, 0x10000cc1, 8)) | (register, 0x4000, 8) | (unique, 0x10000cc1, 8) | inferred |
| 204 | 0x79c01c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x79c01c | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x79c01c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x79c01c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x568, 8) | inferred |
| 208 | 0x79c020 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x79c024 | if ((register, 0x108, 1)) goto (ram, 0x79c090, 1) |  | (ram, 0x79c090, 1), (register, 0x108, 1) | inferred |
| 210 | 0x79c028 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 211 | 0x79c028 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 212 | 0x79c028 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x79c028 | if ((unique, 0x30c00, 1)) goto (ram, 0x79c0a8, 1) |  | (ram, 0x79c0a8, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x79c028 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 215 | 0x79c02c | (register, 0x5000, 4) = copy((const, 0x41400000, 4)) | (register, 0x5000, 4) | (const, 0x41400000, 4) | inferred |
| 216 | 0x79c030 | branch((ram, 0x79c0a0, 1)) |  | (ram, 0x79c0a0, 1) | inferred |
| 217 | 0x79c034 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x79c034 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79c034 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79c034 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 221 | 0x79c034 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000418, 8), (const, 0x124, 8) | inferred |
| 222 | 0x79c03c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 223 | 0x79c03c | if ((unique, 0x2b00, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x2b00, 1) | inferred |
| 224 | 0x79c040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x79c040 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x79c040 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79c040 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79c040 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x64, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000450, 8), (const, 0x64, 8) | inferred |
| 229 | 0x79c040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000460, 8), (const, 0x2, 8) | inferred |
| 230 | 0x79c044 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000193, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000193, 1), (const, 0x0, 1) | inferred |
| 231 | 0x79c044 | if ((unique, 0x30c00, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x30c00, 1) | inferred |
| 232 | 0x79c044 | (unique, 0x10000192, 1) = int_right((unique, 0x10000ca7, 1), (const, 0x4, 4)) | (unique, 0x10000192, 1) | (unique, 0x10000ca7, 1), (const, 0x4, 4) | inferred |
| 233 | 0x79c044 | (unique, 0x10000193, 1) = int_and((unique, 0x10000192, 1), (const, 0x1, 1)) | (unique, 0x10000193, 1) | (unique, 0x10000192, 1), (const, 0x1, 1) | inferred |
| 234 | 0x79c044 | (unique, 0x10000ca7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ca7, 1) | (unique, 0x4a100, 1) | inferred |
| 235 | 0x79c04c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x79c04c | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x79c04c | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 238 | 0x79c04c | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 239 | 0x79c04c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000498, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000498, 8), (const, 0xb0, 8) | inferred |
| 240 | 0x79c054 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 241 | 0x79c058 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79c058 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x79c058 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x79c058 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x13c, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d0, 8), (const, 0x13c, 8) | inferred |
| 245 | 0x79c060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x79c060 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x79c060 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x79c060 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79c060 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000508, 8), (const, 0x128, 8) | inferred |
| 250 | 0x79c064 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0x98dc48, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98dc48, 4) | inferred |
| 251 | 0x79c068 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 252 | 0x79c068 | if ((unique, 0x177b00, 1)) goto (ram, 0x79c06c, 1) |  | (ram, 0x79c06c, 1), (unique, 0x177b00, 1) | inferred |
| 253 | 0x79c068 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 254 | 0x79c068 | (unique, 0x10000c80, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000c80, 4) | (register, 0x5000, 4) | inferred |
| 255 | 0x79c06c | (register, 0x5160, 4) = float_mult((unique, 0x10000c6c, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (unique, 0x10000c6c, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x79c06c | (register, 0x5020, 4) = phi((unique, 0x10000c80, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000c80, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x79c070 | (register, 0x5140, 4) = float_mult((unique, 0x10000c68, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (unique, 0x10000c68, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x79c074 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x79c074 | if ((unique, 0x31600, 1)) goto (ram, 0x79c088, 1) |  | (ram, 0x79c088, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x79c078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x79c078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 262 | 0x79c07c | (unique, 0x24300, 1) = int_and((unique, 0x10000ca8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ca8, 1), (const, 0x7, 1) | inferred |
| 263 | 0x79c07c | (unique, 0x10000ca8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ca8, 1) | (unique, 0x4a100, 1) | inferred |
| 264 | 0x79c080 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 265 | 0x79c084 | if ((register, 0x108, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (register, 0x108, 1) | inferred |
| 266 | 0x79c088 | (unique, 0x100001d6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d6, 1) | (const, 0x0, 1) | inferred |
| 267 | 0x79c08c | branch((ram, 0x79c000, 1)) |  | (ram, 0x79c000, 1) | inferred |
| 268 | 0x79c090 | (unique, 0x7e500, 8) = int_and((unique, 0x10000cc9, 8), (const, 0x8000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000cc9, 8), (const, 0x8000, 8) | inferred |
| 269 | 0x79c090 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 270 | 0x79c090 | (unique, 0x10000cc9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4040, 8) | inferred |
| 271 | 0x79c09c | if ((register, 0x108, 1)) goto (ram, 0x79c0a0, 1) |  | (ram, 0x79c0a0, 1), (register, 0x108, 1) | inferred |
| 272 | 0x79c09c | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 273 | 0x79c09c | (register, 0x5000, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5000, 4) | (const, 0x40c00000, 4) | inferred |
| 274 | 0x79c0a0 | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x79c0a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 276 | 0x79c0a0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 277 | 0x79c0a0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 278 | 0x79c0a0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 279 | 0x79c0a0 | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0x98dc44, 4), (ram, 0... | inferred |
| 280 | 0x79c0a0 | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0x98dc48, 4), (ram, 0... | inferred |
| 281 | 0x79c0a0 | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4), (ram, 0... | inferred |
| 282 | 0x79c0a4 | branch((ram, 0x79c0cc, 1)) |  | (ram, 0x79c0cc, 1) | inferred |
| 283 | 0x79c0a8 | (unique, 0x10000cd1, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000cd1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x79c0a8 | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x79c0a8 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 286 | 0x79c0a8 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 287 | 0x79c0a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8), (const, 0x128, 8) | inferred |
| 288 | 0x79c0a8 | (register, 0x40b8, 8) = cast((unique, 0x10000cd1, 8)) | (register, 0x40b8, 8) | (unique, 0x10000cd1, 8) | inferred |
| 289 | 0x79c0ac | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 290 | 0x79c0ac | if ((unique, 0x31600, 1)) goto (ram, 0x79c0c4, 1) |  | (ram, 0x79c0c4, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x79c0b8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 292 | 0x79c0b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4eb, 4) | inferred |
| 293 | 0x79c0b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4eb, 4) | inferred |
| 294 | 0x79c0b8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4eb, 4) | inferred |
| 295 | 0x79c0b8 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x4eb, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x4eb, 4) | inferred |
| 296 | 0x79c0b8 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x4eb, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x4eb, 4) | inferred |
| 297 | 0x79c0b8 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x4eb, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x4eb, 4) | inferred |
| 298 | 0x79c0bc | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x79c0c0 | if ((register, 0x108, 1)) goto (ram, 0x79c228, 1) |  | (ram, 0x79c228, 1), (register, 0x108, 1) | inferred |
| 300 | 0x79c0c4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 301 | 0x79c0c4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 302 | 0x79c0c4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 303 | 0x79c0c4 | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | inferred |
| 304 | 0x79c0c4 | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | inferred |
| 305 | 0x79c0c4 | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | inferred |
| 306 | 0x79c0c8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x3e800000, 4) | inferred |
| 307 | 0x79c0cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x79c0cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x79c0cc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 310 | 0x79c0cc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 311 | 0x79c0cc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 312 | 0x79c0cc | (ram, 0x98dc44, 4) = phi((ram, 0x98dc44, 4), (ram, 0x98dc44, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (ram, 0x98dc44, 4) | inferred |
| 313 | 0x79c0cc | (ram, 0x98dc48, 4) = phi((ram, 0x98dc48, 4), (ram, 0x98dc48, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (ram, 0x98dc48, 4) | inferred |
| 314 | 0x79c0cc | (ram, 0x98dc4c, 4) = phi((ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (ram, 0x98dc4c, 4) | inferred |
| 315 | 0x79c0cc | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x79c0cc | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 317 | 0x79c0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000570, 8), (const, 0x634, 8) | inferred |
| 318 | 0x79c0d4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x79c0dc | (unique, 0x5d00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x79c0e4 | (unique, 0x100001a1, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x100001a1, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 321 | 0x79c0ec | if ((unique, 0x100001b8, 1)) goto (ram, 0x79c0f0, 1) |  | (ram, 0x79c0f0, 1), (unique, 0x100001b8, 1) | inferred |
| 322 | 0x79c0ec | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 323 | 0x79c0ec | (unique, 0x100001b8, 1) = bool_or((unique, 0x100001b9, 1), (unique, 0x5d00, 1)) | (unique, 0x100001b8, 1) | (unique, 0x100001b9, 1), (unique, 0x5d00, 1) | inferred |
| 324 | 0x79c0ec | (unique, 0x100001b9, 1) = bool_negate((unique, 0x100001a1, 1)) | (unique, 0x100001b9, 1) | (unique, 0x100001a1, 1) | inferred |
| 325 | 0x79c0ec | (unique, 0x10000c84, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000c84, 4) | (register, 0x5000, 4) | inferred |
| 326 | 0x79c0ec | (unique, 0x10000c88, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000c88, 4) | (register, 0x5000, 4) | inferred |
| 327 | 0x79c0f0 | (register, 0x5000, 4) = phi((unique, 0x10000c84, 4), (unique, 0x10000c88, 4)) | (register, 0x5000, 4) | (unique, 0x10000c84, 4), (unique, 0x10000c88, 4) | inferred |
| 328 | 0x79c0f4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 329 | 0x79c0fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 330 | 0x79c0fc | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x1ea, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x1ea, 4) | inferred |
| 331 | 0x79c0fc | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x1ea, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x1ea, 4) | inferred |
| 332 | 0x79c0fc | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x1ea, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x1ea, 4) | inferred |
| 333 | 0x79c0fc | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x79c0fc | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 335 | 0x79c0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000598, 8), (const, 0x634, 8) | inferred |
| 336 | 0x79c100 | (unique, 0x2800, 1) = float_less((register, 0x5160, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 337 | 0x79c100 | if ((unique, 0x2800, 1)) goto (ram, 0x79c20c, 1) |  | (ram, 0x79c20c, 1), (unique, 0x2800, 1) | inferred |
| 338 | 0x79c104 | (unique, 0x1000012a, 1) = bool_and((unique, 0x100001a1, 1), (unique, 0x5d00, 1)) | (unique, 0x1000012a, 1) | (unique, 0x100001a1, 1), (unique, 0x5d00, 1) | inferred |
| 339 | 0x79c108 | if ((unique, 0x1000012a, 1)) goto (ram, 0x79c20c, 1) |  | (ram, 0x79c20c, 1), (unique, 0x1000012a, 1) | inferred |
| 340 | 0x79c110 | (unique, 0x5a00, 1) = float_less((register, 0x5140, 4), (register, 0x5100, 4)) | (unique, 0x5a00, 1) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 341 | 0x79c114 | (unique, 0x100001d3, 1) = int_or((unique, 0x100001d5, 1), (unique, 0x5a00, 1)) | (unique, 0x100001d3, 1) | (unique, 0x100001d5, 1), (unique, 0x5a00, 1) | inferred |
| 342 | 0x79c118 | (unique, 0x100001d4, 1) = bool_negate((unique, 0x10000cd9, 1)) | (unique, 0x100001d4, 1) | (unique, 0x10000cd9, 1) | inferred |
| 343 | 0x79c118 | (unique, 0x10000cd9, 1) = cast((unique, 0x100001d3, 1)) | (unique, 0x10000cd9, 1) | (unique, 0x100001d3, 1) | inferred |
| 344 | 0x79c11c | if ((unique, 0x100001d4, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x100001d4, 1) | inferred |
| 345 | 0x79c120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x79c120 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x79c120 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x79c120 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x79c120 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 350 | 0x79c120 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e0, 8), (const, 0x5a, 8) | inferred |
| 351 | 0x79c124 | (unique, 0x24300, 1) = int_and((unique, 0x10000cda, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000cda, 1), (const, 0xf8, 1) | inferred |
| 352 | 0x79c124 | (unique, 0x10000cda, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cda, 1) | (unique, 0x4a100, 1) | inferred |
| 353 | 0x79c128 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 354 | 0x79c12c | if ((register, 0x108, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (register, 0x108, 1) | inferred |
| 355 | 0x79c134 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x79c134 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x79c134 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100005f8, 8), (const, 0x0, 8) | inferred |
| 358 | 0x79c134 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000608, 8), (const, 0x0, 8) | inferred |
| 359 | 0x79c134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000618, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000618, 8), (const, 0xb0, 8) | inferred |
| 360 | 0x79c138 | (register, 0x5140, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5140, 4) | (const, 0x447a0000, 4) | inferred |
| 361 | 0x79c140 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 362 | 0x79c140 | if ((unique, 0x2b00, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x2b00, 1) | inferred |
| 363 | 0x79c144 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x79c144 | (unique, 0x10000630, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x79c144 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 366 | 0x79c144 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000640, 8), (const, 0x0, 8) | inferred |
| 367 | 0x79c144 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000650, 8), (const, 0x0, 8) | inferred |
| 368 | 0x79c144 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 369 | 0x79c144 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000670, 8), (const, 0x18, 8) | inferred |
| 370 | 0x79c148 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x79c148 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 372 | 0x79c148 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 373 | 0x79c148 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006a8, 8), (const, 0x0, 8) | inferred |
| 374 | 0x79c148 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 375 | 0x79c148 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c8, 8), (const, 0x8, 8) | inferred |
| 376 | 0x79c14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b78, 8) | exact |
| 377 | 0x79c14c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 378 | 0x79c14c | (unique, 0x100006e0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 379 | 0x79c14c | (unique, 0x100006e8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 380 | 0x79c14c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e8, 8), (const, 0x4, 8) | inferred |
| 381 | 0x79c14c | (unique, 0x10000b78, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x0, 8)) | (unique, 0x10000b78, 8) | (unique, 0x100006e0, 8), (const, 0x0, 8) | inferred |
| 382 | 0x79c150 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x79c150 | (unique, 0x10000700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 384 | 0x79c150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000700, 8), (const, 0x8, 8) | inferred |
| 385 | 0x79c154 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 386 | 0x79c158 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 387 | 0x79c15c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x79c15c | (unique, 0x3b500, 8) = phi((unique, 0x10000c70, 8), (unique, 0x10000c78, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c70, 8), (unique, 0x10000c78, 8) | inferred |
| 389 | 0x79c15c | (unique, 0x10000c70, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c70, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x79c15c | (unique, 0x10000c78, 8) = copy((unique, 0x10000cdb, 8)) | (unique, 0x10000c78, 8) | (unique, 0x10000cdb, 8) | inferred |
| 391 | 0x79c15c | (unique, 0x10000cdb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x79c160 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000bd8, 8) | exact |
| 393 | 0x79c160 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 394 | 0x79c160 | (unique, 0x10000720, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 395 | 0x79c160 | (unique, 0x10000728, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 396 | 0x79c160 | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 397 | 0x79c160 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000738, 8), (const, 0x4, 8) | inferred |
| 398 | 0x79c160 | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 399 | 0x79c160 | (unique, 0x10000bd8, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x0, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x10000b80, 8), (const, 0x0, 8) | inferred |
| 400 | 0x79c164 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x79c164 | (unique, 0x10000750, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x79c164 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 403 | 0x79c164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000760, 8), (const, 0x8, 8) | inferred |
| 404 | 0x79c168 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 405 | 0x79c16c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 406 | 0x79c170 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 407 | 0x79c174 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 408 | 0x79c180 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 409 | 0x79c180 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 410 | 0x79c180 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 411 | 0x79c180 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 412 | 0x79c180 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x29c, 4) | inferred |
| 413 | 0x79c180 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x29c, 4) | inferred |
| 414 | 0x79c180 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x29c, 4) | inferred |
| 415 | 0x79c180 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x29c, 4) | inferred |
| 416 | 0x79c180 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x29c, 4) | inferred |
| 417 | 0x79c180 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x29c, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x29c, 4) | inferred |
| 418 | 0x79c180 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x29c, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x29c, 4) | inferred |
| 419 | 0x79c180 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x29c, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x29c, 4) | inferred |
| 420 | 0x79c184 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 421 | 0x79c18c | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 422 | 0x79c198 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 423 | 0x79c198 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 424 | 0x79c198 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 425 | 0x79c198 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 426 | 0x79c198 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 427 | 0x79c198 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 428 | 0x79c198 | (unique, 0x10000788, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x79c198 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x800, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000788, 8), (const, 0x800, 8) | inferred |
| 430 | 0x79c198 | (unique, 0x100007b0, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x100007b0, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 431 | 0x79c198 | (unique, 0xe300, 8) = ptradd((unique, 0x100007a0, 8), (unique, 0x100007b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a0, 8), (unique, 0x100007b0, 8), (const, 0x8, 8) | inferred |
| 432 | 0x79c19c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 433 | 0x79c19c | if ((unique, 0x31600, 1)) goto (ram, 0x79c1e4, 1) |  | (ram, 0x79c1e4, 1), (unique, 0x31600, 1) | inferred |
| 434 | 0x79c1a0 | (unique, 0x10000c08, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000c08, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 435 | 0x79c1a0 | (unique, 0x10000c10, 8) = ptrsub((unique, 0x10000c08, 8), (const, 0x30, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000c08, 8), (const, 0x30, 8) | inferred |
| 436 | 0x79c1a0 | (unique, 0x10000c18, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x0, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x0, 8) | inferred |
| 437 | 0x79c1a0 | (unique, 0x10000c20, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000c20, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 438 | 0x79c1a0 | (unique, 0x10000c28, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x30, 8)) | (unique, 0x10000c28, 8) | (unique, 0x10000c20, 8), (const, 0x30, 8) | inferred |
| 439 | 0x79c1a0 | (unique, 0x10000c30, 8) = ptrsub((unique, 0x10000c28, 8), (const, 0x4, 8)) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x4, 8) | inferred |
| 440 | 0x79c1a0 | (register, 0x4058, 8) = piece((register, 0x405c, 4), (register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x405c, 4), (register, 0x4058, 4) | inferred |
| 441 | 0x79c1a0 | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x10000c18, 8) | exact |
| 442 | 0x79c1a0 | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x10000c30, 8) | exact |
| 443 | 0x79c1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x79c1a8 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x100007d8, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 445 | 0x79c1a8 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x30, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007d8, 8), (const, 0x30, 8) | inferred |
| 446 | 0x79c1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e8, 8), (const, 0x8, 8) | inferred |
| 447 | 0x79c1b8 | (register, 0x5080, 4) = float_sub((register, 0x405c, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x405c, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x79c1bc | (register, 0x5060, 4) = float_sub((register, 0x4058, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x4058, 4), (register, 0x5000, 4) | inferred |
| 449 | 0x79c1c0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 450 | 0x79c1c4 | (register, 0x50a0, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (unique, 0x48f00, 4), (register, 0x5040, 4) | inferred |
| 451 | 0x79c1c8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 452 | 0x79c1c8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x79c1cc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 454 | 0x79c1cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 455 | 0x79c1d0 | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 456 | 0x79c1d4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 457 | 0x79c1d8 | if ((register, 0x100, 1)) goto (ram, 0x79c1e4, 1) |  | (ram, 0x79c1e4, 1), (register, 0x100, 1) | inferred |
| 458 | 0x79c1dc | (register, 0x5140, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4) | inferred |
| 459 | 0x79c1e0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xc, 4) | exact |
| 460 | 0x79c1e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 461 | 0x79c1e4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 462 | 0x79c1e4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 463 | 0x79c1e4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 464 | 0x79c1e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (register, 0x4058, 8), (register, 0... | inferred |
| 465 | 0x79c1e4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x48f00, 4), (unique, 0x48... | inferred |
| 466 | 0x79c1e8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd, 8) | inferred |
| 467 | 0x79c1ec | if ((register, 0x108, 1)) goto (ram, 0x79c198, 1) |  | (ram, 0x79c198, 1), (register, 0x108, 1) | inferred |
| 468 | 0x79c1f0 | (unique, 0x30c00, 1) = int_sless((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 469 | 0x79c1f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x79bf28, 1) |  | (ram, 0x79bf28, 1), (unique, 0x30c00, 1) | inferred |
| 470 | 0x79c1f4 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x10, 4) | inferred |
| 471 | 0x79c1f8 | if ((register, 0x108, 1)) goto (ram, 0x79c25c, 1) |  | (ram, 0x79c25c, 1), (register, 0x108, 1) | inferred |
| 472 | 0x79c1fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 473 | 0x79c1fc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32a, 4) | inferred |
| 474 | 0x79c1fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x32a, 4) | inferred |
| 475 | 0x79c1fc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x32a, 4) | inferred |
| 476 | 0x79c1fc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x32a, 4) | inferred |
| 477 | 0x79c1fc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x32a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x32a, 4) | inferred |
| 478 | 0x79c1fc | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x32a, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x32a, 4) | inferred |
| 479 | 0x79c1fc | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x32a, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x32a, 4) | inferred |
| 480 | 0x79c1fc | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x32a, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x32a, 4) | inferred |
| 481 | 0x79c200 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 482 | 0x79c200 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 483 | 0x79c200 | if ((unique, 0x30c00, 1)) goto (ram, 0x79c230, 1) |  | (ram, 0x79c230, 1), (unique, 0x30c00, 1) | inferred |
| 484 | 0x79c204 | (register, 0x40b0, 4) = copy((const, 0x10, 4)) | (register, 0x40b0, 4) | (const, 0x10, 4) | inferred |
| 485 | 0x79c208 | branch((ram, 0x79c25c, 1)) |  | (ram, 0x79c25c, 1) | inferred |
| 486 | 0x79c20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000bf8, 8) | exact |
| 487 | 0x79c20c | (unique, 0x10000800, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x79c20c | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x0, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000800, 8), (const, 0x0, 8) | inferred |
| 489 | 0x79c20c | (unique, 0x10000be0, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x0, 8)) | (unique, 0x10000be0, 8) | (unique, 0x10000b88, 8), (const, 0x0, 8) | inferred |
| 490 | 0x79c20c | (unique, 0x10000be8, 8) = ptrsub((unique, 0x10000be0, 8), (const, 0x0, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000be0, 8), (const, 0x0, 8) | inferred |
| 491 | 0x79c20c | (unique, 0x10000bf0, 8) = ptrsub((unique, 0x10000be8, 8), (const, 0x0, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000be8, 8), (const, 0x0, 8) | inferred |
| 492 | 0x79c20c | (unique, 0x10000bf8, 8) = ptrsub((unique, 0x10000bf0, 8), (const, 0x0, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x10000bf0, 8), (const, 0x0, 8) | inferred |
| 493 | 0x79c21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x79c21c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 495 | 0x79c220 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 496 | 0x79c220 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4e1, 4) | inferred |
| 497 | 0x79c220 | (ram, 0x98dc44, 4) = indirect((ram, 0x98dc44, 4), (const, 0x4e1, 4)) | (ram, 0x98dc44, 4) | (ram, 0x98dc44, 4), (const, 0x4e1, 4) | inferred |
| 498 | 0x79c220 | (ram, 0x98dc48, 4) = indirect((ram, 0x98dc48, 4), (const, 0x4e1, 4)) | (ram, 0x98dc48, 4) | (ram, 0x98dc48, 4), (const, 0x4e1, 4) | inferred |
| 499 | 0x79c220 | (ram, 0x98dc4c, 4) = indirect((ram, 0x98dc4c, 4), (const, 0x4e1, 4)) | (ram, 0x98dc4c, 4) | (ram, 0x98dc4c, 4), (const, 0x4e1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x79bea4\n0x79bee4"]
    BB1["Block 1\n0x79bee8\n0x79bf1c"]
    BB2["Block 2\n0x79bf20\n0x79bf24"]
    BB3["Block 3\n0x79bf28\n0x79bf48"]
    BB4["Block 4\n0x79bf4c\n0x79bf6c"]
    BB5["Block 5\n0x79bf70\n0x79bf74"]
    BB6["Block 6\n0x79bf78\n0x79bf88"]
    BB7["Block 7\n0x79bf8c\n0x79bfa0"]
    BB8["Block 8\n0x79bf28\n0x79bf48"]
    BB9["Block 9\n0x79bfa4\n0x79bfa8"]
    BB10["Block 10\n0x79c034\n0x79c03c"]
    BB11["Block 11\n0x79bf28\n0x79bf48"]
    BB12["Block 12\n0x79c040\n0x79c044"]
    BB13["Block 13\n0x79bf28\n0x79bf48"]
    BB14["Block 14\n0x79c048\n0x79c068"]
    BB15["Block 15\n0x79c068\n0x79c068"]
    BB16["Block 16\n0x79c06c\n0x79c074"]
    BB17["Block 17\n0x79c078\n0x79c084"]
    BB18["Block 18\n0x79bf28\n0x79bf48"]
    BB19["Block 19\n0x79c088\n0x79c08c"]
    BB20["Block 20\n0x79bfac\n0x79bfc8"]
    BB21["Block 21\n0x79bf28\n0x79bf48"]
    BB22["Block 22\n0x79bfcc\n0x79bfd0"]
    BB23["Block 23\n0x79bf28\n0x79bf48"]
    BB24["Block 24\n0x79bfd4\n0x79bfec"]
    BB25["Block 25\n0x79bf28\n0x79bf48"]
    BB26["Block 26\n0x79bff0\n0x79bffc"]
    BB27["Block 27\n0x79c000\n0x79c024"]
    BB28["Block 28\n0x79c090\n0x79c09c"]
    BB29["Block 29\n0x79c09c\n0x79c09c"]
    BB30["Block 30\n0x79c028\n0x79c028"]
    BB31["Block 31\n0x79c02c\n0x79c030"]
    BB32["Block 32\n0x79c0a8\n0x79c0ac"]
    BB33["Block 33\n0x79c0b0\n0x79c0c0"]
    BB34["Block 34\n0x79c228\n0x79c22c"]
    BB35["Block 35\n0x79c0a0\n0x79c0a4"]
    BB36["Block 36\n0x79c0c4\n0x79c0c8"]
    BB37["Block 37\n0x79c0cc\n0x79c0ec"]
    BB38["Block 38\n0x79c0ec\n0x79c0ec"]
    BB39["Block 39\n0x79c0f0\n0x79c100"]
    BB40["Block 40\n0x79c104\n0x79c108"]
    BB41["Block 41\n0x79bf28\n0x79c224"]
    BB42["Block 42\n0x79c10c\n0x79c11c"]
    BB43["Block 43\n0x79bf28\n0x79bf48"]
    BB44["Block 44\n0x79c120\n0x79c12c"]
    BB45["Block 45\n0x79bf28\n0x79bf48"]
    BB46["Block 46\n0x79c130\n0x79c140"]
    BB47["Block 47\n0x79bf28\n0x79bf48"]
    BB48["Block 48\n0x79c144\n0x79c15c"]
    BB49["Block 49\n0x79c15c\n0x79c15c"]
    BB50["Block 50\n0x79c15c\n0x79c194"]
    BB51["Block 51\n0x79c198\n0x79c19c"]
    BB52["Block 52\n0x79c1a0\n0x79c1d8"]
    BB53["Block 53\n0x79c1dc\n0x79c1e0"]
    BB54["Block 54\n0x79c1e4\n0x79c1ec"]
    BB55["Block 55\n0x79c1f0\n0x79c1f0"]
    BB56["Block 56\n0x79bf28\n0x79bf48"]
    BB57["Block 57\n0x79c1f4\n0x79c1f8"]
    BB58["Block 58\n0x79c1fc\n0x79c200"]
    BB59["Block 59\n0x79c230\n0x79c234"]
    BB60["Block 60\n0x79c238\n0x79c23c"]
    BB61["Block 61\n0x79c240\n0x79c250"]
    BB62["Block 62\n0x79c250\n0x79c250"]
    BB63["Block 63\n0x79c258\n0x79c258"]
    BB64["Block 64\n0x79c204\n0x79c208"]
    BB65["Block 65\n0x79c25c\n0x79c26c"]
    BB66["Block 66\n0x79c270\n0x79c284"]
    BB67["Block 67\n0x79c288\n0x79c28c"]
    BB68["Block 68\n0x79c2e0\n0x79c2f0"]
    BB69["Block 69\n0x79c2f4\n0x79c308"]
    BB70["Block 70\n0x79c290\n0x79c298"]
    BB71["Block 71\n0x79c30c\n0x79c310"]
    BB72["Block 72\n0x79c29c\n0x79c2a0"]
    BB73["Block 73\n0x79c2a4\n0x79c2ac"]
    BB74["Block 74\n0x79c314\n0x79c318"]
    BB75["Block 75\n0x79c2b0\n0x79c2b4"]
    BB76["Block 76\n0x79c2b8\n0x79c2c0"]
    BB77["Block 77\n0x79c31c\n0x79c31c"]
    BB78["Block 78\n0x79c2c4\n0x79c2c8"]
    BB79["Block 79\n0x79c2cc\n0x79c2d4"]
    BB80["Block 80\n0x79c2d8\n0x79c2dc"]
    BB81["Block 81\n0x79c320\n0x79c330"]
    BB82["Block 82\n0x79c334\n0x79c364"]
    BB83["Block 83\n0x79c368\n0x79c36c"]
    BB84["Block 84\n0x79c370\n0x79c374"]
    BB85["Block 85\n0x79c378\n0x79c3a0"]
    BB86["Block 86\n0x79c3a4\n0x79c410"]
    BB87["Block 87\n0x79bf28\n0x79bf48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB87
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB87
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB87
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB87
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB87
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB87
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB87
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB87
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB87
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB87
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB87
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB87
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB87
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB51
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB87
    BB57 -->|"branch false"| BB65
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB64
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB65
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB82
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB70
    BB68 -->|"branch false"| BB82
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB82
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB81
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB82
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB81
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB82
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB82
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB82
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79bea4 | 0x79bee4 | 0 | 2 |
| 1 | 0x79bee8 | 0x79bf1c | 1 | 0 |
| 2 | 0x79bf20 | 0x79bf24 | 1 | 2 |
| 3 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 4 | 0x79bf4c | 0x79bf6c | 1 | 2 |
| 5 | 0x79bf70 | 0x79bf74 | 1 | 2 |
| 6 | 0x79bf78 | 0x79bf88 | 1 | 2 |
| 7 | 0x79bf8c | 0x79bfa0 | 1 | 2 |
| 8 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 9 | 0x79bfa4 | 0x79bfa8 | 4 | 2 |
| 10 | 0x79c034 | 0x79c03c | 1 | 2 |
| 11 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 12 | 0x79c040 | 0x79c044 | 1 | 2 |
| 13 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 14 | 0x79c048 | 0x79c068 | 1 | 2 |
| 15 | 0x79c068 | 0x79c068 | 1 | 1 |
| 16 | 0x79c06c | 0x79c074 | 2 | 2 |
| 17 | 0x79c078 | 0x79c084 | 1 | 2 |
| 18 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 19 | 0x79c088 | 0x79c08c | 2 | 1 |
| 20 | 0x79bfac | 0x79bfc8 | 1 | 2 |
| 21 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 22 | 0x79bfcc | 0x79bfd0 | 1 | 2 |
| 23 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 24 | 0x79bfd4 | 0x79bfec | 1 | 2 |
| 25 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 26 | 0x79bff0 | 0x79bffc | 1 | 1 |
| 27 | 0x79c000 | 0x79c024 | 2 | 2 |
| 28 | 0x79c090 | 0x79c09c | 1 | 2 |
| 29 | 0x79c09c | 0x79c09c | 1 | 1 |
| 30 | 0x79c028 | 0x79c028 | 1 | 2 |
| 31 | 0x79c02c | 0x79c030 | 1 | 1 |
| 32 | 0x79c0a8 | 0x79c0ac | 1 | 2 |
| 33 | 0x79c0b0 | 0x79c0c0 | 1 | 2 |
| 34 | 0x79c228 | 0x79c22c | 1 | 1 |
| 35 | 0x79c0a0 | 0x79c0a4 | 4 | 1 |
| 36 | 0x79c0c4 | 0x79c0c8 | 2 | 1 |
| 37 | 0x79c0cc | 0x79c0ec | 2 | 2 |
| 38 | 0x79c0ec | 0x79c0ec | 1 | 1 |
| 39 | 0x79c0f0 | 0x79c100 | 2 | 2 |
| 40 | 0x79c104 | 0x79c108 | 1 | 2 |
| 41 | 0x79bf28 | 0x79c224 | 2 | 0 |
| 42 | 0x79c10c | 0x79c11c | 1 | 2 |
| 43 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 44 | 0x79c120 | 0x79c12c | 1 | 2 |
| 45 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 46 | 0x79c130 | 0x79c140 | 1 | 2 |
| 47 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 48 | 0x79c144 | 0x79c15c | 1 | 2 |
| 49 | 0x79c15c | 0x79c15c | 1 | 1 |
| 50 | 0x79c15c | 0x79c194 | 2 | 1 |
| 51 | 0x79c198 | 0x79c19c | 2 | 2 |
| 52 | 0x79c1a0 | 0x79c1d8 | 1 | 2 |
| 53 | 0x79c1dc | 0x79c1e0 | 1 | 1 |
| 54 | 0x79c1e4 | 0x79c1ec | 3 | 2 |
| 55 | 0x79c1f0 | 0x79c1f0 | 1 | 2 |
| 56 | 0x79bf28 | 0x79bf48 | 1 | 0 |
| 57 | 0x79c1f4 | 0x79c1f8 | 1 | 2 |
| 58 | 0x79c1fc | 0x79c200 | 1 | 2 |
| 59 | 0x79c230 | 0x79c234 | 1 | 2 |
| 60 | 0x79c238 | 0x79c23c | 1 | 2 |
| 61 | 0x79c240 | 0x79c250 | 2 | 2 |
| 62 | 0x79c250 | 0x79c250 | 1 | 1 |
| 63 | 0x79c258 | 0x79c258 | 1 | 1 |
| 64 | 0x79c204 | 0x79c208 | 1 | 1 |
| 65 | 0x79c25c | 0x79c26c | 5 | 2 |
| 66 | 0x79c270 | 0x79c284 | 1 | 2 |
| 67 | 0x79c288 | 0x79c28c | 1 | 2 |
| 68 | 0x79c2e0 | 0x79c2f0 | 2 | 2 |
| 69 | 0x79c2f4 | 0x79c308 | 1 | 1 |
| 70 | 0x79c290 | 0x79c298 | 1 | 2 |
| 71 | 0x79c30c | 0x79c310 | 1 | 1 |
| 72 | 0x79c29c | 0x79c2a0 | 1 | 2 |
| 73 | 0x79c2a4 | 0x79c2ac | 1 | 2 |
| 74 | 0x79c314 | 0x79c318 | 1 | 1 |
| 75 | 0x79c2b0 | 0x79c2b4 | 1 | 2 |
| 76 | 0x79c2b8 | 0x79c2c0 | 1 | 2 |
| 77 | 0x79c31c | 0x79c31c | 1 | 1 |
| 78 | 0x79c2c4 | 0x79c2c8 | 1 | 2 |
| 79 | 0x79c2cc | 0x79c2d4 | 1 | 2 |
| 80 | 0x79c2d8 | 0x79c2dc | 1 | 1 |
| 81 | 0x79c320 | 0x79c330 | 4 | 1 |
| 82 | 0x79c334 | 0x79c364 | 8 | 2 |
| 83 | 0x79c368 | 0x79c36c | 1 | 1 |
| 84 | 0x79c370 | 0x79c374 | 2 | 2 |
| 85 | 0x79c378 | 0x79c3a0 | 1 | 2 |
| 86 | 0x79c3a4 | 0x79c410 | 1 | 1 |
| 87 | 0x79bf28 | 0x79bf48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x79bea4\n0x79bee7"]
    BB1["Block 1\n0x79bee8\n0x79bf1f"]
    BB2["Block 2\n0x79bf20\n0x79bf27"]
    BB3["Block 3\n0x79bf28\n0x79bf4b"]
    BB4["Block 4\n0x79bf4c\n0x79bf6f"]
    BB5["Block 5\n0x79bf70\n0x79bf77"]
    BB6["Block 6\n0x79bf78\n0x79bf8b"]
    BB7["Block 7\n0x79bf8c\n0x79bfa3"]
    BB8["Block 8\n0x79bfa4\n0x79bfab"]
    BB9["Block 9\n0x79bfac\n0x79bfcb"]
    BB10["Block 10\n0x79bfcc\n0x79bfd3"]
    BB11["Block 11\n0x79bfd4\n0x79bfef"]
    BB12["Block 12\n0x79bff0\n0x79bfff"]
    BB13["Block 13\n0x79c000\n0x79c027"]
    BB14["Block 14\n0x79c028\n0x79c02b"]
    BB15["Block 15\n0x79c02c\n0x79c033"]
    BB16["Block 16\n0x79c034\n0x79c03f"]
    BB17["Block 17\n0x79c040\n0x79c047"]
    BB18["Block 18\n0x79c048\n0x79c077"]
    BB19["Block 19\n0x79c078\n0x79c087"]
    BB20["Block 20\n0x79c088\n0x79c08f"]
    BB21["Block 21\n0x79c090\n0x79c09f"]
    BB22["Block 22\n0x79c0a0\n0x79c0a7"]
    BB23["Block 23\n0x79c0a8\n0x79c0af"]
    BB24["Block 24\n0x79c0b0\n0x79c0c3"]
    BB25["Block 25\n0x79c0c4\n0x79c0cb"]
    BB26["Block 26\n0x79c0cc\n0x79c103"]
    BB27["Block 27\n0x79c104\n0x79c10b"]
    BB28["Block 28\n0x79c10c\n0x79c11f"]
    BB29["Block 29\n0x79c120\n0x79c12f"]
    BB30["Block 30\n0x79c130\n0x79c143"]
    BB31["Block 31\n0x79c144\n0x79c197"]
    BB32["Block 32\n0x79c198\n0x79c19f"]
    BB33["Block 33\n0x79c1a0\n0x79c1db"]
    BB34["Block 34\n0x79c1dc\n0x79c1e3"]
    BB35["Block 35\n0x79c1e4\n0x79c1ef"]
    BB36["Block 36\n0x79c1f0\n0x79c1f3"]
    BB37["Block 37\n0x79c1f4\n0x79c1fb"]
    BB38["Block 38\n0x79c1fc\n0x79c203"]
    BB39["Block 39\n0x79c204\n0x79c20b"]
    BB40["Block 40\n0x79c20c\n0x79c227"]
    BB41["Block 41\n0x79c228\n0x79c22f"]
    BB42["Block 42\n0x79c230\n0x79c237"]
    BB43["Block 43\n0x79c238\n0x79c23f"]
    BB44["Block 44\n0x79c240\n0x79c257"]
    BB45["Block 45\n0x79c258\n0x79c25b"]
    BB46["Block 46\n0x79c25c\n0x79c26f"]
    BB47["Block 47\n0x79c270\n0x79c287"]
    BB48["Block 48\n0x79c288\n0x79c28f"]
    BB49["Block 49\n0x79c290\n0x79c29b"]
    BB50["Block 50\n0x79c29c\n0x79c2a3"]
    BB51["Block 51\n0x79c2a4\n0x79c2af"]
    BB52["Block 52\n0x79c2b0\n0x79c2b7"]
    BB53["Block 53\n0x79c2b8\n0x79c2c3"]
    BB54["Block 54\n0x79c2c4\n0x79c2cb"]
    BB55["Block 55\n0x79c2cc\n0x79c2d7"]
    BB56["Block 56\n0x79c2d8\n0x79c2df"]
    BB57["Block 57\n0x79c2e0\n0x79c2f3"]
    BB58["Block 58\n0x79c2f4\n0x79c30b"]
    BB59["Block 59\n0x79c30c\n0x79c313"]
    BB60["Block 60\n0x79c314\n0x79c31b"]
    BB61["Block 61\n0x79c31c\n0x79c31f"]
    BB62["Block 62\n0x79c320\n0x79c333"]
    BB63["Block 63\n0x79c334\n0x79c367"]
    BB64["Block 64\n0x79c368\n0x79c36f"]
    BB65["Block 65\n0x79c370\n0x79c377"]
    BB66["Block 66\n0x79c378\n0x79c3a3"]
    BB67["Block 67\n0x79c3a4\n0x79c413"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB40
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB3
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB3
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB3
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB46
    BB40 -->|"UNCONDITIONAL JUMP"| BB3
    BB41 -->|"UNCONDITIONAL JUMP"| BB22
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB63
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB57
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB63
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB62
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB3
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB3
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79bea4 | 0x79bee7 | 17 |
| 1 | 0x79bee8 | 0x79bf1f | 14 |
| 2 | 0x79bf20 | 0x79bf27 | 2 |
| 3 | 0x79bf28 | 0x79bf4b | 9 |
| 4 | 0x79bf4c | 0x79bf6f | 9 |
| 5 | 0x79bf70 | 0x79bf77 | 2 |
| 6 | 0x79bf78 | 0x79bf8b | 5 |
| 7 | 0x79bf8c | 0x79bfa3 | 6 |
| 8 | 0x79bfa4 | 0x79bfab | 2 |
| 9 | 0x79bfac | 0x79bfcb | 8 |
| 10 | 0x79bfcc | 0x79bfd3 | 2 |
| 11 | 0x79bfd4 | 0x79bfef | 7 |
| 12 | 0x79bff0 | 0x79bfff | 4 |
| 13 | 0x79c000 | 0x79c027 | 10 |
| 14 | 0x79c028 | 0x79c02b | 1 |
| 15 | 0x79c02c | 0x79c033 | 2 |
| 16 | 0x79c034 | 0x79c03f | 3 |
| 17 | 0x79c040 | 0x79c047 | 2 |
| 18 | 0x79c048 | 0x79c077 | 12 |
| 19 | 0x79c078 | 0x79c087 | 4 |
| 20 | 0x79c088 | 0x79c08f | 2 |
| 21 | 0x79c090 | 0x79c09f | 4 |
| 22 | 0x79c0a0 | 0x79c0a7 | 2 |
| 23 | 0x79c0a8 | 0x79c0af | 2 |
| 24 | 0x79c0b0 | 0x79c0c3 | 5 |
| 25 | 0x79c0c4 | 0x79c0cb | 2 |
| 26 | 0x79c0cc | 0x79c103 | 14 |
| 27 | 0x79c104 | 0x79c10b | 2 |
| 28 | 0x79c10c | 0x79c11f | 5 |
| 29 | 0x79c120 | 0x79c12f | 4 |
| 30 | 0x79c130 | 0x79c143 | 5 |
| 31 | 0x79c144 | 0x79c197 | 21 |
| 32 | 0x79c198 | 0x79c19f | 2 |
| 33 | 0x79c1a0 | 0x79c1db | 15 |
| 34 | 0x79c1dc | 0x79c1e3 | 2 |
| 35 | 0x79c1e4 | 0x79c1ef | 3 |
| 36 | 0x79c1f0 | 0x79c1f3 | 1 |
| 37 | 0x79c1f4 | 0x79c1fb | 2 |
| 38 | 0x79c1fc | 0x79c203 | 2 |
| 39 | 0x79c204 | 0x79c20b | 2 |
| 40 | 0x79c20c | 0x79c227 | 7 |
| 41 | 0x79c228 | 0x79c22f | 2 |
| 42 | 0x79c230 | 0x79c237 | 2 |
| 43 | 0x79c238 | 0x79c23f | 2 |
| 44 | 0x79c240 | 0x79c257 | 6 |
| 45 | 0x79c258 | 0x79c25b | 1 |
| 46 | 0x79c25c | 0x79c26f | 5 |
| 47 | 0x79c270 | 0x79c287 | 6 |
| 48 | 0x79c288 | 0x79c28f | 2 |
| 49 | 0x79c290 | 0x79c29b | 3 |
| 50 | 0x79c29c | 0x79c2a3 | 2 |
| 51 | 0x79c2a4 | 0x79c2af | 3 |
| 52 | 0x79c2b0 | 0x79c2b7 | 2 |
| 53 | 0x79c2b8 | 0x79c2c3 | 3 |
| 54 | 0x79c2c4 | 0x79c2cb | 2 |
| 55 | 0x79c2cc | 0x79c2d7 | 3 |
| 56 | 0x79c2d8 | 0x79c2df | 2 |
| 57 | 0x79c2e0 | 0x79c2f3 | 5 |
| 58 | 0x79c2f4 | 0x79c30b | 6 |
| 59 | 0x79c30c | 0x79c313 | 2 |
| 60 | 0x79c314 | 0x79c31b | 2 |
| 61 | 0x79c31c | 0x79c31f | 1 |
| 62 | 0x79c320 | 0x79c333 | 5 |
| 63 | 0x79c334 | 0x79c367 | 13 |
| 64 | 0x79c368 | 0x79c36f | 2 |
| 65 | 0x79c370 | 0x79c377 | 2 |
| 66 | 0x79c378 | 0x79c3a3 | 11 |
| 67 | 0x79c3a4 | 0x79c413 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 9 |
| 9 | 10 |
| 10 | 12 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 19 |
| 9 | 20 |
| 20 | 22 |
| 22 | 24 |
| 24 | 26 |
| 9 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 27 | 35 |
| 32 | 36 |
| 27 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 42 |
| 42 | 44 |
| 44 | 46 |
| 46 | 48 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 60 | 63 |
| 58 | 64 |
| 57 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 79 | 80 |
| 70 | 81 |
| 65 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 85 | 86 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |
| parameter | fImpulse | float |
| parameter | pDamageEntity | CEntity * |
| parameter | nPieceType | typedef uint16 word |
| parameter | pVecDamageNormal | CVector * |
| parameter | pVecDamagePos | CVector * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c970, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32cc10, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320f90, 8) |
| call_arg | callee: (ram, 0x32eef0, 8) |
| call_arg | callee: (ram, 0x32eef0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |

## Call Graph

```mermaid
flowchart LR
    VehicleDamage["VehicleDamage"]
    VehicleDamage_callee["VehicleDamage"]
    VehicleDamage -->|"call"| VehicleDamage_callee
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleDamage -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    CanVehicleBeDamaged_callee["CanVehicleBeDamaged"]
    VehicleDamage -->|"call"| CanVehicleBeDamaged_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VehicleDamage -->|"call"| FindPlayerVehicle_callee
    Multiply3x3_callee["Multiply3x3"]
    VehicleDamage -->|"call"| Multiply3x3_callee
    rand_callee["rand"]
    VehicleDamage -->|"call"| rand_callee
    None_callee[""]
    VehicleDamage --->|"indirect"| None_callee
    rand_callee["rand"]
    VehicleDamage -->|"call"| rand_callee
    ProgressAeroplaneDamage_callee["ProgressAeroplaneDamage"]
    VehicleDamage -->|"call"| ProgressAeroplaneDamage_callee
    GetAeroplaneCompStatus_callee["GetAeroplaneCompStatus"]
    VehicleDamage -->|"call"| GetAeroplaneCompStatus_callee
    GetAeroplaneCompStatus_callee["GetAeroplaneCompStatus"]
    VehicleDamage -->|"call"| GetAeroplaneCompStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    VehicleDamage -->|"call"| SetComponentVisibility_callee
    SetPanel_callee["SetPanel"]
    VehicleDamage -->|"call"| SetPanel_callee
    dmgDrawCarCollidingParticles_callee["dmgDrawCarCollidingParticles"]
    VehicleDamage -->|"call"| dmgDrawCarCollidingParticles_callee
    Kill_callee["Kill"]
    VehicleDamage -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    VehicleDamage -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    VehicleDamage -->|"call"| Play_callee
    SetVelAdd_callee["SetVelAdd"]
    VehicleDamage -->|"call"| SetVelAdd_callee
    SetLocalParticles_callee["SetLocalParticles"]
    VehicleDamage -->|"call"| SetLocalParticles_callee
    rand_callee["rand"]
    VehicleDamage -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x31c970` | `0x79bf1c` | No | Yes | VehicleDamage |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x79bf80` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x79bf98` | No | Yes | FindPlayerVehicle |
| `CanVehicleBeDamaged` | `CVehicle` | `0x32cc10` | `0x79bfc0` | No | Yes | CanVehicleBeDamaged |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x79c018` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x79c0b8` | No | Yes | FindPlayerVehicle |
| `Multiply3x3` | `—` | `0x31f960` | `0x79c180` | No | Yes | Multiply3x3 |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c1fc` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79c220` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c238` | No | Yes | rand |
| `ProgressAeroplaneDamage` | `CDamageManager` | `0x320f90` | `0x79c268` | No | Yes | ProgressAeroplaneDamage |
| `GetAeroplaneCompStatus` | `CDamageManager` | `0x32eef0` | `0x79c278` | No | Yes | GetAeroplaneCompStatus |
| `GetAeroplaneCompStatus` | `CDamageManager` | `0x32eef0` | `0x79c2e8` | No | Yes | GetAeroplaneCompStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x79c304` | No | Yes | SetComponentVisibility |
| `SetPanel` | `CBouncingPanel` | `0x322c70` | `0x79c330` | No | Yes | SetPanel |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x3301e0` | `0x79c344` | No | Yes | dmgDrawCarCollidingParticles |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x79c368` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x79c398` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x79c3a4` | No | Yes | Play |
| `SetVelAdd` | `FxSystem_c` | `0x322c40` | `0x79c3d0` | No | Yes | SetVelAdd |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x79c3dc` | No | Yes | SetLocalParticles |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c3e0` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885420` | — | — | INDIRECTION | No | Yes |
| `0x905878` | — | — | DATA | No | Yes |
| `0x93cb30` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
