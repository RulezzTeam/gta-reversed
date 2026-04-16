_Part 1 of 3_ | [Next part](CAutomobile_ProcessControl_0x77459c_2.md)

---

# Function: `ProcessControl`

> **Qualified Name:** `CAutomobile::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77459c` |
| **Signature** | `void ProcessControl(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1912 |
| **Body Range** | `0x77459c` .. `0x77637b` |

## Function Metadata

**Comment:**

Automobile.cpp:4914
DWARF DIE: 10b9fde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77459c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessControl(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Service @ 0x31d310 | CAEVehicleAudioEntity
 * CALLEE: ProcessAutoBusDoors @ 0x77638c | CAutomobile
 * CALLEE: ProcessCarAlarm @ 0x31bce0 | CVehicle
 * CALLEE: UpdateClumpAlpha @ 0x32f060 | CVehicle
 * CALLEE: UpdatePassengerList @ 0x31e9d0 | CVehicle
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: CanPedEnterCar @ 0x32b1f0 | CVehicle
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: MapCouldMoveInThisArea @ 0x3318f0 | CCarCtrl
 * CALLEE: FireTruckControl @ 0x31f330 | CAutomobile
 * CALLEE: NitrousControl @ 0x777034 | CAutomobile
 * CALLEE: TowTruckControl @ 0x776d28 | CAutomobile
 * CALLEE: TankControl @ 0x776588 | CAutomobile
 * CALLEE: UpdateMovingCollision @ 0x76ff88 | CAutomobile
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SkipPhysics @ 0x327480 | CPhysical
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: UseBomb @ 0x32eed0 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: GetBoatPointer @ 0x32bf20 | cHandlingDataMgr
 * CALLEE: ProcessBoatControl @ 0x3235e0 | CVehicle
 * CALLEE: ProcessBuoyancy @ 0x773ba8 | CAutomobile
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ResetPlayerBreath @ 0x31a5e0 | CPlayerPed
 * CALLEE: TriggerMessage @ 0x32bea0 | CGarages
 * CALLEE: GetSkidmarkType @ 0x31cb00 | SurfaceInfos_c
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: char | char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: CVehicle * * | CVehicle
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined4 * | undefined4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:4914
   DWARF DIE: 10b9fde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CAutomobile * this) */

void __thiscall CAutomobile::ProcessControl(CAutomobile *this)

{
  CVehicle **ppAddress;
  undefined8 *puVar1;
  undefined4 *puVar2;
  CPhysicalFlags CVar3;
  CSimpleTransform *pCVar4;
  float *pfVar5;
  CSimpleTransform *pCVar6;
  CPhysicalFlags CVar7;
  CPhysicalFlags CVar8;
  CEntityInfo CVar9;
  char cVar10;
  UInt16 UVar11;
  short sVar12;
  undefined1 uVar13;
  bool8 bVar14;
  Bool8 BVar15;
  bool bVar16;
  bool bVar17;
  int16 iVar18;
  eSkidmarkType eVar19;
  int32 iVar20;
  int iVar21;
  CColModel *pCVar22;
  CEntity *pCVar23;
  CAutomobile *pCVar24;
  tBoatHandlingData *pBoatHandling;
  CPad *pCVar25;
  CPed *pCVar26;
  CVehicle *pCVar27;
  CPlayerPed *pCVar28;
  CVector *v;
  UInt8 UVar29;
  UInt32 UVar30;
  uint32 uVar31;
  CVehicleFlags CVar32;
  CMatrix *pCVar33;
  undefined8 uVar34;
  tHandlingData *ptVar35;
  UInt8 UVar36;
  byte bVar37;
  uint uVar38;
  CPhysical *pCVar39;
  long lVar40;
  CPlayerPed *pCVar41;
  uint uVar42;
  CVector *pCVar43;
  CCollisionData *pCVar44;
  uint8 *puVar45;
  CFlags CVar46;
  bool8 forceExplode;
  long lVar47;
  long lVar48;
  long lVar49;
  float fVar50;
  RwReal RVar51;
  float fVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined1[16] in_q1 [16];
  RwReal RVar56;
  float fVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  float fVar63;
  undefined4 uVar64;
  float fVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  CVector vecForce;
  CVector CVar71;
  CVector vecForce_00;
  CVector vecOffset;
  CVector vecOffset_00;
  CColPoint CStack_138;
  float local_10c;
  CVector local_108 [4];
  CVector local_d8 [4];
  uint local_a4;
  
                    /* Unresolved local var: float fThrust@[???]
                       Unresolved local var: float fDoSpeepSteerFrac@[???]
                       Unresolved local var: float HYDRAULIC_Y_ROTATION_DAMPING@[???]
                       Unresolved local var: float HYDRAULIC_Y_ROTATION_SPEED_DAMPING@[???]
                       Unresolved local var: uint32 nCarFlags@[???]
                       Unresolved local var: float fFriction@[???]
                       Unresolved local var: float fDriveForce@[???]
                       Unresolved local var: bool8 forceExplode@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: bool bSkipPhysics@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fBumpShakePad@[???]
                       Unresolved local var: float fSurfaceShakePad@[???]
                       Unresolved local var: float fCountWheelSpin@[???]
                       Unresolved local var: float fVelSqr@[???]
                       Unresolved local var: float fDampRate@[???]
                       Unresolved local var: float fTempMoveSpeed@[???] */
  uVar42 = SUB84((this->super_CVehicle).m_nVehicleFlags,4) >> 0x19 & 1;
  local_a4 = uVar42;
  pCVar22 = CEntity::GetColModel((CEntity *)this);
  CVar32 = (this->super_CVehicle).m_nVehicleFlags;
  pCVar44 = pCVar22->m_pColData;
  this->nBrakesOn = 0;
  this->m_nAutomobileFlags = (CAutomobileFlags)((byte)this->m_nAutomobileFlags & 0xbf);
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar32 & 0xfffffffdffffdfff);
  CAEVehicleAudioEntity::Service(&(this->super_CVehicle).m_VehicleAudioEntity);
  sVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (((sVar12 != 0x1a4) && (sVar12 != 0x1b6)) &&
     (((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz < 0.0)) {
                    /* Begin: inline void SetTaxiLight(CAutomobile * this, bool State) */
    this->m_nAutomobileFlags = (CAutomobileFlags)((byte)this->m_nAutomobileFlags & 0xfe);
  }
  if ((this->super_CVehicle).m_vehicleType - 3U < 2) {
    CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if ((byte)(this->super_CVehicle).AutoPilot.Mission - 0x39 < 2) {
      if (((byte)CVar9 & 0xf8) != 0x28) {
LAB_00774674:
                    /* Begin: inline bool8 IsInAir(CAutomobile * this) */
        if ((((0.0 < (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude) &&
             (0.0 < (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z)) ||
            ((CVar7 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags,
             ((uint)CVar7 >> 0xd & 1) == 0 &&
             (((((((uint)CVar7 >> 8 & 1) != 0 ||
                 (in_q1 = ZEXT416((uint)this->m_aWheelRatios[0]), this->m_aWheelRatios[0] < 1.0)) ||
                (in_q1 = ZEXT416((uint)this->m_aWheelRatios[1]), this->m_aWheelRatios[1] < 1.0)) ||
               ((in_q1 = ZEXT416((uint)this->m_aWheelRatios[2]), this->m_aWheelRatios[2] < 1.0 ||
                (in_q1 = ZEXT416((uint)this->m_aWheelRatios[3]), this->m_aWheelRatios[3] < 1.0))))
              || (((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x == 0.0 &&
                  (((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y == 0.0 &&
                   ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z == 0.0))))))
             )))) && ((0.0 <= (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z ||
                      (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0)
                      ))) {
          forceExplode = '\x01';
          goto LAB_0077474c;
        }
      }
      goto LAB_00774748;
    }
    if ((7 < (byte)CVar9) ||
       (in_q1 = ZEXT416(0x437a0000), 250.0 <= (this->super_CVehicle).m_nHealth)) goto LAB_00774748;
    forceExplode = '\0';
    if ((this->m_statusWhenEngineBlown == '\x02') && (((byte)CVar9 & 0xf8) != 0x28))
    goto LAB_00774674;
  }
  else {
LAB_00774748:
    forceExplode = '\0';
  }
LAB_0077474c:
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (((CCheat::m_aCheatsActive[99] != '\0') &&
      ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)) &&
     ((sVar12 == 0x1b6 || (sVar12 == 0x1a4)))) {
    uVar42 = uVar42 | 0x10;
    local_a4 = uVar42;
  }
  if ((CCheat::m_aCheatsActive[0x3d] != '\0') || (uVar42 >> 4 != 0)) {
    (this->super_CVehicle).m_nNitroBoosts = 'e';
    (this->super_CVehicle).hFlagsLocal = (this->super_CVehicle).hFlagsLocal | 0x80000;
  }
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x1 >> 1 & 1) != 0) {
    ProcessAutoBusDoors(this);
  }
  CVehicle::ProcessCarAlarm(&this->super_CVehicle);
  CVehicle::UpdateClumpAlpha(&this->super_CVehicle);
  CVehicle::UpdatePassengerList(&this->super_CVehicle);
  CVar32 = (this->super_CVehicle).m_nVehicleFlags;
  if ((this->super_CVehicle).pDriver == (CPed *)0x0) {
    CVar32 = (CVehicleFlags)((ulong)CVar32 & 0xffffffdfffffffff);
  }
  else {
    if ((((ulong)CVar32 >> 0x25 & 1) == 0) && (((this->super_CVehicle).field_0x61a & 7) == 5)) {
      pCVar23 = (this->super_CVehicle).pBombOwner;
      (this->super_CVehicle).DelayedExplosion = 1000;
      (this->super_CVehicle).pDelayedExplosionInflictor = pCVar23;
      if (pCVar23 != (CEntity *)0x0) {
        CEntity::RegisterReference(pCVar23,&(this->super_CVehicle).pDelayedExplosionInflictor);
        CVar32 = (this->super_CVehicle).m_nVehicleFlags;
      }
    }
    CVar32 = (CVehicleFlags)((ulong)CVar32 | 0x2000000000);
  }
  (this->super_CVehicle).m_nVehicleFlags = CVar32;
  if (((this->super_CVehicle).m_nNumPassengers != '\0') &&
     (BVar15 = CVehicle::IsUpsideDown(&this->super_CVehicle), BVar15 != '\0')) {
    CVehicle::CanPedEnterCar(&this->super_CVehicle);
  }
  uVar42 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
             [0x43])(this,&local_a4);
  if ((uVar42 & 1) != 0) {
    return;
  }
  CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (((byte)CVar9 & 0xf0) == 0x20) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: bool bForceStatic@[???]
                       Unresolved local var: float fMoveSpeedLimit@[???]
                       Unresolved local var: float fTurnSpeedLimit@[???]
                       Unresolved local var: float fDistanceLimit@[???] */
    if ((((((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) &&
         ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x == 0.0)) &&
        ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y == 0.0)) &&
       (((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z == 0.0 &&
        (this->m_aRatioHistory[3] != 1.0)))) {
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
    if ((this->super_CVehicle).m_vehicleType == 4) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0) ||
          (pCVar23 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity,
          pCVar23 == (CEntity *)0x0)) || (((byte)pCVar23->m_info & 7) != 2)) {
        fVar52 = 0.009;
        in_q1 = ZEXT416(0x3b449ba6);
        fVar50 = 0.1;
      }
      else {
        fVar52 = 0.003;
        in_q1 = ZEXT416(0x3b449ba6);
        fVar50 = 0.1;
      }
    }
    else {
      lVar40 = (ulong)(((byte)CVar9 & 0xf8) == 0x28) * 4;
      fVar50 = *(float *)(&DAT_00861320 + lVar40);
      in_q1 = ZEXT416(*(uint *)(&DAT_00861328 + lVar40));
      fVar52 = *(float *)(&DAT_00861330 + lVar40);
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar43 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    uVar62 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
    uVar64 = (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z;
    uVar66 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
    uVar67 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar69 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x +
             (pCVar43->super_RwV3d).x) * 0.5;
    fVar70 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y +
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) * 0.5;
    fVar68 = ((this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z +
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) * 0.5;
    fVar57 = ((this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x +
             (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x) * 0.5;
    fVar63 = ((float)uVar62 + (float)uVar66) * 0.5;
    fVar65 = ((float)uVar64 + (float)uVar67) * 0.5;
    (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.x = fVar69;
    (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.y = fVar70;
    (this->super_CVehicle).super_CPhysical.m_vecAverageMoveSpeed.super_RwV3d.z = fVar68;
    (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.x = fVar57;
    (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = fVar63;
    (this->super_CVehicle).super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.z = fVar65;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((fVar52 * CTimer::ms_fTimeStep * fVar52 * CTimer::ms_fTimeStep <
           fVar70 * fVar70 + fVar69 * fVar69 + fVar68 * fVar68) ||
         (fVar52 = in_q1._0_4_ * CTimer::ms_fTimeStep, fVar52 = fVar52 * fVar52,
         in_q1 = ZEXT416((uint)fVar52), fVar52 < fVar63 * fVar63 + fVar57 * fVar57 + fVar65 * fVar65
         )) || (fVar52 = (this->super_CVehicle).super_CPhysical.m_fTrueDistanceTravelled,
               in_q1 = ZEXT416((uint)fVar52), fVar50 <= fVar52)) ||
       (((0.0 < (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude &&
         (pCVar23 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity,
         pCVar23 != (CEntity *)0x0)) && (((byte)pCVar23->m_info & 7) == 3)))) {
LAB_00774a18:
      puVar45 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
      if (bVar17) {
        *puVar45 = *puVar45 + '\x01';
        goto LAB_00774a2c;
      }
      uVar13 = false;
      *puVar45 = '\0';
    }
    else {
      if (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar6 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar6 = (CSimpleTransform *)&pCVar33->tx;
        }
        pCVar4 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar34 = *(undefined8 *)&(pCVar6->m_translate).super_RwV3d.y;
        uVar58 = (pCVar4->m_translate).super_RwV3d.y;
        uVar60 = (pCVar4->m_translate).super_RwV3d.z;
        fVar50 = (pCVar6->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
        fVar52 = (float)uVar34 - (float)uVar58;
        fVar57 = (float)((ulong)uVar34 >> 0x20) - (float)uVar60;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar57 = fVar57 * fVar57;
        in_q1 = ZEXT416((uint)fVar57);
        if (fVar52 * fVar52 + fVar50 * fVar50 + fVar57 < 2500.0) goto LAB_00774a18;
      }
      puVar45 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
      bVar37 = *puVar45 + 1;
      *puVar45 = bVar37;
      if (bVar17 || 10 < bVar37) {
LAB_00774a2c:
        puVar45 = &(this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar6 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar6 = (CSimpleTransform *)&pCVar33->tx;
        }
        fVar50 = (float)(float16)ZEXT416((uint)(pCVar6->m_translate).super_RwV3d.y);
        in_q1 = (undefined1  [16])(float16)fVar50;
        bVar16 = CCarCtrl::MapCouldMoveInThisArea
                           ((float)(float16)ZEXT416((uint)(pCVar6->m_translate).super_RwV3d.x),
                            fVar50);
        if (!bVar16) {
          if ((!bVar17) || (10 < *puVar45)) {
            *puVar45 = '\n';
          }
          *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
          (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
          (pCVar43->super_RwV3d).x = 0.0;
          (pCVar43->super_RwV3d).y = 0.0;
          uVar13 = true;
          goto LAB_00774a84;
        }
      }
      uVar13 = false;
    }
LAB_00774a84:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    if (((((*(byte *)((long)&((this->super_CVehicle).pHandling)->mFlags + 3) >> 1 & 1) != 0) &&
         (0.0 < this->m_aWheelAngularVelocity[1])) ||
        (((sVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex,
          sVar12 == 0x1bf || (sVar12 == 0x1a1)) &&
         ((this->nNoOfContactWheels == '\0' &&
          ((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0)))))) ||
       (((sVar12 == 0x21b || (CCheat::m_aCheatsActive[0x29] != '\0')) &&
        (((((in_q1 = ZEXT416((uint)this->m_aWheelRatios[0]), this->m_aWheelRatios[0] < 1.0 &&
            (this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType == '\'')) ||
           ((in_q1 = ZEXT416((uint)this->m_aWheelRatios[1]), this->m_aWheelRatios[1] < 1.0 &&
            (this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType == '\'')))) ||
          ((in_q1 = ZEXT416((uint)this->m_aWheelRatios[2]), this->m_aWheelRatios[2] < 1.0 &&
           (this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType == '\'')))) ||
         ((in_q1 = ZEXT416((uint)this->m_aWheelRatios[3]), this->m_aWheelRatios[3] < 1.0 &&
          (this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType == '\'')))))))) {
      uVar13 = false;
      (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
    }
  }
  else {
    uVar13 = false;
  }
  bVar14 = CWorld::bForceProcessControl;
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: int32 i@[???] */
  pCVar39 = this->m_aGroundPhysicalPtrs[0];
  if ((((pCVar39 != (CPhysical *)0x0) &&
       ((this->super_CVehicle).m_nVehicleFlags =
             (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
       bVar14 == '\0')) && ((*(byte *)&(pCVar39->super_CEntity).m_nFlags >> 5 & 1) != 0)) ||
     ((((pCVar39 = this->m_aGroundPhysicalPtrs[1], pCVar39 != (CPhysical *)0x0 &&
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar14 == '\0')) && ((*(byte *)&(pCVar39->super_CEntity).m_nFlags >> 5 & 1) != 0)) ||
      (((pCVar39 = this->m_aGroundPhysicalPtrs[2], pCVar39 != (CPhysical *)0x0 &&
        ((this->super_CVehicle).m_nVehicleFlags =
              (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000),
        bVar14 == '\0')) && ((*(byte *)&(pCVar39->super_CEntity).m_nFlags >> 5 & 1) != 0)))))) {
LAB_00774c90:
                    /* Begin: inline void SetWasPostponed(CEntity * this, bool bWasPostponed) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x40);
    return;
  }
  pCVar39 = this->m_aGroundPhysicalPtrs[3];
  CVar32 = (this->super_CVehicle).m_nVehicleFlags;
  if (pCVar39 != (CPhysical *)0x0) {
    CVar32 = (CVehicleFlags)((ulong)CVar32 | 0x200000000);
    (this->super_CVehicle).m_nVehicleFlags = CVar32;
    if ((bVar14 == '\0') && ((*(byte *)&(pCVar39->super_CEntity).m_nFlags >> 5 & 1) != 0))
    goto LAB_00774c90;
  }
  if (((ulong)CVar32 >> 0x21 & 1) != 0) {
    uVar13 = false;
    (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
  }
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x39])
            (this,0,0,0,0,0x31);
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  sVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (((byte)CVar9 < 8) && ((sVar12 == 0x259 || (sVar12 == 0x197)))) {
    FireTruckControl(this,(CFire *)0x0);
    bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
    goto joined_r0x00774c88;
  }
  iVar21 = (int)sVar12;
  if (sVar12 < 0x1e6) {
    if (sVar12 != 0x196) {
      if (sVar12 == 0x1b0) goto switchD_00774c78_caseD_234;
      if (iVar21 != 0x1bb) goto switchD_00774c78_caseD_20e;
    }
    goto switchD_00774c78_caseD_20c;
  }
  switch(iVar21) {
  case 0x20d:
  case 0x213:
    TowTruckControl(this);
    bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
    break;
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x214:
  case 0x215:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21b:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
  case 0x229:
  case 0x22a:
  case 0x22b:
  case 0x22c:
  case 0x22d:
  case 0x22e:
  case 0x22f:
  case 0x230:
  case 0x231:
  case 0x232:
  case 0x233:
switchD_00774c78_caseD_20e:
    if (((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 1 & 1) != 0) ||
       (((byte)CVar9 < 8 && ((local_a4 >> 4 & 1) != 0)))) {
      if ((local_a4 >> 4 & 1) != 0) {
        BoostJumpControl(this);
        uVar42 = (this->super_CVehicle).hFlagsLocal;
        if ((uVar42 >> 0x11 & 1) == 0) {
          (this->super_CVehicle).hFlagsLocal = uVar42 | 0x20000;
        }
      }
      HydraulicControl(this);
      bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
      break;
    }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((CCheat::m_aCheatsActive[0x23] != '\0') && ((byte)CVar9 < 8)) &&
       (fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar52 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       fVar52 = fVar52 * fVar52, in_q1 = ZEXT416((uint)fVar52),
       0.040000003 < fVar52 + fVar50 * fVar50 + fVar57 * fVar57)) {
      BoostJumpControl(this);
      bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
      break;
    }
    goto LAB_00774cf4;
  case 0x234:
switchD_00774c78_caseD_234:
    TankControl(this);
    bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
    break;
  default:
    if ((iVar21 != 0x1e6) && (iVar21 != 0x250)) goto switchD_00774c78_caseD_20e;
  case 0x20c:
  case 0x212:
switchD_00774c78_caseD_20c:
    bVar17 = UpdateMovingCollision(this,-1.0);
    uVar13 = uVar13 & !bVar17;
LAB_00774cf4:
    bVar37 = *(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2);
  }
joined_r0x00774c88:
  if ((bVar37 >> 3 & 1) == 0) {
                    /* Begin: inline void StopNitroEffect(CAutomobile * this) */
    if (this->m_pFxSysNitro1 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysNitro1);
      this->m_pFxSysNitro1 = (FxSystem_c *)0x0;
    }
    if (this->m_pFxSysNitro2 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysNitro2);
      this->m_pFxSysNitro2 = (FxSystem_c *)0x0;
    }
  }
  else {
    NitrousControl(this,'\0');
  }
  pCVar24 = (CAutomobile *)FindPlayerVehicle(-1,false);
  if (pCVar24 == this) {
    bVar37 = (this->super_CVehicle).field_0x61a & 7;
    if (bVar37 == 2) {
      pCVar25 = CPad::GetPad(0);
      bVar17 = CPad::UseBomb(pCVar25);
      if (bVar17) {
        (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xf8 | 5;
LAB_00774ec8:
        CGarages::TriggerMessage("GA_12",-1,3000,-1);
      }
    }
    else if (bVar37 == 1) {
      pCVar25 = CPad::GetPad(0);
      bVar17 = CPad::UseBomb(pCVar25);
      if (bVar17) {
        (this->super_CVehicle).DelayedExplosion = 7000;
        (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xf8 | 4;
        pCVar28 = FindPlayerPed(-1);
        (this->super_CVehicle).pDelayedExplosionInflictor = (CEntity *)pCVar28;
        goto LAB_00774ec8;
      }
    }
  }
  if ((bool)uVar13) {
    CPhysical::SkipPhysics((CPhysical *)this);
    CVar32 = (this->super_CVehicle).m_nVehicleFlags;
    this->m_fTyreTemp = 1.0;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar32 & 0xffffffffdeffffff);
  }
  else {
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_breg31(sp): +136]
                       Unresolved local var: CVector[4] aWheelOffsets@[DW_OP_breg31(sp): +88]
                       Unresolved local var: bool bGrounded@[???]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: uint8 nDriveForceCheat@[???]
                       Unresolved local var: float fAdhesiveScalar@[???]
                       Unresolved local var: float fUseSteerAngle@[???]
                       Unresolved local var: bool bPreviouslyInWater@[???]
                       Unresolved local var: bool bHasHitWall@[???]
                       Unresolved local var: bool bDoRearWheelsFirst@[???] */
    if (((this->super_CVehicle).m_nVehicleFlags.field_0x3 & 1) == 0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18]
      )(this,1);
    }
    CVar7 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
                    /* Begin: inline bool GetHasHitWall(CEntity * this) */
    CVar46 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
    if (((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0) ||
       (in_q1 = ZEXT416(0x3dcccccd),
       (this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z <= 0.1)) {
      bVar17 = false;
    }
    else {
      bVar17 = true;
    }
    CPhysical::ProcessControl((CPhysical *)this);
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1cc) {
                    /* Begin: lexical_block_17_3 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pBoatHandling =
           cHandlingDataMgr::GetBoatPointer
                     (&mod_HandlingManager,
                      *(uint8 *)((long)&CModelInfo::ms_modelInfoPtrs[0x1cc][1].m_pColModel + 2));
      CVehicle::ProcessBoatControl
                (&this->super_CVehicle,pBoatHandling,&this->GunOrientation,
                 (bool)((byte)((ulong)CVar46 >> 0xc) & 1),bVar17);
      CVar8 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      CVar3 = (CPhysicalFlags)((uint)CVar8 | 0x8000000);
      if (((uint)CVar8 & 0x100) == 0) {
        CVar3 = (CPhysicalFlags)((uint)CVar8 & 0xf7ffffff);
      }
      (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = CVar3;
    }
    else {
      ProcessBuoyancy(this);
    }
    if ((((uint)CVar7 >> 8 & 1) == 0) &&
       (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0)) {
      pCVar26 = (this->super_CVehicle).pDriver;
      if ((pCVar26 == (CPed *)0x0) || (bVar17 = CPed::IsPlayer(pCVar26), !bVar17)) {
                    /* Begin: lexical_block_17_4
                       Unresolved local var: int32 i@[???] */
        if ((this->super_CVehicle).m_nMaxPassengers != '\0') {
          lVar40 = 0;
          do {
            pCVar26 = (this->super_CVehicle).pPassengers[lVar40];
            if ((pCVar26 != (CPed *)0x0) && (bVar17 = CPed::IsPlayer(pCVar26), bVar17)) {
              CPlayerPed::ResetPlayerBreath
                        ((CPlayerPed *)(this->super_CVehicle).pPassengers[lVar40]);
            }
            lVar40 = lVar40 + 1;
          } while (lVar40 < (long)(ulong)(this->super_CVehicle).m_nMaxPassengers);
        }
      }
      else {
        CPlayerPed::ResetPlayerBreath((CPlayerPed *)(this->super_CVehicle).pDriver);
      }
    }
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1d0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x45]
      )(this);
    }
    if (-1 < (char)this->m_nAutomobileFlags) {
                    /* Begin: lexical_block_17_6
                       Unresolved local var: int32 i@[???] */
      fVar63 = this->m_aWheelRatios[1];
      fVar68 = this->m_aWheelRatios[2];
      fVar50 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
      fVar57 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
      fVar65 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
      fVar52 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
      fVar52 = (this->m_aWheelRatios[3] - fVar52) / (1.0 - fVar52);
      in_q1 = ZEXT416((uint)fVar52);
      this->m_aWheelRatios[0] = (this->m_aWheelRatios[0] - fVar50) / (1.0 - fVar50);
      this->m_aWheelRatios[1] = (fVar63 - fVar57) / (1.0 - fVar57);
      this->m_aWheelRatios[2] = (fVar68 - fVar65) / (1.0 - fVar65);
      this->m_aWheelRatios[3] = fVar52;
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x47])
              (this);
    lVar47 = 0;
    lVar48 = 0;
    lVar40 = 0;
    pCVar43 = local_108;
    lVar49 = 0x10;
    do {
                    /* Begin: lexical_block_17_7
                       Unresolved local var: int32 i@[???] */
      if (1.0 <= this->m_aWheelRatios[lVar40]) {
        if ((pCVar44->field_0x7 & 1) == 0) {
          pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          v = (CVector *)
              ((long)&(((pCVar44->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar49);
        }
        else {
          puVar1 = (undefined8 *)
                   ((long)&(((pCVar44->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar48);
          (pCVar43->super_RwV3d).z = *(RwReal *)(puVar1 + 1);
          uVar34 = *puVar1;
          fVar50 = (pCVar43->super_RwV3d).z;
          in_q1 = ZEXT416((uint)fVar50);
          (pCVar43->super_RwV3d).x = (RwReal)(int)uVar34;
          (pCVar43->super_RwV3d).y = (RwReal)(int)((ulong)uVar34 >> 0x20);
          (pCVar43->super_RwV3d).z =
               fVar50 - *(float *)((long)&((pCVar44->field_9).m_pLineArray)->m_pad + lVar48);
          pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          v = pCVar43;
        }
        CVar71 = Multiply3x3(pCVar33,v);
        RVar56 = CVar71.super_RwV3d.z;
        in_q1._0_4_ = CVar71.super_RwV3d.y;
        RVar51 = CVar71.super_RwV3d.x;
      }
      else {
        this->bMoreSkidMarks[lVar40] = false;
        eVar19 = SurfaceInfos_c::GetSkidmarkType
                           (&g_surfaceInfos,
                            (uint)(&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar47]);
        this->aWheelSkidmarkType[lVar40] = eVar19;
        if (eVar19 == SKIDMARKTYPE_SANDY) {
          this->bMoreSkidMarks[lVar40] = true;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar6 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar6 = (CSimpleTransform *)&pCVar33->tx;
        }
        RVar51 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x + lVar47)
                 - (pCVar6->m_translate).super_RwV3d.x;
        in_q1 = ZEXT416((uint)(*(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.
                                                 super_RwV3d.y + lVar47) -
                              (pCVar6->m_translate).super_RwV3d.y));
        RVar56 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z + lVar47)
                 - (pCVar6->m_translate).super_RwV3d.z;
      }
      (pCVar43->super_RwV3d).x = RVar51;
      lVar40 = lVar40 + 1;
      (pCVar43->super_RwV3d).y = in_q1._0_4_;
      (pCVar43->super_RwV3d).z = RVar56;
      pCVar43 = pCVar43 + 1;
      lVar48 = lVar48 + 0x24;
      lVar49 = lVar49 + 0x20;
      lVar47 = lVar47 + 0x2c;
    } while (lVar40 != 4);
    lVar40 = 0;
    lVar48 = 0xb08;
                    /* Begin: lexical_block_17_8
                       Unresolved local var: int32 i@[???] */
    do {
      CVar71.super_RwV3d.x = *(undefined4 *)((long)&local_108[0].super_RwV3d.x + lVar40);
      CVar71.super_RwV3d.y = *(undefined4 *)((long)&local_108[0].super_RwV3d.y + lVar40);
      CVar71.super_RwV3d.z = *(RwReal *)((long)&local_108[0].super_RwV3d.z + lVar40);
      CVar71 = CPhysical::GetSpeed((CPhysical *)this,CVar71);
      *(RwReal *)((long)&local_d8[0].super_RwV3d.x + lVar40) = CVar71.super_RwV3d.x;
      *(RwReal *)((long)&local_d8[0].super_RwV3d.y + lVar40) = CVar71.super_RwV3d.y;
      *(RwReal *)((long)&local_d8[0].super_RwV3d.z + lVar40) = CVar71.super_RwV3d.z;
      pCVar39 = *(CPhysical **)
                 ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         _vptr_CPlaceable + lVar48);
      if (pCVar39 != (CPhysical *)0x0) {
        CVar71 = CPhysical::GetSpeed(pCVar39,*(RwV3d *)((long)&this->m_aGroundOffsets[0].super_RwV3d
                                                               .x + lVar40));
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        *(float *)((long)&local_d8[0].super_RwV3d.x + lVar40) =
             *(float *)((long)&local_d8[0].super_RwV3d.x + lVar40) - CVar71.super_RwV3d.x;
        *(float *)((long)&local_d8[0].super_RwV3d.y + lVar40) =
             *(float *)((long)&local_d8[0].super_RwV3d.y + lVar40) - CVar71.super_RwV3d.y;
        *(float *)((long)&local_d8[0].super_RwV3d.z + lVar40) =
             *(float *)((long)&local_d8[0].super_RwV3d.z + lVar40) - CVar71.super_RwV3d.z;
        *(undefined8 *)
         ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                 _vptr_CPlaceable + lVar48) = 0;
      }
      lVar40 = lVar40 + 0xc;
      lVar48 = lVar48 + 8;
    } while (lVar40 != 0x30);
    pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_10c = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar33->yy +
                pCVar33->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
                pCVar33->zy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float GetBrakePedal(CVehicle * this) */
    if (((((((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 5 & 1) != 0) &&
          (0.4 < (this->super_CVehicle).m_fGasPedal)) && (0.15 < local_10c)) &&
        (((this->super_CVehicle).m_fBrakePedal < 0.1 &&
         (pCVar24 = (CAutomobile *)FindPlayerVehicle(-1,false), this == pCVar24)))) &&
       (TheCamera.Cams[TheCamera.ActiveCam].Mode != 0x10)) {
                    /* Begin: lexical_block_17_13 - Disjoint
                       Unresolved local var: bool bOkToChange@[???] */
      if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) &&
         (((byte)((this->super_CVehicle).pHandling)->mFlags >> 1 & 1) == 0)) {
        uVar42 = this->m_nBusDoorTimer;
        if (uVar42 == 0) {
          UVar30 = 1000;
        }
        else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
          uVar38 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
          UVar30 = uVar42 - uVar38;
          if (uVar42 < uVar38 || UVar30 == 0) {
            this->m_nBusDoorTimer = 0;
            goto LAB_007753b8;
          }
        }
        this->m_nBusDoorTimer = UVar30;
      }
LAB_007753b8:
      if (((this->m_aWheelRatios[0] < 1.0) || (this->m_aWheelRatios[2] < 1.0)) &&
         ((this->m_aWheelRatios[1] < 1.0 || (this->m_aWheelRatios[3] < 1.0)))) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar50 = (float)NEON_fminnm((this->super_CVehicle).super_CPhysical.m_fTurnMass,0x451c4000);
        fVar50 = fVar50 * -0.008;
        vecForce.super_RwV3d.x = pCVar33->xz * fVar50;
        vecForce.super_RwV3d.y = pCVar33->yz * fVar50;
        vecForce.super_RwV3d.z = fVar50 * pCVar33->zz;
        vecOffset.super_RwV3d.x = -pCVar33->xy;
        vecOffset.super_RwV3d.y = -pCVar33->yy;
        vecOffset.super_RwV3d.z = -pCVar33->zy;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset);
      }
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar50 = CTimer::ms_fTimeStep;
    fVar52 = (this->super_CVehicle).m_fBrakePedal;
    ptVar35 = (this->super_CVehicle).pHandling;
                    /* Begin: lexical_block_17_15 - Disjoint
                       Unresolved local var: int32 i@[???] */
    UVar29 = this->m_nDriveWheelsOnGround;
    fVar57 = ptVar35->fBrakeDeceleration;
    this->nNoOfContactWheels = '\0';
    this->m_nDriveWheelsOnGround = '\0';
    this->m_nDriveWheelsOnGroundLastFrame = UVar29;
    if (1.0 <= this->m_aWheelRatios[0]) {
      fVar63 = this->m_aWheelCounts[0] - fVar50;
      if (0.0 < fVar63) goto LAB_00775488;
      UVar29 = '\0';
      UVar36 = '\0';
      this->m_aWheelCounts[0] = 0.0;
    }
    else {
      fVar63 = 4.0;
LAB_00775488:
      UVar36 = '\x01';
      this->m_aWheelCounts[0] = fVar63;
      this->nNoOfContactWheels = '\x01';
      cVar10 = (ptVar35->Transmission).m_nDriveType;
      if (cVar10 == 'F') {
        UVar29 = '\x01';
        this->m_nDriveWheelsOnGround = '\x01';
      }
      else if (cVar10 == '4') {
        UVar29 = '\x01';
        this->m_nDriveWheelsOnGround = '\x01';
        UVar36 = '\x01';
      }
      else {
        UVar29 = '\0';
      }
    }
    if (1.0 <= this->m_aWheelRatios[1]) {
      fVar63 = this->m_aWheelCounts[1] - fVar50;
      if (0.0 < fVar63) goto LAB_007754fc;
      this->m_aWheelCounts[1] = 0.0;
    }
    else {
      fVar63 = 4.0;
LAB_007754fc:
      UVar36 = UVar36 + '\x01';
      this->m_aWheelCounts[1] = fVar63;
      this->nNoOfContactWheels = UVar36;
      cVar10 = (ptVar35->Transmission).m_nDriveType;
      if ((cVar10 == '4') || (cVar10 == 'R')) {
        UVar29 = UVar29 + '\x01';
        this->m_nDriveWheelsOnGround = UVar29;
      }
    }
    if (1.0 <= this->m_aWheelRatios[2]) {
      fVar63 = this->m_aWheelCounts[2] - fVar50;
      if (0.0 < fVar63) goto LAB_00775550;
      this->m_aWheelCounts[2] = 0.0;
    }
    else {
      fVar63 = 4.0;
LAB_00775550:
      UVar36 = UVar36 + '\x01';
      this->m_aWheelCounts[2] = fVar63;
      this->nNoOfContactWheels = UVar36;
      cVar10 = (ptVar35->Transmission).m_nDriveType;
      if ((cVar10 == '4') || (cVar10 == 'F')) {
        UVar29 = UVar29 + '\x01';
        this->m_nDriveWheelsOnGround = UVar29;
      }
    }
    if (1.0 <= this->m_aWheelRatios[3]) {
      fVar63 = this->m_aWheelCounts[3] - fVar50;
      if (0.0 < fVar63) goto LAB_007755a4;
      this->m_aWheelCounts[3] = 0.0;
      if ((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 3 & 1) != 0)
      goto LAB_007755d4;
LAB_007755f4:
      bVar37 = CCheat::m_aCheatsActive[0x23] != '\0' | (byte)local_a4 & 1;
    }
    else {
      fVar63 = 4.0;
LAB_007755a4:
      this->m_aWheelCounts[3] = fVar63;
      this->nNoOfContactWheels = UVar36 + '\x01';
      cVar10 = (ptVar35->Transmission).m_nDriveType;
      if ((cVar10 == '4') || (cVar10 == 'R')) {
        UVar29 = UVar29 + '\x01';
        this->m_nDriveWheelsOnGround = UVar29;
      }
      if ((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 3 & 1) == 0)
      goto LAB_007755f4;
LAB_007755d4:
      if (0.0 <= this->m_fTyreTemp) goto LAB_007755f4;
      bVar37 = 2;
    }
    fVar63 = 0.0;
    if (((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 4 & 1) != 0) &&
       (fVar63 = 0.0, (ptVar35->mFlags & 0x6000000) == 0)) {
      fVar63 = cTransmission::CalculateDriveAcceleration
                         (&ptVar35->Transmission,&(this->super_CVehicle).m_fGasPedal,
                          &(this->super_CVehicle).m_nCurrentGear,
                          &(this->super_CVehicle).m_fGearChangeCount,&local_10c,&this->m_fEngineRevs
                          ,&this->m_fEngineForce,UVar29,bVar37);
      fVar63 = fVar63 / (this->super_CVehicle).super_CPhysical.m_fMassMultiplier;
    }
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x18) {
      fVar65 = ((this->super_CVehicle).pHandling)->fTractionMultiplier;
      fVar68 = this->m_fExtraTractionMult * 0.0039999997;
    }
    else {
      fVar65 = 0.0039999997;
      fVar68 = ((this->super_CVehicle).pHandling)->fTractionMultiplier;
    }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    fVar65 = (fVar65 * fVar68 * 0.25) / (this->super_CVehicle).super_CPhysical.m_fMassMultiplier;
    if ((CCheat::m_aCheatsActive[0x23] != '\0') ||
       (((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x21b &&
        (this[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
         m_translate.super_RwV3d.y == 0.0)))) {
      fVar65 = fVar65 * 4.0;
    }
    pCVar24 = (CAutomobile *)FindPlayerVehicle(-1,false);
    if ((this != pCVar24) && (((local_a4 & 1) != 0 || (CCheat::m_aCheatsActive[0x23] != '\0')))) {
      fVar65 = fVar65 * 1.2;
      fVar63 = fVar63 * 1.4;
      if (((local_a4 >> 1 & 1) != 0) || (CCheat::m_aCheatsActive[0x23] != '\0')) {
        fVar63 = fVar63 * 1.4;
        fVar65 = fVar65 * 1.3;
      }
    }
                    /* Begin: lexical_block_17_21 - Disjoint
                       Unresolved local var: float fSteerLimitNotSkid@[???] */
    fVar68 = 1.0;
    if ((0.01 < local_10c) &&
       (((fVar68 = 1.0, 0.0 < this->m_aWheelCounts[0] || (0.0 < this->m_aWheelCounts[1])) &&
        ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)))) {
                    /* Begin: lexical_block_17_21_1
                       Unresolved local var: CColPoint colTempPoint@[???]
                       Unresolved local var: float fRightDotProd@[???]
                       Unresolved local var: float fAdhesiveLimit@[???] */
      pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar53 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      uVar55 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
                    /* Begin: inline void SetSurfaceTypeB(CColPoint * this, uint8 nSurfaceType) */
      uVar59 = pCVar33->yx;
      uVar61 = pCVar33->zx;
      CStack_138.m_dataA.m_nSurfaceType = '<';
      CStack_138.m_dataB.m_nSurfaceType = '\x01';
      fVar70 = (float)uVar53 * (float)uVar59 +
               pCVar33->xx * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar55 * (float)uVar61;
      fVar68 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,&CStack_138);
                    /* Begin: inline float Min(float v1, float v2) */
      fVar68 = (float)NEON_fminnm((fVar65 * 16.0 * fVar68) / (local_10c * local_10c),0x3f800000);
      fVar68 = asinf(fVar68);
      fVar69 = (this->super_CVehicle).m_fSteerAngle;
      if ((((0.05 < fVar70) && (fVar69 < 0.0)) || ((fVar70 < -0.05 && (0.0 < fVar69)))) ||
         ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) != 0)) {
        fVar68 = 1.0;
      }
      else {
        fVar68 = fVar68 / ((((this->super_CVehicle).pHandling)->fSteeringLock * 3.1415927) / 180.0);
      }
      fVar68 = (float)NEON_fminnm(fVar68,0x3f800000);
    }
    uVar42 = (this->super_CVehicle).hFlagsLocal;
    fVar50 = fVar52 * fVar57 * fVar50;
    fVar68 = fVar68 * (this->super_CVehicle).m_fSteerAngle;
    (this->super_CVehicle).m_fSteerAngle = fVar68;
    uVar31 = uVar42;
    if ((uVar42 >> 0x17 & 1) == 0) {
      if ((uVar42 & 0x20) != 0) {
        fVar68 = -999.0;
      }
      ProcessCarWheelPair(this,0,2,fVar68,local_d8,local_108,fVar65,fVar63,fVar50,true);
      uVar31 = (this->super_CVehicle).hFlagsLocal;
    }
    if ((uVar31 >> 5 & 1) == 0) {
      if ((uVar31 >> 6 & 1) == 0) {
        fVar52 = -999.0;
      }
      else {
        fVar52 = (this->super_CVehicle).m_f2ndSteerAngle;
      }
    }
    else {
      fVar52 = -(this->super_CVehicle).m_fSteerAngle;
    }
    ProcessCarWheelPair(this,1,3,fVar52,local_d8,local_108,fVar65,fVar63,fVar50,false);
    if ((uVar42 >> 0x17 & 1) != 0) {
      if (((byte)(this->super_CVehicle).hFlagsLocal >> 5 & 1) == 0) {
        fVar52 = (this->super_CVehicle).m_fSteerAngle;
      }
      else {
        fVar52 = -999.0;
      }
      ProcessCarWheelPair(this,0,2,fVar52,local_d8,local_108,fVar65,fVar63,fVar50,true);
    }
    CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if ((byte)CVar9 < 8) {
      bVar17 = false;
      if ((((this->super_CVehicle).hFlagsLocal >> 0x11 & 1) == 0) &&
         (CCheat::m_aCheatsActive[0x23] == '\0')) {
        bVar17 = (local_a4 & 0x10) == 0;
      }
      CVehicle::ProcessSirenAndHorn(&this->super_CVehicle,bVar17);
    }
    else {
      UVar11 = (this->super_CVehicle).CarAlarmState;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
                    /* Begin: inline void ReduceHornCounter(CAutomobile * this) */
      if ((((UVar11 == 0) || (UVar11 == 0xffff)) || (((byte)CVar9 & 0xf8) == 0x28)) &&
         (UVar30 = (this->super_CVehicle).m_cHorn, UVar30 != 0)) {
        (this->super_CVehicle).m_cHorn = UVar30 - 1;
      }
    }
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1d0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x45]
      )(this);
    }
  }
  ProcessCarOnFireAndExplode(this,forceExplode);
  if (((((char)(this->super_CVehicle).m_nVehicleFlags.field_0x5 < '\0') &&
       ((CTimer::m_FrameCounter & 7) == 5)) &&
      (BVar15 = CVehicle::UsesSiren(&this->super_CVehicle), BVar15 != '\0')) &&
     (((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1a7 &&
      (pCVar24 = (CAutomobile *)FindPlayerVehicle(-1,false), pCVar24 == this)))) {
    CCarAI::MakeWayForCarWithSiren(&this->super_CVehicle);
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  pCVar43 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
  fVar57 = (pCVar43->super_RwV3d).x;
  fVar63 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar65 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  lVar40 = 0;
  fVar68 = 0.0;
  lVar48 = 0x9f0;
  lVar49 = 0x963;
  fVar50 = 0.0;
  fVar52 = 0.0;
  do {
                    /* Begin: lexical_block_20
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_20_0 - Disjoint
                       Unresolved local var: float fWheelRatioDiff@[???] */
    pfVar5 = (float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                              _vptr_CPlaceable + lVar48);
    fVar69 = *pfVar5;
    fVar70 = pfVar5[4] - fVar69;
    if (0.3 < fVar70) {
      if (((0.040000003 < fVar63 * fVar63 + fVar57 * fVar57 + fVar65 * fVar65) &&
          ((local_a4 >> 3 & 1) == 0)) &&
         (CDamageManager::GetWheelStatus(&this->Damage,(uint)lVar40), fVar50 < fVar70)) {
        fVar50 = fVar70;
      }
      fVar69 = *pfVar5;
    }
    if ((fVar69 < 1.0) && ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)) {
                    /* Begin: lexical_block_20_0_1
                       Unresolved local var: float fShake@[???] */
      iVar20 = SurfaceInfos_c::GetRoughness
                         (&g_surfaceInfos,
                          (uint)*(byte *)((long)&(this->super_CVehicle).super_CPhysical.
                                                 super_CEntity.super_CPlaceable._vptr_CPlaceable +
                                         lVar49));
      if (fVar52 <= (float)iVar20 * 0.1) {
        fVar52 = (float)iVar20 * 0.1;
      }
    }
    if ((0.0 < this->m_aWheelCounts[lVar40]) ||
       ((fVar69 = (this->super_CVehicle).m_fGasPedal, fVar69 <= 0.5 && (-0.5 <= fVar69)))) {
LAB_00775b70:
      fVar69 = CVehicle::WHEELSPIN_TARGET_RATE;
      if (this->m_aWheelState[lVar40] == WS_SPINNING) goto LAB_00775b80;
    }
    else {
      uVar42 = (uint)lVar40 | 2;
      fVar69 = CVehicle::WHEELSPIN_INAIR_TARGET_RATE;
      if (uVar42 == 3) {
                    /* Begin: inline bool IsRearWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
        if (mod_HandlingManager.m_aHandlingData
            [(byte)(char)((this->super_CVehicle).pHandling)->nVehicleID].Transmission.m_nDriveType
            == 'F') goto LAB_00775b70;
      }
      else {
                    /* Begin: inline bool IsFrontWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
        if ((uVar42 != 2) ||
           (mod_HandlingManager.m_aHandlingData
            [(byte)(char)((this->super_CVehicle).pHandling)->nVehicleID].Transmission.m_nDriveType
            == 'R')) goto LAB_00775b70;
      }
LAB_00775b80:
      fVar68 = fVar68 + fVar69;
    }
    puVar2 = (undefined4 *)
             ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                     _vptr_CPlaceable + lVar48);
    uVar54 = *puVar2;
    lVar40 = lVar40 + 1;
    lVar48 = lVar48 + 4;
    lVar49 = lVar49 + 0x2c;
    *puVar2 = 0x3f800000;
    puVar2[4] = uVar54;
    fVar69 = CTimer::ms_fTimeStep;
  } while (lVar40 != 4);
  fVar63 = (this->super_CVehicle).m_fWheelSpinForAudio;
                    /* Begin: inline float GetTimeStep(void) */
  fVar57 = 0.25;
  if ((((this->super_CVehicle).pHandling)->Transmission).m_nDriveType != '4') {
    fVar57 = 0.5;
  }
  fVar68 = fVar68 * fVar57;
  pfVar5 = &CVehicle::WHEELSPIN_FALL_RATE;
  if (fVar63 <= fVar68) {
    pfVar5 = &CVehicle::WHEELSPIN_RISE_RATE;
  }
                    /* Begin: inline float Pow(float x, float y) */
  fVar57 = powf(*pfVar5,CTimer::ms_fTimeStep);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CVehicle).m_fWheelSpinForAudio = (fVar68 - fVar68 * fVar57) + fVar57 * fVar63;
  fVar57 = fVar50;
  if (0.29 <= fVar52) {
    fVar57 = 0.0;
  }
  fVar63 = 0.0;
  if ((CTimer::m_snTimeInMilliseconds & 0x7ff) < 0x321) {
    fVar57 = fVar50;
    fVar63 = fVar52;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((byte)local_a4 >> 3 & 1) == 0) &&
     ((((0.0 < fVar57 || (0.0 < fVar63)) &&
       ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8)) &&
      (fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
      fVar52 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
      fVar65 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
      fVar50 = fVar52 * fVar52 + fVar50 * fVar50 + fVar65 * fVar65, 0.010000001 < fVar50)))) {
                    /* Begin: inline float Sqrt(float f) */
    fVar50 = SQRT(fVar50);
    if (fVar57 <= 0.0) {
                    /* Begin: lexical_block_28
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
      fVar52 = 40.0;
      uVar54 = 0x43160000;
      fVar50 = (fVar63 * 200.0 * fVar50 * 2000.0) / (this->super_CVehicle).super_CPhysical.m_fMass;
      fVar57 = 5000.0;
    }
    else {
                    /* Begin: lexical_block_27
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
      fVar52 = 100.0;
      uVar54 = 0x437a0000;
      fVar50 = (fVar57 * 200.0 * fVar50 * 2000.0) / (this->super_CVehicle).super_CPhysical.m_fMass;
      fVar57 = 20000.0;
    }
    fVar50 = (float)NEON_fminnm(fVar50 + fVar52,uVar54);
    pCVar25 = CPad::GetPad(0);
    CPad::StartShake(pCVar25,(Int16)(int)((fVar69 * fVar57) / (float)(uint)(int)fVar50),
                     (UInt8)(int)fVar50,0);
  }
  CVar32 = (this->super_CVehicle).m_nVehicleFlags;
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar32 & 0xffffffffdeffffff);
  if ((CVar32._0_4_ >> 0xd & 1) == 0) {
    CCarCtrl::ScanForPedDanger(&this->super_CVehicle);
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 1 & 1) != 0) &&
     (fVar52 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
     fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
     fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
     SQRT(fVar50 * fVar50 + fVar52 * fVar52 + fVar57 * fVar57) < 0.2)) {
                    /* Begin: lexical_block_30
                       Unresolved local var: bool bDoDamping@[???] */
    CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if (((((byte)CVar9 & 0xf8) != 0x18) ||
        (lVar40 = (long)(this->super_CVehicle).m_nSpecialColModel, lVar40 == -1)) ||
       (((CVehicle::m_aSpecialHydraulicData[lVar40].aScriptControl[0] <= 0.5 ||
         (CVehicle::m_aSpecialHydraulicData[lVar40].aScriptControl[1] <= 0.5)) &&
        ((CVehicle::m_aSpecialHydraulicData[lVar40].aScriptControl[2] <= 0.5 ||
         (CVehicle::m_aSpecialHydraulicData[lVar40].aScriptControl[3] <= 0.5)))))) {
      if ((((byte)CVar9 < 8) && (pCVar26 = (this->super_CVehicle).pDriver, pCVar26 != (CPed *)0x0))
         && (bVar17 = CPed::IsPlayer(pCVar26), bVar17)) {
                    /* Begin: lexical_block_30_1
                       Unresolved local var: CPad * pPad@[???] */
        pCVar25 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver);
        iVar18 = CPad::GetCarGunLeftRight(pCVar25,true,true);
        if ((50.0 < ABS((float)(int)iVar18)) &&
           (iVar18 = CPad::GetCarGunUpDown(pCVar25,true,(CAutomobile *)0x0,2500.0,true),
           ABS((float)(int)iVar18) < 50.0)) goto LAB_00775e88;
      }
    }
    else {
LAB_00775e88:
                    /* Begin: lexical_block_30_2
                       Unresolved local var: float fYRotationResistance@[???]
                       Unresolved local var: float fYRotationSpeed@[???]
                       Unresolved local var: float fYRotationDampForce@[???]
                       Unresolved local var: CVector vecTurnForce@[???]
                       Unresolved local var: CVector vecTurnOffset@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar50 = CTimer::ms_fTimeStep;
                    /* Begin: inline float Pow(float x, float y) */
      fVar52 = powf(0.985,CTimer::ms_fTimeStep);
      pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar57 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y * pCVar33->yy +
               pCVar33->xy * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
               pCVar33->zy * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
                    /* Begin: inline float Pow(float x, float y) */
      fVar50 = powf(fVar52 / (fVar57 * 5.0 * fVar57 + 1.0),fVar50);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar52 = pCVar33->xz;
      fVar63 = pCVar33->yz;
      fVar65 = pCVar33->zz;
      fVar68 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
      fVar57 = fVar50 * fVar57 - fVar57;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      CVar71 = Multiply3x3(pCVar33,&(this->super_CVehicle).super_CPhysical.m_vecCOM);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      vecOffset_00.super_RwV3d.x = pCVar33->xx + CVar71.super_RwV3d.x;
      vecOffset_00.super_RwV3d.y = pCVar33->yx + CVar71.super_RwV3d.y;
      vecOffset_00.super_RwV3d.z = CVar71.super_RwV3d.z + pCVar33->zx;
      vecForce_00.super_RwV3d.y = -(fVar63 * fVar57 * fVar68);
      vecForce_00.super_RwV3d.x = -(fVar52 * fVar57 * fVar68);
      vecForce_00.super_RwV3d.z = -(fVar65 * fVar57 * fVar68);
      CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset_00);
    }
  }
  pCVar27 = (this->super_CVehicle).m_pTowingVehicle;
  if (pCVar27 == (CVehicle *)0x0) {
    pCVar27 = (this->super_CVehicle).m_pVehicleBeingTowed;
    if (pCVar27 != (CVehicle *)0x0) {
      if (((byte)(pCVar27->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x50) {
        if ((CAutomobile *)pCVar27->m_pTowingVehicle == this) {
          CPhysical::RemoveFromMovingList((CPhysical *)this);
          CPhysical::AddToMovingList((CPhysical *)this);
        }
      }
      else {
        ppAddress = &(this->super_CVehicle).m_pVehicleBeingTowed;
        CEntity::CleanUpOldReference((CEntity *)pCVar27,(CEntity **)ppAddress);
        *ppAddress = (CVehicle *)0x0;
      }
    }
  }
  else {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x50) {
                    /* Begin: lexical_block_32
                       Unresolved local var: bool bApplyToTractor@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x != 0.0) ||
          ((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y != 0.0)) ||
         (((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z != 0.0 ||
          (fVar50 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
          fVar52 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
          fVar57 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
          0.010000001 < fVar52 * fVar52 + fVar50 * fVar50 + fVar57 * fVar57)))) {
        CVehicle::UpdateTractorLink(pCVar27,false,false);
        bVar17 = true;
      }
      else {
        bVar17 = false;
      }
      CVehicle::UpdateTrailerLink(&this->super_CVehicle,false,false);
      pCVar27 = (this->super_CVehicle).m_pTowingVehicle;
      if ((pCVar27 != (CVehicle *)0x0) &&
         (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x50)) {
        if (bVar17) {
          CVehicle::UpdateTractorLink(pCVar27,false,true);
        }
        CVehicle::UpdateTrailerLink(&this->super_CVehicle,false,true);
      }
    }
    else {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3f]
      )(this);
    }
  }
  if ((~(uint)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags & 0xc) == 0) {
    (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.x = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.y = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.y = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.z = 0.0;
    *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.z = 0;
    *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
    (pCVar43->super_RwV3d).x = 0.0;
    (pCVar43->super_RwV3d).y = 0.0;
    goto LAB_00776244;
  }
  if (((((bool)uVar13) ||
       ((((this->super_CVehicle).m_fGasPedal != 0.0 &&
         (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x28)) ||
        (0.005 <= ABS((pCVar43->super_RwV3d).x))))) ||
      ((0.005 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y) ||
       (0.005 <= ABS((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z))))) ||
     ((0.0 < (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude &&
      (pCVar41 = (CPlayerPed *)(this->super_CVehicle).super_CPhysical.m_pDamageEntity,
      pCVar28 = FindPlayerPed(-1), pCVar41 == pCVar28)))) goto LAB_00776244;
  iVar21 = (this->super_CVehicle).m_vehicleType;
  if (iVar21 == 3) {
    fVar50 = this[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d.z;
joined_r0x00776124:
    if (fVar50 != 0.0) goto LAB_00776244;
  }
  else if (iVar21 == 4) {
    fVar50 = this[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d.y;
    goto joined_r0x00776124;
  }
  if (((((this->m_nSuspensionHydraulics == 0) ||
        (this->m_nSuspensionHydraulics == this->m_nOldSuspensionHydraulics)) &&
       (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) == 0)) &&
      ((pCVar27 = (this->super_CVehicle).m_pTowingVehicle, pCVar27 == (CVehicle *)0x0 ||
       ((((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x == 0.0 &&
         ((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y == 0.0)) &&
        ((pCVar27->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z == 0.0)))))) &&
     (((this->m_aRatioHistory[0] < 1.0 || (this->m_aRatioHistory[1] < 1.0)) ||
      ((this->m_aRatioHistory[2] < 1.0 || (this->m_aRatioHistory[3] < 1.0)))))) {
    if ((((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x21b) &&
        (CCheat::m_aCheatsActive[0x29] == '\0')) ||
       ((((1.0 <= this->m_aRatioHistory[0] ||
          (this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType != '\'')) &&
         (((1.0 <= this->m_aRatioHistory[1] ||
           (this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType != '\'')) &&
          ((1.0 <= this->m_aRatioHistory[2] ||
           (this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType != '\'')))))) &&
        ((1.0 <= this->m_aRatioHistory[3] ||
         (this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType != '\'')))))) {
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
    }
    else {
      (this->super_CVehicle).super_CPhysical.m_nNoOfStaticFrames = '\0';
    }
  }
LAB_00776244:
  if (0.0 < CWeather::Earthquake) {
                    /* Begin: lexical_block_47
                       Unresolved local var: CVector EPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar50 = CWeather::Earthquake * 0.5;
    pCVar6 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar33->tx;
    }
    fVar52 = (pCVar6->m_translate).super_RwV3d.x;
    fVar57 = (pCVar6->m_translate).super_RwV3d.y;
    fVar63 = (pCVar6->m_translate).super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar21 = rand();
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar33 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar63 = fVar63 + (float)iVar21 * 4.656613e-10 * fVar50 + 0.0;
    if (pCVar33 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.x = fVar52;
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.y = fVar57;
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
      super_RwV3d.z = fVar63;
    }
    else {
      pCVar33->tx = fVar52;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar57;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = fVar63;
    }
  }
  sVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar12 == 0x214) {
    ProcessHarvester(this);
    sVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  }
  if ((sVar12 == 0x1b0) &&
     ((((((pCVar43->super_RwV3d).x != 0.0 ||
         ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y != 0.0)) ||
        ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z != 0.0)) ||
       (((this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x != 0.0 ||
        ((this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y != 0.0)))) ||
      ((this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z != 0.0)))) {
                    /* Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
                    /* Begin: inline void SetExtraWheelPositions(CDoor * this, float fWheel1, float
                       fWheel2, float fWheel3, float fWheel4) */
    this->Door[4].m_fOpenAngle = 1.0;
    this->Door[4].m_fClosedAngle = 1.0;
    this->Door[4].m_fAngle = 1.0;
    this->Door[4].m_fPrevAngle = 1.0;
    this->Door[5].m_fOpenAngle = 1.0;
    this->Door[5].m_fClosedAngle = 1.0;
    this->Door[5].m_fAngle = 1.0;
    this->Door[5].m_fPrevAngle = 1.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7745d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7745d0` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7745d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f5b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7745d4` | **INT_AND** | `(register, 0x40a8, 4)` | `(unique, 0x10000cb1, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x7745d8` | **INT_RIGHT** | `(unique, 0x10000cb1, 4)` | `(unique, 0x10000cb9, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7745d8` | **SUBPIECE** | `(unique, 0x10000cb9, 4)` | `(register, 0x4040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7745dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10005ef9, 8)` | Direct function call |
| 7 | `0x7745dc` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7745dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7745dc` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7745dc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7745dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005edd, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7745dc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7745dc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7745dc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7745dc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7745dc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7745dc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7745dc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7745dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7745dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7745dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7745dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7745dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7745dc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7745dc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7745dc` | **COPY** | `(unique, 0x10005edd, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 27 | `0x7745dc` | **CAST** | `(unique, 0x10005ef9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x7745e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7745e0` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7745e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f73, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7745e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7745e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7745e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7745e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7745f8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10005f01, 1), (const, 0xbf, 1)` | Bitwise AND |
| 36 | `0x7745f8` | **CAST** | `(unique, 0x10005f01, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x7745fc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10005f02, 8), (const, 0xfffffffdffffdfff, 8)` | Bitwise AND |
| 38 | `0x7745fc` | **CAST** | `(unique, 0x10005f02, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 39 | `0x774600` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x774600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f9b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x774604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x774604` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x774604` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x774604` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x774604` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x774604` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x774604` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x774604` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x774604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x774604` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x774604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x774604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x774604` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x774604` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x774604` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x774604` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa86, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x774608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10005f0a, 1)` | Store value to memory address |
| 58 | `0x774608` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x774608` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x774608` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x774608` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x774608` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x774608` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x774608` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x774608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x774608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x774608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x774608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x774608` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x774608` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x774608` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x774608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x774608` | **CAST** | `(unique, 0x10005f0a, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 74 | `0x77460c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10005f0b, 8)` | Store value to memory address |
| 75 | `0x77460c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77460c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77460c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x77460c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77460c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x77460c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77460c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77460c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x77460c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x77460c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x77460c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x77460c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77460c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x77460c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x77460c` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x77460c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77460c` | **CAST** | `(unique, 0x10005f0b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 92 | `0x774610` | **CALL** | `` | `(ram, 0x31d310, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x774610` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x774610` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x774610` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x774610` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x774610` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x774610` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x774610` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x774610` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x774610` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x774610` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x774610` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x774610` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x774610` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x774610` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x774610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x774610` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x774610` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x774610` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x774610` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x774614` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x774614` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x774614` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x774614` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x774614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ffb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x774618` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| 118 | `0x77461c` | **CBRANCH** | `` | `(ram, 0x774644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x774620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| 120 | `0x774624` | **CBRANCH** | `` | `(ram, 0x774644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x774628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x774628` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x774628` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0x10001013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x774628` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x774628` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x10001033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x774628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77462c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x77462c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x774630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 130 | `0x774634` | **CBRANCH** | `` | `(ram, 0x774644, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x774638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x774638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x77463c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f13, 1), (const, 0xfe, 1)` | Bitwise AND |
| 134 | `0x77463c` | **CAST** | `(unique, 0x10005f13, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 135 | `0x774640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10005f14, 1)` | Store value to memory address |
| 136 | `0x774640` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x774640` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x774640` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x774640` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x774640` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x774640` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x774640` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x774640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x774640` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x774640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x774640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x774640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x774640` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x774640` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x774640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x774640` | **CAST** | `(unique, 0x10005f14, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 152 | `0x774644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x774644` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x774644` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x774644` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x774644` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x774644` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x774644` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x774644` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x774644` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x774644` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x774644` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x774644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001073, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x774648` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 170 | `0x774650` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 171 | `0x774650` | **CBRANCH** | `` | `(ram, 0x774748, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x774654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x774654` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x774654` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x1000108b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x774654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000109b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x774658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x774658` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x774658` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x100010b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x774658` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(unique, 0x100010c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x774658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010d3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x77465c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x39, 4)` | Integer subtraction |
| 182 | `0x77465c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10005f15, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x77465c` | **CAST** | `(unique, 0x10005f15, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 184 | `0x774660` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 185 | `0x774664` | **CBRANCH** | `` | `(ram, 0x7746e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 186 | `0x774668` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f16, 1), (const, 0xf8, 1)` | Bitwise AND |
| 187 | `0x774668` | **CAST** | `(unique, 0x10005f16, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 188 | `0x77466c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 189 | `0x774670` | **CBRANCH** | `` | `(ram, 0x774748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x774674` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x774674` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x774674` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x774674` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x100010eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x774674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010fb, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x77467c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 196 | `0x77467c` | **CBRANCH** | `` | `(ram, 0x77468c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x774680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x774680` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x774680` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(unique, 0x10001113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x774680` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(unique, 0x10001123, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x774680` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0x10001133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x774680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x774688` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (unique, 0x10000d1a, 1)` | Conditional branch based on boolean condition |
| 204 | `0x774688` | **FLOAT_LESS** | `(unique, 0x10000d1a, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 205 | `0x77468c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x77468c` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x77468c` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x1000115b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x77468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000116b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x774690` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10005f19, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x774690` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 211 | `0x774690` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x774690` | **CBRANCH** | `` | `(ram, 0x774748, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x774690` | **CAST** | `(unique, 0x10005f19, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 214 | `0x774694` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10005f1d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x774694` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 216 | `0x774694` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x774694` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x774694` | **CAST** | `(unique, 0x10005f1d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 219 | `0x774698` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x774698` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005f21, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x774698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x774698` | **CAST** | `(unique, 0x10005f21, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 223 | `0x7746a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 224 | `0x7746a4` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7746a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x7746a8` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005f25, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x7746a8` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7746a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000118b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7746a8` | **CAST** | `(unique, 0x10005f25, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 230 | `0x7746ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 231 | `0x7746b0` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7746b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x7746b4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005f29, 4)` | Zero-extend integer to a larger bit-width |
| 234 | `0x7746b4` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7746b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011a3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x7746b4` | **CAST** | `(unique, 0x10005f29, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 237 | `0x7746b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 238 | `0x7746bc` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7746c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7746c0` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005f2d, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x7746c0` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7746c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011bb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7746c0` | **CAST** | `(unique, 0x10005f2d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 244 | `0x7746c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 245 | `0x7746c8` | **CBRANCH** | `` | `(ram, 0x774724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7746cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x7746cc` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7746cc` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7746cc` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7746cc` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(unique, 0x100011e3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7746cc` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(unique, 0x100011f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7746cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7746d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7746d4` | **CBRANCH** | `` | `(ram, 0x7746e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7746d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x7746d8` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7746d8` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x1000121b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7746d8` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(unique, 0x1000122b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7746d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000123b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7746dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000be9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x7746dc` | **CBRANCH** | `` | `(ram, 0x774748, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7746dc` | **INT_AND** | `(unique, 0x10000be9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x7746e0` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x7746e4` | **BRANCH** | `` | `(ram, 0x77474c, 1)` | Unconditional jump to target address |
| 265 | `0x7746ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10005f17, 1)` | Unsigned integer less-than (<) |
| 266 | `0x7746ec` | **CBRANCH** | `` | `(ram, 0x774748, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7746ec` | **CAST** | `(unique, 0x10005f17, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 268 | `0x7746f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x7746f4` | **PTRSUB** | `(unique, 0x10001253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7746f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001253, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7746f8` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x437a0000, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x7746fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 273 | `0x774700` | **CBRANCH** | `` | `(ram, 0x774748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 274 | `0x774704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x774704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc1, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x774708` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x77470c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 278 | `0x774710` | **CBRANCH** | `` | `(ram, 0x77474c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x774714` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f18, 1), (const, 0xf8, 1)` | Bitwise AND |
| 280 | `0x774714` | **CAST** | `(unique, 0x10005f18, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 281 | `0x774718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 282 | `0x77471c` | **CBRANCH** | `` | `(ram, 0x774674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x774724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005323, 8)` | Load value from memory address |
| 284 | `0x774724` | **PTRSUB** | `(unique, 0x10001273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x774724` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x774724` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(unique, 0x10001273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x774724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x774724` | **PTRSUB** | `(unique, 0x10005323, 8)` | `(unique, 0x10001283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x774728` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 290 | `0x77472c` | **CBRANCH** | `` | `(ram, 0x774748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 291 | `0x774730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x774730` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x774730` | **PTRSUB** | `(unique, 0x100012b3, 8)` | `(unique, 0x100012a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x774730` | **PTRSUB** | `(unique, 0x100012c3, 8)` | `(unique, 0x100012b3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x774730` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(unique, 0x100012c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x774730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x774734` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 298 | `0x774738` | **CBRANCH** | `` | `(ram, 0x774748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 299 | `0x77473c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x77473c` | **PTRSUB** | `(unique, 0x100012eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x77473c` | **PTRSUB** | `(unique, 0x100012fb, 8)` | `(unique, 0x100012eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x77473c` | **PTRSUB** | `(unique, 0x1000130b, 8)` | `(unique, 0x100012fb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x77473c` | **PTRSUB** | `(unique, 0x1000131b, 8)` | `(unique, 0x1000130b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x77473c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000131b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x774740` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 306 | `0x774744` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 307 | `0x774748` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x774748` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x77474c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x77474c` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1), (register, 0x40c0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x774758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76943, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x774758` | **CBRANCH** | `` | `(ram, 0x774780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x774758` | **COPY** | `(unique, 0x10005ee1, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 314 | `0x77475c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x77475c` | **PTRSUB** | `(unique, 0x10001333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x77475c` | **PTRSUB** | `(unique, 0x10001343, 8)` | `(unique, 0x10001333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x77475c` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(unique, 0x10001343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x77475c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001353, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x774764` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10005f31, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 320 | `0x774764` | **CBRANCH** | `` | `(ram, 0x774780, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x774764` | **COPY** | `(unique, 0x10005ee5, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 322 | `0x774764` | **CAST** | `(unique, 0x10005f31, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 323 | `0x774768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| 324 | `0x77476c` | **CBRANCH** | `` | `(ram, 0x774778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x774770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| 326 | `0x774774` | **CBRANCH** | `` | `(ram, 0x774780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x774774` | **COPY** | `(unique, 0x10005ee9, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 328 | `0x774778` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Bitwise OR |
| 329 | `0x77477c` | **COPY** | `(unique, 0x10005eed, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 330 | `0x774780` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x774780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005ee1, 4), (unique, 0x10005ee5, 4), (unique, 0x10005ee9...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x774784` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa7691d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 333 | `0x774784` | **CBRANCH** | `` | `(ram, 0x77478c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 334 | `0x774788` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x774788` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x774788` | **CBRANCH** | `` | `(ram, 0x7747a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x77478c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x77478c` | **PTRSUB** | `(unique, 0x1000136b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x77478c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000136b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x774794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x65, 1)` | Store value to memory address |
| 341 | `0x774794` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x774794` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x774794` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x774794` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x774794` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x774794` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x774794` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x774794` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x774794` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x774794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x774794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x774794` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x774794` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x774794` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x774794` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x774794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001383, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x774798` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80000, 4)` | Bitwise OR |
| 358 | `0x77479c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 359 | `0x77479c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x77479c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77479c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77479c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x77479c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x77479c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x77479c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x77479c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x77479c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x77479c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x77479c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77479c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77479c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77479c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77479c` | **PTRSUB** | `(unique, 0x1000139b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x77479c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000139b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7747a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7747a0` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7747a0` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7747a0` | **PTRSUB** | `(unique, 0x100013c3, 8)` | `(unique, 0x100013b3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7747a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7747a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000bf3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 394 | `0x7747a4` | **CBRANCH** | `` | `(ram, 0x7747b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7747a4` | **INT_RIGHT** | `(unique, 0x10000bf2, 1)` | `(unique, 0x10005f32, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x7747a4` | **INT_AND** | `(unique, 0x10000bf3, 1)` | `(unique, 0x10000bf2, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x7747a4` | **CAST** | `(unique, 0x10005f32, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 398 | `0x7747ac` | **CALL** | `` | `(ram, 0x77638c, 8), (register, 0x4000, 8)` | Direct function call |
| 399 | `0x7747ac` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7747ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7747ac` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7747ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7747ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7747ac` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7747ac` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7747ac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7747ac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7747ac` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7747ac` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7747ac` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7747ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7747ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7747ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7747ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7747ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7747ac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7747ac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7747b0` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7747b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7747b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7747b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7747b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7747b0` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7747b4` | **CALL** | `` | `(ram, 0x31bce0, 8), (unique, 0x10005f33, 8)` | Direct function call |
| 438 | `0x7747b4` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7747b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7747b4` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7747b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7747b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7747b4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7747b4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7747b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7747b4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7747b4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7747b4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7747b4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7747b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7747b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7747b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7747b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7747b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7747b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7747b4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7747b4` | **PTRSUB** | `(unique, 0x10005f33, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x7747bc` | **CALL** | `` | `(ram, 0x32f060, 8), (unique, 0x10005f3b, 8)` | Direct function call |
| 459 | `0x7747bc` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7747bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7747bc` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7747bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7747bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7747bc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7747bc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7747bc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7747bc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7747bc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7747bc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7747bc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7747bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7747bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7747bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7747bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7747bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7747bc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7747bc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7747bc` | **PTRSUB** | `(unique, 0x10005f3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x7747c4` | **CALL** | `` | `(ram, 0x31e9d0, 8), (unique, 0x10005f43, 8)` | Direct function call |
| 480 | `0x7747c4` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7747c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7747c4` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7747c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7747c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7747c4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7747c4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7747c4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7747c4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7747c4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7747c4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7747c4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7747c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7747c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7747c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7747c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7747c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7747c4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7747c4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7747c4` | **PTRSUB** | `(unique, 0x10005f43, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x7747c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x7747c8` | **PTRSUB** | `(unique, 0x100013db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7747c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013db, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7747cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x7747cc` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7747cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7747d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 507 | `0x7747d0` | **CBRANCH** | `` | `(ram, 0x774810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 508 | `0x7747d4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10005f5b, 8), (const, 0x25, 4)` | Unsigned (logical) right bit shift |
| 509 | `0x7747d4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 510 | `0x7747d4` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 511 | `0x7747d4` | **CBRANCH** | `` | `(ram, 0x774808, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7747d4` | **CAST** | `(unique, 0x10005f5b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 513 | `0x7747d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x7747d8` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7747d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000140b, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7747dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 517 | `0x7747e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 518 | `0x7747e4` | **CBRANCH** | `` | `(ram, 0x774808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7747e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x7747e8` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7747e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001423, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7747f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3e8, 2)` | Store value to memory address |
| 523 | `0x7747f0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7747f0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7747f0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7747f0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7747f0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7747f0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7747f0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7747f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7747f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7747f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7747f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7747f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7747f0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7747f0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7747f0` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7747f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000143b, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7747f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 540 | `0x7747f4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7747f4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7747f4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7747f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7747f4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7747f4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7747f4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7747f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7747f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7747f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7747f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7747f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7747f4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7747f4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7747f4` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7747f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001453, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7747f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x7747f8` | **CBRANCH** | `` | `(ram, 0x774808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 558 | `0x7747fc` | **PTRSUB** | `(unique, 0x1000146b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7747fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000146b, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x774800` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 561 | `0x774800` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x774800` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x774800` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x774800` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x774800` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x774800` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x774800` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x774800` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x774800` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x774800` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x774800` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x774800` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x774800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x774800` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x774800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x774800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x774800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x774800` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x774800` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x774804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x774804` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x774804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001483, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x774808` | **INT_OR** | `(unique, 0x10005f6b, 8)` | `(unique, 0x10005f63, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 584 | `0x774808` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x774808` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x774808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x774808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x774808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x774808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x774808` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x774808` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x774808` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x774808` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x774808` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x774808` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x774808` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x774808` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x774808` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x774808` | **CAST** | `(unique, 0x10005f63, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 605 | `0x774808` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10005f6b, 8)` | Type cast without changing bit representation |
| 606 | `0x77480c` | **BRANCH** | `` | `(ram, 0x774814, 1)` | Unconditional jump to target address |
| 607 | `0x774810` | **INT_AND** | `(unique, 0x10005f53, 8)` | `(unique, 0x10005f4b, 8), (const, 0xffffffdfffffffff, 8)` | Bitwise AND |
| 608 | `0x774810` | **CAST** | `(unique, 0x10005f4b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 609 | `0x774810` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10005f53, 8)` | Type cast without changing bit representation |
| 610 | `0x774814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 611 | `0x774814` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x774814` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x774814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x774814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x774814` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x774814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x774814` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x774814` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x774814` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x774814` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x774814` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x774814` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x774814` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x774814` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x774814` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x774814` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x774814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000149b, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x774818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 634 | `0x774818` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x774818` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x774818` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x774818` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x774818` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x774818` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x774818` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x774818` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x774818` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x774818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x774818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x774818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x774818` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x774818` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x774818` | **PTRSUB** | `(unique, 0x100014b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x774818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014b3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77481c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 651 | `0x77481c` | **CBRANCH** | `` | `(ram, 0x774838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 652 | `0x774824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (unique, 0x10005f73, 8)` | Direct function call |
| 653 | `0x774824` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x774824` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x774824` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x774824` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x774824` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x774824` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x774824` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x774824` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x774824` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x774824` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x774824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x774824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x774824` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x774824` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x774824` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x774824` | **PTRSUB** | `(unique, 0x10005f73, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0x77482c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 674 | `0x77482c` | **CBRANCH** | `` | `(ram, 0x774838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 675 | `0x774834` | **CALL** | `` | `(ram, 0x32b1f0, 8), (unique, 0x10005f7b, 8)` | Direct function call |
| 676 | `0x774834` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x774834` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x774834` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x774834` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x774834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x774834` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x774834` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x774834` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x774834` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x774834` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x774834` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x774834` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x774834` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x774834` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x774834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x774834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x774834` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x774834` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x774834` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x774834` | **PTRSUB** | `(unique, 0x10005f7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 696 | `0x774838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005939, 8)` | Load value from memory address |
| 697 | `0x774838` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x774838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x774838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x774838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x774838` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x774838` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x774838` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x774838` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x774838` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x774838` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x774838` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x774838` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x774838` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x774838` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x774838` | **PTRSUB** | `(unique, 0x100014cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x774838` | **PTRSUB** | `(unique, 0x1000532b, 8)` | `(unique, 0x100014cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x774838` | **PTRSUB** | `(unique, 0x100057a7, 8)` | `(unique, 0x1000532b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x774838` | **PTRSUB** | `(unique, 0x100058a6, 8)` | `(unique, 0x100057a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x774838` | **PTRSUB** | `(unique, 0x10005939, 8)` | `(unique, 0x100058a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x77483c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x774844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x774844` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x43, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x774848` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 725 | `0x774848` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x774848` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x774848` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x774848` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x774848` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x774848` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x774848` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x774848` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x774848` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x774848` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x774848` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x774848` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x774848` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x774848` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x774848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x774848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x774848` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x774848` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x774848` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x77484c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 745 | `0x77484c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 746 | `0x77484c` | **CBRANCH** | `` | `(ram, 0x77634c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 747 | `0x774850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 748 | `0x774850` | **PTRSUB** | `(unique, 0x100014db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x774850` | **PTRSUB** | `(unique, 0x100014eb, 8)` | `(unique, 0x100014db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x774850` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(unique, 0x100014eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x774850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x774854` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f83, 1), (const, 0xf0, 1)` | Bitwise AND |
| 753 | `0x774854` | **CAST** | `(unique, 0x10005f83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 754 | `0x774858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 755 | `0x77485c` | **CBRANCH** | `` | `(ram, 0x7748e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 756 | `0x774860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 757 | `0x774860` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x774860` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(unique, 0x10001513, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x774860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001523, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x774864` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000bf4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 761 | `0x774864` | **CBRANCH** | `` | `(ram, 0x77489c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 762 | `0x774864` | **INT_AND** | `(unique, 0x10000bf4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 763 | `0x774868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005333, 8)` | Load value from memory address |
| 764 | `0x774868` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x774868` | **PTRSUB** | `(unique, 0x1000154b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x774868` | **PTRSUB** | `(unique, 0x10001553, 8)` | `(unique, 0x1000153b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x774868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001553, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x774868` | **PTRSUB** | `(unique, 0x10005333, 8)` | `(unique, 0x1000154b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x77486c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 770 | `0x774870` | **CBRANCH** | `` | `(ram, 0x77489c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 771 | `0x774874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 772 | `0x774874` | **PTRSUB** | `(unique, 0x1000156b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x774874` | **PTRSUB** | `(unique, 0x1000157b, 8)` | `(unique, 0x1000156b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x774874` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(unique, 0x1000157b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x774874` | **PTRSUB** | `(unique, 0x1000159b, 8)` | `(unique, 0x1000158b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x774874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x774878` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 778 | `0x77487c` | **CBRANCH** | `` | `(ram, 0x77489c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 779 | `0x774880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x774880` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x774880` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(unique, 0x100015b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x774880` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(unique, 0x100015c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x774880` | **PTRSUB** | `(unique, 0x100015e3, 8)` | `(unique, 0x100015d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x774880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x774884` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 786 | `0x774888` | **CBRANCH** | `` | `(ram, 0x77489c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 787 | `0x77488c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x77488c` | **PTRSUB** | `(unique, 0x100015fb, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x77488c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015fb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x774894` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 791 | `0x774898` | **CBRANCH** | `` | `(ram, 0x775374, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 792 | `0x77489c` | **COPY** | `(unique, 0x10000d60, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 793 | `0x7748a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 794 | `0x7748a0` | **MULTIEQUAL** | `(unique, 0x10000d5c, 1)` | `(unique, 0x10000d60, 1), (unique, 0x10000d5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7748a0` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7748a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001613, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7748a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 798 | `0x7748a8` | **CBRANCH** | `` | `(ram, 0x7748f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 799 | `0x7748ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x7748ac` | **PTRSUB** | `(unique, 0x1000162b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x7748ac` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(unique, 0x1000162b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7748ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000163b, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x7748b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 804 | `0x7748b4` | **CBRANCH** | `` | `(ram, 0x774928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 805 | `0x7748b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x7748b8` | **PTRSUB** | `(unique, 0x10001653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7748b8` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(unique, 0x10001653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7748b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001663, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7748bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 810 | `0x7748bc` | **CBRANCH** | `` | `(ram, 0x774928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 811 | `0x7748c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 812 | `0x7748c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7748c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f9d, 1), (const, 0x7, 1)` | Bitwise AND |
| 814 | `0x7748c4` | **CAST** | `(unique, 0x10005f9d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 815 | `0x7748c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 816 | `0x7748cc` | **CBRANCH** | `` | `(ram, 0x774928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 817 | `0x7748d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3b449ba6, 4)` | Direct copy/assignment of a value |
| 818 | `0x7748d4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x3b449ba6, 4)` | Zero-extend integer to a larger bit-width |
| 819 | `0x7748dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 820 | `0x7748e4` | **BRANCH** | `` | `(ram, 0x774940, 1)` | Unconditional jump to target address |
| 821 | `0x7748e8` | **COPY** | `(unique, 0x10000e9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 822 | `0x7748ec` | **BRANCH** | `` | `(ram, 0x774b50, 1)` | Unconditional jump to target address |
| 823 | `0x7748f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005f84, 1), (const, 0xf8, 1)` | Bitwise AND |
| 824 | `0x7748f0` | **CAST** | `(unique, 0x10005f84, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 825 | `0x7748f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 826 | `0x774904` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 827 | `0x774914` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 828 | `0x774918` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ea3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x774918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10005f85, 8)` | Load value from memory address |
| 830 | `0x774918` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(const, 0x0, 8), (const, 0x861320, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x774918` | **CAST** | `(unique, 0x10005f85, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 832 | `0x77491c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000eab, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x77491c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10005f8d, 8)` | Load value from memory address |
| 834 | `0x77491c` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(register, 0x5020, 4)` | Zero-extend integer to a larger bit-width |
| 835 | `0x77491c` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(const, 0x0, 8), (const, 0x861328, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x77491c` | **CAST** | `(unique, 0x10005f8d, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 837 | `0x774920` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000eb3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x774920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10005f95, 8)` | Load value from memory address |
| 839 | `0x774920` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(const, 0x0, 8), (const, 0x861330, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x774920` | **CAST** | `(unique, 0x10005f95, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 841 | `0x774924` | **BRANCH** | `` | `(ram, 0x774940, 1)` | Unconditional jump to target address |
| 842 | `0x774934` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3c1374bc, 4)` | Direct copy/assignment of a value |
| 843 | `0x774938` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x3b449ba6, 4)` | Zero-extend integer to a larger bit-width |
| 844 | `0x77493c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 845 | `0x774940` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x774940` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x774940` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x774944` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000533b, 8)` | Load value from memory address |
| 849 | `0x774944` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x774944` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x774944` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(unique, 0x10001683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x774944` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000169b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x774944` | **PTRSUB** | `(unique, 0x1000533b, 8)` | `(unique, 0x10001693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x77494c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10005343, 8)` | Load value from memory address |
| 855 | `0x77494c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 856 | `0x77494c` | **PTRSUB** | `(unique, 0x100016b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x77494c` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x77494c` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x77494c` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(unique, 0x100016b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x77494c` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(unique, 0x100016cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x77494c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100016db, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x77494c` | **PTRSUB** | `(unique, 0x10001703, 8)` | `(unique, 0x100016eb, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x77494c` | **PTRSUB** | `(unique, 0x10001713, 8)` | `(unique, 0x10001703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x77494c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001713, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x77494c` | **PTRSUB** | `(unique, 0x10005343, 8)` | `(unique, 0x100016c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x774950` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 867 | `0x774950` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 868 | `0x774950` | **PTRSUB** | `(unique, 0x1000172b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x774950` | **PTRSUB** | `(unique, 0x1000173b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x774950` | **PTRSUB** | `(unique, 0x1000174b, 8)` | `(unique, 0x1000172b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x774950` | **PTRSUB** | `(unique, 0x1000175b, 8)` | `(unique, 0x1000173b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x774950` | **PTRSUB** | `(unique, 0x1000176b, 8)` | `(unique, 0x1000174b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x774950` | **PTRSUB** | `(unique, 0x1000177b, 8)` | `(unique, 0x1000175b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x774950` | **PTRSUB** | `(unique, 0x1000178b, 8)` | `(unique, 0x1000176b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x774950` | **PTRSUB** | `(unique, 0x1000179b, 8)` | `(unique, 0x1000177b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x774950` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000178b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x774950` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000179b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x774954` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 879 | `0x774954` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1000534b, 8)` | Load value from memory address |
| 880 | `0x774954` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x774954` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x774954` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x774954` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(unique, 0x100017bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x774954` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(unique, 0x100017cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x774954` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(unique, 0x100017e3, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x774954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017f3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x774954` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(unique, 0x10001803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x774954` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000181b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x774954` | **PTRSUB** | `(unique, 0x1000534b, 8)` | `(unique, 0x100017db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x774958` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10005353, 8)` | Load value from memory address |
| 891 | `0x774958` | **PTRSUB** | `(unique, 0x10001833, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x774958` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x774958` | **PTRSUB** | `(unique, 0x1000184b, 8)` | `(unique, 0x10001833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x774958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000184b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x774958` | **PTRSUB** | `(unique, 0x10005353, 8)` | `(unique, 0x10001843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x77495c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 897 | `0x774960` | **PTRSUB** | `(unique, 0x10001863, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x774960` | **PTRSUB** | `(unique, 0x10005a54, 8)` | `(unique, 0x10001863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x774960` | **PTRSUB** | `(unique, 0x10005a5c, 8)` | `(unique, 0x10005a54, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x774960` | **PTRSUB** | `(unique, 0x10005a64, 8)` | `(unique, 0x10005a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x774960` | **PTRSUB** | `(unique, 0x10005a6c, 8)` | `(unique, 0x10005a64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x774960` | **PTRSUB** | `(unique, 0x10005a74, 8)` | `(unique, 0x10001863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x774960` | **PTRSUB** | `(unique, 0x10005a7c, 8)` | `(unique, 0x10005a74, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x774960` | **PTRSUB** | `(unique, 0x10005a84, 8)` | `(unique, 0x10005a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x774960` | **PTRSUB** | `(unique, 0x10005a8c, 8)` | `(unique, 0x10005a84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x774960` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a6c, 8)` | Load value from memory address |
| 907 | `0x774960` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a8c, 8)` | Load value from memory address |
| 908 | `0x774964` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 909 | `0x774968` | **PTRSUB** | `(unique, 0x100018ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x774968` | **PTRSUB** | `(unique, 0x10005a94, 8)` | `(unique, 0x100018ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x774968` | **PTRSUB** | `(unique, 0x10005a9c, 8)` | `(unique, 0x10005a94, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x774968` | **PTRSUB** | `(unique, 0x10005aa4, 8)` | `(unique, 0x10005a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x774968` | **PTRSUB** | `(unique, 0x10005aac, 8)` | `(unique, 0x10005aa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x774968` | **PTRSUB** | `(unique, 0x10005ab4, 8)` | `(unique, 0x100018ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x774968` | **PTRSUB** | `(unique, 0x10005abc, 8)` | `(unique, 0x10005ab4, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x774968` | **PTRSUB** | `(unique, 0x10005ac4, 8)` | `(unique, 0x10005abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x774968` | **PTRSUB** | `(unique, 0x10005acc, 8)` | `(unique, 0x10005ac4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x774968` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10005aac, 8)` | Load value from memory address |
| 919 | `0x774968` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10005acc, 8)` | Load value from memory address |
| 920 | `0x77496c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 921 | `0x774970` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point addition |
| 922 | `0x774978` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10005f9e, 4), (unique, 0x10005fa2, 4)` | Floating-point addition |
| 923 | `0x774978` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(unique, 0x10005fa6, 4), (unique, 0x10005faa, 4)` | Floating-point addition |
| 924 | `0x774978` | **CAST** | `(unique, 0x10005f9e, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 925 | `0x774978` | **CAST** | `(unique, 0x10005fa2, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 926 | `0x774978` | **CAST** | `(unique, 0x10005fa6, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 927 | `0x774978` | **CAST** | `(unique, 0x10005faa, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 928 | `0x774980` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 929 | `0x774984` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 930 | `0x774988` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 931 | `0x77498c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 932 | `0x774990` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 933 | `0x774990` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 934 | `0x774994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000535b, 8), (register, 0x5240, 4)` | Store value to memory address |
| 935 | `0x774994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 936 | `0x774994` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x774994` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x774994` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x774994` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x774994` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x774994` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x774994` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x774994` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x774994` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x774994` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x774994` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x774994` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x774994` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x774994` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x774994` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x774994` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x774994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x774994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x774994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x774994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x774994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x774994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x774994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x774994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x774994` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x774994` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x774994` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x774994` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x774994` | **PTRSUB** | `(unique, 0x100018f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x774994` | **PTRSUB** | `(unique, 0x10001903, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x774994` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x774994` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(unique, 0x100018f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x774994` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(unique, 0x1000190b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x774994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000191b, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x774994` | **PTRSUB** | `(unique, 0x10001943, 8)` | `(unique, 0x1000192b, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x774994` | **PTRSUB** | `(unique, 0x10001953, 8)` | `(unique, 0x10001943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x774994` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001953, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x774994` | **PTRSUB** | `(unique, 0x1000535b, 8)` | `(unique, 0x10001903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x774998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 975 | `0x774998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005363, 8), (register, 0x5060, 4)` | Store value to memory address |
| 976 | `0x774998` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x774998` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x774998` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x774998` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x774998` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x774998` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x774998` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x774998` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x774998` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x774998` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x774998` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x774998` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x774998` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x774998` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x774998` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x774998` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x774998` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x774998` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x774998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x774998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x774998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x774998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x774998` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x774998` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x774998` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x774998` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x774998` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x774998` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x774998` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x774998` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x774998` | **PTRSUB** | `(unique, 0x1000198b, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x774998` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(unique, 0x1000196b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x774998` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(unique, 0x1000197b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x774998` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(unique, 0x10001993, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x774998` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100019a3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x774998` | **PTRSUB** | `(unique, 0x100019cb, 8)` | `(unique, 0x100019b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x774998` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x774998` | **PTRSUB** | `(unique, 0x10005363, 8)` | `(unique, 0x1000198b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x77499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005aec, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1015 | `0x77499c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x77499c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x77499c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x77499c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x77499c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x77499c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x77499c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x77499c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x77499c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x77499c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x77499c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x77499c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x77499c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x77499c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x77499c` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x77499c` | **PTRSUB** | `(unique, 0x10005ad4, 8)` | `(unique, 0x100019e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x77499c` | **PTRSUB** | `(unique, 0x10005adc, 8)` | `(unique, 0x10005ad4, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x77499c` | **PTRSUB** | `(unique, 0x10005ae4, 8)` | `(unique, 0x10005adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x77499c` | **PTRSUB** | `(unique, 0x10005aec, 8)` | `(unique, 0x10005ae4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x77499c` | **PTRSUB** | `(unique, 0x10005af4, 8)` | `(unique, 0x100019e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x77499c` | **PTRSUB** | `(unique, 0x10005afc, 8)` | `(unique, 0x10005af4, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x77499c` | **PTRSUB** | `(unique, 0x10005b04, 8)` | `(unique, 0x10005afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x77499c` | **PTRSUB** | `(unique, 0x10005b0c, 8)` | `(unique, 0x10005b04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x77499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b0c, 8), (register, 0x5084, 4)` | Store value to memory address |
| 1039 | `0x7749a4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1040 | `0x7749a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1041 | `0x7749a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1042 | `0x7749ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1043 | `0x7749ac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1044 | `0x7749b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1045 | `0x7749b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1046 | `0x7749c0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 1047 | `0x7749c0` | **CBRANCH** | `` | `(ram, 0x774a14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x7749c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1049 | `0x7749c4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1050 | `0x7749c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1051 | `0x7749c8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1052 | `0x7749cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1053 | `0x7749cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1054 | `0x7749d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1055 | `0x7749d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1056 | `0x7749d8` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005fae, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x7749d8` | **CAST** | `(unique, 0x10005fae, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1058 | `0x7749e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1059 | `0x7749e0` | **CBRANCH** | `` | `(ram, 0x774a14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x7749e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1061 | `0x7749e4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005fb2, 4)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x7749e4` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7749e4` | **PTRSUB** | `(unique, 0x10001a3b, 8)` | `(unique, 0x10001a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7749e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a3b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x7749e4` | **CAST** | `(unique, 0x10005fb2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1066 | `0x7749e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1067 | `0x7749ec` | **CBRANCH** | `` | `(ram, 0x774a14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x7749f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1069 | `0x7749f0` | **PTRSUB** | `(unique, 0x10001a53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7749f0` | **PTRSUB** | `(unique, 0x10001a63, 8)` | `(unique, 0x10001a53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x7749f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a63, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x7749f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1073 | `0x7749f8` | **CBRANCH** | `` | `(ram, 0x774ee4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x7749fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x7749fc` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x7749fc` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(unique, 0x10001a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x7749fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a8b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x774a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1079 | `0x774a00` | **CBRANCH** | `` | `(ram, 0x774ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x774a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1081 | `0x774a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x774a08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10005fb6, 1), (const, 0x7, 1)` | Bitwise AND |
| 1083 | `0x774a08` | **CAST** | `(unique, 0x10005fb6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1084 | `0x774a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1085 | `0x774a10` | **CBRANCH** | `` | `(ram, 0x774ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x774a18` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x774a18` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x774a18` | **PTRSUB** | `(unique, 0x10001abb, 8)` | `(unique, 0x10001aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x774a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001abb, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x774a1c` | **CBRANCH** | `` | `(ram, 0x774a54, 1), (unique, 0x10000d5c, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x774a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1092 | `0x774a24` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1093 | `0x774a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1094 | `0x774a28` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x774a28` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x774a28` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x774a28` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x774a28` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x774a28` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x774a28` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x774a28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x774a28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x774a28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x774a28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x774a28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x774a28` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x774a28` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x774a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1109 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x774a2c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001ad3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(unique, 0x10001ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001b03, 8)` | `(unique, 0x10001ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(unique, 0x10001af3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x774a2c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10001b03, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x774a2c` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(unique, 0x10001b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x774a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b2b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x774a30` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x774a30` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(unique, 0x10001b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x774a30` | **PTRSUB** | `(unique, 0x10001b63, 8)` | `(unique, 0x10001b53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x774a30` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10001b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x774a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x774a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x774a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1138 | `0x774a3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x774a3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e5d, 8), (unique, 0x10005e65, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x774a3c` | **COPY** | `(unique, 0x10005e5d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1141 | `0x774a3c` | **COPY** | `(unique, 0x10005e65, 8)` | `(unique, 0x10005fe3, 8)` | Direct copy/assignment of a value |
| 1142 | `0x774a3c` | **CAST** | `(unique, 0x10005fe3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1143 | `0x774a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057af, 8)` | Load value from memory address |
| 1144 | `0x774a40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1145 | `0x774a40` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10005feb, 4)` | Zero-extend integer to a larger bit-width |
| 1146 | `0x774a40` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005fef, 4)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x774a40` | **PTRSUB** | `(unique, 0x10001b93, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x774a40` | **PTRSUB** | `(unique, 0x10001b9b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x774a40` | **PTRSUB** | `(unique, 0x10001bab, 8)` | `(unique, 0x10001b9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x774a40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x774a40` | **PTRSUB** | `(unique, 0x1000536b, 8)` | `(unique, 0x10001b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x774a40` | **PTRSUB** | `(unique, 0x100057af, 8)` | `(unique, 0x1000536b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x774a40` | **CAST** | `(unique, 0x10005feb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1154 | `0x774a40` | **CAST** | `(unique, 0x10005fef, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1155 | `0x774a44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3318f0, 8), (VARIABLE, 0x40, 4), (VARIABLE, 0x30, 4)` | Direct function call |
| 1156 | `0x774a44` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10005ff3, 16)` | P-code operation |
| 1157 | `0x774a44` | **FLOAT2FLOAT** | `(unique, 0x10006003, 16)` | `(VARIABLE, 0x30, 4)` | P-code operation |
| 1158 | `0x774a44` | **FLOAT2FLOAT** | `(VARIABLE, 0x40, 4)` | `(unique, 0x10006013, 16)` | P-code operation |
| 1159 | `0x774a44` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x774a44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x774a44` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x774a44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x774a44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x774a44` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x774a44` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x774a44` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x774a44` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x774a44` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x774a44` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x774a44` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x774a44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x774a44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x774a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x774a44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x774a44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x774a44` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x774a44` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x774a44` | **CAST** | `(unique, 0x10005ff3, 16)` | `(register, 0x5020, 16)` | Type cast without changing bit representation |
| 1179 | `0x774a44` | **CAST** | `(register, 0x5020, 16)` | `(unique, 0x10006003, 16)` | Type cast without changing bit representation |
| 1180 | `0x774a44` | **CAST** | `(unique, 0x10006013, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1181 | `0x774a48` | **CBRANCH** | `` | `(ram, 0x774a60, 1), (unique, 0x10005775, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x774a48` | **BOOL_NEGATE** | `(unique, 0x10005775, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1183 | `0x774a4c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x774a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x774a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x774a4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x774a4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x774a4c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x774a4c` | **COPY** | `(unique, 0x10000ea1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1203 | `0x774a50` | **BRANCH** | `` | `(ram, 0x774a84, 1)` | Unconditional jump to target address |
| 1204 | `0x774a54` | **COPY** | `(unique, 0x10000e9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1205 | `0x774a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 1206 | `0x774a58` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x774a58` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x774a58` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x774a58` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x774a58` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x774a58` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x774a58` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x774a58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x774a58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x774a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x774a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x774a58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x774a58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x774a58` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x774a5c` | **BRANCH** | `` | `(ram, 0x774a84, 1)` | Unconditional jump to target address |
| 1221 | `0x774a60` | **CBRANCH** | `` | `(ram, 0x774a70, 1), (unique, 0x10000d5e, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x774a60` | **BOOL_NEGATE** | `(unique, 0x10000d5e, 1)` | `(unique, 0x10000d5c, 1)` | Boolean NOT (logical negation) |
| 1223 | `0x774a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1224 | `0x774a68` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 1225 | `0x774a6c` | **CBRANCH** | `` | `(ram, 0x774a78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x774a74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xa, 1)` | Store value to memory address |
| 1227 | `0x774a74` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x774a74` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x774a74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x774a74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x774a74` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x774a74` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x774a74` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x774a74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x774a74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x774a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x774a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x774a74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x774a74` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x774a74` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x774a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10006023, 8), (const, 0x0, 8)` | Store value to memory address |
| 1242 | `0x774a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1243 | `0x774a78` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x774a78` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x774a78` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x774a78` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x774a78` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x774a78` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x774a78` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x774a78` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x774a78` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x774a78` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x774a78` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x774a78` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x774a78` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x774a78` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x774a78` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x774a78` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x774a78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x774a78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x774a78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x774a78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x774a78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x774a78` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x774a78` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x774a78` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x774a78` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x774a78` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x774a78` | **PTRSUB** | `(unique, 0x10001bc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x774a78` | **PTRSUB** | `(unique, 0x10001bd3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x774a78` | **PTRSUB** | `(unique, 0x10001be3, 8)` | `(unique, 0x10001bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x774a78` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x10001be3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x774a78` | **PTRSUB** | `(unique, 0x10001c23, 8)` | `(unique, 0x10001c03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x774a78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b14, 8)` | `(unique, 0x10001bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b1c, 8)` | `(unique, 0x10005b14, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b24, 8)` | `(unique, 0x10005b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b2c, 8)` | `(unique, 0x10005b24, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b34, 8)` | `(unique, 0x10001bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b3c, 8)` | `(unique, 0x10005b34, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b44, 8)` | `(unique, 0x10005b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x774a78` | **PTRSUB** | `(unique, 0x10005b4c, 8)` | `(unique, 0x10005b44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x774a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b4c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1300 | `0x774a78` | **CAST** | `(unique, 0x10006023, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1301 | `0x774a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b5c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1302 | `0x774a7c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x774a7c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x774a7c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x774a7c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x774a7c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x774a7c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x774a7c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x774a7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x774a7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x774a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x774a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x774a7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x774a7c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x774a7c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x774a7c` | **PTRSUB** | `(unique, 0x10005b54, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x774a7c` | **PTRSUB** | `(unique, 0x10005b5c, 8)` | `(unique, 0x10005b54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x774a7c` | **PTRSUB** | `(unique, 0x10005b64, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x774a7c` | **PTRSUB** | `(unique, 0x10005b6c, 8)` | `(unique, 0x10005b64, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x774a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b6c, 8), (const, 0x0, 4)` | Store value to memory address |
| 1321 | `0x774a80` | **COPY** | `(unique, 0x10000ea0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1322 | `0x774a84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1323 | `0x774a84` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x774a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x774a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x774a84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x774a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x774a84` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x774a84` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x774a84` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x774a84` | **MULTIEQUAL** | `(unique, 0x10000e9e, 1)` | `(unique, 0x10000ea1, 1), (unique, 0x10000ea0, 1), (unique, 0x10000e9f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x774a84` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x774a84` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x774a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c5b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x774a84` | **PTRSUB** | `(unique, 0x10001c83, 8)` | `(unique, 0x10001c6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x774a84` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10001c83, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x774a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1349 | `0x774a88` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x774a88` | **INT_ADD** | `(unique, 0x10006033, 8)` | `(unique, 0x1000602b, 8), (const, 0x3, 8)` | Integer addition |
| 1351 | `0x774a88` | **CAST** | `(unique, 0x1000602b, 8)` | `(unique, 0x10001c9b, 8)` | Type cast without changing bit representation |
| 1352 | `0x774a88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10006033, 8)` | Type cast without changing bit representation |
| 1353 | `0x774a8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c0a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1354 | `0x774a8c` | **CBRANCH** | `` | `(ram, 0x774a9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x774a8c` | **INT_RIGHT** | `(unique, 0x10000c09, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1356 | `0x774a8c` | **INT_AND** | `(unique, 0x10000c0a, 1)` | `(unique, 0x10000c09, 1), (const, 0x1, 1)` | Bitwise AND |
| 1357 | `0x774a90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1358 | `0x774a90` | **PTRSUB** | `(unique, 0x10001cab, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x774a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cab, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x774a98` | **CBRANCH** | `` | `(ram, 0x774b3c, 1), (unique, 0x10000d1b, 1)` | Conditional branch based on boolean condition |
| 1361 | `0x774a98` | **FLOAT_LESS** | `(unique, 0x10000d1b, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1362 | `0x774a9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1363 | `0x774a9c` | **PTRSUB** | `(unique, 0x10001cc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x774a9c` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x10001cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x774a9c` | **PTRSUB** | `(unique, 0x10001ce3, 8)` | `(unique, 0x10001cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x774a9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ce3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x774aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 1368 | `0x774aa4` | **CBRANCH** | `` | `(ram, 0x774ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x774aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| 1370 | `0x774aac` | **CBRANCH** | `` | `(ram, 0x774ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x774ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1372 | `0x774ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x774ab4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1374 | `0x774ab4` | **CBRANCH** | `` | `(ram, 0x774ac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x774ab8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1376 | `0x774ab8` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x774ab8` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(unique, 0x10001d03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x774ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d13, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x774ac0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1380 | `0x774ac0` | **CBRANCH** | `` | `(ram, 0x774b3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x774ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1382 | `0x774acc` | **CBRANCH** | `` | `(ram, 0x774ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x774ad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1384 | `0x774ad4` | **CBRANCH** | `` | `(ram, 0x774b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x774ad8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1386 | `0x774ad8` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x1000603b, 4)` | Zero-extend integer to a larger bit-width |
| 1387 | `0x774ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x774ad8` | **CAST** | `(unique, 0x1000603b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1389 | `0x774ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1390 | `0x774ae4` | **CBRANCH** | `` | `(ram, 0x774af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x774ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d43, 8)` | Load value from memory address |
| 1392 | `0x774ae8` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x774ae8` | **PTRSUB** | `(unique, 0x10001d43, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x774ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d33, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x774aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 1396 | `0x774af0` | **CBRANCH** | `` | `(ram, 0x774b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x774af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x774af4` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x1000603f, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x774af4` | **PTRSUB** | `(unique, 0x10001d53, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x774af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d53, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x774af4` | **CAST** | `(unique, 0x1000603f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1402 | `0x774af8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1403 | `0x774afc` | **CBRANCH** | `` | `(ram, 0x774b0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x774b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001d7b, 8)` | Load value from memory address |
| 1405 | `0x774b00` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x774b00` | **PTRSUB** | `(unique, 0x10001d7b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x774b00` | **PTRADD** | `(unique, 0x10001d83, 8)` | `(unique, 0x10001d6b, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x774b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d83, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x774b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 1410 | `0x774b08` | **CBRANCH** | `` | `(ram, 0x774b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x774b0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1412 | `0x774b0c` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10006043, 4)` | Zero-extend integer to a larger bit-width |
| 1413 | `0x774b0c` | **PTRSUB** | `(unique, 0x10001d93, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x774b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d93, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x774b0c` | **CAST** | `(unique, 0x10006043, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1416 | `0x774b10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1417 | `0x774b14` | **CBRANCH** | `` | `(ram, 0x774b24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1418 | `0x774b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001dbb, 8)` | Load value from memory address |
| 1419 | `0x774b18` | **PTRSUB** | `(unique, 0x10001dab, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x774b18` | **PTRSUB** | `(unique, 0x10001dbb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x774b18` | **PTRADD** | `(unique, 0x10001dc3, 8)` | `(unique, 0x10001dab, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1422 | `0x774b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dc3, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x774b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 1424 | `0x774b20` | **CBRANCH** | `` | `(ram, 0x774b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x774b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1426 | `0x774b24` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10006047, 4)` | Zero-extend integer to a larger bit-width |
| 1427 | `0x774b24` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x774b24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001dd3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x774b24` | **CAST** | `(unique, 0x10006047, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1430 | `0x774b28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1431 | `0x774b2c` | **CBRANCH** | `` | `(ram, 0x774b44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1432 | `0x774b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001dfb, 8)` | Load value from memory address |
| 1433 | `0x774b30` | **PTRSUB** | `(unique, 0x10001deb, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x774b30` | **PTRSUB** | `(unique, 0x10001dfb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x774b30` | **PTRADD** | `(unique, 0x10001e03, 8)` | `(unique, 0x10001deb, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1436 | `0x774b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e03, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x774b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 1438 | `0x774b38` | **CBRANCH** | `` | `(ram, 0x774b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x774b3c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x774b3c` | **COPY** | `(unique, 0x10000e9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1441 | `0x774b40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1442 | `0x774b40` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x774b40` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x774b40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x774b40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x774b40` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x774b40` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x774b40` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x774b40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x774b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x774b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x774b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x774b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x774b40` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x774b40` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x774b50` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x774b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x774b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x774b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x774b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x774b50` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x774b50` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x774b50` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x774b50` | **MULTIEQUAL** | `(unique, 0x10000e9a, 1)` | `(unique, 0x10000e9b, 1), (unique, 0x10000e9e, 1), (unique, 0x10000e9e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x774b50` | **COPY** | `(unique, 0x10005e04, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 1477 | `0x774b58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1478 | `0x774b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x774b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1480 | `0x774b60` | **CBRANCH** | `` | `(ram, 0x774b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x774b64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1482 | `0x774b64` | **PTRSUB** | `(unique, 0x10001e1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x774b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e1b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x774b68` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x1000604b, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1485 | `0x774b68` | **CAST** | `(unique, 0x1000604b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1486 | `0x774b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10006053, 8)` | Store value to memory address |
| 1487 | `0x774b6c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x774b6c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x774b6c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x774b6c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x774b6c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x774b6c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x774b6c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x774b6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x774b6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x774b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x774b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x774b6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x774b6c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x774b6c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x774b6c` | **PTRSUB** | `(unique, 0x10001e33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x774b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e33, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x774b6c` | **CAST** | `(unique, 0x10006053, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1504 | `0x774b70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10005e04, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1505 | `0x774b70` | **CBRANCH** | `` | `(ram, 0x774b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1506 | `0x774b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000605b, 8)` | Load value from memory address |
| 1507 | `0x774b74` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x774b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e4b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x774b74` | **CAST** | `(unique, 0x1000605b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1510 | `0x774b78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1511 | `0x774b78` | **CBRANCH** | `` | `(ram, 0x774c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1512 | `0x774b78` | **INT_RIGHT** | `(unique, 0x10000c0f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1513 | `0x774b78` | **INT_AND** | `(unique, 0x10000c10, 1)` | `(unique, 0x10000c0f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1514 | `0x774b7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1515 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x774b7c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x774b7c` | **PTRSUB** | `(unique, 0x10001e63, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x774b7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e63, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x774b80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1532 | `0x774b80` | **CBRANCH** | `` | `(ram, 0x774b9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x774b84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1534 | `0x774b84` | **PTRSUB** | `(unique, 0x10001e7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x774b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e7b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x774b88` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10006063, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1537 | `0x774b88` | **CAST** | `(unique, 0x10006063, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1538 | `0x774b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000606b, 8)` | Store value to memory address |
| 1539 | `0x774b8c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x774b8c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x774b8c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x774b8c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x774b8c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x774b8c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x774b8c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x774b8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x774b8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x774b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x774b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x774b8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x774b8c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x774b8c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x774b8c` | **PTRSUB** | `(unique, 0x10001e93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x774b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e93, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x774b8c` | **CAST** | `(unique, 0x1000606b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1556 | `0x774b90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10005e04, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1557 | `0x774b90` | **CBRANCH** | `` | `(ram, 0x774b9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x774b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10006073, 8)` | Load value from memory address |
| 1559 | `0x774b94` | **PTRSUB** | `(unique, 0x10001eab, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x774b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001eab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x774b94` | **CAST** | `(unique, 0x10006073, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1562 | `0x774b98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c12, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1563 | `0x774b98` | **CBRANCH** | `` | `(ram, 0x774c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x774b98` | **INT_RIGHT** | `(unique, 0x10000c11, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1565 | `0x774b98` | **INT_AND** | `(unique, 0x10000c12, 1)` | `(unique, 0x10000c11, 1), (const, 0x1, 1)` | Bitwise AND |
| 1566 | `0x774b9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1567 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x774b9c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x774b9c` | **PTRSUB** | `(unique, 0x10001ec3, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x774b9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ec3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x774ba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1584 | `0x774ba0` | **CBRANCH** | `` | `(ram, 0x774bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x774ba4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1586 | `0x774ba4` | **PTRSUB** | `(unique, 0x10001edb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x774ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001edb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x774ba8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x1000607b, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1589 | `0x774ba8` | **CAST** | `(unique, 0x1000607b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1590 | `0x774bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10006083, 8)` | Store value to memory address |
| 1591 | `0x774bac` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x774bac` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x774bac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x774bac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x774bac` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x774bac` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x774bac` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x774bac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x774bac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x774bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x774bac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x774bac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x774bac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x774bac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x774bac` | **PTRSUB** | `(unique, 0x10001ef3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x774bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ef3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x774bac` | **CAST** | `(unique, 0x10006083, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1608 | `0x774bb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10005e04, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1609 | `0x774bb0` | **CBRANCH** | `` | `(ram, 0x774bbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x774bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000608b, 8)` | Load value from memory address |
| 1611 | `0x774bb4` | **PTRSUB** | `(unique, 0x10001f0b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x774bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f0b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x774bb4` | **CAST** | `(unique, 0x1000608b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1614 | `0x774bb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1615 | `0x774bb8` | **CBRANCH** | `` | `(ram, 0x774c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1616 | `0x774bb8` | **INT_RIGHT** | `(unique, 0x10000c13, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1617 | `0x774bb8` | **INT_AND** | `(unique, 0x10000c14, 1)` | `(unique, 0x10000c13, 1), (const, 0x1, 1)` | Bitwise AND |
| 1618 | `0x774bbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x774bbc` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x774bbc` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x774bbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f23, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x774bc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1636 | `0x774bc0` | **PTRSUB** | `(unique, 0x10001f3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x774bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f3b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x774bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1639 | `0x774bc4` | **CBRANCH** | `` | `(ram, 0x774bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x774bc8` | **INT_OR** | `(unique, 0x1000609b, 8)` | `(unique, 0x10006093, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1641 | `0x774bc8` | **CAST** | `(unique, 0x10006093, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1642 | `0x774bc8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000609b, 8)` | Type cast without changing bit representation |
| 1643 | `0x774bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1644 | `0x774bcc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x774bcc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x774bcc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x774bcc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x774bcc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x774bcc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x774bcc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x774bcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x774bcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x774bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x774bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x774bcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x774bcc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x774bcc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x774bcc` | **PTRSUB** | `(unique, 0x10001f53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x774bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f53, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x774bd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10005e04, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1661 | `0x774bd0` | **CBRANCH** | `` | `(ram, 0x774bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x774bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100060a3, 8)` | Load value from memory address |
| 1663 | `0x774bd4` | **PTRSUB** | `(unique, 0x10001f6b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x774bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f6b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x774bd4` | **CAST** | `(unique, 0x100060a3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1666 | `0x774bd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c16, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1667 | `0x774bd8` | **CBRANCH** | `` | `(ram, 0x774c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x774bd8` | **INT_RIGHT** | `(unique, 0x10000c15, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1669 | `0x774bd8` | **INT_AND** | `(unique, 0x10000c16, 1)` | `(unique, 0x10000c15, 1), (const, 0x1, 1)` | Bitwise AND |
| 1670 | `0x774bdc` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x100060bb, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 1671 | `0x774bdc` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1672 | `0x774bdc` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1673 | `0x774bdc` | **CBRANCH** | `` | `(ram, 0x774be8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x774bdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x774bdc` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x774bdc` | **CAST** | `(unique, 0x100060bb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1690 | `0x774be0` | **COPY** | `(unique, 0x10000e99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1691 | `0x774be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1692 | `0x774be4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x774be4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x774be4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x774be4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x774be4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x774be4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x774be4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x774be4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x774be4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x774be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x774be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x774be4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x774be4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x774be4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x774be4` | **PTRSUB** | `(unique, 0x10001f83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x774be4` | **PTRSUB** | `(unique, 0x10001f93, 8)` | `(unique, 0x10001f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x774be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f93, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x774be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005941, 8)` | Load value from memory address |
| 1710 | `0x774be8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x774be8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x774be8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x774be8` | **MULTIEQUAL** | `(unique, 0x10000e98, 1)` | `(unique, 0x10000e9a, 1), (unique, 0x10000e99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x774be8` | **PTRSUB** | `(unique, 0x10001fab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x774be8` | **PTRSUB** | `(unique, 0x10005373, 8)` | `(unique, 0x10001fab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x774be8` | **PTRSUB** | `(unique, 0x100057b7, 8)` | `(unique, 0x10005373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x774be8` | **PTRSUB** | `(unique, 0x100058ae, 8)` | `(unique, 0x100057b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x774be8` | **PTRSUB** | `(unique, 0x10005941, 8)` | `(unique, 0x100058ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x774bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1731 | `0x774bf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x774c0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 1733 | `0x774c0c` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x774c0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x774c0c` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x774c0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x774c0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x774c0c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x774c0c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x774c0c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x774c0c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x774c0c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x774c0c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x774c0c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x774c0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x774c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x774c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x774c0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x774c0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x774c0c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x774c0c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x774c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1753 | `0x774c10` | **PTRSUB** | `(unique, 0x10001fb3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x774c10` | **PTRSUB** | `(unique, 0x10001fc3, 8)` | `(unique, 0x10001fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x774c10` | **PTRSUB** | `(unique, 0x10001fd3, 8)` | `(unique, 0x10001fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x774c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001fd3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x774c14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1758 | `0x774c14` | **PTRSUB** | `(unique, 0x10001feb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x774c14` | **PTRSUB** | `(unique, 0x10001ffb, 8)` | `(unique, 0x10001feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x774c14` | **PTRSUB** | `(unique, 0x1000200b, 8)` | `(unique, 0x10001ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x774c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000200b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x774c1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100060c3, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1763 | `0x774c1c` | **CBRANCH** | `` | `(ram, 0x774c54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x774c1c` | **CAST** | `(unique, 0x100060c3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1765 | `0x774c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x259, 2)` | Integer equality comparison (==) |
| 1766 | `0x774c24` | **CBRANCH** | `` | `(ram, 0x774c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x774c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x197, 2)` | Integer equality comparison (==) |
| 1768 | `0x774c2c` | **CBRANCH** | `` | `(ram, 0x774c54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x774c38` | **CALL** | `` | `(ram, 0x31f330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1770 | `0x774c38` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x774c38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x774c38` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x774c38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x774c38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x774c38` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x774c38` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x774c38` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x774c38` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x774c38` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x774c38` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x774c38` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x774c38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x774c38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x774c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x774c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x774c38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x774c38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x774c38` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x774c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1790 | `0x774c3c` | **PTRSUB** | `(unique, 0x10002023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x774c3c` | **PTRSUB** | `(unique, 0x10002033, 8)` | `(unique, 0x10002023, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x774c3c` | **INT_ADD** | `(unique, 0x100060cc, 8)` | `(unique, 0x100060c4, 8), (const, 0x2, 8)` | Integer addition |
| 1793 | `0x774c3c` | **CAST** | `(unique, 0x100060c4, 8)` | `(unique, 0x10002033, 8)` | Type cast without changing bit representation |
| 1794 | `0x774c3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100060cc, 8)` | Type cast without changing bit representation |
| 1795 | `0x774c4c` | **CALL** | `` | `(ram, 0x777034, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1796 | `0x774c4c` | **INDIRECT** | `(register, 0x5020, 16)` | `(unique, 0x100059fa, 16), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x774c4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10005a0a, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x774c4c` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x10005a0b, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x774c4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10005a0c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x774c4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005a10, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x774c4c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(unique, 0x10005a14, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x774c4c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(unique, 0x10005a18, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x774c4c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(unique, 0x10005a1c, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x774c4c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(unique, 0x10005a1d, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x774c4c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(unique, 0x10005a1e, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x774c4c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(unique, 0x10005a1f, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x774c4c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(unique, 0x10005a20, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x774c4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10005a28, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x774c4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10005a30, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x774c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10005a31, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x774c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005a35, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x774c4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005a39, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x774c4c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10005a3d, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x774c4c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(unique, 0x10005a3e, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x774c50` | **BRANCH** | `` | `(ram, 0x774d1c, 1)` | Unconditional jump to target address |
| 1816 | `0x774c58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Signed integer less-than (<) |
| 1817 | `0x774c58` | **CBRANCH** | `` | `(ram, 0x774ca0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x774c58` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1819 | `0x774c78` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 1820 | `0x774c80` | **CALL** | `` | `(ram, 0x776d28, 8), (register, 0x4000, 8)` | Direct function call |
| 1821 | `0x774c80` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x774c80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x774c80` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x774c80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x774c80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x774c80` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x774c80` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x774c80` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x774c80` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x774c80` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x774c80` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x774c80` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x774c80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x774c80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x774c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x774c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x774c80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x774c80` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x774c80` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x774c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1841 | `0x774c84` | **PTRSUB** | `(unique, 0x10002043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x774c84` | **PTRSUB** | `(unique, 0x10002053, 8)` | `(unique, 0x10002043, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x774c84` | **INT_ADD** | `(unique, 0x10006122, 8)` | `(unique, 0x1000611a, 8), (const, 0x2, 8)` | Integer addition |
| 1844 | `0x774c84` | **CAST** | `(unique, 0x1000611a, 8)` | `(unique, 0x10002053, 8)` | Type cast without changing bit representation |
| 1845 | `0x774c84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10006122, 8)` | Type cast without changing bit representation |
| 1846 | `0x774c88` | **INT_EQUAL** | `(unique, 0x100059f9, 1)` | `(unique, 0x10005a43, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1847 | `0x774c88` | **CBRANCH** | `` | `(ram, 0x774cfc, 1), (unique, 0x100059f9, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x774c88` | **INT_RIGHT** | `(unique, 0x10005a44, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1849 | `0x774c88` | **INT_AND** | `(unique, 0x10005a43, 1)` | `(unique, 0x10005a44, 1), (const, 0x1, 1)` | Bitwise AND |
| 1850 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x100059fa, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a0a, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a0b, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a0c, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a10, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a14, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a18, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a1c, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a1d, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a1e, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a1f, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a20, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a28, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a30, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a31, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a35, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a39, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a3d, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a3e, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x10005a42, 1)` | `(unique, 0x10000e98, 1), (unique, 0x10000e98, 1), (unique, 0x10000e98...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x774c88` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x774c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1872 | `0x774c90` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x774c90` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x774c90` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x774c90` | **PTRSUB** | `(unique, 0x10002063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x774c90` | **PTRSUB** | `(unique, 0x10002073, 8)` | `(unique, 0x10002063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x774c90` | **PTRSUB** | `(unique, 0x10002083, 8)` | `(unique, 0x10002073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x774c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002083, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x774c94` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100060ab, 8), (const, 0x40, 8)` | Bitwise OR |
| 1891 | `0x774c94` | **CAST** | `(unique, 0x100060ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1892 | `0x774c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100060b3, 8)` | Store value to memory address |
| 1893 | `0x774c98` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x774c98` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x774c98` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x774c98` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x774c98` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x774c98` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x774c98` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x774c98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x774c98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x774c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x774c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x774c98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x774c98` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x774c98` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1e00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x774c98` | **PTRSUB** | `(unique, 0x1000209b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x774c98` | **PTRSUB** | `(unique, 0x100020ab, 8)` | `(unique, 0x1000209b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x774c98` | **PTRSUB** | `(unique, 0x100020bb, 8)` | `(unique, 0x100020ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x774c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x774c98` | **CAST** | `(unique, 0x100060b3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1912 | `0x774ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer inequality comparison (!=) |
| 1913 | `0x774ca4` | **CBRANCH** | `` | `(ram, 0x774ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1914 | `0x774ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 1915 | `0x774cac` | **CBRANCH** | `` | `(ram, 0x774cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x774cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1bb, 4)` | Integer inequality comparison (!=) |
| 1917 | `0x774cb4` | **CBRANCH** | `` | `(ram, 0x774ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1918 | `0x774cc0` | **CALL** | `` | `(ram, 0x776588, 8), (register, 0x4000, 8)` | Direct function call |
| 1919 | `0x774cc0` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x774cc0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x774cc0` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x774cc0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x774cc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x774cc0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x774cc0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x774cc0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x774cc0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x774cc0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x774cc0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x774cc0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x774cc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x774cc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x774cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x774cc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x774cc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x774cc0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x774cc0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1df2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x774cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1939 | `0x774cc4` | **PTRSUB** | `(unique, 0x100020d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x774cc4` | **PTRSUB** | `(unique, 0x100020e3, 8)` | `(unique, 0x100020d3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x774cc4` | **INT_ADD** | `(unique, 0x100060dc, 8)` | `(unique, 0x100060d4, 8), (const, 0x2, 8)` | Integer addition |
| 1942 | `0x774cc4` | **CAST** | `(unique, 0x100060d4, 8)` | `(unique, 0x100020e3, 8)` | Type cast without changing bit representation |
| 1943 | `0x774cc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100060dc, 8)` | Type cast without changing bit representation |
| 1944 | `0x774cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1e6, 4)` | Integer inequality comparison (!=) |
| 1945 | `0x774cd4` | **CBRANCH** | `` | `(ram, 0x774ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x774cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x250, 4)` | Integer inequality comparison (!=) |
| 1947 | `0x774cdc` | **CBRANCH** | `` | `(ram, 0x775314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x774ce8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x76ff88, 8), (register, 0x4000, 8), (const, 0xbf800000, 4)` | Direct function call |
| 1949 | `0x774ce8` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x774ce8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x774ce8` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x774ce8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x774ce8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x774ce8` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x774ce8` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x774ce8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x774ce8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x774ce8` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x774ce8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x774ce8` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x774ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x774ce8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x774ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x774ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x774ce8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x774ce8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x774ce8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x774cec` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1969 | `0x774cf0` | **INT_AND** | `(unique, 0x10000e97, 1)` | `(unique, 0x10000e98, 1), (unique, 0x3f800, 1)` | Bitwise AND |
| 1970 | `0x774cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1971 | `0x774cf4` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x774cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x774cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x774cf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x774cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x774cf4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x774cf4` | **MULTIEQUAL** | `(unique, 0x10000e96, 1)` | `(unique, 0x10000e97, 1), (unique, 0x10000e98, 1), (unique, 0x10000e98...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x774cf4` | **PTRSUB** | `(unique, 0x100020f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x774cf4` | **PTRSUB** | `(unique, 0x10002103, 8)` | `(unique, 0x100020f3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x774cf4` | **INT_ADD** | `(unique, 0x10006132, 8)` | `(unique, 0x1000612a, 8), (const, 0x2, 8)` | Integer addition |
| 1994 | `0x774cf4` | **CAST** | `(unique, 0x1000612a, 8)` | `(unique, 0x10002103, 8)` | Type cast without changing bit representation |
| 1995 | `0x774cf4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10006132, 8)` | Type cast without changing bit representation |
| 1996 | `0x774cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1997 | `0x774cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x774d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1999 | `0x774d00` | **CBRANCH** | `` | `(ram, 0x774d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2000 | `0x774d04` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 2001 | `0x774d04` | **INDIRECT** | `(register, 0x5020, 16)` | `(unique, 0x100059fa, 16), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x774d04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10005a0a, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x774d04` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x10005a0b, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x774d04` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10005a0c, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x774d04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005a10, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x774d04` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(unique, 0x10005a14, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x774d04` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(unique, 0x10005a18, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x774d04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(unique, 0x10005a1c, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x774d04` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(unique, 0x10005a1d, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x774d04` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(unique, 0x10005a1e, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x774d04` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(unique, 0x10005a1f, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x774d04` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(unique, 0x10005a20, 8), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x774d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10005a28, 8), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x774d04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10005a30, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x774d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10005a31, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x774d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005a35, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x774d04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005a39, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x774d04` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10005a3d, 1), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x774d04` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(unique, 0x10005a3e, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x774d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2021 | `0x774d08` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x774d08` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x774d08` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x774d08` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x774d08` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x774d08` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x774d08` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x774d08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x774d08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x774d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x774d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x774d08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x774d08` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x774d08` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x774d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x774d0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2037 | `0x774d0c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(unique, 0x100059fa, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x774d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10005a0a, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x774d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x10005a0b, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x774d0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10005a0c, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x774d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10005a10, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(unique, 0x10005a14, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(unique, 0x10005a18, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(unique, 0x10005a1c, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(unique, 0x10005a1d, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(unique, 0x10005a1e, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(unique, 0x10005a1f, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(unique, 0x10005a20, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10005a28, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10005a30, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10005a31, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005a35, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005a39, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10005a3d, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x774d0c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(unique, 0x10005a3e, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x774d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x774d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2058 | `0x774d10` | **CBRANCH** | `` | `(ram, 0x774d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x774d14` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 2060 | `0x774d14` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x774d14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x774d14` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x774d14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x774d14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x774d14` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x774d14` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x774d14` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x774d14` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x774d14` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x774d14` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x774d14` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x774d14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x774d14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x774d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x774d14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x774d14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x774d14` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x774d14` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x774d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2080 | `0x774d18` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x774d18` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x774d18` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x774d18` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x774d18` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x774d18` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x774d18` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x774d18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x774d18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x774d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x774d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x774d18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x774d18` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x774d18` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x774d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x774d1c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x774d1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x774d1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x774d1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x774d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x774d1c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x774d24` | **CALL** | `(unique, 0x1000613a, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2115 | `0x774d24` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x774d24` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x774d24` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x774d24` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x774d24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x774d24` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x774d24` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x774d24` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x774d24` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x774d24` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x774d24` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x774d24` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x774d24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x774d24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x774d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x774d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x774d24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x774d24` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x774d24` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x774d24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000613a, 8)` | Type cast without changing bit representation |
| 2135 | `0x774d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2136 | `0x774d2c` | **CBRANCH** | `` | `(ram, 0x774dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2137 | `0x774d30` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16...` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x774d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x774d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x774d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x774d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x774d30` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x774d30` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x774d30` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x774d38` | **CBRANCH** | `` | `(ram, 0x774d5c, 1), (unique, 0x1000614a, 1)` | Conditional branch based on boolean condition |
| 2157 | `0x774d38` | **CAST** | `(unique, 0x1000614a, 1)` | `(unique, 0x10005a42, 1)` | Type cast without changing bit representation |
| 2158 | `0x774d40` | **CALL** | `` | `(ram, 0x327480, 8), (unique, 0x100063b3, 8)` | Direct function call |
| 2159 | `0x774d40` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x774d40` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x774d40` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x774d40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x774d40` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x774d40` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x774d40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x774d40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x774d40` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x774d40` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x774d40` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x774d40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x774d40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x774d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x774d40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x774d40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x774d40` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x774d40` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x774d40` | **CAST** | `(unique, 0x100063b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2178 | `0x774d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2179 | `0x774d44` | **PTRSUB** | `(unique, 0x10002133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x774d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002133, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x774d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2182 | `0x774d4c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x774d4c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x774d4c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x774d4c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x774d4c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x774d4c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x774d4c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x774d4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x774d4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x774d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x774d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x774d4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x774d4c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x774d4c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x774d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x774d50` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100063bb, 8), (const, 0xffffffffdeffffff, 8)` | Bitwise AND |
| 2198 | `0x774d50` | **CAST** | `(unique, 0x100063bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2199 | `0x774d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100063c3, 8)` | Store value to memory address |
| 2200 | `0x774d54` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x774d54` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x774d54` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x774d54` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x774d54` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x774d54` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x774d54` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x774d54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x774d54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x774d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x774d54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x774d54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x774d54` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x774d54` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x774d54` | **PTRSUB** | `(unique, 0x10002153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x774d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002153, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x774d54` | **CAST** | `(unique, 0x100063c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2217 | `0x774d58` | **BRANCH** | `` | `(ram, 0x77599c, 1)` | Unconditional jump to target address |
| 2218 | `0x774d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2219 | `0x774d60` | **PTRSUB** | `(unique, 0x1000216b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x774d60` | **PTRSUB** | `(unique, 0x1000217b, 8)` | `(unique, 0x1000216b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x774d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000217b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x774d64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c1f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2223 | `0x774d64` | **CBRANCH** | `` | `(ram, 0x774d7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x774d64` | **INT_AND** | `(unique, 0x10000c1f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2225 | `0x774d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005949, 8)` | Load value from memory address |
| 2226 | `0x774d68` | **PTRSUB** | `(unique, 0x10002193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x774d68` | **PTRSUB** | `(unique, 0x1000537b, 8)` | `(unique, 0x10002193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x774d68` | **PTRSUB** | `(unique, 0x100057bf, 8)` | `(unique, 0x1000537b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x774d68` | **PTRSUB** | `(unique, 0x100058b6, 8)` | `(unique, 0x100057bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x774d68` | **PTRSUB** | `(unique, 0x10005949, 8)` | `(unique, 0x100058b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x774d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2232 | `0x774d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2233 | `0x774d78` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 2234 | `0x774d78` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x774d78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x774d78` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x774d78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x774d78` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x774d78` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x774d78` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x774d78` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x774d78` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x774d78` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x774d78` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x774d78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x774d78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x774d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x774d78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x774d78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x774d78` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x774d78` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x774d7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2253 | `0x774d7c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x774d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x774d7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x774d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x774d7c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x774d7c` | **PTRSUB** | `(unique, 0x1000219b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x774d7c` | **PTRSUB** | `(unique, 0x100021ab, 8)` | `(unique, 0x1000219b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x774d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021ab, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x774d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2275 | `0x774d80` | **PTRSUB** | `(unique, 0x100021c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x774d80` | **PTRSUB** | `(unique, 0x100021d3, 8)` | `(unique, 0x100021c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x774d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021d3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x774d84` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2279 | `0x774d84` | **PTRSUB** | `(unique, 0x100021eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x774d84` | **PTRSUB** | `(unique, 0x100021fb, 8)` | `(unique, 0x100021eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x774d84` | **PTRSUB** | `(unique, 0x1000220b, 8)` | `(unique, 0x100021fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x774d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000220b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x774d8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2284 | `0x774d8c` | **CBRANCH** | `` | `(ram, 0x774dfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2285 | `0x774d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2286 | `0x774d94` | **PTRSUB** | `(unique, 0x10002223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x774d94` | **PTRSUB** | `(unique, 0x10002233, 8)` | `(unique, 0x10002223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x774d94` | **PTRSUB** | `(unique, 0x10002243, 8)` | `(unique, 0x10002233, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x774d94` | **PTRSUB** | `(unique, 0x10002253, 8)` | `(unique, 0x10002243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x774d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x774d98` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x3dcccccd, 4)` | Zero-extend integer to a larger bit-width |
| 2292 | `0x774da0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 2293 | `0x774da0` | **CBRANCH** | `` | `(ram, 0x774dfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2294 | `0x774da4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2295 | `0x774da8` | **BRANCH** | `` | `(ram, 0x774e00, 1)` | Unconditional jump to target address |
| 2296 | `0x774dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2297 | `0x774dac` | **PTRSUB** | `(unique, 0x1000226b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x774dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000226b, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x774db0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 2300 | `0x774db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2301 | `0x774db8` | **CBRANCH** | `` | `(ram, 0x774ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2302 | `0x774dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2303 | `0x774dc0` | **CBRANCH** | `` | `(ram, 0x774d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2304 | `0x774dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2305 | `0x774dc8` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x774dc8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x774dc8` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x774dc8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x774dc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x774dc8` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x774dc8` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x774dc8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x774dc8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x774dc8` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x774dc8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x774dc8` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x774dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x774dc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x774dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x774dc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x774dc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x774dc8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x774dc8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x774dcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eed0, 8), (register, 0x4000, 8)` | Direct function call |
| 2325 | `0x774dcc` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x774dcc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x774dcc` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x774dcc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x774dcc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x774dcc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x774dcc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x774dcc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x774dcc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x774dcc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x774dcc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x774dcc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x774dcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x774dcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x774dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x774dcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x774dcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x774dcc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x774dcc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x774dd0` | **CBRANCH** | `` | `(ram, 0x774d30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2345 | `0x774dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2346 | `0x774dd4` | **PTRSUB** | `(unique, 0x10002283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x774dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002283, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x774de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1b58, 2)` | Store value to memory address |
| 2349 | `0x774de0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x774de0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x774de0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x774de0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x774de0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x774de0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x774de0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x774de0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x774de0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x774de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x774de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x774de0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x774de0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x774de0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x774de0` | **PTRSUB** | `(unique, 0x1000229b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x774de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000229b, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x774de4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2366 | `0x774de8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 2367 | `0x774dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2368 | `0x774dec` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x774dec` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x774dec` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x774dec` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x774dec` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x774dec` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x774dec` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x774dec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x774dec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x774dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x774dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x774dec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x774dec` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x774dec` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1ca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x774dec` | **PTRSUB** | `(unique, 0x100022b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x774dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100022b3, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x774df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2385 | `0x774df0` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x774df0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x774df0` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x774df0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x774df0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x774df0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x774df0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x774df0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x774df0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x774df0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x774df0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x774df0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x774df0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x774df0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x774df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x774df0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x774df0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x774df0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x774df0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1ca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x774df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10006142, 8)` | Store value to memory address |
| 2405 | `0x774df4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x774df4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x774df4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x774df4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x774df4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x774df4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x774df4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x774df4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x774df4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x774df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x774df4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x774df4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x774df4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x774df4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x774df4` | **PTRSUB** | `(unique, 0x100022cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2420 | `0x774df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022cb, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x774df4` | **CAST** | `(unique, 0x10006142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2422 | `0x774df8` | **BRANCH** | `` | `(ram, 0x774ec8, 1)` | Unconditional jump to target address |
| 2423 | `0x774dfc` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x774dfc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2425 | `0x774e00` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x774e00` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x774e04` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x1000614b, 8)` | Direct function call |
| 2428 | `0x774e04` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x774e04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x774e04` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x774e04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x774e04` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x774e04` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x774e04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x774e04` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x774e04` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x774e04` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x774e04` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x774e04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x774e04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x774e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x774e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x774e04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x774e04` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x774e04` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x119e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x774e04` | **CAST** | `(unique, 0x1000614b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2447 | `0x774e08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2448 | `0x774e08` | **PTRSUB** | `(unique, 0x100022e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x774e08` | **PTRSUB** | `(unique, 0x100022f3, 8)` | `(unique, 0x100022e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x774e08` | **PTRSUB** | `(unique, 0x10002303, 8)` | `(unique, 0x100022f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x774e08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002303, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x774e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 2453 | `0x774e10` | **CBRANCH** | `` | `(ram, 0x774e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x774e20` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10006153, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 2455 | `0x774e20` | **INT_AND** | `(unique, 0x10000cfa, 1)` | `(unique, 0x10000c22, 1), (const, 0x1, 1)` | Bitwise AND |
| 2456 | `0x774e20` | **CAST** | `(unique, 0x10006153, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2457 | `0x774e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2458 | `0x774e28` | **PTRADD** | `(unique, 0x1000231b, 8)` | `(ram, 0xc67540, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2459 | `0x774e28` | **PTRSUB** | `(unique, 0x10002323, 8)` | `(unique, 0x1000231b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x774e28` | **INT_ADD** | `(unique, 0x10006163, 8)` | `(unique, 0x1000615b, 8), (const, 0x2, 8)` | Integer addition |
| 2461 | `0x774e28` | **CAST** | `(unique, 0x1000615b, 8)` | `(unique, 0x10002323, 8)` | Type cast without changing bit representation |
| 2462 | `0x774e28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10006163, 8)` | Type cast without changing bit representation |
| 2463 | `0x774e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf20, 8), (unique, 0x10000ef3, 8), (unique, 0x4a100, 1)` | Direct function call |
| 2464 | `0x774e30` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x774e30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x774e30` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x774e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x774e30` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x774e30` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x774e30` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x774e30` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x774e30` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x774e30` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x774e30` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x774e30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x774e30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x774e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x774e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x774e30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x774e30` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x774e30` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x774e30` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x774e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x774e48` | **CALL** | `` | `(ram, 0x3235e0, 8), (unique, 0x1000616b, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2485 | `0x774e48` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x774e48` | **SUBPIECE** | `(unique, 0x10000c22, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2487 | `0x774e48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x774e48` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x774e48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x774e48` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x774e48` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x774e48` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x774e48` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x774e48` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x774e48` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x774e48` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x774e48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x774e48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x774e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x774e48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x774e48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x774e48` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x774e48` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x774e48` | **PTRSUB** | `(unique, 0x1000616b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2505 | `0x774e48` | **CAST** | `(unique, 0x10006173, 1)` | `(unique, 0x10000cfa, 1)` | Type cast without changing bit representation |
| 2506 | `0x774e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2507 | `0x774e4c` | **PTRSUB** | `(unique, 0x1000233b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x774e4c` | **PTRSUB** | `(unique, 0x1000234b, 8)` | `(unique, 0x1000233b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x774e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000234b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x774e50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10006174, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| 2511 | `0x774e50` | **CAST** | `(unique, 0x10006174, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2512 | `0x774e54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10006178, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 2513 | `0x774e54` | **CAST** | `(unique, 0x10006178, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2514 | `0x774e58` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000617c, 4), (const, 0x100, 4)` | Bitwise AND |
| 2515 | `0x774e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2516 | `0x774e58` | **CAST** | `(unique, 0x1000617c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2517 | `0x774e5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2518 | `0x774e5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005e05, 4), (unique, 0x10005e09, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x774e5c` | **COPY** | `(unique, 0x10005e05, 4)` | `(unique, 0x10006180, 4)` | Direct copy/assignment of a value |
| 2520 | `0x774e5c` | **COPY** | `(unique, 0x10005e09, 4)` | `(unique, 0x10006184, 4)` | Direct copy/assignment of a value |
| 2521 | `0x774e5c` | **CAST** | `(unique, 0x10006180, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 2522 | `0x774e5c` | **CAST** | `(unique, 0x10006184, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2523 | `0x774e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 2524 | `0x774e60` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x774e60` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x774e60` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x774e60` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x774e60` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x774e60` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x774e60` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x774e60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x774e60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x774e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x774e60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x774e60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x774e60` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x774e60` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x774e60` | **PTRSUB** | `(unique, 0x10002363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x774e60` | **PTRSUB** | `(unique, 0x10002373, 8)` | `(unique, 0x10002363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x774e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002373, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x774e74` | **CALL** | `` | `(ram, 0x773ba8, 8), (register, 0x4000, 8)` | Direct function call |
| 2542 | `0x774e74` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x774e74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x774e74` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x774e74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x774e74` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x774e74` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x774e74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x774e74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x774e74` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x774e74` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x774e74` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x774e74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x774e74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x774e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x774e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x774e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x774e74` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x774e74` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x774e7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10006188, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2561 | `0x774e7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2562 | `0x774e7c` | **INT_EQUAL** | `(unique, 0x100052cb, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2563 | `0x774e7c` | **CBRANCH** | `` | `(ram, 0x774fb8, 1), (unique, 0x100052cb, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052cc, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052dc, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052dd, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052de, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052e2, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052e6, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052ea, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052eb, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052ec, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052ed, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052ee, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052f6, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052fe, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x100052ff, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x10005303, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x10005307, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x1000530b, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x774e7c` | **MULTIEQUAL** | `(unique, 0x1000530c, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x774e7c` | **CAST** | `(unique, 0x10006188, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2583 | `0x774e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2584 | `0x774e80` | **PTRSUB** | `(unique, 0x1000238b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x774e80` | **PTRSUB** | `(unique, 0x1000239b, 8)` | `(unique, 0x1000238b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x774e80` | **PTRSUB** | `(unique, 0x100023ab, 8)` | `(unique, 0x1000239b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x774e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023ab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x774e84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2589 | `0x774e84` | **CBRANCH** | `` | `(ram, 0x774fb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2590 | `0x774e84` | **INT_AND** | `(unique, 0x10000c24, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2591 | `0x774e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2592 | `0x774e88` | **PTRSUB** | `(unique, 0x100023c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x774e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023c3, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x774e8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2595 | `0x774e8c` | **CBRANCH** | `` | `(ram, 0x774f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2596 | `0x774e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 2597 | `0x774e90` | **INDIRECT** | `(register, 0x5020, 16)` | `(unique, 0x100052cc, 16), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x774e90` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x100052dc, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x774e90` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x100052dd, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x774e90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100052de, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x774e90` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(unique, 0x100052e2, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x774e90` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(unique, 0x100052e6, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x774e90` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(unique, 0x100052ea, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x774e90` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(unique, 0x100052eb, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x774e90` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(unique, 0x100052ec, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x774e90` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(unique, 0x100052ed, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x774e90` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(unique, 0x100052ee, 8), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x774e90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100052f6, 8), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x774e90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x100052fe, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x774e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100052ff, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x774e90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005303, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x774e90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005307, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x774e90` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(unique, 0x1000530b, 1), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x774e90` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(unique, 0x1000530c, 4), (const, 0x1c1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x774e94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2616 | `0x774e94` | **CBRANCH** | `` | `(ram, 0x774f80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2617 | `0x774e98` | **LOAD** | `(unique, 0x1000619c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2618 | `0x774e98` | **PTRSUB** | `(unique, 0x100023db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x774e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023db, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x774e98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000619c, 8)` | Type cast without changing bit representation |
| 2621 | `0x774e9c` | **CALL** | `` | `(ram, 0x31a5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 2622 | `0x774e9c` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x774e9c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x774e9c` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x774e9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x774e9c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x774e9c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x774e9c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x774e9c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x774e9c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x774e9c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x774e9c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x774e9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x774e9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x774e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x774e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x774e9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x774e9c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x774e9c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x774ea0` | **BRANCH** | `` | `(ram, 0x774fb8, 1)` | Unconditional jump to target address |
| 2641 | `0x774ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2642 | `0x774ea8` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x774ea8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x774ea8` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x774ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x774ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x774ea8` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x774ea8` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x774ea8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x774ea8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x774ea8` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x774ea8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x774ea8` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x774ea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x774ea8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x774ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x774ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x774ea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x774ea8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x774ea8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x774eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eed0, 8), (register, 0x4000, 8)` | Direct function call |
| 2662 | `0x774eac` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x774eac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x774eac` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x774eac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x774eac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x774eac` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x774eac` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x774eac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x774eac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x774eac` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x774eac` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x774eac` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x774eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x774eac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x774eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x774eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x774eac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x774eac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x774eac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x774eb0` | **CBRANCH** | `` | `(ram, 0x774d30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2682 | `0x774eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2683 | `0x774eb4` | **PTRSUB** | `(unique, 0x100023f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x774eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023f3, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x774ebc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2686 | `0x774ec0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Bitwise OR |
| 2687 | `0x774ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 2688 | `0x774ec4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x774ec4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x774ec4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x774ec4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x774ec4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x774ec4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x774ec4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x774ec4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x774ec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x774ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x774ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x774ec4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x774ec4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x774ec4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x774ec4` | **PTRSUB** | `(unique, 0x1000240b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x774ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000240b, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x774ec8` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x774ec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x774ec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x774ec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x774ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x774ec8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x774edc` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x10000ebb, 8), (const, 0xffff, 2), (con...` | Direct function call |
| 2724 | `0x774edc` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x774edc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x774edc` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x774edc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x774edc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x774edc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x774edc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x774edc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x774edc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x774edc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x774edc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x774edc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x774edc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x774edc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x774edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x774edc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x774edc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x774edc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x774edc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x774edc` | **COPY** | `(unique, 0x10000ebb, 8)` | `(const, 0x861828, 8)` | Direct copy/assignment of a value |
| 2744 | `0x774ee0` | **BRANCH** | `` | `(ram, 0x774d30, 1)` | Unconditional jump to target address |
| 2745 | `0x774ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2746 | `0x774ee4` | **PTRSUB** | `(unique, 0x10002423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x774ee4` | **PTRSUB** | `(unique, 0x10002433, 8)` | `(unique, 0x10002423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x774ee4` | **PTRSUB** | `(unique, 0x10002443, 8)` | `(unique, 0x10002433, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x774ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002443, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x774eec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c25, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2751 | `0x774eec` | **CBRANCH** | `` | `(ram, 0x774f58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2752 | `0x774eec` | **INT_AND** | `(unique, 0x10000c25, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2753 | `0x774ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2754 | `0x774ef4` | **PTRSUB** | `(unique, 0x1000245b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x774ef4` | **PTRSUB** | `(unique, 0x1000246b, 8)` | `(unique, 0x1000245b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x774ef4` | **PTRSUB** | `(unique, 0x1000247b, 8)` | `(unique, 0x1000246b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x774ef4` | **PTRSUB** | `(unique, 0x1000248b, 8)` | `(unique, 0x1000247b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x774ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000248b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x774efc` | **PTRSUB** | `(unique, 0x100024a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x774efc` | **PTRSUB** | `(unique, 0x100024b3, 8)` | `(unique, 0x100024a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x774efc` | **PTRSUB** | `(unique, 0x100024c3, 8)` | `(unique, 0x100024b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x774efc` | **PTRSUB** | `(unique, 0x100024d3, 8)` | `(unique, 0x100024c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x774efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100024d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x774f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2765 | `0x774f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x774f0c` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x774f0c` | **PTRSUB** | `(unique, 0x100024f3, 8)` | `(unique, 0x10000ec3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x774f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100024f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x774f10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2770 | `0x774f10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e4d, 8), (unique, 0x10005e55, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x774f10` | **COPY** | `(unique, 0x10005e4d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2772 | `0x774f10` | **COPY** | `(unique, 0x10005e55, 8)` | `(unique, 0x10005fb7, 8)` | Direct copy/assignment of a value |
| 2773 | `0x774f10` | **CAST** | `(unique, 0x10005fb7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2774 | `0x774f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x774f18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2776 | `0x774f1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2777 | `0x774f1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e3d, 8), (unique, 0x10005e45, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x774f1c` | **COPY** | `(unique, 0x10005e3d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2779 | `0x774f1c` | **COPY** | `(unique, 0x10005e45, 8)` | `(unique, 0x10005fbf, 8)` | Direct copy/assignment of a value |
| 2780 | `0x774f1c` | **CAST** | `(unique, 0x10005fbf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2781 | `0x774f20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100057c7, 8)` | Load value from memory address |
| 2782 | `0x774f20` | **PTRSUB** | `(unique, 0x10002513, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x774f20` | **PTRSUB** | `(unique, 0x10005383, 8)` | `(unique, 0x10002513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x774f20` | **PTRSUB** | `(unique, 0x100057c7, 8)` | `(unique, 0x10005383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x774f24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100058be, 8)` | Load value from memory address |
| 2786 | `0x774f24` | **PTRSUB** | `(unique, 0x1000538b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2787 | `0x774f24` | **PTRSUB** | `(unique, 0x100057cf, 8)` | `(unique, 0x1000538b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2788 | `0x774f24` | **PTRSUB** | `(unique, 0x100058be, 8)` | `(unique, 0x100057cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x774f28` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005fc7, 8)` | Load value from memory address |
| 2790 | `0x774f28` | **PTRSUB** | `(unique, 0x1000251b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x774f28` | **PTRSUB** | `(unique, 0x1000252b, 8)` | `(unique, 0x1000251b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x774f28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000252b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x774f28` | **CAST** | `(unique, 0x10005fc7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2794 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b74, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b7c, 8)` | `(unique, 0x10005b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b84, 8)` | `(unique, 0x10005b7c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b8c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b94, 8)` | `(unique, 0x10005b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x774f2c` | **PTRSUB** | `(unique, 0x10005b9c, 8)` | `(unique, 0x10005b94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x774f2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b84, 8)` | Load value from memory address |
| 2801 | `0x774f2c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b9c, 8)` | Load value from memory address |
| 2802 | `0x774f34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2803 | `0x774f38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10005fcf, 4)` | Floating-point subtraction |
| 2804 | `0x774f38` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10005fdb, 4)` | Floating-point subtraction |
| 2805 | `0x774f38` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2806 | `0x774f38` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10005ba4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2807 | `0x774f38` | **INT_RIGHT** | `(unique, 0x10005ba4, 8)` | `(unique, 0x10005fd3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2808 | `0x774f38` | **CAST** | `(unique, 0x10005fcf, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 2809 | `0x774f38` | **CAST** | `(unique, 0x10005fd3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 2810 | `0x774f38` | **CAST** | `(unique, 0x10005fdb, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 2811 | `0x774f40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2812 | `0x774f40` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2813 | `0x774f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2814 | `0x774f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2815 | `0x774f48` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10005fdf, 4)` | Zero-extend integer to a larger bit-width |
| 2816 | `0x774f48` | **CAST** | `(unique, 0x10005fdf, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2817 | `0x774f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2818 | `0x774f50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| 2819 | `0x774f54` | **CBRANCH** | `` | `(ram, 0x774a18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2820 | `0x774f58` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x774f5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2822 | `0x774f5c` | **PTRSUB** | `(unique, 0x1000254b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x774f5c` | **PTRSUB** | `(unique, 0x1000255b, 8)` | `(unique, 0x1000254b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2824 | `0x774f5c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000255b, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x774f60` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer addition |
| 2826 | `0x774f6c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xa, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 2827 | `0x774f74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 2828 | `0x774f74` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x774f74` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x774f74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x774f74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x774f74` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x774f74` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x774f74` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x774f74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x774f74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x774f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x774f74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x774f74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x774f74` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x774f74` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1ed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x774f78` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000d5c, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 2843 | `0x774f78` | **CBRANCH** | `` | `(ram, 0x774a2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2844 | `0x774f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2845 | `0x774f80` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(unique, 0x100052cc, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x774f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x100052dc, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x774f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x100052dd, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x774f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100052de, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x774f80` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(unique, 0x100052e2, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x774f80` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(unique, 0x100052e6, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(unique, 0x100052ea, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(unique, 0x100052eb, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(unique, 0x100052ec, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(unique, 0x100052ed, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(unique, 0x100052ee, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100052f6, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x100052fe, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100052ff, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005303, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005307, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x1000530b, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x774f80` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(unique, 0x1000530c, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x774f80` | **PTRSUB** | `(unique, 0x10002573, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x774f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002573, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x774f84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2866 | `0x774f84` | **CBRANCH** | `` | `(ram, 0x774fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2867 | `0x774f88` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2868 | `0x774f90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2869 | `0x774f90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x774f90` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x774f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x774f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x774f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x774f90` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x774f90` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x774f90` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x774f90` | **PTRSUB** | `(unique, 0x1000259b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x774f90` | **PTRSUB** | `(unique, 0x100025b3, 8)` | `(unique, 0x1000259b, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2890 | `0x774f90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100025b3, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2891 | `0x774f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2892 | `0x774f94` | **CBRANCH** | `` | `(ram, 0x774fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2893 | `0x774f98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 2894 | `0x774f98` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x774f98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x774f98` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x774f98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x774f98` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x774f98` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x774f98` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x774f98` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x774f98` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x774f98` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x774f98` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x774f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x774f98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x774f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x774f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x774f98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x774f98` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x774f98` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x774f9c` | **CBRANCH** | `` | `(ram, 0x774fa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2913 | `0x774fa0` | **LOAD** | `(unique, 0x1000618c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2914 | `0x774fa0` | **PTRSUB** | `(unique, 0x100025cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x774fa0` | **PTRSUB** | `(unique, 0x100025e3, 8)` | `(unique, 0x100025cb, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x774fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100025e3, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2917 | `0x774fa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000618c, 8)` | Type cast without changing bit representation |
| 2918 | `0x774fa4` | **CALL** | `` | `(ram, 0x31a5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 2919 | `0x774fa4` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x774fa4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x774fa4` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x774fa4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x774fa4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x774fa4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x774fa4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x774fa4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x774fa4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x774fa4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x774fa4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x774fa4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x774fa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x774fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x774fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x774fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x774fa4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x774fa4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x774fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2938 | `0x774fa8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2939 | `0x774fa8` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x774fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x774fa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x774fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x774fa8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x774fa8` | **PTRSUB** | `(unique, 0x100025fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2958 | `0x774fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100025fb, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x774fac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2960 | `0x774fb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10006194, 8)` | Signed integer less-than (<) |
| 2961 | `0x774fb4` | **CBRANCH** | `` | `(ram, 0x774f90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2962 | `0x774fb4` | **CAST** | `(unique, 0x10006194, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2963 | `0x774fb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2964 | `0x774fb8` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(unique, 0x100052cc, 16), (register, 0x5020, 16), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x774fb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x100052dc, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x774fb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(unique, 0x100052dd, 1), (stack, 0xfffffffffffffeeb, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x774fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100052de, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(unique, 0x100052e2, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(unique, 0x100052e6, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(unique, 0x100052ea, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(unique, 0x100052eb, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(unique, 0x100052ec, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(unique, 0x100052ed, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(unique, 0x100052ee, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100052f6, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x100052fe, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100052ff, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10005303, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10005307, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x1000530b, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x774fb8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(unique, 0x1000530c, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x774fb8` | **PTRSUB** | `(unique, 0x10002613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x774fb8` | **PTRSUB** | `(unique, 0x10002623, 8)` | `(unique, 0x10002613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x774fb8` | **PTRSUB** | `(unique, 0x10002633, 8)` | `(unique, 0x10002623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2985 | `0x774fb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002633, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x774fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 2987 | `0x774fc0` | **CBRANCH** | `` | `(ram, 0x774fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2988 | `0x774fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005951, 8)` | Load value from memory address |
| 2989 | `0x774fc4` | **PTRSUB** | `(unique, 0x1000264b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x774fc4` | **PTRSUB** | `(unique, 0x100053bb, 8)` | `(unique, 0x1000264b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2991 | `0x774fc4` | **PTRSUB** | `(unique, 0x100057d7, 8)` | `(unique, 0x100053bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x774fc4` | **PTRSUB** | `(unique, 0x100058c6, 8)` | `(unique, 0x100057d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x774fc4` | **PTRSUB** | `(unique, 0x10005951, 8)` | `(unique, 0x100058c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2994 | `0x774fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2995 | `0x774fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x45, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2996 | `0x774fd0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2997 | `0x774fd0` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x774fd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x774fd0` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x774fd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x774fd0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x774fd0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x774fd0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x774fd0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x774fd0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x774fd0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x774fd0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x774fd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x774fd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x774fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x774fd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x774fd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x774fd0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x774fd0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x774fd4` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x774fd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x774fd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x774fd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x774fd4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x774fd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3034 | `0x774fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x774fdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100061a4, 1)` | Signed integer less-than (<) |
| 3036 | `0x774fdc` | **CBRANCH** | `` | `(ram, 0x775074, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x774fdc` | **CAST** | `(unique, 0x100061a4, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 3038 | `0x774fe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3039 | `0x774fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x774fe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3041 | `0x774fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x774fe8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3043 | `0x774fe8` | **PTRSUB** | `(unique, 0x1000266b, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x774fe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000266b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3045 | `0x774fec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3046 | `0x774fec` | **PTRSUB** | `(unique, 0x10002683, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x774fec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002683, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3048 | `0x774ff0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3049 | `0x774ff0` | **PTRSUB** | `(unique, 0x1000269b, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x774ff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000269b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3051 | `0x774ff4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3052 | `0x774ff4` | **PTRSUB** | `(unique, 0x100026b3, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x774ff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026b3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3054 | `0x774ff8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3055 | `0x774ff8` | **PTRSUB** | `(unique, 0x100026cb, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 3056 | `0x774ff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026cb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3057 | `0x774ffc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3058 | `0x775000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3059 | `0x775000` | **PTRSUB** | `(unique, 0x100026e3, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 3060 | `0x775000` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026e3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3061 | `0x775004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3062 | `0x775004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x775008` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 3064 | `0x77500c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3065 | `0x77500c` | **PTRSUB** | `(unique, 0x10002703, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x77500c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002703, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3067 | `0x775010` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 3068 | `0x775014` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3069 | `0x775014` | **PTRSUB** | `(unique, 0x1000271b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x775014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000271b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3071 | `0x775018` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point division |
| 3072 | `0x77501c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3073 | `0x77501c` | **PTRSUB** | `(unique, 0x10002733, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x77501c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002733, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3075 | `0x775024` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3076 | `0x775028` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3077 | `0x77502c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3078 | `0x775030` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3079 | `0x775034` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3080 | `0x775038` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3081 | `0x77503c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3082 | `0x775040` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3083 | `0x775044` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3084 | `0x775048` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3085 | `0x77504c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3086 | `0x775050` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3087 | `0x775054` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 3088 | `0x775058` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 3089 | `0x77505c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 3090 | `0x775060` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point division |
| 3091 | `0x775060` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x100061a5, 4)` | Zero-extend integer to a larger bit-width |
| 3092 | `0x775060` | **CAST** | `(unique, 0x100061a5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3093 | `0x775064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3094 | `0x775064` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x775064` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x775064` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x775064` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x775064` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x775064` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x775064` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x775064` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x775064` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x775064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x775064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x775064` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x775064` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x775064` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x775064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x775068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3110 | `0x775068` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x775068` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x775068` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x775068` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x775068` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x775068` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x775068` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x775068` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x775068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x775068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x775068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x775068` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x775068` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x775068` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x775068` | **PTRSUB** | `(unique, 0x10002753, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x775068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002753, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3126 | `0x77506c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3127 | `0x77506c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x77506c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x77506c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x77506c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x77506c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x77506c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x77506c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x77506c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x77506c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x77506c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x77506c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x77506c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x77506c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x77506c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x77506c` | **PTRSUB** | `(unique, 0x1000276b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x77506c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000276b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3143 | `0x775070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3144 | `0x775070` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x775070` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x775070` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x775070` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x775070` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x775070` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x775070` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x775070` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x775070` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x775070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x775070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x775070` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x775070` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x775070` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x12c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x775070` | **PTRSUB** | `(unique, 0x10002783, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x775070` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002783, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3160 | `0x775074` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x775074` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x775074` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x775074` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x775074` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x775074` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x775074` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x775074` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x775074` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x775074` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x775078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10005959, 8)` | Load value from memory address |
| 3176 | `0x775078` | **PTRSUB** | `(unique, 0x1000279b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3177 | `0x775078` | **PTRSUB** | `(unique, 0x100027ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x775078` | **PTRSUB** | `(unique, 0x100027b3, 8)` | `(unique, 0x1000279b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x775078` | **PTRSUB** | `(unique, 0x100027c3, 8)` | `(unique, 0x100027b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x775078` | **PTRSUB** | `(unique, 0x100027d3, 8)` | `(unique, 0x100027c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x775078` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100027d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x775078` | **PTRSUB** | `(unique, 0x100053c3, 8)` | `(unique, 0x100027ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x775078` | **PTRSUB** | `(unique, 0x100057df, 8)` | `(unique, 0x100053c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3184 | `0x775078` | **PTRSUB** | `(unique, 0x100058ce, 8)` | `(unique, 0x100057df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x775078` | **PTRSUB** | `(unique, 0x10005959, 8)` | `(unique, 0x100058ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x775080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3187 | `0x775080` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x47, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3188 | `0x775084` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3189 | `0x775084` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x775084` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x775084` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x775084` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x775084` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x775084` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x775084` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x775084` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x775084` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x775084` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x775084` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x775084` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x775084` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x775084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x775084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x775084` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x775084` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x775084` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x775088` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3208 | `0x77508c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3209 | `0x775090` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3210 | `0x775094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x775098` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 3212 | `0x77509c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3213 | `0x77509c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3214 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x7750a0` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x7750a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x7750a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x7750a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3234 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x7750a0` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x7750a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3238 | `0x7750a4` | **PTRSUB** | `(unique, 0x1000281b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x7750a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000281b, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3240 | `0x7750a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3241 | `0x7750ac` | **CBRANCH** | `` | `(ram, 0x775118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3242 | `0x7750b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3243 | `0x7750b4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x7750b4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x7750b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x7750b4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x7750b4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x7750b4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x7750b4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x7750b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x7750b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x7750b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x7750b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x7750b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x7750b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x7750b4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x7750b4` | **PTRSUB** | `(unique, 0x1000284b, 8)` | `(register, 0x4000, 8), (const, 0xa40, 8)` | Pointer subtraction or struct field offset access |
| 3258 | `0x7750b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000284b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3259 | `0x7750c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3260 | `0x7750c0` | **PTRSUB** | `(unique, 0x10002883, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x7750c0` | **PTRSUB** | `(unique, 0x1000289b, 8)` | `(unique, 0x10002883, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x7750c0` | **PTRSUB** | `(unique, 0x100028ab, 8)` | `(unique, 0x1000289b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x7750c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100028ab, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3264 | `0x7750c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cb00, 8), (unique, 0x10000edb, 8), (register, 0x4008, 4)` | Direct function call |
| 3265 | `0x7750c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3266 | `0x7750c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x7750c8` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x7750c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x7750c8` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x7750c8` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x7750c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x7750c8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x7750c8` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x7750c8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x7750c8` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x7750c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x7750c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x7750c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x7750c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x7750c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x7750c8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x7750c8` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x7750c8` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x7750cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3285 | `0x7750d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3286 | `0x7750d0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x7750d0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x7750d0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x7750d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x7750d0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x7750d0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x7750d0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x7750d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x7750d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x7750d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x7750d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x7750d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x7750d0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x7750d0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x7750d0` | **PTRSUB** | `(unique, 0x100028c3, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x7750d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100028c3, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3302 | `0x7750d4` | **CBRANCH** | `` | `(ram, 0x7750e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3303 | `0x7750dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3304 | `0x7750dc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x7750dc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x7750dc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x7750dc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x7750dc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x7750dc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x7750dc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x7750dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x7750dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x7750dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x7750dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x7750dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x7750dc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x7750dc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x7750dc` | **PTRSUB** | `(unique, 0x100028e3, 8)` | `(register, 0x4000, 8), (const, 0xa40, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x7750dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100028e3, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3320 | `0x7750e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3321 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x7750e0` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x7750e0` | **PTRSUB** | `(unique, 0x100028f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x7750e0` | **PTRSUB** | `(unique, 0x10002903, 8)` | `(unique, 0x100028f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x7750e0` | **PTRSUB** | `(unique, 0x10002913, 8)` | `(unique, 0x10002903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x7750e0` | **PTRSUB** | `(unique, 0x10002923, 8)` | `(unique, 0x10002913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x7750e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002923, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3340 | `0x7750e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3341 | `0x7750e4` | **PTRSUB** | `(unique, 0x10002943, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x7750e4` | **PTRSUB** | `(unique, 0x10002953, 8)` | `(unique, 0x10002943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x7750e4` | **PTRSUB** | `(unique, 0x10002963, 8)` | `(unique, 0x10002953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x7750e4` | **PTRSUB** | `(unique, 0x10002973, 8)` | `(unique, 0x10002963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x7750e4` | **INT_ADD** | `(unique, 0x10006215, 8)` | `(unique, 0x1000620d, 8), (register, 0x40c0, 8)` | Integer addition |
| 3346 | `0x7750e4` | **CAST** | `(unique, 0x1000620d, 8)` | `(unique, 0x10002973, 8)` | Type cast without changing bit representation |
| 3347 | `0x7750e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10006215, 8)` | Type cast without changing bit representation |
| 3348 | `0x7750e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3349 | `0x7750e8` | **PTRSUB** | `(unique, 0x1000298b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x7750e8` | **PTRSUB** | `(unique, 0x1000299b, 8)` | `(unique, 0x1000298b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x7750e8` | **PTRSUB** | `(unique, 0x100029ab, 8)` | `(unique, 0x1000299b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x7750e8` | **PTRSUB** | `(unique, 0x100029c3, 8)` | `(unique, 0x100029ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x7750e8` | **INT_ADD** | `(unique, 0x10006225, 8)` | `(unique, 0x1000621d, 8), (register, 0x40c0, 8)` | Integer addition |
| 3354 | `0x7750e8` | **CAST** | `(unique, 0x1000621d, 8)` | `(unique, 0x100029c3, 8)` | Type cast without changing bit representation |
| 3355 | `0x7750e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10006225, 8)` | Type cast without changing bit representation |
| 3356 | `0x7750ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3357 | `0x7750ec` | **PTRSUB** | `(unique, 0x100029db, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x7750ec` | **PTRSUB** | `(unique, 0x100029f3, 8)` | `(unique, 0x100029db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3359 | `0x7750ec` | **PTRSUB** | `(unique, 0x10002a03, 8)` | `(unique, 0x100029f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x7750ec` | **PTRSUB** | `(unique, 0x10002a1b, 8)` | `(unique, 0x10002a03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x7750ec` | **INT_ADD** | `(unique, 0x10006235, 8)` | `(unique, 0x1000622d, 8), (register, 0x40c0, 8)` | Integer addition |
| 3362 | `0x7750ec` | **CAST** | `(unique, 0x1000622d, 8)` | `(unique, 0x10002a1b, 8)` | Type cast without changing bit representation |
| 3363 | `0x7750ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10006235, 8)` | Type cast without changing bit representation |
| 3364 | `0x7750f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x7750f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3366 | `0x7750f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3367 | `0x7750f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10005e2d, 8), (unique, 0x10005e35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x7750f8` | **COPY** | `(unique, 0x10005e2d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 3369 | `0x7750f8` | **COPY** | `(unique, 0x10005e35, 8)` | `(unique, 0x1000623d, 8)` | Direct copy/assignment of a value |
| 3370 | `0x7750f8` | **CAST** | `(unique, 0x1000623d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3371 | `0x7750fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100057e7, 8)` | Load value from memory address |
| 3372 | `0x7750fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3373 | `0x7750fc` | **PTRSUB** | `(unique, 0x10002a33, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x7750fc` | **PTRSUB** | `(unique, 0x10002a3b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x7750fc` | **PTRSUB** | `(unique, 0x10002a4b, 8)` | `(unique, 0x10002a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x7750fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x7750fc` | **PTRSUB** | `(unique, 0x100053cb, 8)` | `(unique, 0x10002a33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x7750fc` | **PTRSUB** | `(unique, 0x100057e7, 8)` | `(unique, 0x100053cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x775100` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3380 | `0x775100` | **PTRSUB** | `(unique, 0x10002a63, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x775100` | **PTRSUB** | `(unique, 0x10002a73, 8)` | `(unique, 0x10002a63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x775100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x775108` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3384 | `0x77510c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3385 | `0x77510c` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10006245, 4)` | Zero-extend integer to a larger bit-width |
| 3386 | `0x77510c` | **CAST** | `(unique, 0x10006245, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3387 | `0x775110` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3388 | `0x775114` | **BRANCH** | `` | `(ram, 0x77516c, 1)` | Unconditional jump to target address |
| 3389 | `0x775118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3390 | `0x775118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x77511c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c2a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3392 | `0x77511c` | **CBRANCH** | `` | `(ram, 0x775130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3393 | `0x77511c` | **INT_AND** | `(unique, 0x10000c2a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3394 | `0x775120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100061f5, 8)` | Load value from memory address |
| 3395 | `0x775120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x775120` | **PTRSUB** | `(unique, 0x100061f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3397 | `0x775124` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3398 | `0x775124` | **PTRSUB** | `(unique, 0x10002a9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3399 | `0x775124` | **PTRSUB** | `(unique, 0x10002aab, 8)` | `(unique, 0x10002a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x775124` | **PTRSUB** | `(unique, 0x10002abb, 8)` | `(unique, 0x10002aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x775124` | **PTRSUB** | `(unique, 0x10002acb, 8)` | `(unique, 0x10002abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x775124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002acb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x775128` | **PTRSUB** | `(unique, 0x10002ae3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x775128` | **PTRSUB** | `(unique, 0x10002af3, 8)` | `(unique, 0x10002ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3405 | `0x775128` | **PTRSUB** | `(unique, 0x10002b03, 8)` | `(unique, 0x10002af3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x775128` | **INT_ADD** | `(unique, 0x10006205, 8)` | `(unique, 0x100061fd, 8), (register, 0x40e0, 8)` | Integer addition |
| 3407 | `0x775128` | **CAST** | `(unique, 0x100061fd, 8)` | `(unique, 0x10002b03, 8)` | Type cast without changing bit representation |
| 3408 | `0x775128` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10006205, 8)` | Type cast without changing bit representation |
| 3409 | `0x77512c` | **BRANCH** | `` | `(ram, 0x775168, 1)` | Unconditional jump to target address |
| 3410 | `0x77512c` | **COPY** | `(unique, 0x10005e6d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 3411 | `0x775130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100061a9, 8)` | Load value from memory address |
| 3412 | `0x775130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x775130` | **PTRSUB** | `(unique, 0x100061a9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3414 | `0x775138` | **PTRSUB** | `(unique, 0x10002b1b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x775138` | **PTRSUB** | `(unique, 0x10002b2b, 8)` | `(unique, 0x10002b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x775138` | **PTRSUB** | `(unique, 0x10002b3b, 8)` | `(unique, 0x10002b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x775138` | **INT_ADD** | `(unique, 0x100061b9, 8)` | `(unique, 0x100061b1, 8), (register, 0x40c8, 8)` | Integer addition |
| 3418 | `0x775138` | **CAST** | `(unique, 0x100061b1, 8)` | `(unique, 0x10002b3b, 8)` | Type cast without changing bit representation |
| 3419 | `0x775138` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100061b9, 8)` | Type cast without changing bit representation |
| 3420 | `0x77513c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100061c1, 8)` | Load value from memory address |
| 3421 | `0x77513c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3422 | `0x77513c` | **CAST** | `(unique, 0x100061c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3423 | `0x775140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3424 | `0x775140` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x775140` | **PTRSUB** | `(unique, 0x10002b53, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3426 | `0x775140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3427 | `0x775144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3428 | `0x775148` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3429 | `0x775148` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x100061c9, 4)` | Zero-extend integer to a larger bit-width |
| 3430 | `0x775148` | **PTRSUB** | `(unique, 0x10002b6b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3431 | `0x775148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x775148` | **CAST** | `(unique, 0x100061c9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3433 | `0x77514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005bb4, 8), (unique, 0x100061d5, 4)` | Store value to memory address |
| 3434 | `0x77514c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x77514c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3436 | `0x77514c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10005bcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3437 | `0x77514c` | **PTRSUB** | `(unique, 0x10005bac, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x77514c` | **PTRSUB** | `(unique, 0x10005bb4, 8)` | `(unique, 0x10005bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x77514c` | **PTRSUB** | `(unique, 0x10005bbc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3440 | `0x77514c` | **PTRSUB** | `(unique, 0x10005bc4, 8)` | `(unique, 0x10005bbc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3441 | `0x77514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005bc4, 8), (unique, 0x100061d9, 4)` | Store value to memory address |
| 3442 | `0x77514c` | **INT_RIGHT** | `(unique, 0x10005bcc, 8)` | `(unique, 0x100061cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3443 | `0x77514c` | **CAST** | `(unique, 0x100061cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3444 | `0x77514c` | **CAST** | `(unique, 0x100061d5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3445 | `0x77514c` | **CAST** | `(unique, 0x100061d9, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 3446 | `0x775150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100061dd, 8)` | Load value from memory address |
| 3447 | `0x775150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3448 | `0x775150` | **PTRSUB** | `(unique, 0x100061dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3449 | `0x775158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3450 | `0x775158` | **PTRSUB** | `(unique, 0x10002ba3, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3451 | `0x775158` | **INT_ADD** | `(unique, 0x100061ed, 8)` | `(unique, 0x100061e5, 8), (register, 0x40c8, 8)` | Integer addition |
| 3452 | `0x775158` | **CAST** | `(unique, 0x100061e5, 8)` | `(unique, 0x10002ba3, 8)` | Type cast without changing bit representation |
| 3453 | `0x775158` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100061ed, 8)` | Type cast without changing bit representation |
| 3454 | `0x77515c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3455 | `0x775160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3456 | `0x775160` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x775160` | **PTRSUB** | `(unique, 0x10002bb3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x775160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002bb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x775164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3460 | `0x775164` | **PTRSUB** | `(unique, 0x10002bcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x775164` | **PTRSUB** | `(unique, 0x10002bdb, 8)` | `(unique, 0x10002bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x775164` | **PTRSUB** | `(unique, 0x10002beb, 8)` | `(unique, 0x10002bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x775164` | **PTRSUB** | `(unique, 0x10002bfb, 8)` | `(unique, 0x10002beb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x775164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002bfb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x775164` | **COPY** | `(unique, 0x10005e75, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 3466 | `0x775168` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3467 | `0x775168` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3468 | `0x775168` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3469 | `0x775168` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3470 | `0x775168` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x775168` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10005e6d, 8), (unique, 0x10005e75, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x775168` | **SUBPIECE** | `(register, 0x5024, 12)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3473 | `0x775168` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x5024, 12), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3474 | `0x775168` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x775168` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x775168` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x775168` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x775168` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x775168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x775168` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x775168` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x775168` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x775168` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x775168` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x775168` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x775168` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x775168` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x775168` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x775168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x775168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x775168` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x775168` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x775168` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1bdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x77516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100053d3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3495 | `0x77516c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x77516c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x77516c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x77516c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x77516c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x77516c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x77516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x77516c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x77516c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x77516c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x77516c` | **PTRSUB** | `(unique, 0x10002c13, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3517 | `0x77516c` | **PTRSUB** | `(unique, 0x100053d3, 8)` | `(unique, 0x10002c13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x775170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 3519 | `0x775174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3520 | `0x775174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3521 | `0x775174` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3522 | `0x775174` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x137f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x775174` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x775174` | **PTRSUB** | `(unique, 0x10002c1b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x775174` | **PTRSUB** | `(unique, 0x10002c2b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x775174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002c1b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x775174` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3528 | `0x775178` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3529 | `0x77517c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x24, 8)` | Integer addition |
| 3530 | `0x775180` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Integer addition |
| 3531 | `0x775184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 3532 | `0x775188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2c, 8)` | Integer addition |
| 3533 | `0x77518c` | **CBRANCH** | `` | `(ram, 0x7750a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3534 | `0x775194` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3535 | `0x775198` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb08, 8)` | Direct copy/assignment of a value |
| 3536 | `0x7751a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x7751a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x7751a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x7751a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x7751a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3551 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3553 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x7751a4` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3555 | `0x7751a4` | **PTRSUB** | `(unique, 0x10002c93, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x7751a4` | **PTRSUB** | `(unique, 0x100053db, 8)` | `(unique, 0x10002c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3557 | `0x7751a4` | **PTRSUB** | `(unique, 0x100053eb, 8)` | `(unique, 0x100053db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x7751a4` | **INT_ADD** | `(unique, 0x10006251, 8)` | `(unique, 0x10006249, 8), (register, 0x40a0, 8)` | Integer addition |
| 3559 | `0x7751a4` | **CAST** | `(unique, 0x10006249, 8)` | `(unique, 0x100053eb, 8)` | Type cast without changing bit representation |
| 3560 | `0x7751a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10006251, 8)` | Type cast without changing bit representation |
| 3561 | `0x7751a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3562 | `0x7751a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3563 | `0x7751a8` | **PTRSUB** | `(unique, 0x1000540b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x7751a8` | **PTRSUB** | `(unique, 0x10005423, 8)` | `(unique, 0x1000540b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x7751a8` | **PTRSUB** | `(unique, 0x1000543b, 8)` | `(unique, 0x10005423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x7751a8` | **INT_ADD** | `(unique, 0x10006261, 8)` | `(unique, 0x10006259, 8), (register, 0x40a0, 8)` | Integer addition |
| 3567 | `0x7751a8` | **CAST** | `(unique, 0x10006259, 8)` | `(unique, 0x1000543b, 8)` | Type cast without changing bit representation |
| 3568 | `0x7751a8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10006261, 8)` | Type cast without changing bit representation |
| 3569 | `0x7751ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3570 | `0x7751ac` | **PTRSUB** | `(unique, 0x1000545b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x7751ac` | **PTRSUB** | `(unique, 0x10005473, 8)` | `(unique, 0x1000545b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3572 | `0x7751ac` | **PTRSUB** | `(unique, 0x1000548b, 8)` | `(unique, 0x10005473, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3573 | `0x7751ac` | **INT_ADD** | `(unique, 0x10006271, 8)` | `(unique, 0x10006269, 8), (register, 0x40a0, 8)` | Integer addition |
| 3574 | `0x7751ac` | **CAST** | `(unique, 0x10006269, 8)` | `(unique, 0x1000548b, 8)` | Type cast without changing bit representation |
| 3575 | `0x7751ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10006271, 8)` | Type cast without changing bit representation |
| 3576 | `0x7751b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10006279, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3577 | `0x7751b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3578 | `0x7751b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3579 | `0x7751b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3580 | `0x7751b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3581 | `0x7751b4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3582 | `0x7751b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x7751b4` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x7751b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x7751b4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x7751b4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x7751b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x7751b4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x7751b4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x7751b4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x7751b4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x7751b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x7751b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x7751b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x7751b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x7751b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x7751b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x7751b4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x13dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x7751b4` | **CAST** | `(unique, 0x10006279, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3600 | `0x7751b8` | **PTRSUB** | `(unique, 0x100054ab, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3601 | `0x7751b8` | **PTRSUB** | `(unique, 0x100054c3, 8)` | `(unique, 0x100054ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x7751b8` | **PTRSUB** | `(unique, 0x100054db, 8)` | `(unique, 0x100054c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x7751b8` | **INT_ADD** | `(unique, 0x10006289, 8)` | `(unique, 0x10006281, 8), (register, 0x40a0, 8)` | Integer addition |
| 3604 | `0x7751b8` | **CAST** | `(unique, 0x10006281, 8)` | `(unique, 0x100054db, 8)` | Type cast without changing bit representation |
| 3605 | `0x7751b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10006289, 8)` | Type cast without changing bit representation |
| 3606 | `0x7751bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3607 | `0x7751bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7751bc` | **PTRSUB** | `(unique, 0x10002cd3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x7751bc` | **PTRSUB** | `(unique, 0x100054eb, 8)` | `(unique, 0x10002cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3610 | `0x7751bc` | **PTRSUB** | `(unique, 0x100054fb, 8)` | `(unique, 0x100054eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3611 | `0x7751bc` | **INT_ADD** | `(unique, 0x10006299, 8)` | `(unique, 0x10006291, 8), (register, 0x40a0, 8)` | Integer addition |
| 3612 | `0x7751bc` | **CAST** | `(unique, 0x10006291, 8)` | `(unique, 0x100054fb, 8)` | Type cast without changing bit representation |
| 3613 | `0x7751bc` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10006299, 8)` | Type cast without changing bit representation |
| 3614 | `0x7751c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3615 | `0x7751c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3616 | `0x7751c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7751c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7751c0` | **PTRSUB** | `(unique, 0x1000551b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x7751c0` | **PTRSUB** | `(unique, 0x10005533, 8)` | `(unique, 0x1000551b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x7751c0` | **PTRSUB** | `(unique, 0x1000554b, 8)` | `(unique, 0x10005533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x7751c0` | **INT_ADD** | `(unique, 0x100062a9, 8)` | `(unique, 0x100062a1, 8), (register, 0x40a0, 8)` | Integer addition |
| 3622 | `0x7751c0` | **CAST** | `(unique, 0x100062a1, 8)` | `(unique, 0x1000554b, 8)` | Type cast without changing bit representation |
| 3623 | `0x7751c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100062a9, 8)` | Type cast without changing bit representation |
| 3624 | `0x7751c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3625 | `0x7751c4` | **PTRSUB** | `(unique, 0x10002ceb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x7751c4` | **PTRSUB** | `(unique, 0x10002cfb, 8)` | `(unique, 0x10002ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x7751c4` | **PTRSUB** | `(unique, 0x10002d0b, 8)` | `(unique, 0x10002cfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x7751c4` | **PTRSUB** | `(unique, 0x10002d1b, 8)` | `(unique, 0x10002d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x7751c4` | **PTRSUB** | `(unique, 0x10002d2b, 8)` | `(unique, 0x10002d1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x7751c4` | **INT_ADD** | `(unique, 0x100062b9, 8)` | `(unique, 0x100062b1, 8), (register, 0x40b0, 8)` | Integer addition |
| 3631 | `0x7751c4` | **CAST** | `(unique, 0x100062b1, 8)` | `(unique, 0x10002d2b, 8)` | Type cast without changing bit representation |
| 3632 | `0x7751c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100062b9, 8)` | Type cast without changing bit representation |
| 3633 | `0x7751c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3634 | `0x7751c8` | **CBRANCH** | `` | `(ram, 0x775208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3635 | `0x7751d0` | **PTRSUB** | `(unique, 0x10002d4b, 8)` | `(register, 0x4000, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 3636 | `0x7751d0` | **PTRSUB** | `(unique, 0x10002d5b, 8)` | `(unique, 0x10002d4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x7751d0` | **PTRSUB** | `(unique, 0x10002d6b, 8)` | `(unique, 0x10002d5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3638 | `0x7751d0` | **INT_ADD** | `(unique, 0x100062c9, 8)` | `(unique, 0x100062c1, 8), (register, 0x40a0, 8)` | Integer addition |
| 3639 | `0x7751d0` | **CAST** | `(unique, 0x100062c1, 8)` | `(unique, 0x10002d6b, 8)` | Type cast without changing bit representation |
| 3640 | `0x7751d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100062c9, 8)` | Type cast without changing bit representation |
| 3641 | `0x7751d8` | **LOAD** | `(unique, 0x10000cfe, 12)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3642 | `0x7751dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x4000, 8), (unique, 0x10000cfe, 12)` | Direct function call |
| 3643 | `0x7751dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3644 | `0x7751dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3645 | `0x7751dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3646 | `0x7751dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x7751dc` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x7751dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x7751dc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x7751dc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x7751dc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x7751dc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x7751dc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x7751dc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x7751dc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x7751dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x7751dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x7751dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x7751dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x7751dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x7751dc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x7751dc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x140c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x7751e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3664 | `0x7751e0` | **PTRSUB** | `(unique, 0x10002d83, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3665 | `0x7751e0` | **PTRSUB** | `(unique, 0x1000555b, 8)` | `(unique, 0x10002d83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x7751e0` | **PTRSUB** | `(unique, 0x1000556b, 8)` | `(unique, 0x1000555b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x7751e0` | **INT_ADD** | `(unique, 0x100062d9, 8)` | `(unique, 0x100062d1, 8), (register, 0x40a0, 8)` | Integer addition |
| 3668 | `0x7751e0` | **CAST** | `(unique, 0x100062d1, 8)` | `(unique, 0x1000556b, 8)` | Type cast without changing bit representation |
| 3669 | `0x7751e0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100062d9, 8)` | Type cast without changing bit representation |
| 3670 | `0x7751e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3671 | `0x7751e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3672 | `0x7751e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x141b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x7751e8` | **PTRSUB** | `(unique, 0x10002d9b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x7751e8` | **PTRSUB** | `(unique, 0x1000557b, 8)` | `(unique, 0x10002d9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x7751e8` | **PTRSUB** | `(unique, 0x1000558b, 8)` | `(unique, 0x1000557b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x7751e8` | **INT_ADD** | `(unique, 0x100062e9, 8)` | `(unique, 0x100062e1, 8), (register, 0x40a0, 8)` | Integer addition |
| 3677 | `0x7751e8` | **CAST** | `(unique, 0x100062e1, 8)` | `(unique, 0x1000558b, 8)` | Type cast without changing bit representation |
| 3678 | `0x7751e8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100062e9, 8)` | Type cast without changing bit representation |
| 3679 | `0x7751ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 3680 | `0x7751ec` | **PTRSUB** | `(unique, 0x100055ab, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3681 | `0x7751ec` | **PTRSUB** | `(unique, 0x100055c3, 8)` | `(unique, 0x100055ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3682 | `0x7751ec` | **PTRSUB** | `(unique, 0x100055db, 8)` | `(unique, 0x100055c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x7751ec` | **INT_ADD** | `(unique, 0x100062f9, 8)` | `(unique, 0x100062f1, 8), (register, 0x40a0, 8)` | Integer addition |
| 3684 | `0x7751ec` | **CAST** | `(unique, 0x100062f1, 8)` | `(unique, 0x100055db, 8)` | Type cast without changing bit representation |
| 3685 | `0x7751ec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100062f9, 8)` | Type cast without changing bit representation |
| 3686 | `0x7751f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3687 | `0x7751f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3688 | `0x7751f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x7751f4` | **PTRSUB** | `(unique, 0x100055fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x7751f4` | **PTRSUB** | `(unique, 0x10005613, 8)` | `(unique, 0x100055fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x7751f4` | **PTRSUB** | `(unique, 0x1000562b, 8)` | `(unique, 0x10005613, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x7751f4` | **INT_ADD** | `(unique, 0x10006309, 8)` | `(unique, 0x10006301, 8), (register, 0x40a0, 8)` | Integer addition |
| 3693 | `0x7751f4` | **CAST** | `(unique, 0x10006301, 8)` | `(unique, 0x1000562b, 8)` | Type cast without changing bit representation |
| 3694 | `0x7751f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10006309, 8)` | Type cast without changing bit representation |
| 3695 | `0x7751f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3696 | `0x7751f8` | **PTRSUB** | `(unique, 0x1000564b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x7751f8` | **PTRSUB** | `(unique, 0x10005663, 8)` | `(unique, 0x1000564b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3698 | `0x7751f8` | **PTRSUB** | `(unique, 0x1000567b, 8)` | `(unique, 0x10005663, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3699 | `0x7751f8` | **INT_ADD** | `(unique, 0x10006319, 8)` | `(unique, 0x10006311, 8), (register, 0x40a0, 8)` | Integer addition |
| 3700 | `0x7751f8` | **CAST** | `(unique, 0x10006311, 8)` | `(unique, 0x1000567b, 8)` | Type cast without changing bit representation |
| 3701 | `0x7751f8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10006319, 8)` | Type cast without changing bit representation |
| 3702 | `0x7751fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3703 | `0x775200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3704 | `0x775200` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x775200` | **PTRSUB** | `(unique, 0x1000569b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3706 | `0x775200` | **PTRSUB** | `(unique, 0x100056b3, 8)` | `(unique, 0x1000569b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3707 | `0x775200` | **PTRSUB** | `(unique, 0x100056cb, 8)` | `(unique, 0x100056b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3708 | `0x775200` | **INT_ADD** | `(unique, 0x10006329, 8)` | `(unique, 0x10006321, 8), (register, 0x40a0, 8)` | Integer addition |
| 3709 | `0x775200` | **CAST** | `(unique, 0x10006321, 8)` | `(unique, 0x100056cb, 8)` | Type cast without changing bit representation |
| 3710 | `0x775200` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10006329, 8)` | Type cast without changing bit representation |
| 3711 | `0x775204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 3712 | `0x775204` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x775204` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x775204` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x775204` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x775204` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x775204` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x775204` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x775204` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x775204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x775204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x775204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x775204` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x775204` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x775204` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x775204` | **PTRSUB** | `(unique, 0x10002deb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x775204` | **PTRSUB** | `(unique, 0x10002dfb, 8)` | `(unique, 0x10002deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x775204` | **PTRSUB** | `(unique, 0x10002e0b, 8)` | `(unique, 0x10002dfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x775204` | **PTRSUB** | `(unique, 0x10002e1b, 8)` | `(unique, 0x10002e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x775204` | **PTRSUB** | `(unique, 0x10002e2b, 8)` | `(unique, 0x10002e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3731 | `0x775204` | **INT_ADD** | `(unique, 0x10006339, 8)` | `(unique, 0x10006331, 8), (register, 0x40b0, 8)` | Integer addition |
| 3732 | `0x775204` | **CAST** | `(unique, 0x10006331, 8)` | `(unique, 0x10002e2b, 8)` | Type cast without changing bit representation |
| 3733 | `0x775204` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10006339, 8)` | Type cast without changing bit representation |
| 3734 | `0x775208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 3735 | `0x775208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x775208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x775208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x775208` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x775208` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x775208` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x775208` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x775208` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x775208` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x775208` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x775208` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x775208` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x77520c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 3753 | `0x775210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 3754 | `0x775214` | **CBRANCH** | `` | `(ram, 0x7751a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3755 | `0x775218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3756 | `0x775218` | **PTRSUB** | `(unique, 0x10002e3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3757 | `0x775218` | **PTRSUB** | `(unique, 0x10002e4b, 8)` | `(unique, 0x10002e3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3758 | `0x775218` | **PTRSUB** | `(unique, 0x10002e5b, 8)` | `(unique, 0x10002e4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x775218` | **PTRSUB** | `(unique, 0x10002e6b, 8)` | `(unique, 0x10002e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3760 | `0x775218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x77521c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100056db, 8)` | Load value from memory address |
| 3762 | `0x77521c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3763 | `0x77521c` | **PTRSUB** | `(unique, 0x10002e83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x77521c` | **PTRSUB** | `(unique, 0x10002e93, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3765 | `0x77521c` | **PTRSUB** | `(unique, 0x10002e9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x77521c` | **PTRSUB** | `(unique, 0x10002eab, 8)` | `(unique, 0x10002e83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x77521c` | **PTRSUB** | `(unique, 0x10002ebb, 8)` | `(unique, 0x10002e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3768 | `0x77521c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002eab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3769 | `0x77521c` | **PTRSUB** | `(unique, 0x10002ed3, 8)` | `(unique, 0x10002ebb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3770 | `0x77521c` | **PTRSUB** | `(unique, 0x10002ee3, 8)` | `(unique, 0x10002ed3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3771 | `0x77521c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002ee3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3772 | `0x77521c` | **PTRSUB** | `(unique, 0x100056db, 8)` | `(unique, 0x10002e93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3773 | `0x775220` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3774 | `0x775220` | **PTRSUB** | `(unique, 0x10002efb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3775 | `0x775220` | **PTRSUB** | `(unique, 0x10002f0b, 8)` | `(unique, 0x10002efb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3776 | `0x775220` | **PTRSUB** | `(unique, 0x10002f1b, 8)` | `(unique, 0x10002f0b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3777 | `0x775220` | **PTRSUB** | `(unique, 0x10002f2b, 8)` | `(unique, 0x10002f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3778 | `0x775220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3779 | `0x775228` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3780 | `0x775228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3781 | `0x775228` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x775228` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x77522c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3784 | `0x77522c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3785 | `0x775230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3786 | `0x775234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3787 | `0x775234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3788 | `0x775238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3789 | `0x775238` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3790 | `0x775240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3791 | `0x775240` | **PTRSUB** | `(unique, 0x10002f5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3792 | `0x775240` | **PTRSUB** | `(unique, 0x10002f6b, 8)` | `(unique, 0x10002f5b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3793 | `0x775240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002f6b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x775248` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3795 | `0x775248` | **CBRANCH** | `` | `(ram, 0x775438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x775248` | **INT_RIGHT** | `(unique, 0x10000c3b, 1)` | `(unique, 0x10006341, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3797 | `0x775248` | **INT_AND** | `(unique, 0x10000c3c, 1)` | `(unique, 0x10000c3b, 1), (const, 0x1, 1)` | Bitwise AND |
| 3798 | `0x775248` | **CAST** | `(unique, 0x10006341, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3799 | `0x775250` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3800 | `0x775250` | **PTRSUB** | `(unique, 0x10002f83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x775250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f83, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x77525c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3803 | `0x77525c` | **CBRANCH** | `` | `(ram, 0x775438, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3804 | `0x77526c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3805 | `0x77526c` | **CBRANCH** | `` | `(ram, 0x775438, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3806 | `0x775274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3807 | `0x775274` | **PTRSUB** | `(unique, 0x10002f9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x775274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f9b, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x77527c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 3810 | `0x775280` | **CBRANCH** | `` | `(ram, 0x775438, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3811 | `0x77528c` | **CALL** | `(unique, 0x10006342, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3812 | `0x77528c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x77528c` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x77528c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x77528c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x77528c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x77528c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x77528c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x77528c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x77528c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x77528c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x77528c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x77528c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x77528c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x77528c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x77528c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x77528c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x77528c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x77528c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x77528c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10006342, 8)` | Type cast without changing bit representation |
| 3831 | `0x775290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3832 | `0x775294` | **CBRANCH** | `` | `(ram, 0x775438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3833 | `0x7752a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3834 | `0x7752b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3835 | `0x7752b0` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x7752b0` | **PTRSUB** | `(unique, 0x100051cb, 8)` | `(unique, 0x10000ecb, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x7752b0` | **PTRADD** | `(unique, 0x100051db, 8)` | `(unique, 0x100051cb, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3838 | `0x7752b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100051db, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x7752b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 3840 | `0x7752b8` | **CBRANCH** | `` | `(ram, 0x775438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3841 | `0x7752bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3842 | `0x7752bc` | **PTRSUB** | `(unique, 0x10002fbb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x7752bc` | **PTRSUB** | `(unique, 0x10002fcb, 8)` | `(unique, 0x10002fbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3844 | `0x7752bc` | **PTRSUB** | `(unique, 0x10002fdb, 8)` | `(unique, 0x10002fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3845 | `0x7752bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002fdb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3846 | `0x7752c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000634a, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3847 | `0x7752c4` | **CBRANCH** | `` | `(ram, 0x7753b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3848 | `0x7752c4` | **CAST** | `(unique, 0x1000634a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3849 | `0x7752c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3850 | `0x7752c8` | **PTRSUB** | `(unique, 0x10002ff3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3851 | `0x7752c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002ff3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 3852 | `0x7752cc` | **LOAD** | `(unique, 0x10005bd4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3853 | `0x7752cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x7752cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10005bd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3855 | `0x7752d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c44, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3856 | `0x7752d0` | **CBRANCH** | `` | `(ram, 0x7753b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3857 | `0x7752d0` | **INT_RIGHT** | `(unique, 0x10000c43, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3858 | `0x7752d0` | **INT_AND** | `(unique, 0x10000c44, 1)` | `(unique, 0x10000c43, 1), (const, 0x1, 1)` | Bitwise AND |
| 3859 | `0x7752d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3860 | `0x7752d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x7752d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3862 | `0x7752d8` | **CBRANCH** | `` | `(ram, 0x7753b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3863 | `0x7752f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3864 | `0x7752fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3865 | `0x775300` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3866 | `0x775304` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 3867 | `0x775304` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 3868 | `0x775304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3869 | `0x775308` | **CBRANCH** | `` | `(ram, 0x7753b4, 1), (unique, 0x10000db4, 1)` | Conditional branch based on boolean condition |
| 3870 | `0x775308` | **BOOL_OR** | `(unique, 0x10000db4, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3871 | `0x77530c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3872 | `0x77530c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x77530c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x77530c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x77530c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x77530c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x77530c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x77530c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x77530c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x77530c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x77530c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x77530c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x77530c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x77530c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x77530c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x77530c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 3887 | `0x775310` | **BRANCH** | `` | `(ram, 0x7753b8, 1)` | Unconditional jump to target address |
| 3888 | `0x775314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3889 | `0x775314` | **PTRSUB** | `(unique, 0x10003023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3890 | `0x775314` | **PTRSUB** | `(unique, 0x10003033, 8)` | `(unique, 0x10003023, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 3891 | `0x775314` | **INT_ADD** | `(unique, 0x100060ec, 8)` | `(unique, 0x100060e4, 8), (const, 0x2, 8)` | Integer addition |
| 3892 | `0x775314` | **CAST** | `(unique, 0x100060e4, 8)` | `(unique, 0x10003033, 8)` | Type cast without changing bit representation |
| 3893 | `0x775314` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100060ec, 8)` | Type cast without changing bit representation |
| 3894 | `0x775318` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c46, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3895 | `0x775318` | **CBRANCH** | `` | `(ram, 0x77537c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3896 | `0x775318` | **INT_RIGHT** | `(unique, 0x10000c45, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3897 | `0x775318` | **INT_AND** | `(unique, 0x10000c46, 1)` | `(unique, 0x10000c45, 1), (const, 0x1, 1)` | Bitwise AND |
| 3898 | `0x775320` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100060f4, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3899 | `0x775320` | **CBRANCH** | `` | `(ram, 0x77532c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3900 | `0x775320` | **CAST** | `(unique, 0x100060f4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3901 | `0x775328` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3902 | `0x775328` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3903 | `0x775328` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3904 | `0x775328` | **CBRANCH** | `` | `(ram, 0x775380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3905 | `0x775330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76903, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3906 | `0x775330` | **CBRANCH** | `` | `(ram, 0x774cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3907 | `0x775338` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10006105, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3908 | `0x775338` | **CBRANCH** | `` | `(ram, 0x774cf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3909 | `0x775338` | **CAST** | `(unique, 0x10006105, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3910 | `0x77533c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100056e3, 8)` | Load value from memory address |
| 3911 | `0x77533c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3912 | `0x77533c` | **PTRSUB** | `(unique, 0x10003043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x77533c` | **PTRSUB** | `(unique, 0x10003053, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3914 | `0x77533c` | **PTRSUB** | `(unique, 0x1000305b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x77533c` | **PTRSUB** | `(unique, 0x1000306b, 8)` | `(unique, 0x10003043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x77533c` | **PTRSUB** | `(unique, 0x1000307b, 8)` | `(unique, 0x1000305b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3917 | `0x77533c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000306b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3918 | `0x77533c` | **PTRSUB** | `(unique, 0x10003093, 8)` | `(unique, 0x1000307b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x77533c` | **PTRSUB** | `(unique, 0x100030a3, 8)` | `(unique, 0x10003093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3920 | `0x77533c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100030a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x77533c` | **PTRSUB** | `(unique, 0x100056e3, 8)` | `(unique, 0x10003053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3922 | `0x775340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3923 | `0x775340` | **PTRSUB** | `(unique, 0x100030bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x775340` | **PTRSUB** | `(unique, 0x100030cb, 8)` | `(unique, 0x100030bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x775340` | **PTRSUB** | `(unique, 0x100030db, 8)` | `(unique, 0x100030cb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x775340` | **PTRSUB** | `(unique, 0x100030eb, 8)` | `(unique, 0x100030db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x775340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100030eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3928 | `0x77534c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3929 | `0x77534c` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(unique, 0x10006106, 4)` | Zero-extend integer to a larger bit-width |
| 3930 | `0x77534c` | **CAST** | `(unique, 0x10006106, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3931 | `0x775350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3932 | `0x775350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3933 | `0x775354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3934 | `0x775354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3935 | `0x77535c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3936 | `0x77535c` | **CBRANCH** | `` | `(ram, 0x774cf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3937 | `0x775364` | **CALL** | `` | `(ram, 0x776f80, 8), (register, 0x4000, 8)` | Direct function call |
| 3938 | `0x775364` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x775364` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x775364` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x775364` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x775364` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x775364` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x775364` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x775364` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x775364` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x775364` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x775364` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x775364` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x775364` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x775364` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x775364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x775364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x775364` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x775364` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x775364` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1da1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x775368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3958 | `0x775368` | **PTRSUB** | `(unique, 0x10003103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x775368` | **PTRSUB** | `(unique, 0x10003113, 8)` | `(unique, 0x10003103, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x775368` | **INT_ADD** | `(unique, 0x10006112, 8)` | `(unique, 0x1000610a, 8), (const, 0x2, 8)` | Integer addition |
| 3961 | `0x775368` | **CAST** | `(unique, 0x1000610a, 8)` | `(unique, 0x10003113, 8)` | Type cast without changing bit representation |
| 3962 | `0x775368` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10006112, 8)` | Type cast without changing bit representation |
| 3963 | `0x775374` | **COPY** | `(unique, 0x10000d5f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3964 | `0x775378` | **BRANCH** | `` | `(ram, 0x7748a0, 1)` | Unconditional jump to target address |
| 3965 | `0x775380` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3966 | `0x775380` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3967 | `0x775380` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3968 | `0x775380` | **CBRANCH** | `` | `(ram, 0x77539c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3969 | `0x775388` | **CALL** | `` | `(ram, 0x776f80, 8), (register, 0x4000, 8)` | Direct function call |
| 3970 | `0x775388` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x775388` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x775388` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x775388` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x775388` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x775388` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x775388` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x775388` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x775388` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x775388` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x775388` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x775388` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x775388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x775388` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x775388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x775388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x775388` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x775388` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x775388` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x77538c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3990 | `0x77538c` | **PTRSUB** | `(unique, 0x10003123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3991 | `0x77538c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003123, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 3992 | `0x775390` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 3993 | `0x775390` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3994 | `0x775390` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3995 | `0x775390` | **CBRANCH** | `` | `(ram, 0x77539c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3996 | `0x775394` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20000, 4)` | Bitwise OR |
| 3997 | `0x775398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 3998 | `0x775398` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x775398` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x775398` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x775398` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x775398` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x775398` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x775398` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x775398` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x775398` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x775398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x775398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x775398` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x775398` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x775398` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x775398` | **PTRSUB** | `(unique, 0x1000313b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4013 | `0x775398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000313b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x77539c` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x77539c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x77539c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x77539c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x77539c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x77539c` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x77539c` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x77539c` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x7753a0` | **CALL** | `` | `(ram, 0x76f384, 8), (register, 0x4000, 8)` | Direct function call |
| 4034 | `0x7753a0` | **INDIRECT** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x7753a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x7753a0` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x7753a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x7753a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x7753a0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x7753a0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x7753a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x7753a0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x7753a0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x7753a0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x7753a0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x7753a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x7753a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x7753a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x7753a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x7753a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x7753a0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x7753a0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1dc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x7753a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4054 | `0x7753a4` | **PTRSUB** | `(unique, 0x10003153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4055 | `0x7753a4` | **PTRSUB** | `(unique, 0x10003163, 8)` | `(unique, 0x10003153, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 4056 | `0x7753a4` | **INT_ADD** | `(unique, 0x100060fd, 8)` | `(unique, 0x100060f5, 8), (const, 0x2, 8)` | Integer addition |
| 4057 | `0x7753a4` | **CAST** | `(unique, 0x100060f5, 8)` | `(unique, 0x10003163, 8)` | Type cast without changing bit representation |
| 4058 | `0x7753a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100060fd, 8)` | Type cast without changing bit representation |
| 4059 | `0x7753b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 4060 | `0x7753b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4061 | `0x7753b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7b600, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x7753b4` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x7753b4` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x7753b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x7753b4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x7753b4` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x7753b4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x7753b4` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x7753b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x7753b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x7753b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x7753b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x7753b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x7753b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x7753b4` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x7753b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8c, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x7753b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4078 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4087 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4091 | `0x7753b8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x7753b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4093 | `0x7753bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4094 | `0x7753c0` | **CBRANCH** | `` | `(ram, 0x7753d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4095 | `0x7753c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4096 | `0x7753c4` | **PTRSUB** | `(unique, 0x10003183, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4097 | `0x7753c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003183, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4098 | `0x7753c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4099 | `0x7753cc` | **CBRANCH** | `` | `(ram, 0x775438, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4100 | `0x7753d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4101 | `0x7753d0` | **PTRSUB** | `(unique, 0x1000319b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4102 | `0x7753d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000319b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4103 | `0x7753d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4104 | `0x7753d8` | **CBRANCH** | `` | `(ram, 0x7753e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4105 | `0x7753dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4106 | `0x7753dc` | **PTRSUB** | `(unique, 0x100031b3, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4107 | `0x7753dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100031b3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4108 | `0x7753e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4109 | `0x7753e4` | **CBRANCH** | `` | `(ram, 0x775438, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4110 | `0x7753e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4111 | `0x7753e8` | **PTRSUB** | `(unique, 0x100031cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4112 | `0x7753e8` | **PTRSUB** | `(unique, 0x100031db, 8)` | `(unique, 0x100031cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4113 | `0x7753e8` | **PTRSUB** | `(unique, 0x100031eb, 8)` | `(unique, 0x100031db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x7753e8` | **PTRSUB** | `(unique, 0x100031fb, 8)` | `(unique, 0x100031eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4115 | `0x7753e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100031fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4116 | `0x7753f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4117 | `0x7753f8` | **PTRSUB** | `(unique, 0x10003213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4118 | `0x7753f8` | **PTRSUB** | `(unique, 0x10003223, 8)` | `(unique, 0x10003213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x7753f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003223, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4120 | `0x775400` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4121 | `0x775400` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4122 | `0x775400` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4123 | `0x775400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4124 | `0x775404` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4125 | `0x775404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4126 | `0x775408` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4127 | `0x775408` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4128 | `0x775408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4129 | `0x775408` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4130 | `0x77540c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4131 | `0x77540c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4132 | `0x775410` | **CALLOTHER** | `(unique, 0x1000634b, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x451c4000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4133 | `0x775410` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000634b, 4)` | Type cast without changing bit representation |
| 4134 | `0x775414` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbc03126f, 4)` | Floating-point multiplication |
| 4135 | `0x775418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4136 | `0x77541c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4137 | `0x775420` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4138 | `0x775424` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 4139 | `0x775428` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 4140 | `0x77542c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 4141 | `0x775434` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000634f, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 4142 | `0x775434` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 4143 | `0x775434` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4144 | `0x775434` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x50, 8)` | Concatenate two values into a larger one |
| 4145 | `0x775434` | **PIECE** | `(VARIABLE, 0x50, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4146 | `0x775434` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x775434` | **INDIRECT** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x775434` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x775434` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x775434` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x775434` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x775434` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x775434` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x775434` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x775434` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x775434` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x775434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x775434` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x775434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x775434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x775434` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x775434` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x775434` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x775434` | **CAST** | `(unique, 0x1000634f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4165 | `0x775438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x775438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeeb, 1)` | `(stack, 0xfffffffffffffeeb, 1), (stack, 0xfffffffffffffeeb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x775438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x775438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x775438` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x775438` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x775438` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x775438` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x775438` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x775438` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x775438` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x775438` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x775438` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x775438` | **COPY** | `(unique, 0x10005df8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4184 | `0x77543c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4185 | `0x77543c` | **PTRSUB** | `(unique, 0x1000326b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4186 | `0x77543c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000326b, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 4187 | `0x775440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4188 | `0x775440` | **PTRSUB** | `(unique, 0x10003283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x775440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003283, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4190 | `0x775448` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4191 | `0x775448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4192 | `0x77544c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4193 | `0x77544c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x775450` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4195 | `0x775450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x775458` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4197 | `0x77545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005bd8, 8), (const, 0x0, 1)` | Store value to memory address |
| 4198 | `0x77545c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x77545c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x77545c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x77545c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x77545c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x77545c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x77545c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x77545c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x77545c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x77545c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x77545c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x77545c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x77545c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x77545c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x77545c` | **PTRSUB** | `(unique, 0x10005bd8, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x77545c` | **PTRSUB** | `(unique, 0x10005be0, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x77545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005be0, 8), (const, 0x0, 1)` | Store value to memory address |
| 4215 | `0x775460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4216 | `0x775460` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x775460` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x775460` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x775460` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x775460` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x775460` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x775460` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x775460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x775460` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x775460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x775460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x775460` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x775460` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x775460` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x775460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb96, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x775464` | **CBRANCH** | `` | `(ram, 0x775474, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4232 | `0x77546c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 4233 | `0x775470` | **BRANCH** | `` | `(ram, 0x775488, 1)` | Unconditional jump to target address |
| 4234 | `0x775474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4235 | `0x775474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4236 | `0x77547c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10005df8, 4)` | Floating-point subtraction |
| 4237 | `0x775484` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4238 | `0x775484` | **CBRANCH** | `` | `(ram, 0x7754b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4239 | `0x775488` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4240 | `0x775488` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x77548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4242 | `0x77548c` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x77548c` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x77548c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x77548c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x77548c` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x77548c` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x77548c` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x77548c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x77548c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x77548c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x77548c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x77548c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x77548c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x77548c` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x77548c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x775490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4258 | `0x775490` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x775490` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x775490` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x775490` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x775490` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x775490` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x775490` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x775490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x775490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x775490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x775490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x775490` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x775490` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x775490` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x775490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 4273 | `0x775494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4274 | `0x775494` | **PTRSUB** | `(unique, 0x100032db, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4275 | `0x775494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100032db, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4276 | `0x775498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| 4277 | `0x77549c` | **CBRANCH** | `` | `(ram, 0x7754c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4278 | `0x7754a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| 4279 | `0x7754a4` | **CBRANCH** | `` | `(ram, 0x7754d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4280 | `0x7754a8` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4281 | `0x7754ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4282 | `0x7754ac` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x7754ac` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x7754ac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x7754ac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x7754ac` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x7754ac` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x7754ac` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x7754ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x7754ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x7754ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x7754ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7754ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x7754ac` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x7754ac` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x166f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x7754ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 4297 | `0x7754b0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4298 | `0x7754b4` | **BRANCH** | `` | `(ram, 0x7754d8, 1)` | Unconditional jump to target address |
| 4299 | `0x7754b8` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4300 | `0x7754bc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4301 | `0x7754c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4302 | `0x7754c0` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7754c0` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7754c0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7754c0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7754c0` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7754c0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x7754c0` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x7754c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x7754c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x7754c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x7754c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x7754c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x7754c0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x7754c0` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1bc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x7754c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4317 | `0x7754c4` | **BRANCH** | `` | `(ram, 0x7754d8, 1)` | Unconditional jump to target address |
| 4318 | `0x7754c8` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4319 | `0x7754cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4320 | `0x7754cc` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x7754cc` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x7754cc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x7754cc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x7754cc` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x7754cc` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x7754cc` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x7754cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x7754cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x7754cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x7754cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x7754cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x7754cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x7754cc` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x7754cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 4335 | `0x7754d0` | **BRANCH** | `` | `(ram, 0x7754d8, 1)` | Unconditional jump to target address |
| 4336 | `0x7754d4` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4337 | `0x7754d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4338 | `0x7754d8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x7754d8` | **MULTIEQUAL** | `(register, 0x4038, 1)` | `(register, 0x4038, 1), (register, 0x4038, 1), (register, 0x4038, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x98dcd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x98dcdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa7691d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa76943, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc67540, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x7754d8` | **MULTIEQUAL** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x7754d8` | **PTRSUB** | `(unique, 0x1000330b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 4355 | `0x7754d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000330b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4356 | `0x7754dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4357 | `0x7754e0` | **CBRANCH** | `` | `(ram, 0x7754ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4358 | `0x7754e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 4359 | `0x7754e8` | **BRANCH** | `` | `(ram, 0x7754fc, 1)` | Unconditional jump to target address |
| 4360 | `0x7754ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4361 | `0x7754ec` | **PTRSUB** | `(unique, 0x10003323, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4362 | `0x7754ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003323, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4363 | `0x7754f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10005df8, 4)` | Floating-point subtraction |
| 4364 | `0x7754f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4365 | `0x7754f8` | **CBRANCH** | `` | `(ram, 0x775528, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4366 | `0x7754fc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 4367 | `0x7754fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x775500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4369 | `0x775500` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x775500` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x775500` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x775500` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x775500` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x775500` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x775500` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x775500` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x775500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x775500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x775500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x775500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x775500` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x775500` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x775500` | **PTRSUB** | `(unique, 0x1000333b, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 4384 | `0x775500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000333b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4385 | `0x775504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 4386 | `0x775504` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x775504` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x775504` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x775504` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x775504` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x775504` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x775504` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x775504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x775504` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x775504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x775504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x775504` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x775504` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x775504` | **INDIRECT** | `(ram, 0xe217a4, 4)` | `(ram, 0xe217a4, 4), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x775504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x775508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4402 | `0x775508` | **PTRSUB** | `(unique, 0x1000335b, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4403 | `0x775508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000335b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x77550c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| 4405 | `0x775510` | **CBRANCH** | `` | `(ram, 0x77551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4406 | `0x775514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| 4407 | `0x775518` | **CBRANCH** | `` | `(ram, 0x77552c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4408 | `0x77551c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4038, 1), (const, 0x1, 1)` | Integer addition |
| 4409 | `0x775520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 4410 | `0x775520` | **INDIRECT** | `(ram, 0x98dcd8, 4)` | `(ram, 0x98dcd8, 4), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x775520` | **INDIRECT** | `(ram, 0x98dcdc, 4)` | `(ram, 0x98dcdc, 4), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x775520` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x775520` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x775520` | **INDIRECT** | `(ram, 0xa7691d, 1)` | `(ram, 0xa7691d, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x775520` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x775520` | **INDIRECT** | `(ram, 0xc67540, 8)` | `(ram, 0xc67540, 8), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x775520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x775520` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x775520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x775520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x775520` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x775520` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CAutomobile_ProcessControl_0x77459c_2.md)